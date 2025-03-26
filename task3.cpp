#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream f1("integer2.txt");
    ofstream f2("result.txt");
    ifstream f3("result.txt");

    string line;
    char c;
    while (getline(f1,line))
    {
      for(int i=0;line[i]!='\n';i++){
        if(line[i]==','){
          line[i]=' ';
        }
      }
      f2<<line<<endl;
    }
    float num , sum=0 , count=0;
    float avg=0;
    while(f3>>num)
    {
      sum=sum+num;
      cout<<num<<" ";
      count++;
    }
    avg = sum/count;
    f2<<"sum = "<<sum<<" and avg = "<<avg<<endl;
    f1.close();
    f2.close();

    
  return 0;
}