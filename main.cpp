#include <iostream>

using namespace std;

int main()
{
    string str;
    int c = 0;
    bool a, d, o, b, e;
    getline(cin, str);
    for(int i = 0; i <= str.size(); i++){
        a = d = o = b = e = false;
        for(int j = i; j <= i + 4; j++){
            switch(str[j])
            {
                case 'a': a = true; break;
                case 'A': a = true; break;
                case 'd': d = true; break;
                case 'D': d = true; break;
                case 'o': o = true; break;
                case 'O': o = true; break;
                case 'b': b = true; break;
                case 'B': b = true; break;
                case 'e': e = true; break;
                case 'E': e = true; break;
            }
        }
        for(int j = i; j <= i + 4; j++)
            if(str[j] == '+')
            {
                if(!d)
                    d = true;
                else if(!b)
                    b = true;
            }
            else if(str[j] == '-')
            {
                if(!a)
                    a = true;
                else if(!o)
                    o = true;
                else if(!e)
                    e = true;
            }
            for(int j = i; j <= i + 4; j++)
            if(str[j] == '*')
            {
                if(!a)
                    a = true;
                else if(!d)
                    d = true;
                else if(!o)
                    o = true;
                else if(!b)
                    b = true;
                else if(!e)
                    e = true;
            }
        if(a && b && o && d && e){
            c++;
        }
    }
    cout << c;
    return 0;
}
