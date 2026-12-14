struct FourWordState
{
    unsigned int word_00;
    unsigned int word_04;
    unsigned int word_08;
    unsigned int word_0C;
};

extern "C" void func_00107B20(
    FourWordState* state, unsigned int repeatedValue, unsigned int secondaryValue)
{
    state->word_0C = repeatedValue;
    state->word_04 = secondaryValue;
    state->word_00 = repeatedValue;
    state->word_08 = repeatedValue;
}
