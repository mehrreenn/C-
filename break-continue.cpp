//break

//simple program

//while
// #include<iostream>
// using namespace std;
// int main(){
//     int i=3;
//     while(i<=10){
//         if(i==6){
//             break;
//         }
//         cout<<i<<endl;
//         i++;
//     }
//     return 0;
// }

//do while
// #include<iostream>
// using namespace std;
// int main(){
//     int i=3;
//     do{
//         if(i==6){
//             break;
//         }
//         cout<<i<<endl;
//         i++;
//     }while(i<=10);
//     return 0;
//}

//for
// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=3;i<=15;i++){
//         if(i==6){
//             break;
//         }
//         cout<<i<<endl;
//     }
//     return 0;
// }

//complex program

// #include<iostream>
// using namespace std;
// int main(){
//     int start;
//     cout<<"enter starting value: ";
//     cin>>start;
//     int limit;
//     cout<<"enter limiting value: ";
//     cin>>limit;
//     if(limit<start){
//         cout<<"invalid!";
//     }
//     else{
//     int b;
//     cout<<"enter stopping value: ";
//     cin>>b;
//     if(b<start||b>limit){
//         cout<<"invalid number!";
//     }
//     else{
//     while(start<=limit){
//         if(start==b){
//             break;
//         }
//         cout<<start<<endl;
//         start++;
//     }}}
//     return 0;
// }


//continue

//simple program

//while
// #include<iostream>
// using namespace std;
// int main(){
//     int i=3;
//     while(i<=10){
//         if(i==6){
//             i++;
//             continue;
//         }
//         cout<<i<<endl;
//         i++;
//     }
//     return 0;
// }

//do while
// #include<iostream>
// using namespace std;
// int main(){
//     int i=3;
//     do{
//         if(i==6){
//             i++;
//             continue;
//         }
//         cout<<i<<endl;
//         i++;
//     }while(i<=10);
//     return 0;
// }

//for
// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=3;i<=15;i++){
//         if(i==6){
//             continue;
//         }
//         cout<<i<<endl;
//     }
//     return 0;
// }

//complex program

// #include<iostream>
// using namespace std;
// int main(){
//     int start;
//     cout<<"enter starting value: ";
//     cin>>start;
//     int limit;
//     cout<<"enter limiting value: ";
//     cin>>limit;
//     if(limit<start){
//         cout<<"invalid!";
//     }
//     else{
//     int c;
//     cout<<"enter skipping value: ";
//     cin>>c;
//     if(c<start||c>limit){
//         cout<<"invalid number!";
//     }
//     else{
//     while(start<=limit){
//         if(start==c){
//             start++;
//             continue;
//         }
//         cout<<start<<endl;
//         start++;
//     }}}
//     return 0;
// }

//skipping even numbers using continue

// #include<iostream>
// using namespace std;
// int main(){
//     for(int num=0;num<=100;num++){
//         if(num%2==0){
//             continue;
//         }
//     cout<<num<<endl;
//     }
//     return 0;
// }


//complex program 

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=0;i<=10;i++){
//         for(int j=1;j<=10;j++){
//             if(j==6){
//                 continue;
//             }
//             cout<<i<<" "<<j<<endl;
//         }
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=0;i<=10;i++){
//         for(int j=1;j<=10;j++){
//             if(j==6){
//                 break;
//             }
//             cout<<i<<" "<<j<<endl;
//         }
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=3;i++){
//         for(int j=1;j<=3;j++){
//             if(i==2 && j==3) //skipping 
//                 continue;
//             cout<<"*"<<"\t";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=3;i++){
//         for(int j=1;j<=3;j++){
//             if(i==j){ //skipping diagonal elements
//                 cout<<"\t";
//                 continue;}
//             cout<<"*"<<"\t";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=0;i<=20;i++){
//         if(i==5){
//             break;
//         }
//         for(int j=1;j<=20;j++){
//             if(j==7){
//                 break;
//             }
//             cout<<i<<" "<<j<<endl;
//         }
//     }
//     return 0;
// }




// #include<iostream>
// using namespace std;
// int main(){
//     int j,i;
//     for(i=1;i<=3;i++){
//         for(j=1;j<=3;j++){
//             if(i==j){
//                 cout<<"\t";
//             continue;
//             }
//             cout<<"*"<<"\t";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


#include <iostream>
using namespace std;

int main() {
    int num;

    for(num=0;num<=100;num++){
        if(num==50){
            break;
        }
        if(num%2!=0){
            continue;
        }
        
        cout<<num<<endl;
    }
    return 0;
}