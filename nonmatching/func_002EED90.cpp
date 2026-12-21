#include "ee_vu0_types.hpp"

struct GameLeafUVOutput2EED90
{
    uint8_t unknown_00_0F[0x10];
    float u_10;
    float v_14;
};

extern "C" void* func_001452C0(void* owner, int32_t index);

extern "C" void func_002EED90(float offset_u, float offset_v,
                                void* owner, const uint8_t* records,
                                int32_t selected_index)
{
    uint32_t selected_found = 0u;
    if (records != 0) {
        for (int32_t i = 0; i < 5; ++i) {
            GameLeafUVOutput2EED90* const destination =
                static_cast<GameLeafUVOutput2EED90*>(
                    func_001452C0(owner, i + 1));
            if (destination != 0) {
                const int16_t* const values = reinterpret_cast<const int16_t*>(
                    records + i * 2);
                const uint32_t u = static_cast<uint16_t>(values[0x6E / 2]) & 0x3FFu;
                const uint32_t v = static_cast<uint16_t>(values[0x78 / 2]) & 0x3FFu;
                const float base_u = static_cast<float>(u) / 1024.0f;
                const float base_v = static_cast<float>(v) / 1024.0f;
                if (selected_index == i + 1) {
                    selected_found = 1u;
                    destination->u_10 = offset_u + base_u;
                    destination->v_14 = offset_v + base_v;
                } else {
                    destination->u_10 = base_u;
                    destination->v_14 = base_v;
                }
            }
        }
    }

    if (selected_index != -1 && selected_found == 0u) {
        GameLeafUVOutput2EED90* const destination =
            static_cast<GameLeafUVOutput2EED90*>(
                func_001452C0(owner, selected_index));
        if (destination != 0) {
            destination->u_10 = offset_u;
            destination->v_14 = offset_v;
        }
    }
}
