#include <bits/stdc++.h>
using namespace std;



int main() {
     char ch = 'A';
   char lowerCh = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    
    std::cout << "Lowercase: " << lowerCh << std::endl;


     string s =  "a good   example";

    int i = 0;
    int n = s.length();
    string result = "";
    while(i < n){
        if(s[i] == ' '){
            i++;
            continue;
        }

        int j = i + 1;
        string word = "";
        word += s[i];
        while(j < n && s[j] != ' '){
            word += s[j];
            j++;
        }
        i = j + 1;
        result = word + ' ' + result;
    }

    result.pop_back();
    for(int i = 0; i < result.length(); i++){
        if(result[i] == ' '){
            cout << 1;
        }

        else{
            cout << result[i];
        }
    }
    return 0;
}