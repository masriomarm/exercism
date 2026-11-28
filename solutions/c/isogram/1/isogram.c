#include "isogram.h"

#include "stdbool.h"
#include "string.h"


bool is_isogram(const char phrase[]){
    if(phrase == NULL) return false;
    char A_flag = 0;
    char B_flag = 0;
    char C_flag = 0;
    char D_flag = 0;
    char E_flag = 0;
    char F_flag = 0;
    char G_flag = 0;
    char H_flag = 0;
    char I_flag = 0;
    char J_flag = 0;
    char K_flag = 0;
    char L_flag = 0;
    char M_flag = 0;
    char N_flag = 0;
    char O_flag = 0;
    char P_flag = 0;
    char Q_flag = 0;
    char R_flag = 0;
    char S_flag = 0;
    char T_flag = 0;
    char U_flag = 0;
    char V_flag = 0;
    char W_flag = 0;
    char X_flag = 0;
    char Y_flag = 0;
    char Z_flag = 0;
    for (int i = 0; i < (int)strlen(phrase); ++i) {
      switch (phrase[i]) {
        case 'A':
          case 'a':
            A_flag ++;
            if (A_flag > 1) return false;
            break;
         case 'B':
          case 'b':
            B_flag ++;
            if (B_flag > 1) return false;
            break;
case 'C':
          case 'c':
            C_flag ++;
            if (C_flag > 1) return false;
            break;
case 'D':
          case 'd':
            D_flag ++;
            if (D_flag > 1) return false;
            break;
case 'E':
          case 'e':
            E_flag ++;
            if (E_flag > 1) return false;
            break;
case 'F':
          case 'f':
            F_flag ++;
            if (F_flag > 1) return false;
            break;
case 'G':
          case 'g':
            G_flag ++;
            if (G_flag > 1) return false;
            break;
case 'H':
          case 'h':
            H_flag ++;
            if (H_flag > 1) return false;
            break;
case 'I':
          case 'i':
            I_flag ++;
            if (I_flag > 1) return false;
            break;
case 'J':
          case 'j':
            J_flag ++;
            if (J_flag > 1) return false;
            break;
case 'K':
          case 'k':
            K_flag ++;
            if (K_flag > 1) return false;
            break;
case 'L':
          case 'l':
            L_flag ++;
            if (L_flag > 1) return false;
            break;
case 'M':
          case 'm':
            M_flag ++;
            if (M_flag > 1) return false;
            break;
case 'N':
          case 'n':
            N_flag ++;
            if (N_flag > 1) return false;
            break;
case 'O':
          case 'o':
            O_flag ++;
            if (O_flag > 1) return false;
            break;
case 'P':
          case 'p':
            P_flag ++;
            if (P_flag > 1) return false;
            break;
case 'Q':
          case 'q':
            Q_flag ++;
            if (Q_flag > 1) return false;
            break;
case 'R':
          case 'r':
            R_flag ++;
            if (R_flag > 1) return false;
            break;
case 'S':
          case 's':
            S_flag ++;
            if (S_flag > 1) return false;
            break;
case 'T':
          case 't':
            T_flag ++;
            if (T_flag > 1) return false;
            break;
case 'U':
          case 'u':
            U_flag ++;
            if (U_flag > 1) return false;
            break;
case 'V':
          case 'v':
            V_flag ++;
            if (V_flag > 1) return false;
            break;
case 'W':
          case 'w':
            W_flag ++;
            if (W_flag > 1) return false;
            break;
case 'X':
          case 'x':
            X_flag ++;
            if (X_flag > 1) return false;
            break;
case 'Y':
          case 'y':
            Y_flag ++;
            if (Y_flag > 1) return false;
            break;
case 'Z':
          case 'z':
            Z_flag ++;
            if (Z_flag > 1) return false;
            break;
        default:
   break;
      }
    }
    return true;
}