#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter number of rows you want : ";
    cin>>m;
    cout<<"enter number of colums you want : ";
    cin>>n;
    int arr[m][n];
    int pro = m*n;
    cout<<"enter "<<pro<<" elements : ";
    for (int i = 0; i <m; i++)
    { for (int j = 0; j < n; j++)
    {
    cin>>arr[i][j]; 
    }    
    }
     for (int i = 0; i <m; i++)
    { for (int j = 0; j < n; j++)
    {
    cout<<"  "<<arr[i][j]; 
    }    
    cout<<endl;
    }
    int brr[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j <n; j++)
        {
          brr[m-i-1][n-j-1]= arr[i][j];
        }
        
    }
    for (int i = 0; i <m; i++)
    { for (int j = 0; j < n; j++)
    {
    cout<<"  "<<brr[i][j]; 
    }    
    cout<<endl;
    }
    
    
return 0;
}

