#include <iostream>
using namespace std;
class Half{
    public:
    void Pry(int n ){
        for(int i = 0; i < n ;i++){
            for(int j = 0; j <= i ; j++){
                cout<<i+j+1 <<" ";
            }
            cout<<"\n";
        }
    }
};
int main (){
    int num; 
    cout<<"Enter number :";
    cin>>num;
    Half h1 ;
    h1.Pry(num);
    return 0;
}