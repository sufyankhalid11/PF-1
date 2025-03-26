#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream f1("integer.txt");
    ofstream f2("integer.txt",ios::app);

    int  num;
    cout<<"enter num  "<<endl;
    cin>>num;
    f2<<" "<<num;

  return 0;
}