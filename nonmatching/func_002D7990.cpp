extern "C" float func_002D7990(float angle)
{
    const float full_turn = 6.2831855f;
    while (angle < 0.0f)
    {
        angle += full_turn;
    }
    while (angle >= full_turn)
    {
        angle -= full_turn;
    }
    return angle;
}
