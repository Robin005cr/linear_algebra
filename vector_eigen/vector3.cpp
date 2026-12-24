/*
* project   : https://github.com/Robin005cr/linear_algebra
* file name : vector3.cpp
* author    : Robin CR
* mail id   : robinchovallurraju@gmail.com
* portfolio : https://robin005cr.github.io/
*
* Note : If any mistakes, errors, or inconsistencies are found in the code, please feel free to mail me.
* Suggestions for improvements or better methods are always welcome and appreciated.
* I value constructive feedback and aim to continuously improve the quality of the work.
*
*/
#include <iostream>
#include <Eigen/Dense>

int main()
{
    Eigen::Vector3d position(10.5, 20.5, 30.5);

    std::cout << position << std::endl;

    return 0;
}