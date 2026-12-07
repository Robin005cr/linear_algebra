/*
 * project   : https://github.com/Robin005cr/linear_algebra
 * file name : cordinateHandling.cpp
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
#include <vector>
using namespace std;
struct PointSet
{
    int x1,y1;
    int x2,y2;
};
int main()
{
    int n;
    cin >> n;

    vector<PointSet> planks(n);

    for(int i = 0; i < n; i++)
    {
        cout<<"Set :"<<(i+1)<<endl;
        cin >> planks[i].x1
            >> planks[i].y1
            >> planks[i].x2
            >> planks[i].y2;
    }
    return 0;
}