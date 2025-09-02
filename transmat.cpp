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
    int brr[n][m];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            brr[j][i] = arr[i][j];  
        }
        
    }
    for (int i = 0; i <n; i++)
    { for (int j = 0; j < m; j++)
    {
    cout<<"  "<<brr[i][j]; 
    }    
    cout<<endl;
    }
    
    
return 0;
}

