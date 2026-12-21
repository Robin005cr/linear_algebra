/*
* project   : https://github.com/Robin005cr/linear_algebra
* file name : imu.cpp
* author    : Robin CR
* mail id   : robinchovallurraju@gmail.com
* portfolio : https://robin005cr.github.io/
*
* Note : If any mistakes, errors, or inconsistencies are found in the code, please feel free to mail me.
* Suggestions for improvements or better methods are always welcome and appreciated.
* I value constructive feedback and aim to continuously improve the quality of the work.
*
*/
#pragma once
#include<Eigen/Core>

#include<chrono>
#include<ostream>
#include<string>

class ImuData
{
    public:
        std::chrono::steady_clock::time_point timestamp;
        std::string frame_id;

        Eigen::Vector3d angrt = Eigen::Vector3d::Zero;
        Eigen::Vector3d accel = Eigen::Vector3d::Zero;

};