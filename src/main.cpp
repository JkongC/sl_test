#include <iostream>

#include "Vec.h"

int main()
{
    Vec a{ 2.0, 4.0, 8.0 };
    Vec b{ 3.0, 6.0, 9.0 };
    Vec add_result = add_vec(&a, &b);
    Vec sub_result = sub_vec(&a, &b);
    std::cout << "Add result:" << add_result.x << " " << add_result.y << " " << add_result.z << std::endl;
    std::cout << "Subtract result:" << sub_result.x << " " << sub_result.y << " " << sub_result.z << std::endl;
}