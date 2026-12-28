#include "operations.h"

float addition(float a, float b)
{
    return a + b;
}

float soustraction(float a, float b)
{
    return a - b;
}

float multiplication(float a, float b)
{
    return a * b;
}

float division(float a, float b)
{
    return a / b;
}
float puissance(float a, int b){
   

    float res = 1;
    for (int i = 0; i < b; i++)
    {
        res = res * a;
    }
    return res;
}


