#include<iostream>



int main(){

int sum = 0;
int n;
std::cout<<"enter an integer:"<<std::endl;
std::cin>>n;
while(n!=0){
	
sum += n % 10;
n /= 10;
	
}
std::cout<<"the sum: "<<sum<<std::endl;

return 0;
}
