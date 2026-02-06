#include <iostream>
#include <vector>
#include<algorithm>

void print_vector_elements(std::vector<int> &vectorCpp) {
    for (int i = 0; i < vectorCpp.size(); i++) {
        std::cout << vectorCpp[i] << " ";
    }
    std::cout << std::endl;

}
int main() {
    //-------------------------------
    // Es1
    //-------------------------------
   std:: vector<int> vettore{15, -3, 22, -8, 7, 0, 14, -1, 9, 30};

    auto nega = std::find_if(vettore.begin(), vettore.end(),[](int x) {
         if (x < 0)
             return true;
         return false;
     });
    std::cout << "Numero negativo:  " << *nega << "!\n";
   auto elimina=  std::remove_if(vettore.begin(), vettore.end(),[](int x) {
         if (x < 0)
             return true;
         return false;
     });
    vettore.erase(elimina, vettore.end());

    print_vector_elements(vettore);

    //-------------------------------
    // Es2
    //-------------------------------

    std:: vector<int> vectorCpp {5, 18, 21, 40, 7, 9, 60, 11, 3, 100, 8, 2};

    auto max = std:: find_if(vectorCpp.begin(), vectorCpp.end(),
        [](int x) {
            if (x > 50) {
                return true;
                return  false;
            }
        });

        std:: cout <<"Il numero maggiore di 50 è: " <<*max << std::endl;

    auto dispari = std::remove_if(vectorCpp.begin(), vectorCpp.end(),
        [](int x) {
            if (x % 2 != 0) {
                return true;
                return false;
            }
        });

    vectorCpp.erase(dispari, vectorCpp.end());
    print_vector_elements(vectorCpp);


    //-------------------------------
    // Es3
    //-------------------------------

    std:: vector<int> vectorCpp2 {5, -10, 20, 25, -30, 40, 0, -1, 60, 7};

    auto noNega = std:: find_if(vectorCpp2.begin(), vectorCpp2.end(),[](int x) {
        if (x > 30) {
            return true;
            return false;
        }
    });
    std:: cout <<"Il numero maggiore di 30 è: " << *noNega << std::endl;

    auto negativi = std::remove_if(vectorCpp2.begin(), vectorCpp2.end(),[](int x) {
        if (x < 0) {
            return true;
            return false;
        }
    });
    vectorCpp2.erase(negativi, vectorCpp2.end());

    std:: sort(vectorCpp2.begin(), vectorCpp2.end());
    print_vector_elements(vectorCpp2);
    return 0;
}