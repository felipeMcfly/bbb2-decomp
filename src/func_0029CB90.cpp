#include "ee_integer_types.hpp"

extern "C" void func_001609C0(void* object, uint32_t count);
extern "C" void func_00160950(void* object, uint32_t index, const void* data);
extern "C" const unsigned char global_0029CCE0[];
extern "C" const unsigned char global_0029CC90[];
extern "C" const unsigned char global_0029CC80[];
extern "C" const unsigned char global_0029CC10[];

extern "C" void func_0029CB90(void* object)
{
    func_001609C0(object, 0x27u);
    func_00160950(object, 3u, global_0029CCE0);
    func_00160950(object, 4u, global_0029CC90);
    func_00160950(object, 0x19u, global_0029CC80);
    func_00160950(object, 0x26u, global_0029CC10);
}