extern "C" float func_002D7DD0(float p0, float p1, float p3, float p2, float t)
{
    const float delta = p0 - p3;
    if (delta >= 1.0e-8f || delta <= -1.0e-8f)
    {
        const float one_minus_t = 1.0f - t;
        const float t2 = t * t;
        const float omt2 = one_minus_t * one_minus_t;
        const float omt3 = omt2 * one_minus_t;
        const float t3 = t2 * t;
        const float omt_t2 = one_minus_t * t2;
        const float omt2_t = omt2 * t;
        p3 = omt3 * p0 + 3.0f * omt2_t * p1 +
             3.0f * omt_t2 * p2 + t3 * p3;
    }
    return p3;
}
