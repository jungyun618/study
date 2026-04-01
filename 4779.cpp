#include <iostream>
#include <string>

using namespace std;


int main() {
    int n;
	while(!(cin >> n).eof())
    {
        string cantoStr="-";
        for(int cycle=0;cycle<n;cycle++){
            string copyStr = cantoStr;
            string emptyStr = "";
            for(int i=0;i<cantoStr.size();i++){
                emptyStr+=" ";
            }
            cantoStr.append(emptyStr);
            cantoStr.append(copyStr);
           
        }    
    	cout << cantoStr<<endl;
    }
}