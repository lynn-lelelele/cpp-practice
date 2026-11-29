#include <iostream>
#include <string>

int main()
{
    int age = 18;
    double height = 175.5;
    bool is_student = true;
    std::string name = "Alex";
    char grade = 'A';//按照哪个ascll存储的 数字对应字母
    const int DAY_PER_WEEK = 7;//常量不可改

    std::cout <<name << std::endl;
    std::cout <<age << std::endl;
    std::cout<<std::boolalpha; //这个boolalpha是用来把1改为布尔的true的
    std::cout <<is_student<<std::endl;
    std::cout <<height << std::endl;
    std::cout <<grade<< std::endl;
    std::cout <<DAY_PER_WEEK<< std::endl;

}