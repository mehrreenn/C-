// Map is an associative array.
// Map is used to store key value pairs.
// It is like excel column.
// key -> value


/*#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> marksMap;
    marksMap["Mehreen"]= 98;
    marksMap["Hamna"]= 72;
    marksMap["ABC"]= 9;

    map<string, int> :: iterator iter;
    for(iter=marksMap.begin();iter!=marksMap.end();iter++){
        cout<<(*iter).first<<" "<<(*iter).second<<"\n";

    }
    return 0;
}*/


//INSERT METHOD

/*#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> marksMap;
    marksMap.insert({{"ABC",98}, {"XYZ",72}, {"IJK",9}});

    map<string, int> :: iterator iter;
    for(iter=marksMap.begin();iter!=marksMap.end();iter++){
        cout<<(*iter).first<<" "<<(*iter).second<<"\n";
 }
    return 0;
}*/

//SIZE, MAXSIZE, EMPTY

#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> marksMap;
    marksMap.insert({{"ABC",98}, {"XYZ",72}, {"IJK",9}});

    map<string, int> :: iterator iter;
    for(iter=marksMap.begin();iter!=marksMap.end();iter++){
        cout<<(*iter).first<<" "<<(*iter).second<<"\n";
    }
    cout<<"The size is "<<marksMap.size()<<endl;
    cout<<"The maximum size is "<<marksMap.max_size()<<endl;
    cout<<"Is this empty "<<marksMap.empty()<<endl;     //0 -> false/no , 1 -> true/yes
    return 0;
}