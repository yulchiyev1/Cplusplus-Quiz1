/******************************************************************************/
/*!
\file   Quiz1.cpp
\author Your Name
\brief  
  This is cpp file for Quiz1 

-Put your prototypes in the header file.
-Put your function bodies in the cpp.
-You cannot include any more header files in the .h or .cpp
  
*/
/******************************************************************************/

 // 1. Avval str ning 0 (NULL) emasligini tekshiring
        // 2. While tsikli yordamida '\0' belgigacha sanang
        // 3. Natijani qaytaring
 // 2. Pointerlar 0 emasligini va size > 0 ekanini tekshiring
        // 2. For tsikli bilan massivlarni qo'shing




#include "Quiz1.h"


//Put function bodies here
namespace Quiz1
{
    int MyStrLen(const char* str)
    {
        if (str == 0) return 0; 
      
        int count = 0;
        while (str[count] != '\0')
        {
            count++;
        }
        return count;
    }


    void AddArrays(const int* arr1, const int* arr2, int* result, int size)
    {
        //crash 막기 위해 null check 하기;
        //if (arr1 == 0 || arr2 == 0 || result == 0 || size <= 0)
        //{
        //    return;
        //}

        for (int i = 0; i < size; ++i)
        {
            result[i] = arr1[i] + arr2[i];
        }
        
    }
}
