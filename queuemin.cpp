#include <fstream>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 3) {
        return 1;
    }
    std::ifstream inFile(argv[1]);
    if (!inFile) {
        return 2;
    }
    std::ofstream outFile(argv[2]);
    if (!outFile) {
        return 3;
    }
    int a, i = 0, s, c = 0, min, j = 0,j1=0,j2=0;
    int* m = new int[1000000];
    int* q = new int[1000000];
    while (i != 1000000)
    {
        m[i] = 0;
        i++;
    }
    i = 0;
    char b;
    inFile >> a;
    while (i != a)
    {
        inFile >> b;
        if ((b) == '+')
        {
            inFile >> s;
            q[j2] = s;
            j2++;
            m[s]++;
        }
        if ((b) == '-')
        {
            m[q[j1]]--;
            q[j1] = 0;
            j1++;
        }
        if ((b) == '?')
        {
            j = 0;
            while (m[j] == 0)
            {
                j++;
            }
            outFile << j << endl;
        }
        i++;
    }
    delete[] m;
    delete[] q;
    inFile.close();
    outFile.close();
    return 0;
}
