#include <iostream>

using namespace std;

struct Elem {
    int info;
    Elem* link1;
    Elem* link2;
};

int main() {
    Elem* p = new Elem;
    p->info = 1;

    p->link1 = new Elem;
    p->link1->info = 2;

    p->link2 = new Elem;
    p->link2->info = 3;

    p->link2->link1 = new Elem;
    p->link2->link1->info = 4;

    p->link1->link1 = p;
    p->link1->link2 = p->link2;

    p->link2->link2 = nullptr;

    p->link2->link1->link1 = p->link2;
    p->link2->link1->link2 = nullptr;

    cout << "P -> " << p->info << endl;
    cout << "1 -> " << p->link1->info << " and " << p->link2->info << endl;
    cout << "2 -> " << p->link1->link1->info << " and " << p->link1->link2->info << endl;
    cout << "3 -> " << p->link2->link1->info << " and NULL" << endl;
    cout << "4 -> " << p->link2->link1->link1->info << " and NULL" << endl;

    delete p->link2->link1;
    delete p->link2;
    delete p->link1;
    delete p;

    return 0;
}