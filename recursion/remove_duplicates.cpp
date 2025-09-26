#include <iostream>
#include <vector>
using namespace std;

void removeDuplicates(string str,string ans, int index, int map[26]) {
    if(index == str.length()){
        cout << ans << endl; // Print the answer when we reach the end of the string
        return;
    }
    
    char ch = str[index];
    int mappedIndex = (int)(ch - 'a');

    if(map[mappedIndex] == true){
        removeDuplicates(str,ans,index+1,map); // Character already included, skip it
    }else{
        map[mappedIndex] = true; // Mark character as included
        removeDuplicates(str, ans + str[index], index + 1, map); // Include character in answer
    }
}

int main(){
    string str = "abcabc";
    string ans = "";
    int map[26] = {0}; // To track characters already included
    
    removeDuplicates(str, ans, 0, map);
    return 0;
}