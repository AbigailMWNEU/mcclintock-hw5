// copies data from one file to another. requires paths
// usage: ./myCopier ./src ./dest



#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(int argc, char* argv[]){
    if (argc!=3) {
        cout << "Error, wrong number of parameters" <<endl;
        return 1;
    }

    cout << "Beginning transfer..." << endl;

    string src(argv[1]);
    string dst(argv[2]);

    fstream fs_src;
    fstream fs_dst;

    string transfer;

    fs_src.open((src).c_str(), fstream::in);
    fs_dst.open((dst).c_str(), fstream::out);

    while(getline(fs_src,transfer)) fs_dst << transfer << endl;

    fs_src.close();
    fs_dst.close();

    cout << "Copying complete!" << endl;

    return 0;
}
