#include<iostream>
using namespace std;
class shop{
    int itemid[100];
    int itemprice[100];
    int counter;
    public:
    void initcounter(void){counter =0;}
    void getprice(void);
    void setprice(void);
};
void shop :: getprice(void){
    cout<<"enter id of your item"<<endl;
    cin>>itemid[counter];
    cout<<"enter price of your item"<<endl;
    cin>>itemprice[counter];
    counter++;
}


int main()
{
    
    return 0;
}