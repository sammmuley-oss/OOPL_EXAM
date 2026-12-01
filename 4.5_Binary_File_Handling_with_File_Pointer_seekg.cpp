#include <iostream>
#include <fstream>
using namespace std;

struct Product {
   int id;
   char name[20];
   float price;
};

int main() {
   Product items[3] = { {1, "Pen", 10.5f}, {2, "Notebook", 45.0f}, {3, "Bag", 650.0f} };

   // ---- Write records in binary mode        ----
   ofstream fout("products.dat", ios::binary);
   for (int i = 0; i < 3; i++)
      fout.write((char *)& items[i], sizeof(Product));
   fout.close();

   // ---- Read all records     ----
   ifstream fin("products.dat", ios::binary);
   Product p;
   cout << "All records:" << endl;
   while (fin.read((char *)&p, sizeof(Product)))
       cout << p.id << " " << p.name << " " << p.price << endl;
   fin.close();

    // ---- Direct access to 2nd record using seekg          ----
    ifstream fin2("products.dat", ios::binary);
    fin2.seekg(1 * sizeof(Product), ios::beg);
    fin2.read((char *)&p, sizeof(Product));
    cout << "Second record directly: " << p.id << " " << p.name << " " << p.price <<
endl;
    fin2.close();
    return 0;
}
