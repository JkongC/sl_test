#include "Vec.h"

extern "C" {

Vec add_vec(const Vec* v1, const Vec* v2)
{
    return Vec{ v1->x + v2->x, v1->y + v2->y, v1->z + v2->z };
}

Vec sub_vec(const Vec* v1, const Vec* v2)
{
    return Vec{ v1->x - v2->x, v1->y - v2->y, v1->z - v2->z };
}

}