#include "ee_vu0_types.hpp"

struct GameLeafColorConfig2F7760
{
    float value_00;
    uint32_t value_04;
    uint8_t values_08_10[9];
};

extern "C" void func_002DE0A0(void);
extern "C" void func_002DE090(float value);
extern "C" void func_002DE0D0(uint32_t value);
extern "C" void func_002DE070(uint8_t value, uint32_t index);
extern "C" void func_002DDEE0(uint8_t value, uint32_t index, uint32_t flags);

extern "C" void func_002F7760(uint32_t unused0, uint32_t unused1,
                               const GameLeafColorConfig2F7760* config)
{
    if (config->values_08_10[0] == 0xFFu)
        return;

    func_002DE0A0();
    func_002DE090(config->value_00);
    func_002DE0D0(config->value_04);
    func_002DE070(config->values_08_10[1], 0);
    func_002DE070(config->values_08_10[2], 1);
    func_002DE070(config->values_08_10[3], 2);
    func_002DE070(config->values_08_10[4], 3);
    func_002DDEE0(config->values_08_10[5], 0, 0xFFFFFFFFu);
    func_002DDEE0(config->values_08_10[6], 1, 0xFFFFFFFFu);
    func_002DDEE0(config->values_08_10[7], 2, 0xFFFFFFFFu);
    func_002DDEE0(config->values_08_10[8], 3, 0xFFFFFFFFu);
}