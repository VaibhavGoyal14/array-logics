#include<iostream>
using namespace std;
int main(){
    cout<<"for matrix 1 : ";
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
      cout<<"for matrix 2 : ";
    int m1,n1;
    cout<<"enter number of rows you want : ";
    cin>>m1;
    cout<<"enter number of colums you want : ";
    cin>>n1;
    int brr[m1][n1];
    int pro1 = (m1)*(n1);
    cout<<"enter "<<pro1<<" elements : ";
    for (int i = 0; i <m1; i++)
    { for (int j = 0; j < n1; j++)
    {
    cin>>brr[i][j]; 
    }    
    }
    //  for (int i = 0; i <m1; i++)
    // { for (int j = 0; j < n1; j++)
    // {
    // cout<<"  "<<brr[i][j]; 
    // }    
    // cout<<endl;
    // }
   if (n!=m1)
   {
    cout<<"matrix can't be multiplied error : no of col of mat1 should be equal to row of mat2";
   }
   else{
    int crr[n1][m1];
    for (int i = 0; i <m1; i++)
    {
        for (int j = 0; j < n; j++)
        {
            crr[j][i] = brr[i][j];
        }
        
    }
    cout<<endl;
    //   for (int i = 0; i <n1; i++)
    // { for (int j = 0; j < m1; j++)
    // {
    // cout<<"  "<<crr[i][j]; 
    // }    
    // cout<<endl;
    // }
    cout<<endl;

    int ans[m][n1];
    for (int i = 0; i < m; i++)
    {
        
     for (int j = 0; j < n1; j++)
     {
        int ans1=0;
      for (int k = 0; k < m1; k++)
      {
        ans1 = ans1 + (arr[i][k])*(crr[j][k]);
      }
      ans[i][j] = ans1;
     }
     
    }
 for (int i = 0; i <m; i++)
    { for (int j = 0; j < n1; j++)
    {
    cout<<"  "<<ans[i][j]; 
    }    
    cout<<endl;
    }
    cout<<endl;
   }  
return 0;
}

