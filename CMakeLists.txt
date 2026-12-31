cmake_minimum_required(VERSION 3.20)
project(bleach_pc_runtime LANGUAGES CXX)

if(WIN32)
    include(CheckCXXSourceCompiles)
    check_cxx_source_compiles("
        #if !defined(_M_X64) && !defined(__x86_64__)
        #error The Windows target must be x86-64.
        #endif
        static_assert(sizeof(void*) == 8, \"Expected 64-bit pointers\");
        int main() { return 0; }
    " BLEACH_PC_WINDOWS_X64)
    if(NOT BLEACH_PC_WINDOWS_X64)
        message(FATAL_ERROR "Select an x64 Windows toolchain (e.g. Visual Studio with -A x64).")
    endif()
endif()

# Keep the embedded address index synchronized with the checked-in catalog.
set(catalog "${CMAKE_CURRENT_SOURCE_DIR}/docs/PC_PORT_ADDRESSES.tsv")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${catalog}")
file(STRINGS "${catalog}" catalog_rows ENCODING UTF-8)
list(POP_FRONT catalog_rows catalog_header)
string(FIND "${catalog_header}" "ee_address\t" header_prefix)
if(NOT header_prefix EQUAL 0 OR NOT catalog_rows)
    message(FATAL_ERROR "Invalid or empty PC port address catalog")
endif()

set(address_initializers "")
set(previous_address -1)
foreach(row IN LISTS catalog_rows)
    string(REGEX MATCH "^0x[0-9a-fA-F]+\t" address_field "${row}")
    string(LENGTH "${address_field}" field_length)
    if(NOT field_length EQUAL 11)
        message(FATAL_ERROR "Invalid EE address field in ${catalog}")
    endif()
    string(SUBSTRING "${address_field}" 0 10 address)
    math(EXPR numeric_address "${address}")
    if(numeric_address LESS_EQUAL previous_address)
        message(FATAL_ERROR "Duplicate or unsorted EE address ${address}")
    endif()
    string(APPEND address_initializers "    ${address}u,\n")
    set(previous_address "${numeric_address}")
endforeach()

set(generated_dir "${CMAKE_CURRENT_BINARY_DIR}/generated")
file(MAKE_DIRECTORY "${generated_dir}")
file(CONFIGURE OUTPUT "${generated_dir}/pc_address_catalog.inc"
    CONTENT "@address_initializers@" @ONLY NEWLINE_STYLE LF)

set(runtime_globals "src/pc_hal/pc_runtime_globals.cpp")
add_library(bleach_pc_runtime STATIC src/pc_hal/pc_memory_map.cpp "${runtime_globals}")

target_compile_features(bleach_pc_runtime PUBLIC cxx_std_20)
set_target_properties(bleach_pc_runtime PROPERTIES CXX_EXTENSIONS OFF)
target_include_directories(bleach_pc_runtime
    PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include"
    PRIVATE "${generated_dir}")

if(WIN32)
    target_sources(bleach_pc_runtime PRIVATE src/pc_hal/pc_native_primitives.cpp)
    add_executable(pc_abi_test tests/pc_abi_test.cpp nonmatching/func_0030F9B0.cpp)
    target_include_directories(pc_abi_test PRIVATE src/pc_hal)
    target_link_libraries(pc_abi_test PRIVATE bleach_pc_runtime)
    if(MINGW)
        target_link_options(pc_abi_test PRIVATE -static)
    endif()
endif()

# Project the canonical EE sources into the same module layout in every build.
# The local source views are optional and are never required by the PS2 scripts.
add_library(bleach_pc_modules STATIC)
target_link_libraries(bleach_pc_modules PUBLIC bleach_pc_runtime)
set_target_properties(bleach_pc_modules PROPERTIES CXX_EXTENSIONS OFF)
include(src/modules/assignments.cmake)

set(abi_pending_file "${CMAKE_CURRENT_SOURCE_DIR}/config/pc_abi_pending.txt")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${abi_pending_file}")
file(STRINGS "${abi_pending_file}" abi_pending REGEX "^func_[0-9A-F]+$")
foreach(symbol IN LISTS abi_pending)
    set("bleach_abi_pending_${symbol}" TRUE)
endforeach()

file(GLOB canonical_sources CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/func_*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/nonmatching/func_*.cpp")
foreach(original IN LISTS canonical_sources)
    get_filename_component(symbol "${original}" NAME_WE)
    if(DEFINED "bleach_seen_${symbol}")
        message(FATAL_ERROR "Duplicate canonical source for ${symbol}")
    endif()
    set("bleach_seen_${symbol}" TRUE)
    set(module "${bleach_module_${symbol}}")
    if(NOT module)
        set(module "system/unassigned")
    endif()
    set(view "${generated_dir}/modules/${module}/${symbol}.ee.cpp")
    set(view_source "#include \"@original@\"\n")
    if(WIN32 AND NOT symbol MATCHES "^func_(00109600|00125A40)$")
        string(SUBSTRING "${symbol}" 5 8 address)
        # Some sources retain the original FUN_ spelling or lowercase address.
        string(TOUPPER "${address}" address_pattern)
        foreach(digit IN ITEMS A B C D E F)
            string(TOLOWER "${digit}" lower_digit)
            string(REPLACE "${digit}" "[${digit}${lower_digit}]" address_pattern "${address_pattern}")
        endforeach()
        set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${original}")
        file(READ "${original}" source_text)
        string(REGEX MATCH "(^|[^A-Za-z0-9_])((func_|FUN_)${address_pattern})[ \t\r\n]*\\(" entry "${source_text}")
        if(NOT entry)
            message(FATAL_ERROR "Cannot find the entry name in ${original}")
        endif()
        set(entry_name "${CMAKE_MATCH_2}")
        # Some tasks expose their Win64 body as a step function.
        if(source_text MATCHES "bleach::pc::(step_${address_pattern})[ \t\r\n]*\\(")
            set(entry_name "${CMAKE_MATCH_1}")
        endif()
        # When enabled, the fallback TU defines the Win64 version of 0012CA80.
        string(APPEND view_source
            "#if !defined(BLEACH_HAS_RECOMP_FALLBACK) || 0x@address@ != 0x0012CA80\n"
            "#include \"@CMAKE_CURRENT_SOURCE_DIR@/src/pc_hal/pc_native_abi.hpp\"\n"
            "namespace bleach::pc {\nBLEACH_PC_EE_BRIDGE(@address@, @entry_name@)\n}\n"
            "#endif\n")
    endif()
    file(CONFIGURE OUTPUT "${view}" CONTENT "${view_source}" @ONLY NEWLINE_STYLE LF)
    # The Windows HAL supplies these two entry points.
    if((NOT WIN32 AND bleach_abi_pending_${symbol}) OR (WIN32 AND symbol MATCHES "^func_(00109600|00125A40)$"))
        set_source_files_properties("${view}" PROPERTIES HEADER_FILE_ONLY TRUE)
    endif()
    list(APPEND module_views "${view}")
endforeach()
target_sources(bleach_pc_modules PRIVATE ${module_views})
source_group(TREE "${generated_dir}/modules" FILES ${module_views})

if(WIN32)
    set(fallback_dir "${CMAKE_CURRENT_SOURCE_DIR}/src/recomp_fallback")
    file(GLOB fallback_sources CONFIGURE_DEPENDS "${fallback_dir}/func_*.cpp")
    if(fallback_sources)
        target_sources(bleach_pc_modules PRIVATE
            ${fallback_sources} "${fallback_dir}/registry.cpp" src/pc_hal/pc_recomp_fallback.cpp)
        foreach(module_view IN LISTS module_views)
            if(module_view MATCHES "/func_(0012ABD0|0012CA80|0013EF50)\\.ee\\.cpp$")
                set_property(SOURCE "${module_view}" APPEND PROPERTY
                    COMPILE_DEFINITIONS BLEACH_HAS_RECOMP_FALLBACK=1)
            endif()
        endforeach()

        # Batch the generated translation units while compiling canonical sources individually.
        set_target_properties(bleach_pc_modules PROPERTIES UNITY_BUILD ON UNITY_BUILD_MODE GROUP)
        set(fallback_index 0)
        foreach(fallback_source IN LISTS fallback_sources)
            math(EXPR fallback_group "${fallback_index} / 32")
            set_source_files_properties("${fallback_source}" PROPERTIES
                UNITY_GROUP "recomp_fallback_${fallback_group}")
            math(EXPR fallback_index "${fallback_index} + 1")
        endforeach()
    endif()

    add_library(pc_win32_hal STATIC
        src/pc_hal/pc_win32.cpp
        src/pc_hal/pc_vu1.cpp
        src/pc_hal/pc_gs.cpp
        src/pc_hal/pc_fs_provider.cpp
        src/pc_hal/pc_memcard.cpp
        src/pc_hal/pc_audio_commands.cpp
        src/pc_hal/pc_hal_stubs.cpp)
    target_compile_features(pc_win32_hal PUBLIC cxx_std_20)
    set_target_properties(pc_win32_hal PROPERTIES CXX_EXTENSIONS OFF)
    target_include_directories(pc_win32_hal PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
    target_link_libraries(pc_win32_hal PRIVATE user32 gdi32 opengl32 winmm xinput9_1_0)
    if(fallback_sources)
        target_compile_definitions(pc_win32_hal PRIVATE BLEACH_HAS_RECOMP_FALLBACK=1)
    endif()

    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tools/python/python.exe")
        set(pc_python "${CMAKE_CURRENT_SOURCE_DIR}/tools/python/python.exe")
    else()
        find_package(Python3 REQUIRED COMPONENTS Interpreter)
        set(pc_python "${Python3_EXECUTABLE}")
    endif()
    get_filename_component(compiler_dir "${CMAKE_CXX_COMPILER}" DIRECTORY)
    find_program(pc_nm NAMES llvm-nm HINTS "${compiler_dir}" REQUIRED)

    set(pc_host_libraries "")
    separate_arguments(pc_standard_libraries NATIVE_COMMAND "${CMAKE_CXX_STANDARD_LIBRARIES}")
    set(pc_saved_library_suffixes "${CMAKE_FIND_LIBRARY_SUFFIXES}")
    if(MINGW)
        # pc_app links with -static. Prefer the archives over DLL import variants.
        set(CMAKE_FIND_LIBRARY_SUFFIXES .a)
        set(pc_crt_libraries msvcrt clang_rt.builtins-x86_64)
    else()
        set(pc_crt_libraries msvcprt vcruntime ucrt)
    endif()
    foreach(host_library IN ITEMS ${CMAKE_CXX_IMPLICIT_LINK_LIBRARIES}
            ${pc_standard_libraries} ${pc_crt_libraries}
            user32 gdi32 opengl32 winmm xinput9_1_0)
        string(REGEX REPLACE "^-l" "" host_library "${host_library}")
        find_library(pc_host_archive NAMES "${host_library}" HINTS ${CMAKE_CXX_IMPLICIT_LINK_DIRECTORIES})
        if(pc_host_archive)
            list(APPEND pc_host_libraries "${pc_host_archive}")
        endif()
        unset(pc_host_archive CACHE)
    endforeach()
    set(CMAKE_FIND_LIBRARY_SUFFIXES "${pc_saved_library_suffixes}")
    list(REMOVE_DUPLICATES pc_host_libraries)

    set(code_table_object "${generated_dir}/pc_code_table.obj")
    if(MINGW)
        set(code_table_format gas)
        set(code_table_source "${generated_dir}/pc_code_table.S")
        set(code_table_assemble "${CMAKE_CXX_COMPILER}" -c "${code_table_source}" -o "${code_table_object}")
    else()
        find_program(pc_masm NAMES ml64 HINTS "${compiler_dir}" REQUIRED)
        set(code_table_format masm)
        set(code_table_source "${generated_dir}/pc_code_table.asm")
        set(code_table_assemble "${pc_masm}" /nologo /c "/Fo${code_table_object}" "${code_table_source}")
    endif()
    set(code_table_generator "${CMAKE_CURRENT_SOURCE_DIR}/scripts/generate_pc_code_table.py")
    set(pc_elf_args)
    set(pc_elf_dependencies)
    if(BLEACH_PC_ABI_ELF)
        set(pc_elf_args --elf "${BLEACH_PC_ABI_ELF}")
        set(pc_elf_dependencies "${BLEACH_PC_ABI_ELF}" "${CMAKE_CURRENT_SOURCE_DIR}/config/target.json")
    endif()
    if(BLEACH_PC_ABI_ELF AND fallback_sources)
        set(pc_arena_blocks "${generated_dir}/pc_arena_blocks.cpp")
        set(pc_arena_generator "${CMAKE_CURRENT_SOURCE_DIR}/scripts/generate_pc_arena_blocks.py")
        set(pc_arena_objdump "${CMAKE_CURRENT_SOURCE_DIR}/tools/ps2dev/ee/bin/mips64r5900el-ps2-elf-objdump.exe")
        set(pc_pointer_manifest "${CMAKE_CURRENT_SOURCE_DIR}/work/pc-ee-pointer-blocks.json")
        set(pc_pointer_blocks)
        set(pc_pointer_args)
        set(pc_pointer_dependencies)
        if(EXISTS "${pc_pointer_manifest}")
            foreach(index RANGE 0 11)
                list(APPEND pc_pointer_blocks "${generated_dir}/pc_pointer_blocks_${index}.cpp")
            endforeach()
            set(pc_pointer_args --pointer-blocks "${pc_pointer_manifest}" --pointer-output ${pc_pointer_blocks})
            set(pc_pointer_dependencies "${pc_pointer_manifest}")
        endif()
        add_custom_command(OUTPUT "${pc_arena_blocks}" ${pc_pointer_blocks}
            COMMAND "${pc_python}" "${pc_arena_generator}"
                    --elf "${BLEACH_PC_ABI_ELF}" --output "${pc_arena_blocks}" ${pc_pointer_args}
            DEPENDS "${pc_arena_generator}" "${pc_arena_objdump}"
                    "${CMAKE_CURRENT_SOURCE_DIR}/scripts/auto_lift_remaining.py"
                    "${code_table_generator}" ${pc_elf_dependencies} ${pc_pointer_dependencies}
            VERBATIM)
        target_sources(bleach_pc_modules PRIVATE "${pc_arena_blocks}" ${pc_pointer_blocks})
        set_property(SOURCE src/pc_hal/pc_recomp_fallback.cpp APPEND PROPERTY
            COMPILE_DEFINITIONS BLEACH_HAS_LOCAL_EE_ARENA_BLOCKS=1)
    endif()
    set(native_lifted_source "${generated_dir}/pc_code_table.native-lifted.cpp")
    target_sources(bleach_pc_modules PRIVATE src/pc_hal/pc_code_table.cpp)
    add_custom_command(OUTPUT "${code_table_object}"
        BYPRODUCTS "${code_table_source}" "${native_lifted_source}" "${generated_dir}/pc_code_table.unlinked.txt"
                   "${generated_dir}/pc_code_table.abort-stubs.tsv"
        COMMAND "${pc_python}" "${code_table_generator}" --nm "${pc_nm}"
                --format "${code_table_format}" --output "${code_table_source}"
                --project "$<TARGET_FILE:bleach_pc_modules>" "$<TARGET_FILE:pc_win32_hal>"
                          "$<TARGET_FILE:bleach_pc_runtime>"
                --native-dir "${CMAKE_CURRENT_SOURCE_DIR}/src" "${CMAKE_CURRENT_SOURCE_DIR}/nonmatching"
                --lifted-dir "${fallback_dir}" ${pc_elf_args} --host ${pc_host_libraries}
        COMMAND ${code_table_assemble}
        DEPENDS "${code_table_generator}" bleach_pc_modules pc_win32_hal bleach_pc_runtime
                ${pc_host_libraries} ${canonical_sources} ${pc_elf_dependencies}
        VERBATIM)
    set_source_files_properties("${code_table_object}" PROPERTIES EXTERNAL_OBJECT TRUE)
    add_executable(pc_app src/pc_hal/pc_main.cpp "${code_table_object}" "${native_lifted_source}")
    target_include_directories(pc_app PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/src/pc_hal")
    set_target_properties(pc_app PROPERTIES CXX_EXTENSIONS OFF)
    target_link_libraries(pc_app PRIVATE bleach_pc_runtime pc_win32_hal)
    if(fallback_sources)
        target_compile_definitions(pc_app PRIVATE BLEACH_HAS_RECOMP_FALLBACK=1)
    endif()
    if(MINGW)
        # Use the wide entry point and allow direct launch without LLVM DLLs on PATH.
        target_link_options(pc_app PRIVATE -municode -static -Wl,--error-limit=0)
        target_link_libraries(pc_app PRIVATE -Wl,--whole-archive bleach_pc_modules -Wl,--no-whole-archive)
    else()
        target_link_libraries(pc_app PRIVATE bleach_pc_modules)
    endif()
endif()
