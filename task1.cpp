
#include<iostream>
#include<fstream>
using namespace std;
int main(){
cout<<"task1 "<<endl;
ofstream fout;
fout.open("NewFile.txt",ios::app);
ifstream fin;
fin.open("integer.txt");
int num;
fin>>num;
fout<<num<<endl;
cout<<num<<endl;
fout.close();
fin.close();

ofstream f1;
f1.open("NewFile.txt",ios::app);
ifstream f2;
f2.open("double.txt");
double dnum;
f2>>dnum;
f1<<dnum<<endl;
cout<<dnum<<endl;
f1.close();
f2.close();

// bool
ofstream f3;
f3.open("NewFile.txt",ios::app);
ifstream f4;
f4.open("boolean.txt");
bool bnum;
f4>>bnum;
f3<<bnum<<endl;
cout<<bnum<<endl;
f3.close();
f4.close();

// float 
ofstream f5;
f5.open("NewFile.txt",ios::app);
ifstream f6;
f6.open("float.txt");
float fnum;
f6>>fnum;
f5<<fnum<<endl;
cout<<fnum<<endl;
f5.close();
f6.close();

// character 
ofstream f7;
f7.open("NewFile.txt",ios::app);
ifstream f8;
f8.open("charcter.txt");
char c;
f8>>c;
f7<<c<<endl;
cout<<c<<endl;
f7.close();
f8.close();


// character array
ofstream f9;
f9.open("NewFile.txt",ios::app);   
ifstream f10;
f10.open("characterarray.txt");
string s;
while (getline(f10,s))
{
f9<<s<<endl;
cout<<s<<endl;
}
f9.close();
f10.close();

f1.close();
f2.close();
f3.close();
f4.close();
f5.close();
f6.close();
f7.close();
f8.close();
f9.close();
f10.close();

    return 0;
}
