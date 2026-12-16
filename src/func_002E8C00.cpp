#include "ee_integer_types.hpp"

typedef void (*GameLeafCallback)();

extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F590(GameLeafCallback callback);
extern "C" void func_0013F570(GameLeafCallback callback);

extern "C" int32_t func_002E8D40(void* object);
extern "C" void func_002E8C50(void* object);
extern "C" void func_002E8C40(void);

extern "C" int32_t func_002E8C00(void)
{
    func_0013F5A0(reinterpret_cast<GameLeafCallback>(&func_002E8D40));
    func_0013F590(reinterpret_cast<GameLeafCallback>(&func_002E8C50));
    func_0013F570(reinterpret_cast<GameLeafCallback>(&func_002E8C40));
    return 1;
}
