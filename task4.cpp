#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream f1("average.txt");
    ofstream f2("newfile2.txt");
    int num;
    f1>>num;
    if(num<4){
        f2<<"below average";
    }
    else if(num>=4 && num<=6)
    {
        f2<<"on average";
    }
    else if(num>6){
        f2<<"above average";
    }
    f1.close();
    f2.close();

  return 0;
}