#include "1_13.h"

#include <iostream>

using namespace std;

//определение чистого числа
int clear(int x)
{
    int flag = 0;
    int cur = 9;
    if (x < 0)
        x = -x;//чтобы не смотреть на минус
    if (x / 10 == 0)
        flag = 1;//считаю, что числа из 1 цифры простые????
    else
    {
        while (x > 0)
        {
            int res = x % 10;
            if (res <= cur)
                flag = 1;
            else
            {
                flag = 0;
                return flag;
            }
            cur = res;
            x = x / 10;
        }
    }
    return flag;
}
