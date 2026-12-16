#include <iostream>
using namespace std;
int main(){
    pair<int,int> p1 = make_pair(23,24);
    pair<int,string> p2 = {23,"manas"};
    // cout<<p1<<endl;
    cout<<p1.first<<endl;
     cout<<p1.second<<endl;
    //  cout<<p2<<endl;
      cout<<p2.first<<endl;
       cout<<p2.second<<endl;
       pair<string , int> marks[5];
       marks[0] = {"raju" , 45};
       marks[1] = {"pramu" , 25};
       marks[2] = {"anu" , 15};
       marks[3] = {"banu" , 35};
       marks[4] = {"sanu" , 65};
       swap(marks[1],marks[2]);
       for(int i = 0;i<5;i++){
        cout<<marks[i].first<<":"<<marks[i].second<<endl;
       }
    return 0;
}