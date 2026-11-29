
#include <iostream>

int main()
{
    // for 循环：从 1 开始，每次增加 1，直到 i 大于 10
    for (int i = 1; i <= 10; i++)
    {
        // continue：跳过当前这一轮循环
        // 当 i 等于 5 时，不执行后面的代码，直接进入下一轮循环
        if (i == 5)
        {
            continue;
        }

        // break：直接结束整个循环
        // 当 i 等于 8 时，不再继续循环
        if (i == 8)
        {
            break;
        }

        // 如果没有触发 continue 或 break，就输出当前数字
        std::cout << i << std::endl;
    }

    return 0;
}
