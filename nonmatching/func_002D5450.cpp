// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D5450-0x002D5FCF; not independently validated.
#include "ee_vu0_types.hpp"

extern "C" {
void func_001484A0(void* object, int index, int value);
void func_00148480(void* object, int index, int value);

void func_002D5450(void* object, int16_t mode, uint64_t selector,
                   int64_t phase, int64_t inactive)
{
    const int enabled = (inactive == 0) ? 1 : 0;
    const int alternate = (inactive == 0) ? 2 : 0xFF;
    int value;

    switch (static_cast<uint16_t>(mode)) {
    case 0x3000:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        func_001484A0(object, 9, 0);    func_00148480(object, 9, 0);
        break;
    case 0x2900:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        value = ((selector & 0xFF) == 0) ? 0 : 0xFF;
        func_001484A0(object, 9, value); func_00148480(object, 9, value);
        break;
    case 0x2800:
        value = ((selector & 0xFF) == 0) ? 0 : 0xFF;
        func_001484A0(object, 8, value); func_00148480(object, 8, value);
        break;
    case 0x2700:
        func_001484A0(object, 9, 0xFF); func_00148480(object, 9, 0xFF);
        func_001484A0(object, 10, 0xFF); func_00148480(object, 10, 0xFF);
        func_001484A0(object, 11, 0xFF); func_00148480(object, 11, 0xFF);
        value = ((selector & 0xFF) == 0) ? 0 : 0xFF;
        func_001484A0(object, 8, value); func_00148480(object, 8, value);
        break;
    case 0x2500:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        func_001484A0(object, 9, enabled); func_00148480(object, 9, enabled);
        func_001484A0(object, 10, alternate); func_00148480(object, 10, alternate);
        break;
    case 0x1600:
        value = ((selector & 0xFF) == 0) ? 0xFF : 0;
        func_001484A0(object, 8, value); func_00148480(object, 8, value);
        break;
    case 0x1500:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        break;
    case 0x3300:
        func_001484A0(object, 6, 0xFF); func_00148480(object, 6, 0xFF);
        func_001484A0(object, 11, 0); func_00148480(object, 11, 0);
        func_001484A0(object, 12, 0xFF); func_00148480(object, 12, 0xFF);
        break;
    case 0x1400:
        func_001484A0(object, 5, 0xFF); func_00148480(object, 5, 0xFF);
        func_001484A0(object, 6, 0); func_00148480(object, 6, 0);
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        func_001484A0(object, 10, 0); func_00148480(object, 10, 0);
        func_001484A0(object, 11, 0); func_00148480(object, 11, 0);
        func_001484A0(object, 12, 0xFF); func_00148480(object, 12, 0xFF);
        break;
    case 0x1200:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        func_001484A0(object, 9, 0); func_00148480(object, 9, 0);
        func_001484A0(object, 10, 0xFF); func_00148480(object, 10, 0xFF);
        break;
    case 0x1100:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        break;
    case 0x1000:
        func_001484A0(object, 10, 0xFF); func_00148480(object, 10, 0xFF);
        func_001484A0(object, 11, 0); func_00148480(object, 11, 0);
        value = ((selector & 0xFF) == 0) ? 0xFF : 0;
        func_001484A0(object, 8, value); func_00148480(object, 8, value);
        break;
    case 0x0F00:
        func_001484A0(object, 9, 0xFF); func_00148480(object, 9, 0xFF);
        break;
    case 0x0E00:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        break;
    case 0x0C00:
        func_001484A0(object, 8, 0); func_00148480(object, 8, 0);
        func_001484A0(object, 9, 0xFF); func_00148480(object, 9, 0xFF);
        func_001484A0(object, 10, 0); func_00148480(object, 10, 0);
        break;
    case 0x0B00:
        break;
    case 0x0900:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        break;
    case 0x0800:
        value = (selector == 0) ? 0xFF : 0;
        func_001484A0(object, 8, value); func_00148480(object, 8, value);
        break;
    case 0x0700:
        if (phase == 0) {
            func_001484A0(object, 8, 0); func_00148480(object, 8, 0);
            func_001484A0(object, 13, 0); func_00148480(object, 13, 0);
            func_001484A0(object, 18, 0); func_00148480(object, 18, 0);
        }
        break;
    case 0x0600:
        if (phase == 0) {
            func_001484A0(object, 8, enabled); func_00148480(object, 8, enabled);
            func_001484A0(object, 9, 0); func_00148480(object, 9, 0);
            func_001484A0(object, 10, 0); func_00148480(object, 10, 0);
            func_001484A0(object, 13, 0xFF); func_00148480(object, 13, 0xFF);
            func_001484A0(object, 18, alternate); func_00148480(object, 18, alternate);
            func_001484A0(object, 19, 0); func_00148480(object, 19, 0);
        }
        break;
    case 0x0500:
        func_001484A0(object, 9, 0xFF); func_00148480(object, 9, 0xFF);
        value = ((selector & 0xFF) == 0) ? 0 : 0xFF;
        func_001484A0(object, 8, value); func_00148480(object, 8, value);
        break;
    case 0x0400:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        func_001484A0(object, 10, 0xFF); func_00148480(object, 10, 0xFF);
        break;
    case 0x0300:
        func_001484A0(object, 9, 0xFF); func_00148480(object, 9, 0xFF);
        if (phase == 0) {
            func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        }
        break;
    case 0x0200:
        value = ((selector & 0xFF) == 0) ? 0xFF : 0;
        func_001484A0(object, 13, value); func_00148480(object, 13, value);
        value = (value == 0xFF) ? 0 : 0xFF;
        func_001484A0(object, 14, value); func_00148480(object, 14, value);
        break;
    case 0x0100:
        if ((selector & 0xFF) == 0) {
            func_001484A0(object, 5, enabled); func_00148480(object, 5, enabled);
            func_001484A0(object, 18, alternate); func_00148480(object, 18, alternate);
        } else {
            func_001484A0(object, 5, 0); func_00148480(object, 5, 0);
            func_001484A0(object, 18, 0); func_00148480(object, 18, 0);
        }
        break;
    case 0:
        func_001484A0(object, 8, 0xFF); func_00148480(object, 8, 0xFF);
        func_001484A0(object, 10, 0); func_00148480(object, 10, 0);
        func_001484A0(object, 9, 0); func_00148480(object, 9, 0);
        break;
    default:
        break;
    }
}
}
