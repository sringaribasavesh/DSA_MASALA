#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void firstnonrepeatingchar(string str){
    int fre[26] = {0}; // Array to count frequency of characters
    queue<char> q; // Queue to maintain the order of characters
    for(int i=0;i<str.size();i++){
        char ch = str[i];
        q.push(ch);
        fre[ch - 'a']++;
    }
    while(!q.empty() && fre[q.front()-'a']>1){
        q.pop(); // Remove characters that are repeating
    }

    if(q.empty()){
        cout << "No non-repeating character found\n";
    } else {
        cout << "First non-repeating character: " << q.front() << endl;
    }
}


int main(){
    string str = "geeksforgeeks";
    firstnonrepeatingchar(str);
    return 0;
}