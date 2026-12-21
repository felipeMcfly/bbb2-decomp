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

add_library(bleach_pc_runtime STATIC src/pc_hal/pc_memory_map.cpp)
target_compile_features(bleach_pc_runtime PUBLIC cxx_std_20)
set_target_properties(bleach_pc_runtime PROPERTIES CXX_EXTENSIONS OFF)
target_include_directories(bleach_pc_runtime
    PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include"
    PRIVATE "${generated_dir}")
