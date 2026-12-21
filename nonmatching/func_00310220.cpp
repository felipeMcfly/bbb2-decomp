#include "ee_vu0_types.hpp"
struct GameLeafDistanceEntry310220 { uint8_t unknown_00_0F[0x10]; float bias_10; uint8_t unknown_14_1F[0x0C]; };
struct GameLeafDistanceTable310220 { uint8_t unknown_00_07[8]; const sceVu0FVECTOR* origin_08; const GameLeafDistanceEntry310220* entries_0C; uint16_t count_10; };
extern "C" float func_00123128(const sceVu0FVECTOR*, uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR*, const GameLeafDistanceEntry310220*, const sceVu0FVECTOR*);
extern "C" float func_00310220(sceVu0FVECTOR* out, const GameLeafDistanceTable310220* table, int16_t mode, uint32_t query)
{
    float best = 100000000.0f;
    if (mode == 0) { best = func_00123128(table->origin_08, query); const sceVu0FVECTOR& v = *table->origin_08; (*out)[0]=v[0]; (*out)[1]=v[1]; (*out)[2]=v[2]; (*out)[3]=v[3]; return best; }
    bool first = true;
    for (uint32_t i=0; i<table->count_10; ++i) { sceVu0FVECTOR point; func_00123F20(&point,&table->entries_0C[i],table->origin_08); float distance=func_00123128(&point,query)-table->entries_0C[i].bias_10; if(first||distance<best) { (*out)[0]=point[0]; (*out)[1]=point[1]; (*out)[2]=point[2]; (*out)[3]=point[3]; first=false; best=distance; } }
    return best;
}
