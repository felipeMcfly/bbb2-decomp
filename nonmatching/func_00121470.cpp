#include "ee_integer_types.hpp"

#if defined(__MWERKS__) || defined(__mips__)
extern "C" double func_001221E8(int32_t value);
extern "C" double func_00121CB0(double left, double right);
extern "C" double func_00121BF0(double left, double right);
extern "C" void func_00122370(double value);
#endif

extern "C" void func_00121470(uint64_t value)
{
#if defined(__MWERKS__) || defined(__mips__)
    if (value > 0x3FFFFFFFFFFFFEu && (value & 0x7FFu) != 0)
    {
        value |= 0x800u;
    }

    const int32_t high = static_cast<int32_t>(value >> 32);
    const int32_t low = static_cast<int32_t>(value & 0xFFFFFFFFu);
    const double high_value = func_001221E8(high);
    const double scaled_high = func_00121CB0(high_value, 65536.0);
    const double scaled_high_again = func_00121CB0(scaled_high, 65536.0);
    double low_value = func_001221E8(low);

    if (low < 0)
    {
        low_value = func_00121BF0(low_value, 4294967296.0);
    }

    func_00122370(func_00121BF0(scaled_high_again, low_value));
#else
    (void)value;
#endif
}
