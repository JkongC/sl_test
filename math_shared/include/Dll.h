#ifndef MATH_DLL_H_
#define MATH_DLL_H_

#ifdef MY_MSVC

#ifdef MY_EXPORT
#define MYAPI __declspec(dllexport)
#else
#define MYAPI __declspec(dllimport)
#endif // MY_EXPORT

#endif //MY_MSVC

#endif // MATH_DLL_H_