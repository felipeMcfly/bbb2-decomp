extern "C" float func_002DB7D0(float first, float second, float amount)
{
    while (first > 180.0f) {
        first -= 360.0f;
    }
    while (first < -180.0f) {
        first += 360.0f;
    }
    while (second > 180.0f) {
        second -= 360.0f;
    }
    while (second < -180.0f) {
        second += 360.0f;
    }

    float delta = second - first;
    if (delta > 180.0f) {
        delta -= 360.0f;
    }
    if (delta < -180.0f) {
        delta += 360.0f;
    }
    float result = first + delta * amount;
    while (result > 180.0f) {
        result -= 360.0f;
    }
    while (result < -180.0f) {
        result += 360.0f;
    }
    return result;
}
