#include<iostream>
#include<cmath>
using namespace std;

int main()
{
  double a,b,c,d,e,f,g,h;
  int choice;
 cout << "write the first num" << endl;
 cin >> a;
 cout << "write the second num" << endl;
 cin >> b;
 cout << "if u want addition , subtraction, multiplication, division and persentage type :1,2,3,4,5 respectively" << endl;
 cin >> choice;
 if (choice==1)
 {c=a+b;
 cout << "the addition is" <<c;
 }
 else if (choice==2)
 {d=a-b;
 cout << "the subtraction is" <<d;
 }
 else if (choice==3)
 {e=a*b;
 cout << "the multiplication is" << e;
 }
 else if(choice==4)
 {f=a/b;
 cout << "the division is" << f;
 }
 else
 {g=fmod(a,b);
 cout << "the % is" << g;
 }
    return 0;
}