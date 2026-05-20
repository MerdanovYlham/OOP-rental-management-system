#ifndef UTILS_H
#define UTILS_H

template <typename T>
T maximum(T a, T b)
{
    if (a > b)
        return a;

    return b;
}

#endif