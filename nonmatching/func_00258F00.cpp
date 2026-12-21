extern "C" {

void func_001484A0(void* object, int index, int enabled);
void func_00148480(void* object, int index, int enabled);
int func_00148420(void* object, int index);

void func_00258F00(void* object, unsigned int mode, short selector)
{
    int index;
    int active;

    mode &= 0xFF;
    if (mode >= 4)
        return;

    for (index = 0; index < 4; ++index) {
        func_001484A0(object, index + 0xD, 0);
        func_00148480(object, index + 0xD, 0);
    }

    if ((selector & 0xFFFF) == 0x0B00) {
        active = (mode == 3) ? 1 : 0;
        func_001484A0(object, 8, active);
        func_00148480(object, 8, active);
    }

    if (func_00148420(object, (int)mode + 0xD) != 0) {
        func_001484A0(object, (int)mode + 0xD, 1);
        func_00148480(object, (int)mode + 0xD, 1);
    }
}

}