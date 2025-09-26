#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <string>
#include <vector>

using namespace std;

bool validAnan(string s, string t) {
    if (s.size() != t.size()) return false;

    unordered_map<char, int> freq;
    for(int i=0;i<s.size();i++){
        if(freq.count(s[i])){
            freq[s[i]]++;
        }else{
            freq[s[i]] = 1;
        }
    }

    for(int i=0;i<t.size();i++){
        if(freq.count(t[i])){
            freq[t[i]]--;
            if(freq[t[i]] == 0){
                freq.erase(t[i]); // Remove character if frequency is zero
            }
        }else{
            return false;
        }
    }
    return freq.size() == 0;
}

int main(){
    string s = "vaildana";
    string t = "vaildana";
    cout << validAnan(s, t) << endl;
    return 0;
}
