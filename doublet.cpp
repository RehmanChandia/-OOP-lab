#include<iostream>
#include<string>
using namespace  std;
int main()
{
    string first_word,second_word;
    cin>>first_word;
    cin>>second_word;
   if(first_word.length()!=second_word.length())
      {
        cout<<"NO";
        return 0;
      }
      int count = {};
      for (int i=0;i<first_word.length();i++)
      {
          if(first_word[i]!=second_word[i])
          {
            count++;
          }
      }
      if(count == 1)
      {
           cout<<"Yes";
    }else
    cout<<"NO";
return 0;
}