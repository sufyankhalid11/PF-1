#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    int avg;
    int sum =0, num , count=0;
    ifstream f1("integer.txt");
    ofstream f2("result.txt");
    while(f1>>num)
    {
        sum+=num;
        count++;
    }
    avg=sum/count;
    f2<<"sum is "<<sum<<endl;
    f2<<"average is "<<avg<<endl;
    f1.close();
    f2.close();

    
  return 0;
}