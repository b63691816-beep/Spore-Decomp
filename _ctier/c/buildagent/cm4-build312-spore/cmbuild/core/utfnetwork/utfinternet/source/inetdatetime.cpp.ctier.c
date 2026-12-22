/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00947480 @ 0x00947480 (SporeApp(V2).c:850477)
int FUN_00947480(char *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_2 == '\0') {
    uVar3 = 0;
    pcVar4 = "Mon";
    do {
      iVar2 = _stricmp(param_1,pcVar4);
      if (iVar2 == 0) {
        return uVar3 + 1;
      }
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 4;
    } while (uVar3 < 7);
    return 0;
  }
  iVar2 = 0;
  pcVar4 = "Monday";
  uVar3 = 0;
  do {
    iVar1 = _stricmp(param_1,pcVar4);
    if (iVar1 == 0) {
      return iVar2 + 1;
    }
    uVar3 = uVar3 + 10;
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 10;
  } while (uVar3 < 0x46);
  return 0;
}

// FUN_00947500 @ 0x00947500 (SporeApp(V2).c:850515)
int FUN_00947500(char *param_1)
{
  int iVar1;
  uint uVar2;
  char *_Str2;
  
  uVar2 = 0;
  _Str2 = "Jan";
  do {
    iVar1 = _stricmp(param_1,_Str2);
    if (iVar1 == 0) {
      return uVar2 + 1;
    }
    uVar2 = uVar2 + 1;
    _Str2 = _Str2 + 4;
  } while (uVar2 < 0xc);
  return 0;
}

// FUN_00947540 @ 0x00947540 (SporeApp(V2).c:850537) [frame]
undefined4 FUN_00947540(undefined4 *param_1)
{
  GHIDRA_FRAME(0x1f0);
  char *_Src;
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
#define local_1f0 GHIDRA_FARR(char *, [4], 0x1f0)
#define local_1e0 GHIDRA_FARR(undefined1, [48], 0x1e0)
#define local_1b0 GHIDRA_FARR(undefined1, [9], 0x1b0)
#define local_1a7 GHIDRA_FVAR(char, 0x1a7)
#define local_1a5 GHIDRA_FVAR(char, 0x1a5)
#define local_180 GHIDRA_FARR(undefined1, [48], 0x180)
#define local_150 GHIDRA_FARR(undefined1, [48], 0x150)
#define local_120 GHIDRA_FARR(undefined1, [48], 0x120)
#define local_f0 GHIDRA_FARR(undefined1, [240], 0xf0)
  
  _Src = (char *)*param_1;
  uVar5 = param_1[1] - (int)_Src;
  if ((uVar5 != 0) && (pcVar1 = (char *)param_1[1], pcVar2 = _Src, _Src != pcVar1)) {
    do {
      if (*pcVar2 == ',') break;
      pcVar2 = pcVar2 + 1;
    } while (pcVar2 != pcVar1);
    if (pcVar2 != pcVar1) {
      uVar3 = (int)pcVar2 - (int)_Src;
      goto LAB_00947576;
    }
  }
  uVar3 = 0xffffffff;
LAB_00947576: ;
  if (uVar5 < 0x30) {
    if (uVar3 < uVar5) {
      if (uVar3 == 3) {
        if (uVar5 == 0x1d) {
          iVar4 = sscanf(_Src,"%s%s%s%s%s%s",local_1e0,local_1b0,local_180,local_150,local_120,
                         local_f0);
          if (iVar4 != 6) {
            FUN_0057cb10(local_1f0,param_1);
            local_1f0[0][0xb] = ' ';
            local_1f0[0][7] = ' ';
            iVar4 = sscanf(local_1f0[0],"%s%s%s%s%s%s",local_1e0,local_1b0,local_180,local_150,
                           local_120,local_f0);
            if (iVar4 != 6) {
              FUN_00530670((int *)local_1f0);
              return 0;
            }
            FUN_00530670((int *)local_1f0);
          }
          return 1;
        }
      }
      else if ((uVar5 - 0x1e < 6) &&
              (iVar4 = sscanf(_Src,"%s%s%s%s",local_1e0,local_1b0,local_180,local_150), iVar4 == 4))
      {
        if (local_1a7 == '\0') {
          return 2;
        }
        if (local_1a5 == '\0') {
          return 3;
        }
      }
    }
    else if ((uVar5 == 0x18) &&
            (iVar4 = sscanf(_Src,"%s%s%s%s%s",local_1e0,local_1b0,local_180,local_150,local_120),
            iVar4 == 5)) {
      return 4;
    }
  }
  return 0;
}
#undef local_1f0
#undef local_1e0
#undef local_1b0
#undef local_1a7
#undef local_1a5
#undef local_180
#undef local_150
#undef local_120
#undef local_f0

// TimeStringToSeconds @ 0x00947cd0 (SporeApp(V2).c:850830) [ci_lift, frame, regvars]
__time64_t TimeStringToSeconds_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  uint extraout_EDX;
  __time64_t _Var2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00947700(param_1,&local_4,&local_8,&local_c,&local_10,&local_14,&local_18,&local_1c,
                       &local_20);
  if ((char)uVar1 != '\0') {
    _Var2 = TimeToSeconds(local_4,local_8,local_c,local_10,local_14,local_18,local_1c,local_20);
    return _Var2;
  }
  return (ulonglong)extraout_EDX << 0x20;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
