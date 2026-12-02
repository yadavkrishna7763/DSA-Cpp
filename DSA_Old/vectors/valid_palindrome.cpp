#include <iostream>
#include <string>
using namespace std;
bool isPalindrome(string &str)
{
    int left = 0;
    int right = static_cast<int>(str.size() - 1);
    while (left < right)
    {
        if (str[left] != str[right])
        {
            return 0;
        }
        left++;
        right--;
    }
    return 1;

}
int main()
{
    string str;
    cin>>str;
    if(isPalindrome(str)==1){
        cout<<"String is palindrome";
    }
    else{
        cout<< "String is not a palindrome";
    }

    return 0;
}