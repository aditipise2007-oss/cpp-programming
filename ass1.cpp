#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    string password;
    bool upper = false, lower = false, digit = false;
    cout << "Enter Password: ";
    cin >> password;
    for (int i = 0; i < password.length(); i++)
    {
        if (isupper(password[i]))
        
            upper = true;

        if (islower(password[i]))
            lower = true;

        if (isdigit(password[i]))
            digit = true;
    }
    if (upper && lower && digit)
        cout << "Password is Valid";
    else if(!upper&&!lower)
        cout<<"missing uppercase and lowercase character"<<endl;
    else if(!upper&&!digit)
        cout<<"missing uppercase and numeric digit"<<endl;
     else if(!lower&&!digit)
        cout<<"missing lowercase and numeric digit"<<endl;
    else if (!upper)
        cout << "Missing Uppercase Character"<<endl;
    else if (!lower)
        cout << "Missing Lowercase Character"<<endl;
    else if (!digit)
        cout << "Missing Numeric Digit" <<endl;
    
    return 0;
}