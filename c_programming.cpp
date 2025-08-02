#include<iostream>
using namespace std;
int main(){
    cout<<"Hello Cpp"<<endl;

}
#include<iostream>
using namespace std;
int main(){
    int a=10,b=5;
    cout<<(a>5 && b<5)<<endl;
    cout<<(a>12 || b<5)<<endl;
    cout<<(!(a>11))<<endl;

}

#include<iostream>
using namespace std;
int main(){
    int year=2020;
    if(year%4==0 && year%100!=0||year%400==0){
         cout<<year<<" is leap year"<<endl;
    }
    else{
        cout<<year<<" is not leap year"<<endl;
    }
}
#include<iostream>
using namespace std;
int main(){
    int a=5;
    int *p=&a;
    cout<<a<<endl;
    cout<<&a<<endl;
    cout<<p<<endl;
    cout<<&p<<endl;
    cout<<*p<<endl;
    cout<<a++<<endl;
    cout<<p++<<endl;
}

#include<iostream>
using namespace std;
int main(){
    int num=5,i=0;
    for(i=1;i<=num;i++){
        cout<<i<<endl;
    }

}

#include<iostream>
using namespace std;
int main(){
    int num=5,i=0;
    while(i<=num){
        cout<<i<<endl;
        i++;
    }

}
#include<iostream>
using namespace std;
int main(){
    int num=5,i=1;
    do{
        cout<<i<<endl;
        i++;
    }while(i<=num);
}

#include<iostream>
using namespace std;
int main(){
	int num=789,rem=0,sum=0;
	while(num>0){
		rem= num%10;
		num=num%10;
	    sum=sum+rem;
	}
	cout<<"the sum of digits"<<sum;
}

#include<iostream>
using namespace std;
int main(){
	int num=789,rem=0,rev=0;
	while(num>0){
		rem= num%10;
		num=num%10;
		rev=rem+rev*10;
	}
	cout<<"the reverse of digits"<<rev;
}


#include<iostream>
using namespace std;
int main(){
	int num=789,rem=0,rev=0,temp=num;
	while(num>0){
		rem= num%10;
		num=num%10;
		rev=rem+rev*10;
	}
	cout<<"the reverse of digits:"<<rev;
    if(temp==rev){
        cout<<"Palindrome"<<endl;
    {
            cout<<"Not Palindrome"<<endl;
        }
        }
    }
