#include "ee_vu0_types.hpp"

extern "C" {
// These EE addresses lie outside the signed GP-relative range.
extern volatile float global_003893E0[];
extern volatile float global_003893E4;
extern volatile float global_003893E8;
extern volatile float global_003893EC;
extern volatile float global_003893F0;
extern volatile float global_003893F4;
extern volatile float global_003893F8;
extern volatile float global_003893FC;
extern volatile float global_00389400;
extern volatile float global_00389404;
extern volatile float global_00389408;
extern volatile float global_0038940C;
extern volatile float global_00389410;
extern volatile float global_00389414;
extern volatile float global_00389418;
extern volatile float global_0038941C;
extern volatile float global_00389420;
extern volatile float global_00389424;
extern volatile float global_00389428;
extern volatile float global_0038942C;
extern volatile float global_00389430;
extern volatile float global_00389434;
extern volatile float global_00389438;
extern volatile float global_0038943C;
extern volatile float global_00389440;
extern volatile float global_00389444;
extern volatile float global_00389448;
extern volatile float global_00389450[];
extern volatile float global_00389454;
extern volatile float global_00389458;
extern volatile float global_0038945C;
extern volatile float global_00389460;
extern volatile float global_00389464;
extern volatile float global_00389468;
extern volatile float global_0038946C;
extern volatile float global_00389470;
extern volatile float global_00389474;
extern volatile float global_00389478;
extern volatile float global_0038947C;
extern volatile float global_00389480;
extern volatile float global_00389484;
extern volatile float global_00389488;
extern volatile float global_0038948C;
extern volatile float global_00389490;
extern volatile float global_00389494;
extern volatile float global_00389498;
extern volatile float global_0038949C;
extern volatile float global_003894A0;
extern volatile float global_003894A4;
extern volatile float global_003894A8;
extern volatile float global_003894AC;
extern volatile float global_003894B0;
extern volatile float global_003894B4;
extern volatile float global_003894B8;
extern volatile int32_t global_00340908;
extern volatile int32_t global_00340914;
extern volatile int32_t global_00340918;
extern volatile int32_t global_0034091C;
void func_0011BEF8(void* destination, const void* source, uint32_t size);

void func_002341B0(void)
{
    float saved[27];
    volatile float* current = global_003893E0;
    volatile float* increments = global_00389450;
    for (int32_t i = 0; i < 27; ++i) {
        saved[i] = current[i];
    }
    const uint32_t source_address = 0x00389080u + static_cast<uint32_t>(global_00340908) * 0x6Cu;
    func_0011BEF8(saved, reinterpret_cast<const void*>(source_address), 0x6Cu);
    if (global_00340914 == 0) {
        for (int32_t i = 0; i < 27; ++i) current[i] = saved[i];
        return;
    }
    for (int32_t i = 0; i < 27; ++i) current[i] = saved[i] + increments[i];
    ++global_00340918;
    if (global_0034091C <= global_00340918) {
        for (int32_t i = 0; i < 27; ++i) current[i] = saved[i];
        global_00340914 = 0;
        global_00340918 = 0;
    }
}
}
