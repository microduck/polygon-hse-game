#include "testlib.h"
#include <cassert>
#include <iostream>
#include <random>
#include <vector>
 #include <map>
#include <deque>
#include <numeric>
#include <memory>
#include <cstring>

using namespace std;

int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);
    int n = opt<int>("n");
    int c = opt<int>("c");
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        a[i] = rnd.next(-c, c);
    }
    println(n);
    println(a);
}
