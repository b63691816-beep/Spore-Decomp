/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f6080 @ 0x011f6080 (SporeApp(V2).c:2238415) [code_label]
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
void FUN_011f6080(int param_1)
{
  extern uint LAB_011f60b0();
  int *piVar1;
  
  for (piVar1 = DAT_0170a804; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
    if (*piVar1 == param_1) goto LAB_011f60b0;
  }
  piVar1 = DAT_0170a808;
  if (DAT_0170a808 != (int *)0x0) {
    while (*piVar1 != param_1) {
      piVar1 = (int *)piVar1[4];
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
LAB_011f60b0: ;
    piVar1[2] = 0;
    piVar1[3] = 0;
  }
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))

// FUN_011f60c0 @ 0x011f60c0 (SporeApp(V2).c:2238442)
#undef DAT_0170a83c
#undef DAT_0170a840
#undef _DAT_0170a820
#undef _DAT_0170a838
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
#define _DAT_0170a820 (*(undefined4 *)GIMG(0x170a820))
#define _DAT_0170a838 (*(undefined4 *)GIMG(0x170a838))
void FUN_011f60c0(void)
{
  DAT_0170a83c = DAT_0170a83c + 1;
  DAT_0170a814 = 0;
  _DAT_0170a820 = 0;
  DAT_0170a82c = 0;
  _DAT_0170a838 = 0;
  if (1 < DAT_0170a83c) {
    DAT_0170a83c = 0;
  }
  DAT_0170a840 = DAT_0170a840 + 1;
  if (1 < DAT_0170a840) {
    DAT_0170a840 = 0;
  }
  return;
}
#undef DAT_0170a83c
#undef DAT_0170a840
#undef _DAT_0170a820
#undef _DAT_0170a838
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f6110 @ 0x011f6110 (SporeApp(V2).c:2238462) [vcall_this_explicit]
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
void FUN_011f6110(void)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = DAT_0170a804; piVar1 = DAT_0170a808, piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]
      ) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    if ((undefined4 *)piVar2[3] == (undefined4 *)0x0) {
      piVar2[2] = 0;
    }
    else {
      *(undefined4 *)piVar2[3] = 0;
    }
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar1 = 0;
    }
    if ((undefined4 *)piVar1[3] == (undefined4 *)0x0) {
      piVar1[2] = 0;
    }
    else {
      *(undefined4 *)piVar1[3] = 0;
    }
  }
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))
