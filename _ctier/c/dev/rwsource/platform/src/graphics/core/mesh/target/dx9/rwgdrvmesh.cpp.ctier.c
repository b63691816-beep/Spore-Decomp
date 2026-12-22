/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f9540 @ 0x011f9540 (SporeApp(V2).c:2241512)
void FUN_011f9540(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20009);
  *(code **)(iVar1 + 0xc) = FUN_011f94f0;
  *(code **)(iVar1 + 0x10) = FUN_011fb220;
  return;
}

// FUN_011f9560 @ 0x011f9560 (SporeApp(V2).c:2241525) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8afc
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f8afc (*(undefined4 *)GIMG(0x16f8afc))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(int *)GIMG(0x16f9140))
void FUN_011f9560(void)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  DAT_016f8afc = 0;
  (**(code **)(*DAT_016f89d0 + 0x1a0))(DAT_016f89d0,0);
  uVar2 = 0;
  iVar3 = 0;
  do {
    piVar1 = DAT_016f89d0;
    *(undefined4 *)((int)&DAT_016f9138 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_016f913c + uVar2) = 0;
    *(undefined4 *)((int)&DAT_016f9140 + uVar2) = 0;
    (**(code **)(*piVar1 + 400))(piVar1,iVar3,0,0,0);
    uVar2 = uVar2 + 0xc;
    iVar3 = iVar3 + 1;
  } while (uVar2 < 0x30);
  return;
}
#undef DAT_016f8afc
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f8afc (*(int *)GIMG(0x16f8afc))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_011f9920 @ 0x011f9920 (SporeApp(V2).c:2241764) [ci_lift, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f6568
#undef DAT_016f85a8
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(int *)GIMG(0x16f9140))
int FUN_011f9920_ghidra(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((DAT_01718670 & 1) == 0) {
    DAT_01718670 = DAT_01718670 | 1;
    _atexit((_func_4879 *)&DAT_013cb960);
  }
  iVar2 = (**(code **)(DAT_016f6568 + 0x14))(&DAT_01718648);
  if (iVar2 != 0) {
    DAT_016f9110 = 0;
    if (((DAT_016f9138 != param_1) || (DAT_016f913c != 0)) || (DAT_016f9140 != param_4)) {
      iVar2 = (**(code **)(*DAT_016f89d0 + 400))(DAT_016f89d0,0,param_1,0,param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
      DAT_016f9138 = param_1;
      DAT_016f913c = 0;
      DAT_016f9140 = param_4;
    }
    if (1 < DAT_015d0934) {
      puVar3 = &DAT_016f9148;
      uVar4 = 1;
      do {
        iVar2 = (**(code **)(*DAT_016f89d0 + 400))(DAT_016f89d0,uVar4,0,0,0);
        uVar1 = DAT_015d0934;
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 3;
      } while (uVar4 < uVar1);
      DAT_015d0934 = 1;
    }
    switch(DAT_016f85a8) {
    case 1: ;
      break;
    case 2: ;
      param_3 = param_3 >> 1;
      break;
    case 3: ;
      param_3 = param_3 - 1;
      break;
    case 4: ;
      param_3 = param_3 / 3;
      break;
    case 5: ;
    case 6: ;
      param_3 = param_3 - 2;
      break;
    default: ;
      return -0x7fffbffb;
    }
    DAT_01718618 = param_2;
    DAT_01718610 = param_3;
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x144))(DAT_016f89d0,DAT_016f85a8,param_2,param_3);
    return iVar2;
  }
  return -0x7fffbffb;
}
#undef DAT_016f6568
#undef DAT_016f85a8
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))
