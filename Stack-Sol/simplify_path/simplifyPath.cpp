#include <stack>
#include <string>
#include <sstream>
using namespace std;

class Solution
{
public:
    string simplifyPath(string path) // path = "/home/"
    {
        stack<string> st;
        stringstream ss(path);
        string word;

        while (getline(ss,word,'/'))
        {
            st.push(word);
        }
        
        // path = "/home/"
        // st = [home]

        int i = 0;
        while (path[i])
        {
            if (!(i == 0) && path[i + 1] == '\0' && path[i] == '/')
            {
                path.erase(i);
            }
            i++;
        }

        return (path);
    }
};

#include <iostream>
int main(void)
{
    Solution sol;

    string answ =sol.simplifyPath("/home/");

    cout << answ << endl;
    return (0);
}
