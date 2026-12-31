#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_002cb350(uint32_t);
extern "C" float func_0030c0d0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124100(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" float func_00122c80(const EeVector128*, const EeVector128*);
extern "C" void func_00123ff0(float, EeVector128*, EeVector128*);
extern "C" int32_t func_0014a370(float, EeVector128*, const EeVector128*, uint32_t, uint32_t);
extern "C" int32_t func_00149f30(EeVector128*, const EeVector128*, EeVector128*, uint32_t, uint32_t, uint32_t);
extern "C" void func_00123f20(EeVector128*, EeVector128*, const EeVector128*);
extern "C" void func_00124c48(float, float, float, EeVector128*);
extern "C" void func_00123ef0(EeVector128*, const void*, const void*);
extern "C" float func_00124200(EeVector128*, EeVector128*);
extern "C" void func_001459b0(void*, EeVector128*);

extern "C" void func_0025C1F0(void* self, uint32_t object_id,
                               const EeVector128* proposed, char swap_axes,
                               char test_reverse, int64_t flags)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(self);
    void* other = func_002cb350(object_id);
    EeVector128 candidate = *proposed;
    EeVector128 working;
    EeVector128 offset;
    EeVector128 result;
    EeVector128 temp[4]{};
    float extent = *reinterpret_cast<float*>(bytes + 0xF4);
    bool collided = false;

    if (other == 0) {
        if (test_reverse == 2) {
            candidate = *reinterpret_cast<const EeVector128*>(proposed);
            func_00124100(&candidate, proposed,
                          reinterpret_cast<EeVector128*>(bytes + 0x110));
        }
    } else {
        uint8_t* other_bytes = reinterpret_cast<uint8_t*>(other);
        if (test_reverse == 2) {
            working = *reinterpret_cast<EeVector128*>(other_bytes + 0x110);
            if (func_00122c80(reinterpret_cast<EeVector128*>(bytes + 0x110), &working) >= 0.0f) {
                func_00123ff0(-1.0f, &working,
                              reinterpret_cast<EeVector128*>(other_bytes + 0x110));
                func_00123408(func_0030c0d0(&working), temp);
                func_00123408(func_0030c0d0(other_bytes + 0x110), temp);
            }
            func_00124100(&candidate, proposed, &working);
        }
    }

    result = *reinterpret_cast<EeVector128*>(
        reinterpret_cast<uint8_t*>(other != 0 ? other : self) + 0x140);
    if (flags != 0) {
        const float half = result.floats[1] - 0.5f;
        if (func_0014a370(extent - half + 0.5f, &offset, &result, 0x880, 1) == 0) {
            result = offset;
        }
    }
    if (func_00149f30(&offset, &result, &candidate, 0x880, 0, 1) == 0) {
        func_00123f20(&candidate, &candidate, &result);
        result = offset;
        if ((reinterpret_cast<uint32_t*>(bytes + 0x1C0)[0] & 0x80) == 0) {
            func_00124c48(0.0f, *reinterpret_cast<float*>(bytes + 0xA4),
                          0.0f, &working);
            if (func_00149f30(&offset, &result, &working, 0x880, 0, 1) == 0) {
                collided = true;
                result = offset;
            }
        }
        if (collided) {
            func_00124c48(0.0f, -*reinterpret_cast<float*>(bytes + 0xA4),
                          0.0f, &working);
            if (func_00149f30(&offset, &result, &working, 0x880, 0, 1) == 0) {
                func_00123f20(&candidate, &candidate, &working);
                result = offset;
            }
        }
    }
    if (swap_axes == 0) {
        func_00123ef0(reinterpret_cast<EeVector128*>(bytes + 0x110), &result, &candidate);
    } else {
        func_00123ef0(reinterpret_cast<EeVector128*>(bytes + 0x110), &candidate, &result);
    }
    if (func_00124200(reinterpret_cast<EeVector128*>(bytes + 0x110),
                      reinterpret_cast<EeVector128*>(bytes + 0x110)) <= 0.0f) {
        func_00124c48(0.0f, 0.0f, 1.0f,
                      reinterpret_cast<EeVector128*>(bytes + 0x110));
    }
    if (other != 0 && *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(other) + 0x0C) == 0x1200 &&
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(other) + 0x498) != 0) {
        func_00124c48(0.0f, -12.0f, 0.0f, temp);
        if (func_00149f30(&offset, temp, &candidate, 0x880, 0, 1) != 0) result = offset;
    }
    const auto address = *reinterpret_cast<const ee_address_t*>(bytes + 0x290);
    if (address != 0) {
        auto* record = bleach::pc::ee_data_pointer<uint8_t>(address);
        func_00123ef0(temp, &candidate, record + 0x40);
        func_001459b0(record, temp);
    }
    *reinterpret_cast<EeVector128*>(bytes + 0x0F0) = result;
    *reinterpret_cast<EeVector128*>(bytes + 0x100) = result;
}
