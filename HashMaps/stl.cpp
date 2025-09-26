#include <iostream>
#include <unordered_map>

using namespace std;

int main(){
    //key value pair
    unordered_map<string, int> m;
    m["china"] = 150;
    m["india"] = 150;
    m["usa"] = 30;
    m["brazil"] = 20;

    //cout<<m["india"]<<endl; //accessing value using key
    for(pair<string, int> country : m){
        cout<<country.first<<" "<<country.second<<endl; //printing key value pairs
    }
    if(m.count("canada")){ //checking if key exists
        cout<<"canada is present"<<endl;
    } else {
        cout<<"canada is not present"<<endl;
    }
    return 0;
}