#include<iostream>
using namespace std;
bool is_valid_date(int d,int m, int y);
int main(void)
{
    int dd, mm,yy;
    do 
    {
        cout<<"Enter dd-mm-yyyy =";
        cin>>dd;
        cin>>mm;
        cin>>yy;
    }while(!is_valid_date(dd,mm,yy));
    cout<<dd<<"/"<<mm<<"/"<<yy<<endl;

}
bool is_valid_date(int d,int m, int y)
{
     int months[]={31,28,31,30, 31, 30,31,31,30,31,30,31};
    if( m==2)
    {
        if(y%4==0 && (y%100!=0 || y%400==0))
         {   months[1]=29; // feb has 29 days as leap year
            cout<<"leap year"<<endl;
         }
        else
          cout<<"not leap year"<<endl;
    }
    
    if(y<0) 
        return false;
    if(!(m>=1 && m<=12))
        return false;
    if(!(d>=1 && d<= months[m-1]))
        return false;
    
    return  true;
    
}