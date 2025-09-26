#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;


// void spiralmat(int mat[][4],int n,int m){
//     int srow = 0,scol=0;
//     int erow = n-1,ecol=m-1;
//     while(srow<=erow && scol<=ecol){
//         // top
//         for(int j=scol;j<=ecol;j++){
//             cout<<mat[srow][j]<<" ";
//         }

//         //right
//         for(int i =srow+1;i<=erow;i++){
//             cout<<mat[i][ecol]<<" ";
//         }

//         //bottom
//         for(int j=ecol-1;j>=scol;j--){
//             if(srow==erow){
//                 break;
//             }
//             cout<<mat[erow][j]<<" ";
//         }
//         //left
//         for(int i=erow-1;i>=srow+1;i--){
//             if(scol==ecol){
//                 break;
//             }
//             cout<<mat[i][scol]<<" ";
//         }

//         srow++,scol++;
//         erow--,ecol--;

//     }
//     cout<<endl;

// }

bool diagonalsum(int mat[][4],int n,int m,int key){
    int sum=0;
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         if(i==j){
    //            sum += mat[i][j] ;
    //         }else if(j==n-1-i){
    //             sum += mat[i][j];
    //         }
    //     }

    // }
    // cout<<"sum = "<<sum<<" ";
    // return sum;
    // for(int i=0;i<n;i++){
    //     sum += mat[i][i]; //pd
    //     if(i!=n-1-i){
    //         sum += mat[i][n-1-i]; //sd
    //     }
    // }
    // cout<<"sum: "<<sum<<" ";
    // return sum;
    // for(int i =0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         if(mat[i][j]==key){
    //             cout<<i<<j<<" ";
    //             return true;
    //         }
    //     }
    // }
    // return false;
    int i = 0,j=m-1;
    while(i<n&&j>=0){
        if(mat[i][j]==key){
            cout<<"("<<i<<","<<j<<")";
            return true;
        }else if (mat[i][j]>key){
            j--;
        }else{
            i++;
        }

    }
    cout<<"Key Not Found";
    return false;
}

int main(){
    int mat[4][4] = {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };
    // spiralmat(mat,3,4);
    diagonalsum(mat,4,4,100);

    return 0 ;
}
