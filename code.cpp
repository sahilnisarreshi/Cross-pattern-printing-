            //  *   *           
            //   * *
            //    *
            //   * *
            //  *   *
 #include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the numbe of rows:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j || i+j == n+1)cout<<"*"; // i + j = n+1  
            else cout<<" ";
        }
        cout<<endl;
    }
}