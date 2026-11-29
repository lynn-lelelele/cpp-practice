# CS Practice · Day 01 学习笔记

> 主题：C++ 基础语法、输入输出、条件判断、循环与简单程序设计\
> 环境：Windows + VS Code + g++\
> 说明：这份笔记按知识之间的依赖关系组织，包含概念解释、代码示例、常见错误、流程图和项目总结。示例代码可以单独复制到
> `.cpp` 文件中运行。

------------------------------------------------------------------------

## 目录

1.  [程序的基本结构](#1-程序的基本结构)
2.  [变量与数据类型](#2-变量与数据类型)
3.  [输出：`std::cout`](#3-输出stdcout)
4.  [输入：`std::cin` 与 `std::getline`](#4-输入stdcin-与-stdgetline)
5.  [注释与常量 `const`](#5-注释与常量-const)
6.  [运算符](#6-运算符)
7.  [条件判断：`if`、`else if`、`else`](#7-条件判断ifelse-ifelse)
8.  [逻辑运算符](#8-逻辑运算符)
9.  [输入验证](#9-输入验证)
10. [循环：`for`](#10-循环for)
11. [循环累加与累加器](#11-循环累加与累加器)
12. [循环：`while`](#12-循环while)
13. [`break` 与 `continue`](#13-break-与-continue)
14. [`switch-case`](#14-switch-case)
15. [综合项目一：密码验证](#15-综合项目一密码验证)
16. [综合项目二：求和程序](#16-综合项目二求和程序)
17. [综合项目三：计算器（if-else 版）](#17-综合项目三计算器if-else-版)
18. [综合项目四：计算器（switch-case
    版）](#18-综合项目四计算器switch-case-版)
19. [if-else 与 switch-case 对比](#19-if-else-与-switch-case-对比)
20. [编译、运行与调试](#20-编译运行与调试)
21. [常见问题与错误排查](#21-常见问题与错误排查)
22. [Day 01 知识地图与自测清单](#22-day-01-知识地图与自测清单)

------------------------------------------------------------------------

# 1. 程序的基本结构

一个最简单的 C++ 程序：

``` cpp
#include <iostream>

int main()
{
    std::cout << "Hello, world!" << std::endl;
    return 0;
}
```

逐行理解：

-   `#include <iostream>`：引入输入输出流库，让程序可以使用
    `std::cout`、`std::cin` 等功能。
-   `int main()`：程序的入口。程序从 `main` 函数开始执行。
-   `{ }`：表示一个代码块，函数体中的语句写在大括号内。
-   `std::cout`：向终端输出内容。
-   `std::endl`：结束当前输出行，并刷新输出流。
-   `return 0;`：通常表示程序正常结束。
-   `;`：大多数 C++ 语句以分号结束。

**记住：** C++ 区分大小写。`main`、`Main` 和 `MAIN` 不是同一个名字。

## 1.1 代码块与缩进

``` cpp
if (true)
{
    std::cout << "This is inside the if block." << std::endl;
}
```

大括号决定代码块的范围。缩进不会改变程序含义，但能帮助人看清代码结构。建议统一使用
4 个空格缩进。

------------------------------------------------------------------------

# 2. 变量与数据类型

变量可以理解为一个有名字、用来保存数据的存储位置。

基本形式：

``` cpp
type variable_name = value;
```

例如：

``` cpp
int age = 18;
```

-   `int` 是数据类型。
-   `age` 是变量名。
-   `18` 是初始值。
-   `=` 在这里是赋值运算符。

## 2.1 今天接触的常见类型

  类型            用途             示例
  --------------- ---------------- ------------------------------
  `int`           整数             `int age = 18;`
  `double`        带小数的数值     `double height = 1.75;`
  `bool`          布尔值：真或假   `bool is_ready = true;`
  `char`          单个字符         `char grade = 'A';`
  `std::string`   文本字符串       `std::string name = "Alex";`

使用 `std::string` 时需要：

``` cpp
#include <string>
```

有些环境下其他头文件可能间接带入它，但明确包含 `<string>` 是更好的习惯。

## 2.2 `char` 和 `std::string` 的区别

``` cpp
char operation = '+';
std::string name = "Alex";
```

-   `char` 保存单个字符，通常使用单引号：`'+'`、`'A'`。
-   `std::string` 保存一段文本，使用双引号：`"Alex"`、`"Hello"`。

计算器只需要保存一个运算符，因此 `char operation` 很合适。

## 2.3 声明、初始化与赋值

``` cpp
int score;       // 声明变量
score = 90;      // 给变量赋值

int age = 18;    // 声明时同时初始化
```

局部变量如果没有初始化，不应直接读取其值。养成声明时初始化的习惯，能减少错误：

``` cpp
int sum = 0;
```

## 2.4 为什么计算器使用 `double` 而不是 `int`？

``` cpp
int a = 5;
int b = 2;
std::cout << a / b << std::endl;  // 输出 2
```

两个整数相除会进行整数除法，小数部分会被舍弃。

``` cpp
double a = 5;
double b = 2;
std::cout << a / b << std::endl; // 输出 2.5
```

计算器希望支持小数，因此数字变量使用 `double` 更合适。

------------------------------------------------------------------------

# 3. 输出：`std::cout`

`std::cout` 用于把内容输出到终端。

``` cpp
std::cout << "Hello!" << std::endl;
```

`<<` 是流插入运算符，可以连续输出多个内容：

``` cpp
int age = 18;
std::cout << "Age: " << age << std::endl;
```

输出：

``` text
Age: 18
```

## 3.1 输出多个变量

``` cpp
std::string name = "Alex";
int age = 18;

std::cout << "Name: " << name << ", Age: " << age << std::endl;
```

## 3.2 `std::endl` 与换行

`std::endl` 会换行并刷新输出流。只需要换行时，也可以使用 `\n`：

``` cpp
std::cout << "First line\n";
std::cout << "Second line\n";
```

初学阶段可以先熟悉 `std::endl`，之后再了解 `\n` 的使用场景。

## 3.3 `std::boolalpha`

默认情况下，布尔值通常输出为 `1` 或 `0`：

``` cpp
bool is_ready = true;
std::cout << is_ready << std::endl; // 1
```

使用 `std::boolalpha` 后输出 `true` 或 `false`：

``` cpp
std::cout << std::boolalpha << is_ready << std::endl; // true
```

------------------------------------------------------------------------

# 4. 输入：`std::cin` 与 `std::getline`

## 4.1 使用 `std::cin`

``` cpp
int age;

std::cout << "Enter your age: ";
std::cin >> age;

std::cout << "Your age is " << age << std::endl;
```

`std::cin >> variable`
从终端读取输入，并尝试将输入转换为变量对应的类型。

## 4.2 `std::cin >>` 读取字符串时的特点

``` cpp
std::string name;
std::cin >> name;
```

如果输入：

``` text
Alex Smith
```

`std::cin >> name` 只会读取第一个空白字符之前的部分，也就是 `Alex`。

## 4.3 使用 `std::getline()` 读取整行

``` cpp
#include <iostream>
#include <string>

int main()
{
    std::string full_name;

    std::cout << "Enter your full name: ";
    std::getline(std::cin, full_name);

    std::cout << "Hello, " << full_name << std::endl;
    return 0;
}
```

`std::getline(std::cin, full_name)`
会读取整行，包含中间的空格，直到用户按下 Enter。

## 4.4 混用 `cin >>` 和 `getline()` 时的换行问题

例如：

``` cpp
int age;
std::string name;

std::cin >> age;
std::getline(std::cin, name);
```

用户输入年龄并按 Enter 后，输入流中可能还留有一个换行符。紧接着的
`getline()` 可能立即读到这个换行符，导致看起来像是跳过了姓名输入。

常见处理方式：

``` cpp
#include <limits>

// 先用 cin >> 读取数字
std::cin >> age;

// 丢弃这一行剩余内容，包括换行符
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

// 再读取整行文本
std::getline(std::cin, name);
```

需要额外包含：

``` cpp
#include <limits>
```

如果确定只需要丢弃一个字符，也会看到 `std::cin.ignore();`，但使用
`numeric_limits` 的版本更稳健。

------------------------------------------------------------------------

# 5. 注释与常量 `const`

## 5.1 单行注释

``` cpp
// This is a comment.
int age = 18;
```

`//` 后面的内容是给人阅读的说明，不会作为 C++ 语句执行。

## 5.2 多行注释

``` cpp
/*
This is a
multi-line comment.
*/
```

注释可以解释代码的目的、关键逻辑和容易误解的地方。不要给每一行都写没有额外价值的注释；重点解释"为什么这样做"。

## 5.3 `const` 常量

``` cpp
const double PI = 3.14159;
```

`const` 表示这个变量初始化后不能再被修改。

``` cpp
const int password = 1234;
// password = 5678; // 错误：不能修改 const 变量
```

适合用 `const`
表示程序运行期间不应该改变的值，例如固定税率、固定配置或数学常量。

------------------------------------------------------------------------

# 6. 运算符

## 6.1 算术运算符

  运算符   含义               示例
  -------- ------------------ ------------------
  `+`      加法               `a + b`
  `-`      减法               `a - b`
  `*`      乘法               `a * b`
  `/`      除法               `a / b`
  `%`      取余（整数常用）   `7 % 3` 得到 `1`

## 6.2 赋值与累加

``` cpp
sum = sum + i;
```

意思是：取出 `sum` 原来的值，加上 `i`，再把结果存回 `sum`。

简写：

``` cpp
sum += i;
```

两者等价。类似地：

``` cpp
i += 1;  // 等价于 i = i + 1
i++;     // 常见的自增写法
i--;     // 自减 1
```

## 6.3 比较运算符

比较表达式的结果是布尔值 `true` 或 `false`。

  运算符   含义
  -------- ------------
  `==`     等于
  `!=`     不等于
  `>`      大于
  `<`      小于
  `>=`     大于或等于
  `<=`     小于或等于

**特别注意：** `=` 是赋值，`==` 是比较。两者不能混淆。

``` cpp
int score = 90;       // 赋值
bool passed = score >= 60; // 比较
```

------------------------------------------------------------------------

# 7. 条件判断：`if`、`else if`、`else`

条件判断让程序根据不同情况执行不同代码。

基本结构：

``` cpp
if (condition)
{
    // 条件为 true 时执行
}
else
{
    // 条件为 false 时执行
}
```

## 7.1 简单 if

``` cpp
int age = 20;

if (age >= 18)
{
    std::cout << "Adult" << std::endl;
}
```

只有条件为 `true` 时才执行大括号中的代码。

## 7.2 if-else

``` cpp
int age = 15;

if (age >= 18)
{
    std::cout << "Adult" << std::endl;
}
else
{
    std::cout << "Minor" << std::endl;
}
```

两个分支中只会执行一个。

## 7.3 else if：多个互斥分支

``` cpp
int score = 85;

if (score >= 90)
{
    std::cout << "A" << std::endl;
}
else if (score >= 80)
{
    std::cout << "B" << std::endl;
}
else if (score >= 70)
{
    std::cout << "C" << std::endl;
}
else
{
    std::cout << "Below C" << std::endl;
}
```

程序从上到下检查条件。一旦某个条件成立，就执行对应分支，跳过后面的
`else if` 和 `else`。

### 为什么后面的条件可以简写？

当程序执行到 `else if (score >= 80)` 时，说明前面的 `score >= 90`
已经不成立。因此不需要再次写 `score < 90`。

不过这种写法依赖于分支顺序。对于成绩等级，应该从高分到低分判断。

## 7.4 成绩等级与范围验证

``` cpp
if (score < 0 || score > 100)
{
    std::cout << "Invalid score" << std::endl;
}
else if (score >= 90)
{
    std::cout << "A" << std::endl;
}
else if (score >= 80)
{
    std::cout << "B" << std::endl;
}
else if (score >= 70)
{
    std::cout << "C" << std::endl;
}
else if (score >= 60)
{
    std::cout << "D" << std::endl;
}
else
{
    std::cout << "F" << std::endl;
}
```

先检查输入是否在有效范围，再判断等级。这能避免负数或超过 100
的分数被错误归类。

## 7.5 if-else 流程图

``` mermaid
flowchart TD
    A[开始] --> B[读取输入]
    B --> C{条件是否成立？}
    C -- 是 --> D[执行 if 代码块]
    C -- 否 --> E[执行 else 代码块]
    D --> F[继续执行后续代码]
    E --> F
```

------------------------------------------------------------------------

# 8. 逻辑运算符

逻辑运算符可以组合多个条件。

  运算符   名称        含义
  -------- ----------- ------------------------------------------
  `&&`     AND（与）   两边都为 true，整体才为 true
  `||`     OR（或）    至少一边为 true，整体就为 true
  `!`      NOT（非）   把 true 变为 false，或把 false 变为 true

## 8.1 AND：`&&`

``` cpp
int age = 20;
bool has_id = true;

if (age >= 18 && has_id)
{
    std::cout << "Entry allowed" << std::endl;
}
```

必须同时满足年龄条件和持有证件条件。

## 8.2 OR：`||`

``` cpp
bool is_weekend = true;
bool is_holiday = false;

if (is_weekend || is_holiday)
{
    std::cout << "No class today" << std::endl;
}
```

周末或假期，满足其中一个就成立。

## 8.3 NOT：`!`

``` cpp
bool is_locked = false;

if (!is_locked)
{
    std::cout << "Unlocked" << std::endl;
}
```

`!is_locked` 表示"不是锁定状态"。

## 8.4 输入范围检查示例

``` cpp
if (score < 0 || score > 100)
{
    std::cout << "Invalid score" << std::endl;
}
```

分数小于 0 **或者**大于 100，就属于无效输入。

## 8.5 短路求值（初步认识）

对于 `A && B`，如果 A 已经是 false，整个表达式不可能为 true，C++
可以不再计算 B。

对于 `A || B`，如果 A 已经是 true，整个表达式已经为 true，C++
可以不再计算 B。

初学阶段先理解逻辑结果即可；以后会学习如何利用短路求值安全地组织条件。

------------------------------------------------------------------------

# 9. 输入验证

输入验证的目的，是在使用数据前检查它是否符合程序要求。

例如：要求分数必须在 0 到 100 之间。

``` cpp
int score;

std::cout << "Enter your score: ";
std::cin >> score;

if (score < 0 || score > 100)
{
    std::cout << "Invalid score" << std::endl;
}
else
{
    std::cout << "Valid score" << std::endl;
}
```

这里验证的是**数值范围**。

注意：这个简单示例假设用户输入的是整数。如果用户输入字母，`std::cin`
会进入失败状态；更完整的输入错误处理还需要检查 `std::cin`
的状态并恢复输入流。后续可以专门学习。

------------------------------------------------------------------------

# 10. 循环：`for`

循环用于重复执行一段代码。

当重复次数或循环范围比较明确时，`for` 很常用。

## 10.1 基本结构

``` cpp
for (initialization; condition; update)
{
    // 循环体
}
```

示例：

``` cpp
for (int i = 0; i < 5; i++)
{
    std::cout << i << std::endl;
}
```

输出：

``` text
0
1
2
3
4
```

三个部分：

1.  `int i = 0`：初始化，只在循环开始时执行一次。
2.  `i < 5`：条件。每轮开始前检查；为 true 才执行循环体。
3.  `i++`：更新。循环体执行完后，将 `i` 增加 1。

## 10.2 执行顺序

``` mermaid
flowchart TD
    A[初始化 i] --> B{检查循环条件}
    B -- true --> C[执行循环体]
    C --> D[执行更新 i++]
    D --> B
    B -- false --> E[退出循环]
```

## 10.3 `i < 5` 与 `i <= 5`

``` cpp
for (int i = 1; i < 5; i++)
```

输出 `1、2、3、4`。

``` cpp
for (int i = 1; i <= 5; i++)
```

输出 `1、2、3、4、5`。

区别在于边界是否包含 5。

## 10.4 循环变量的起点

``` cpp
for (int i = 1; i <= 3; i++)
{
    std::cout << i << std::endl;
}
```

输出 `1、2、3`，不是 `0、1、2、3`。循环从初始化的 `i = 1` 开始。

------------------------------------------------------------------------

# 11. 循环累加与累加器

累加器用于逐步保存累计结果。

例如计算 1 到 5 的总和：

``` cpp
int sum = 0;

for (int i = 1; i <= 5; i++)
{
    sum = sum + i;
}

std::cout << "Sum: " << sum << std::endl;
```

输出：

``` text
Sum: 15
```

也可以写成：

``` cpp
sum += i;
```

## 11.1 为什么 `sum` 从 0 开始？

因为 0 是加法的中性元素：

-   初始 `sum = 0`
-   加上第一个数后变成 1
-   再加第二个数变成 3
-   再加第三个数变成 6

如果一开始没有正确初始化，程序就可能使用未确定的值，造成错误结果。

## 11.2 累加过程表

计算 1 到 4：

    当前 `i`   累加前 `sum` 运算        累加后 `sum`
  ---------- -------------- --------- --------------
           1              0 `0 + 1`                1
           2              1 `1 + 2`                3
           3              3 `3 + 3`                6
           4              6 `6 + 4`               10

最后 `sum = 10`。

## 11.3 求和公式（用于验证）

连续整数从 1 加到 n：

\[ 1 + 2 + `\cdots `{=tex}+ n = `\frac{n(n+1)}{2}`{=tex} \]

例如 n = 12：

\[ `\frac{12 \times 13}{2}`{=tex} = 78 \]

公式可以用来检查循环程序的输出，但 Day 01
的练习重点是理解循环累加，而不是依赖公式代替循环。

------------------------------------------------------------------------

# 12. 循环：`while`

当循环需要持续执行，直到某个条件不再成立时，`while` 很合适。

## 12.1 基本结构

``` cpp
while (condition)
{
    // 条件为 true 时重复执行
}
```

示例：

``` cpp
int i = 1;

while (i <= 5)
{
    std::cout << i << std::endl;
    i++;
}
```

输出：

``` text
1
2
3
4
5
```

逐行理解：

-   `int i = 1;`：在循环外初始化变量。
-   `while (i <= 5)`：每轮开始前检查条件。
-   `std::cout`：输出当前数字。
-   `i++`：更新变量，使循环有机会结束。

## 12.2 while 流程图

``` mermaid
flowchart TD
    A[初始化变量] --> B{条件是否为 true？}
    B -- 是 --> C[执行循环体]
    C --> D[更新变量或读取新输入]
    D --> B
    B -- 否 --> E[退出循环]
```

## 12.3 无限循环

如果忘记更新 `i`：

``` cpp
int i = 1;

while (i <= 5)
{
    std::cout << i << std::endl;
}
```

`i` 永远是 1，`i <= 5` 永远成立，程序就会一直输出 1。

这叫作无限循环（infinite loop）。

无限循环有时是有意设计的，例如持续运行的菜单程序；但必须设计明确的退出方式。

## 12.4 `for` 与 `while` 对比

  比较       `for`            `while`
  ---------- ---------------- ----------------------
  常见用途   次数或范围明确   根据条件决定何时结束
  初始化     通常写在循环头   通常写在循环外
  条件       循环头           循环头
  更新       通常写在循环头   通常写在循环体内
  典型例子   求 1 到 n 的和   密码正确前持续询问

两种循环很多时候可以互相改写。选择哪一种，主要看哪种结构更清楚。

------------------------------------------------------------------------

# 13. `break` 与 `continue`

这两个关键字会改变循环的正常执行流程。

## 13.1 `break`：结束最近一层循环或 switch

``` cpp
for (int i = 1; i <= 5; i++)
{
    if (i == 3)
    {
        break;
    }

    std::cout << i << std::endl;
}
```

输出：

``` text
1
2
```

当 `i == 3` 时，`break` 立即结束整个 `for` 循环。4 和 5 不会再执行。

`break` 也可以用于结束 `switch` 中的一个 `case` 分支。

## 13.2 `continue`：跳过当前这一轮

``` cpp
for (int i = 1; i <= 5; i++)
{
    if (i == 3)
    {
        continue;
    }

    std::cout << i << std::endl;
}
```

输出：

``` text
1
2
4
5
```

当 `i == 3` 时，跳过本轮后续代码，进入下一轮循环。

## 13.3 对比图

``` mermaid
flowchart TD
    A[进入循环一轮] --> B{是否满足特殊条件？}
    B -- 否 --> C[执行本轮剩余代码]
    B -- 是，continue --> D[跳过本轮剩余代码]
    B -- 是，break --> E[结束整个循环]
    C --> F[进入下一轮]
    D --> F
```

## 13.4 `for` 中 continue 的细节

在 `for` 循环中执行 `continue`
后，会跳过本轮剩余循环体，然后执行更新表达式（例如 `i++`），再检查条件。

## 13.5 `break` 在不同结构中的含义

``` cpp
while (true)
{
    switch (operation)
    {
        case '+':
            // ...
            break; // 这里只退出 switch，不会退出外层 while
    }
}
```

`break` 结束的是它所在的最近一层可被 `break` 终止的循环或
`switch`。理解代码嵌套层次非常重要。

------------------------------------------------------------------------

# 14. `switch-case`

当一个表达式需要根据多个固定值选择不同操作时，可以使用 `switch`。

基本结构：

``` cpp
switch (expression)
{
    case value1:
        // 对应 value1 的操作
        break;

    case value2:
        // 对应 value2 的操作
        break;

    default:
        // 没有匹配的 case 时执行
        break;
}
```

示例：

``` cpp
char operation = '+';

switch (operation)
{
    case '+':
        std::cout << "Addition" << std::endl;
        break;

    case '-':
        std::cout << "Subtraction" << std::endl;
        break;

    default:
        std::cout << "Unknown operator" << std::endl;
        break;
}
```

## 14.1 为什么通常需要 `break`？

如果某个 `case` 执行完后没有 `break`，程序通常会继续执行后面 case
的语句，这种行为叫 fall-through（贯穿执行）。

因此，在普通菜单或运算符选择中，通常每个 `case` 末尾都写 `break`。

## 14.2 `default`

`default` 类似于条件判断中的最后一个 `else`：当没有任何 `case`
匹配时执行。

## 14.3 switch 的适用范围

适合： - 运算符：`'+'`、`'-'`、`'*'`、`'/'` - 菜单编号：`1`、`2`、`3` -
固定命令或枚举选项

不适合直接表达： - `score >= 90` - `age > 18 && has_id` -
任意范围或复杂布尔条件

------------------------------------------------------------------------

# 15. 综合项目一：密码验证

## 15.1 项目目标

-   设置正确密码为 `1234`。
-   让用户输入密码。
-   密码错误时提示错误并允许重新输入。
-   密码正确时退出循环。

示例代码：

``` cpp
#include <iostream>

int main()
{
    int password = 0;

    while (password != 1234)
    {
        std::cout << "Enter password: ";
        std::cin >> password;

        if (password != 1234)
        {
            std::cout << "Wrong password!" << std::endl;
        }
    }

    std::cout << "Access granted!" << std::endl;

    return 0;
}
```

## 15.2 执行逻辑

``` mermaid
flowchart TD
    A[开始] --> B[提示输入密码]
    B --> C[读取 password]
    C --> D{password 等于 1234？}
    D -- 否 --> E[显示 Wrong password]
    E --> B
    D -- 是 --> F[显示 Access granted]
    F --> G[结束]
```

## 15.3 这里学到什么？

-   `while` 可以反复询问用户。
-   循环条件决定是否继续。
-   用户每次输入后，程序会重新检查条件。
-   条件满足时，循环自然结束。

**补充：**
这是教学用的简化示例。真实应用不应把密码以这种方式硬编码并明文比较。

------------------------------------------------------------------------

# 16. 综合项目二：求和程序

## 16.1 项目目标

用户输入正整数 n，程序计算：

\[ 1 + 2 + 3 + `\cdots `{=tex}+ n \]

如果 n 小于或等于 0，则提示输入无效。

## 16.2 参考实现

``` cpp
#include <iostream>

int main()
{
    int n;
    int sum = 0;

    std::cout << "Please enter a positive number: ";
    std::cin >> n;

    if (n <= 0)
    {
        std::cout << "Not valid" << std::endl;
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            sum += i;
        }

        std::cout << "Sum: " << sum << std::endl;
    }

    return 0;
}
```

## 16.3 流程图

``` mermaid
flowchart TD
    A[开始] --> B[输入 n]
    B --> C{n 是否大于 0？}
    C -- 否 --> D[输出 Not valid]
    D --> G[结束]
    C -- 是 --> E[sum 初始化为 0]
    E --> F[for 循环：i 从 1 到 n，sum += i]
    F --> H[输出 sum]
    H --> G
```

## 16.4 测试用例

     输入      预期输出
  ------- -------------
      `1`      `Sum: 1`
      `5`     `Sum: 15`
     `12`     `Sum: 78`
    `100`   `Sum: 5050`
      `0`   `Not valid`
     `-1`   `Not valid`

## 16.5 调试时的检查思路

如果结果不正确，按顺序检查：

1.  `n` 是否读取正确？
2.  输入验证条件是否正确？
3.  `sum` 是否初始化为 `0`？
4.  循环是否从 `1` 开始？
5.  循环条件是否为 `i <= n`？
6.  是否使用 `sum += i`，而不是误写成 `sum = i`？
7.  是否在循环结束后输出最终 `sum`？

------------------------------------------------------------------------

# 17. 综合项目三：计算器（if-else 版）

## 17.1 设计思路

程序需要： 1. 声明两个数字变量 `A`、`B`。 2. 声明运算符变量
`operation`。 3. 使用循环让计算器持续工作。 4. 读取运算符。 5. 如果输入
`q`，退出程序。 6. 检查运算符是否合法。 7. 读取两个数字。 8. 使用
`if / else if` 选择计算方式。 9. 除法前检查除数是否为 0。 10.
输出结果并回到下一轮。

## 17.2 完整示例

``` cpp
#include <iostream>

int main()
{
    // Declare variables
    double A;
    double B;
    double result;
    char operation;

    // Keep the calculator running
    while (true)
    {
        std::cout << "Enter an operator (+, -, *, /) or q to quit: ";
        std::cin >> operation;

        // Exit the calculator
        if (operation == 'q')
        {
            std::cout << "Calculator closed." << std::endl;
            break;
        }

        // Validate the operator
        if (operation != '+' && operation != '-' &&
            operation != '*' && operation != '/')
        {
            std::cout << "Invalid operator!" << std::endl;
            continue;
        }

        // Input two numbers
        std::cout << "Enter the first number: ";
        std::cin >> A;

        std::cout << "Enter the second number: ";
        std::cin >> B;

        // Choose the calculation using if-else
        if (operation == '+')
        {
            result = A + B;
            std::cout << "Result: " << result << std::endl;
        }
        else if (operation == '-')
        {
            result = A - B;
            std::cout << "Result: " << result << std::endl;
        }
        else if (operation == '*')
        {
            result = A * B;
            std::cout << "Result: " << result << std::endl;
        }
        else if (operation == '/')
        {
            if (B == 0)
            {
                std::cout << "Error: Cannot divide by zero!" << std::endl;
            }
            else
            {
                result = A / B;
                std::cout << "Result: " << result << std::endl;
            }
        }
    }

    return 0;
}
```

## 17.3 关键逻辑解释

### 为什么使用 `double`？

让计算器支持小数，例如 `5 / 2 = 2.5`。

### 为什么运算符使用 `char`？

因为只需要保存一个字符，例如 `'+'` 或 `'/'`，不需要用 `std::string`
保存一整段文本。

### 为什么输入运算符使用 `cin`？

``` cpp
std::cin >> operation;
```

因为这里只读取单个字符，不需要 `getline()`。

### 为什么用 `while (true)`？

让程序持续运行。用户可以多次进行计算，直到输入 `q`。

### 为什么无效运算符使用 `continue`？

``` cpp
if (operation != '+' && operation != '-' &&
    operation != '*' && operation != '/')
{
    std::cout << "Invalid operator!" << std::endl;
    continue;
}
```

输入无效运算符后，跳过本轮后面的数字输入和计算，直接开始下一轮。

### 为什么除法前检查 `B == 0`？

除数不能为 0。程序必须先检查，再执行除法。

## 17.4 计算器流程图

``` mermaid
flowchart TD
    A[开始] --> B[提示输入运算符]
    B --> C[读取 operation]
    C --> D{operation 是 q？}
    D -- 是 --> Z[退出程序]
    D -- 否 --> E{运算符有效？}
    E -- 否 --> F[提示 Invalid operator]
    F --> B
    E -- 是 --> G[输入 A 和 B]
    G --> H{选择运算符}
    H -- + --> I[计算 A + B]
    H -- - --> J[计算 A - B]
    H -- * --> K[计算 A * B]
    H -- / --> L{B 是否为 0？}
    L -- 是 --> M[提示除数不能为 0]
    L -- 否 --> N[计算 A / B]
    I --> O[输出结果]
    J --> O
    K --> O
    N --> O
    M --> B
    O --> B
```

------------------------------------------------------------------------

# 18. 综合项目四：计算器（switch-case 版）

## 18.1 完整示例

``` cpp
#include <iostream>

int main()
{
    // Declare variables
    double A;
    double B;
    double result;
    char operation;

    // Keep the calculator running
    while (true)
    {
        std::cout << "Enter an operator (+, -, *, /) or q to quit: ";
        std::cin >> operation;

        // Exit the calculator
        if (operation == 'q')
        {
            std::cout << "Calculator closed." << std::endl;
            break;
        }

        // Validate the operator
        if (operation != '+' && operation != '-' &&
            operation != '*' && operation != '/')
        {
            std::cout << "Invalid operator!" << std::endl;
            continue;
        }

        // Input two numbers
        std::cout << "Enter the first number: ";
        std::cin >> A;

        std::cout << "Enter the second number: ";
        std::cin >> B;

        // Choose the calculation using switch-case
        switch (operation)
        {
            case '+':
                result = A + B;
                std::cout << "Result: " << result << std::endl;
                break;

            case '-':
                result = A - B;
                std::cout << "Result: " << result << std::endl;
                break;

            case '*':
                result = A * B;
                std::cout << "Result: " << result << std::endl;
                break;

            case '/':
                if (B == 0)
                {
                    std::cout << "Error: Cannot divide by zero!" << std::endl;
                }
                else
                {
                    result = A / B;
                    std::cout << "Result: " << result << std::endl;
                }
                break;
        }
    }

    return 0;
}
```

## 18.2 switch 版本中的两个层次的 break

``` cpp
while (true)
{
    switch (operation)
    {
        case '+':
            result = A + B;
            break;
    }
}
```

这里的 `break` 只退出 `switch`，随后程序继续执行外层 `while` 的下一轮。

而在下面的位置：

``` cpp
if (operation == 'q')
{
    break;
}
```

`break` 位于 `while` 循环中，因此会结束计算器循环。

**关键：** `break` 结束最近一层循环或 `switch`，要看它所在的嵌套位置。

------------------------------------------------------------------------

# 19. if-else 与 switch-case 对比

  比较       `if-else`                      `switch-case`
  ---------- ------------------------------ ---------------------------------
  判断方式   逐个判断布尔条件               匹配表达式的固定值
  范围判断   很适合                         不适合直接表达范围
  复杂逻辑   支持 `&&`、`||` 等             不能直接写任意复杂条件作为 case
  固定选项   可以实现                       通常更清晰
  分支结束   不需要额外写 `break`           通常每个 case 需要 `break`
  常见用途   成绩区间、年龄判断、输入验证   菜单、运算符、固定命令

## 19.1 什么时候选择 if-else？

成绩区间：

``` cpp
if (score >= 90)
{
    std::cout << "A";
}
else if (score >= 80)
{
    std::cout << "B";
}
```

因为这里判断的是范围。

## 19.2 什么时候选择 switch-case？

运算符：

``` cpp
switch (operation)
{
    case '+':
        // addition
        break;

    case '-':
        // subtraction
        break;
}
```

因为这里根据一个字符的固定取值选择操作。

## 19.3 一句话记忆

-   `if-else`：适合问"条件是否成立？"
-   `switch-case`：适合问"这个变量具体是哪一个选项？"

------------------------------------------------------------------------

# 20. 编译、运行与调试

## 20.1 在 VS Code 终端编译

例如当前目录中有 `sum_practice.cpp`：

``` powershell
g++ -std=c++17 -Wall -Wextra -O0 sum_practice.cpp -o sum_practice.exe
```

参数含义：

-   `g++`：调用 GNU C++ 编译器。
-   `-std=c++17`：使用 C++17 标准。
-   `-Wall -Wextra`：开启常见警告。
-   `-O0`：关闭优化，方便初学时调试。
-   `sum_practice.cpp`：源代码文件。
-   `-o sum_practice.exe`：指定生成的可执行文件名。

## 20.2 运行程序

``` powershell
.\sum_practice.exe
```

PowerShell 中，`.\` 表示运行当前目录下的文件。

## 20.3 文件名与当前目录必须匹配

如果报错：

``` text
fatal error: some_practice.cpp: No such file or directory
```

通常表示编译器在当前目录中找不到命令指定的文件。

排查：

1.  检查文件真实名称，例如 `sum_practice.cpp` 与 `some_practice.cpp`
    不同。
2.  在终端运行 `dir`，查看当前目录中的文件。
3.  确认终端当前目录是否为项目的 `day01` 文件夹。
4.  在正确目录重新运行编译命令。

如果文件被误建在外层文件夹，可以在 VS Code
文件列表中剪切文件，再粘贴到正确的 `day01`
文件夹。移动后要确认终端位置和编译命令。

## 20.4 编译错误与程序逻辑错误不同

-   **编译错误（compile
    error）**：代码无法成功编译，例如拼写错误、缺少分号、文件不存在。
-   **运行时问题（runtime issue）**：程序运行时发生问题。
-   **逻辑错误（logic error）**：程序能运行，但结果不符合预期。

调试时要先确认程序是否成功编译，再检查运行结果，最后逐步检查逻辑。

------------------------------------------------------------------------

# 21. 常见问题与错误排查

## 21.1 `=` 和 `==` 混淆

错误理解：

``` cpp
if (score = 90)
```

这是赋值，不是比较。

比较应该写：

``` cpp
if (score == 90)
```

## 21.2 `cin` 读取字符串时遇到空格停止

``` cpp
std::cin >> name;
```

只读取一个空白分隔的部分。需要整行文本时使用 `std::getline()`。

## 21.3 `cin` 和 `getline` 混用时跳过输入

原因通常是 `cin >>` 后留下了换行符。可以使用 `std::cin.ignore(...)`
清理当前行剩余内容。

## 21.4 循环条件边界错误

-   `i < 5`：不包含 5。
-   `i <= 5`：包含 5。

写循环时先明确起点、终点是否包含，以及每轮如何更新。

## 21.5 忘记更新循环变量

`while` 中如果条件依赖 `i`，却没有更新 `i`，可能造成无限循环。

## 21.6 累加器没有初始化

正确：

``` cpp
int sum = 0;
```

不要在没有初始化的情况下直接使用局部变量作为累加器。

## 21.7 把累加写成覆盖

正确：

``` cpp
sum += i;
```

如果写成：

``` cpp
sum = i;
```

每轮都会覆盖之前的结果，最后只留下最后一次的 `i`。

## 21.8 整数除法丢失小数

如果希望 `5 / 2` 得到 `2.5`，应使用 `double` 进行浮点除法。

## 21.9 除数为零

执行除法前先检查：

``` cpp
if (B == 0)
{
    std::cout << "Cannot divide by zero!" << std::endl;
}
else
{
    result = A / B;
}
```

## 21.10 把 break 和 continue 混淆

-   `break`：结束最近一层循环或 `switch`。
-   `continue`：跳过当前循环这一轮，继续下一轮。

------------------------------------------------------------------------

# 22. Day 01 知识地图与自测清单

## 22.1 知识之间的关系

``` mermaid
flowchart TD
    A[C++ 程序结构] --> B[变量与数据类型]
    B --> C[输入与输出]
    C --> D[运算符]
    D --> E[条件判断 if / else]
    E --> F[逻辑运算符与输入验证]
    F --> G[循环 for / while]
    G --> H[break / continue]
    E --> I[switch-case]
    H --> J[综合项目]
    I --> J
    J --> K[密码验证]
    J --> L[求和程序]
    J --> M[计算器]
```

## 22.2 自测清单

完成复习后，尝试不看笔记回答：

-   [ ] `int`、`double`、`bool`、`char`、`std::string` 分别保存什么？
-   [ ] `std::cout` 和 `std::cin` 分别做什么？
-   [ ] `std::cin >>` 与 `std::getline()` 有什么区别？
-   [ ] 为什么混用 `cin` 和 `getline()` 时可能跳过输入？
-   [ ] `const` 有什么作用？
-   [ ] `=` 和 `==` 有什么区别？
-   [ ] `&&`、`||`、`!` 分别表示什么？
-   [ ] `if`、`else if`、`else` 的执行关系是什么？
-   [ ] `for` 循环的初始化、条件、更新分别在哪里？
-   [ ] `i < 5` 和 `i <= 5` 有什么区别？
-   [ ] `sum += i` 与 `sum = sum + i` 是否等价？
-   [ ] `while` 循环如何结束？
-   [ ] 什么情况下会出现无限循环？
-   [ ] `break` 和 `continue` 有什么区别？
-   [ ] `switch-case` 中为什么通常需要 `break`？
-   [ ] 为什么计算器的数字变量适合使用 `double`？
-   [ ] 为什么运算符可以使用 `char`？
-   [ ] 为什么除法前要检查除数是否为 0？
-   [ ] `switch` 中的 `break` 与外层 `while` 中的 `break` 有什么区别？

## 22.3 Day 01 项目清单

建议保留每个练习的独立文件，不要为了整理而覆盖旧版本。

``` text
cs_practice/
└── phase_1_cpp_basics/
    └── day01/
        ├── profile.cpp
        ├── pro_profile.cpp
        ├── age_check.cpp
        ├── grade.cpp                 # 如果实际创建了该练习文件
        ├── grade_v2.cpp              # 如果实际创建了该练习文件
        ├── while_practice.cpp
        ├── password.cpp
        ├── break_continue.cpp
        ├── sum_practice.cpp
        ├── calculator_if.cpp
        ├── calculator_switch.cpp
        └── notes.md
```

文件列表是参考结构；以自己实际创建的文件为准，不必为了匹配示例而重复创建文件。

------------------------------------------------------------------------

## 最后：Day 01 的核心目标

今天的重点不只是记住语法，而是学会把语法组合成程序：

1.  用变量保存数据。
2.  用输入语句接收用户数据。
3.  用运算符处理数据。
4.  用条件判断决定执行哪一条路径。
5.  用循环重复执行任务。
6.  用 `break` 和 `continue` 控制执行流程。
7.  用函数之外的基础程序结构完成一个小项目，并通过测试发现和修复错误。

**复习建议：**
不要只反复阅读代码。合上笔记，尝试解释每一段代码为什么存在；再从空文件开始独立写出求和程序或简易计算器。能够解释、编写、测试和调试，才是真正掌握。
