/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e3b90 @ 0x008e3b90 (SporeApp(V2).c:776845) [code_label, regvars, reloc_const_scaled]
uint FUN_008e3b90(wchar_t *param_1, int *param_2)
{
  extern uint LAB_008e3c06();
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  wint_t *pwVar3;
  short *psVar4;
  int iVar6;
  undefined4 uVar7;
  wchar_t *_Str1;
  short *psVar5;
  
  if (param_1 == (wchar_t *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_008e38b0((wint_t *)param_1);
  if (uVar1 != 0) {
    uVar2 = _wcsnicmp(param_1,L"file:",5);
    if (uVar2 != 0) return uVar2 & 0xffffff00;
    param_1 = (wchar_t *)(uVar1 + 2);
  }
  if ((*param_1 == L'/') && (param_1[1] == L'/')) {
    _Str1 = param_1 + 2;
    param_1 = (wchar_t *)FUN_008e3900((wint_t *)_Str1);
    uVar2 = (int)param_1 - (int)_Str1 >> 1;
    if (uVar2 != 0) {
      if (uVar2 == 9) {
        uVar2 = _wcsnicmp(_Str1,L"localhost",9);
        if (uVar2 == 0) goto LAB_008e3c06;
      }
      return uVar2 & 0xffffff00;
    }
  }
LAB_008e3c06: ;
  pwVar3 = FUN_008e3960((wint_t *)param_1);
  if (*param_1 == L'/') {
    psVar4 = (short *)&_Source_013fa030;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_00678ee0(param_2,&_Source_013fa030,
                 (int *)(&_Source_013fa030 + ((int)(psVar5 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
    param_1 = param_1 + 1;
  }
  else if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
    *(undefined2 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  iVar6 = iswctype(*param_1,0x103);
  if ((iVar6 != 0) && (param_1[1] == L'|')) {
    FUN_00678ee0(param_2,param_1,(int *)pwVar3);
    *(undefined2 *)(*param_2 + 2) = 0x3a;
    uVar7 = EA_IO_Path_Canonicalize(param_2);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  FUN_00672750(param_2,(int *)param_1,(int *)pwVar3);
  uVar7 = EA_IO_Path_Canonicalize(param_2);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_008e3fa0 @ 0x008e3fa0 (SporeApp(V2).c:777093) [ci_lift, code_label]
int * FUN_008e3fa0_ghidra(int *param_1, wint_t *param_2, wint_t *param_3)
{
  extern uint LAB_008e41a4();
  wint_t wVar1;
  uint uVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  undefined4 uVar5;
  wint_t *pwVar6;
  int iVar7;
  uint uVar8;
  
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  if (*param_3 == 0) {
    wVar1 = *param_2;
    pwVar6 = param_2;
    while (wVar1 != 0) {
      pwVar6 = pwVar6 + 1;
      wVar1 = *pwVar6;
    }
    FUN_00678ee0(param_1,param_2,(int *)(param_2 + ((int)pwVar6 - (int)param_2 >> 1)));
    return param_1;
  }
  if (*param_3 == 0x23) {
    wVar1 = *param_2;
    pwVar6 = param_2;
    while (wVar1 != 0) {
      pwVar6 = pwVar6 + 1;
      wVar1 = *pwVar6;
    }
    FUN_00678ee0(param_1,param_2,(int *)(param_2 + ((int)pwVar6 - (int)param_2 >> 1)));
    uVar8 = 0xffffffff;
    uVar2 = FUN_008364c0(param_1,0x23,0);
    FUN_008e3a70(param_1,uVar2,uVar8);
    wVar1 = *param_3;
    pwVar6 = param_3;
    while (wVar1 != 0) {
      pwVar6 = pwVar6 + 1;
      wVar1 = *pwVar6;
    }
    FUN_00672750(param_1,(int *)param_3,(int *)(param_3 + ((int)pwVar6 - (int)param_3 >> 1)));
    return param_1;
  }
  uVar2 = FUN_008e38b0(param_3);
  if (uVar2 != 0) {
    FUN_00678ff0(param_1,(short *)param_3);
    return param_1;
  }
  uVar2 = FUN_008e38b0(param_2);
  pwVar6 = param_2;
  if (uVar2 != 0) {
    pwVar6 = (wint_t *)(uVar2 + 2);
    FUN_00672750(param_1,(int *)param_2,(int *)pwVar6);
  }
  if ((*param_3 != 0x2f) || (param_3[1] != 0x2f)) {
    pwVar3 = pwVar6;
    if ((*pwVar6 == 0x2f) && (pwVar6[1] == 0x2f)) {
      pwVar3 = FUN_008e3900(pwVar6 + 2);
      FUN_00672750(param_1,(int *)pwVar6,(int *)pwVar3);
    }
    if (*param_3 != 0x2f) {
      pwVar6 = FUN_008e3960(pwVar3);
      pwVar4 = FUN_008e3960(param_3);
      iVar7 = param_1[1] - *param_1 >> 1;
      FUN_00672750(param_1,(int *)pwVar3,(int *)pwVar6);
      if (param_3 < pwVar4) {
        FUN_008e3a10(iVar7);
        pwVar6 = param_3 + 2;
        pwVar3 = param_3 + 1;
        do {
          if (*param_3 != 0x2e) goto LAB_008e41a4;
          if (*pwVar3 == 0x2f) {
            param_3 = param_3 + 2;
            pwVar3 = pwVar3 + 2;
            pwVar6 = pwVar6 + 2;
            continue;
          }
          if (pwVar3 == pwVar4) {
LAB_008e41af: ;
            param_3 = param_3 + 1;
            pwVar3 = pwVar3 + 1;
            pwVar6 = pwVar6 + 1;
          }
          else {
            if (*pwVar3 != 0x2e) {
LAB_008e41a4: ;
              FUN_008e3f10(param_1,*param_3);
              goto LAB_008e41af;
            }
            if (*pwVar6 == 0x2f) {
              param_3 = param_3 + 3;
              pwVar3 = pwVar3 + 3;
              pwVar6 = pwVar6 + 3;
              uVar5 = FUN_008e3a10(iVar7);
              if ((char)uVar5 == '\0') {
                FUN_005d6fc0(param_1,(int *)&DAT_01409f64);
              }
            }
            else {
              if (pwVar6 != pwVar4) goto LAB_008e41a4;
              param_3 = param_3 + 2;
              pwVar3 = pwVar3 + 2;
              pwVar6 = pwVar6 + 2;
              uVar5 = FUN_008e3a10(iVar7);
              if ((char)uVar5 == '\0') {
                FUN_005d6fc0(param_1,(int *)&DAT_01436ea8);
              }
            }
          }
        } while (param_3 < pwVar4);
      }
      else if (*param_3 != 0x3b) {
        if (*pwVar6 == 0x3b) {
          iVar7 = iswctype(0x3b,0x157);
          for (; ((iVar7 != 0 && (wVar1 = *pwVar6, wVar1 != 0x3f)) && (wVar1 != 0x23));
              pwVar6 = pwVar6 + 1) {
            FUN_008e3f10(param_1,wVar1);
            iVar7 = iswctype(pwVar6[1],0x157);
          }
        }
        if (*param_3 != 0x3f) {
          if (*pwVar6 == 0x3f) {
            iVar7 = iswctype(0x3f,0x157);
            for (; (iVar7 != 0 && (*pwVar6 != 0x23)); pwVar6 = pwVar6 + 1) {
              FUN_008e3f10(param_1,*pwVar6);
              iVar7 = iswctype(pwVar6[1],0x157);
            }
          }
          if (*param_3 != 0x23) {
            if (*pwVar6 == 0x23) {
              iVar7 = iswctype(0x23,0x157);
              while (iVar7 != 0) {
                FUN_008e3f10(param_1,*pwVar6);
                pwVar3 = pwVar6 + 1;
                pwVar6 = pwVar6 + 1;
                iVar7 = iswctype(*pwVar3,0x157);
              }
            }
            return param_1;
          }
        }
      }
    }
  }
  FUN_005d6fc0(param_1,(int *)param_3);
  return param_1;
}
