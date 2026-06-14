#include<iostream.h>
#include<conio.h>
#include<fstream.h>
class hotel
{
int roomno;
char name[30];
int days;
float bill;
public:void addRrcord()
{
cout<<"enter room number";
cin>>roomno;
cout<<"enter customer name";
cin>>name;
cout<<"enter no of days";
cin>>days;
bill=days*1000;
}
void displayRecord()
{
cout<<"room no:"<<roomno;
cout<<"customer name:"<<name;
cout<<"days stayed:"<<days;
cout<<"total bill:"<<bill<<endl;
}
};
void main()
{
clrscr();
hotel recordh;
int choice;
do
{
cout<<"n1. add customer record";
cout<<"n2. view customer record";
cout<<"n3. exit";
cout<<"n enter choice";
cin>>choice;
switch(choice)
{
case 1:
{
ofstream fout("hotel.dat",ios::binary);
h.addrecord();
fout.write((char*)&h,sizeof(h));
cout<<"record save sucessful"<<endl;
fout.close();
break;
}
case 2:
{
ifstream fin("hotel.dat",ios::binary);
while(fin.read((char*)&h,sizeof(h)))
{
h.displayRecord();
}
fin.close();
break;
}
case 3:
{
cout<<"thanku";
break;
}
default:
{
cout<<"wrong choice";
}
}
}
while(choice!=3);
getch();
}