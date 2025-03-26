#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream f1("integer.txt");
    ofstream f2("temp.txt");

    int num;
    cout<<"enter number "<<endl;
    cin>>num;
    f2<<num<<" ";
    while(f1>>num)
    {
        f2<<num<<" ";
    }
    f1.close();
    f2.close();
    string filename="integer.txt";
    remove(filename.c_str());
    rename("temp.txt",filename.c_str());


  return 0;
}