#include<iostream>
using namespace std;
int main(){
int size = {};
cin>>size;
int numbers = {};
int even_sum = {};
int odd_sum = {};
for(int i = {}; i<size; i++)
{
    cin>>numbers;
    

if(numbers%2==0)
{
even_sum = even_sum + numbers;

}else
odd_sum = odd_sum + numbers;


}

cout<<even_sum<<" "<<odd_sum;
return 0;
}