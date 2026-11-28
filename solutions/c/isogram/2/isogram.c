#include "isogram.h"

#include "stdbool.h"
#include "string.h"
#include "ctype.h"
#include "stdint.h"


bool is_isogram(const char phrase[]){
    if(phrase == NULL) return false;
   
 uint32_t flag = 0;
  for (unsigned int i = 0; i < strlen(phrase); ++i) {
      if (!isalpha(phrase[i])) continue;
    if(flag & (1 << (tolower(phrase[i]) - 'a')))
      return false;
    else flag |= (1 << (tolower(phrase[i]) - 'a'));
  }
return true;
}