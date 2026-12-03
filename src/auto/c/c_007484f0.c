/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007484f0 @ 0x007484f0 (SporeApp(V2).c:500364)
undefined4 * FUN_007484f0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x3c;
    puVar2 = param_3 + -0xf;
    *puVar2 = *(undefined4 *)(param_2 + -0x3c);
    FUN_00537dc0(param_3 + -0xe,(ushort *)(param_2 + -0x38));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00748530 @ 0x00748530
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ local_64 = DAT_0162eb14; */
bool FUN_00748530_ghidra(int param_1, float *param_2, double param_3_, uint *param_4)
{
  ghidra_unimplemented("FUN_00748530_ghidra");
  return (bool)0;
}
#if 0
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  void *this;
  bool bVar4;
  float fVar5;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined2 local_70;
  short local_6e;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_5c [36];
  undefined2 auStack_38 [28];
  
  local_6c = DAT_0162eb0c;
  local_68 = DAT_0162eb10;
  local_6e = 0;
  local_64 = DAT_0162eb14;
  local_70 = 0;
  local_60 = 1.0;
  FUN_0041cb40(local_5c,&DAT_0162ec4c);
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    if (((*param_4 == 0 && param_4[1] == 0) ||
        ((*(uint *)(param_1 + 0x50) & param_4[1]) != 0 ||
         (*(uint *)(param_1 + 0x4c) & *param_4) != 0)) &&
       ((*(uint *)(param_1 + 0x50) & param_4[3]) == 0 &&
        (*(uint *)(param_1 + 0x4c) & param_4[2]) == 0)) {
      if (((code *)param_4[4] != (code *)0x0) &&
         (cVar2 = (*(code *)param_4[4])(param_1 + 8), cVar2 == '\0')) {
        return true;
      }
      if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((*(uint *)(param_1 + 0xc) >> 8 & 1) == 0))
      {
        bVar1 = (byte)param_4[5];
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x65);
      }
      FUN_00537dc0(&local_70,(ushort *)(param_1 + 0x10));
      if (((*(uint *)(param_1 + 0xc) >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0))
      {
        local_6e = local_6e + 1;
        local_60 = 1.0;
      }
      fStack_74 = param_2[2];
      fStack_78 = param_2[1];
      fStack_7c = *param_2;
      fVar5 = *(float *)(param_1 + 0x74) * local_60 + param_3;
      if ((fStack_74 - local_64) * (fStack_74 - local_64) +
          (fStack_78 - local_68) * (fStack_78 - local_68) +
          (fStack_7c - local_6c) * (fStack_7c - local_6c) < fVar5 * fVar5) {
        if (((bVar1 < 3) || (*(int *)(param_1 + 0x9c) == 0)) ||
           (*(int *)(*(int *)(param_1 + 0x9c) + 0xcc) == 0)) {
          if (((bVar1 < 2) || (*(int *)(param_1 + 0xac) == 0)) ||
             (*(int *)(*(int *)(param_1 + 0xac) + 0xcc) == 0)) {
            if ((bVar1 != 0) &&
               (*(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x84) ||
                *(float *)(param_1 + 0x78) == *(float *)(param_1 + 0x84))) {
              fStack_80 = param_3;
              FUN_004ff6d0(&local_70,&fStack_7c);
              if (local_60 != 1.0) {
                fStack_80 = param_3 / local_60;
              }
              uVar3 = FUN_00743fb0(&fStack_7c,fStack_80,(float *)(param_1 + 0x78));
              return (char)uVar3 == '\0';
            }
            return false;
          }
          FUN_006271a0(auStack_38,(ushort *)(param_1 + 0xe4),&local_70);
          this = *(void **)(param_1 + 0xac);
          bVar4 = true;
        }
        else {
          FUN_006271a0(auStack_38,(ushort *)(param_1 + 0xe4),&local_70);
          this = *(void **)(param_1 + 0x9c);
          bVar4 = bVar1 == 3;
        }
        uVar3 = FUN_0073f540(this,param_2,param_3,auStack_38,bVar4);
        return (char)uVar3 == '\0';
      }
    }
  }
  return true;
#endif

// FUN_00748800 @ 0x00748800
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ local_7c = DAT_0162eb14; */
bool FUN_00748800_ghidra(int param_1, float *param_2, uint *param_3)
{
  ghidra_unimplemented("FUN_00748800_ghidra");
  return (bool)0;
}
#if 0
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 local_88;
  short local_86;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_74 [36];
  undefined1 auStack_50 [24];
  undefined2 auStack_38 [28];
  
  local_84 = DAT_0162eb0c;
  local_80 = DAT_0162eb10;
  local_86 = 0;
  local_7c = DAT_0162eb14;
  local_88 = 0;
  local_78 = 1.0;
  FUN_0041cb40(local_74,&DAT_0162ec4c);
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    if (((*param_3 == 0 && param_3[1] == 0) ||
        ((*(uint *)(param_1 + 0x50) & param_3[1]) != 0 ||
         (*(uint *)(param_1 + 0x4c) & *param_3) != 0)) &&
       ((*(uint *)(param_1 + 0x50) & param_3[3]) == 0 &&
        (*(uint *)(param_1 + 0x4c) & param_3[2]) == 0)) {
      if (((code *)param_3[4] != (code *)0x0) &&
         (cVar2 = (*(code *)param_3[4])(param_1 + 8), cVar2 == '\0')) {
        return true;
      }
      if (((*(byte *)((int)param_3 + 0x15) & 1) == 0) || ((*(uint *)(param_1 + 0xc) >> 8 & 1) == 0))
      {
        bVar1 = (byte)param_3[5];
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x65);
      }
      FUN_00537dc0(&local_88,(ushort *)(param_1 + 0x10));
      if (((*(uint *)(param_1 + 0xc) >> 7 & 1) != 0) || ((*(byte *)((int)param_3 + 0x15) & 2) != 0))
      {
        local_86 = local_86 + 1;
        local_78 = 1.0;
      }
      fVar5 = *param_2;
      fVar6 = *(float *)(param_1 + 0x74) * local_78;
      fVar4 = 0.0;
      if ((local_84 < fVar5) || (fVar5 = param_2[3], fVar5 < local_84)) {
        fVar4 = (local_84 - fVar5) * (local_84 - fVar5);
      }
      fVar5 = param_2[1];
      if ((local_80 < fVar5) || (fVar5 = param_2[4], fVar5 < local_80)) {
        fVar4 = (local_80 - fVar5) * (local_80 - fVar5) + fVar4;
      }
      fVar5 = param_2[2];
      if ((local_7c < fVar5) || (fVar5 = param_2[5], fVar5 < local_7c)) {
        fVar4 = (local_7c - fVar5) * (local_7c - fVar5) + fVar4;
      }
      if (fVar6 * fVar6 < fVar4) {
        return true;
      }
      if (((2 < bVar1) && (*(int *)(param_1 + 0x9c) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x9c) + 0xcc) != 0)) {
        FUN_006271a0(auStack_38,(ushort *)(param_1 + 0xe4),&local_88);
        uVar3 = FUN_0073f910(*(void **)(param_1 + 0x9c),(int *)param_2,auStack_38,bVar1 == 3);
        return (char)uVar3 == '\0';
      }
      if (((1 < bVar1) && (*(int *)(param_1 + 0xac) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0xac) + 0xcc) != 0)) {
        FUN_006271a0(auStack_38,(ushort *)(param_1 + 0xe4),&local_88);
        uVar3 = FUN_0073f910(*(void **)(param_1 + 0xac),(int *)param_2,auStack_38,'\x01');
        return (char)uVar3 == '\0';
      }
      if ((bVar1 != 0) &&
         (*(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x84) ||
          *(float *)(param_1 + 0x78) == *(float *)(param_1 + 0x84))) {
        FUN_00511140(auStack_50,(undefined4 *)(param_1 + 0x78));
        FUN_00409dd0(auStack_50,(ushort *)(param_1 + 0x10));
        cVar2 = FUN_00490330(auStack_50,param_2);
        return cVar2 == '\0';
      }
      return false;
    }
  }
  return true;
#endif

// FUN_00748c30 @ 0x00748c30 (SporeApp(V2).c:500623) [ci_lift, code_label, frame]
#undef DAT_015fd918
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
int * FUN_00748c30_ghidra(void *this, float *param_1, float *param_2, float *param_3, uint *param_4)
{
  GHIDRA_FRAME(0x10b8);
  extern uint LAB_00748fd2();
  extern uint LAB_0074931b();
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
#define fStack_10b4 GHIDRA_FVAR(float, 0x10b4)
#define local_10b0 GHIDRA_FVAR(float, 0x10b0)
#define local_10ac GHIDRA_FVAR(undefined4, 0x10ac)
#define local_10a8 GHIDRA_FVAR(undefined4, 0x10a8)
#define local_10a4 GHIDRA_FVAR(undefined4, 0x10a4)
#define local_10a0 GHIDRA_FVAR(undefined4, 0x10a0)
#define local_109c GHIDRA_FVAR(undefined4, 0x109c)
#define local_1098 GHIDRA_FVAR(undefined4, 0x1098)
#define local_1094 GHIDRA_FVAR(int *, 0x1094)
#define local_1090 GHIDRA_FVAR(undefined4, 0x1090)
#define local_108c GHIDRA_FVAR(undefined4, 0x108c)
#define local_1088 GHIDRA_FVAR(undefined4, 0x1088)
#define local_1084 GHIDRA_FVAR(int *, 0x1084)
#define local_1080 GHIDRA_FVAR(ushort, 0x1080)
#define local_107e GHIDRA_FVAR(short, 0x107e)
#define local_107c GHIDRA_FVAR(float, 0x107c)
#define local_1078 GHIDRA_FVAR(undefined4, 0x1078)
#define local_1074 GHIDRA_FVAR(undefined4, 0x1074)
#define local_1070 GHIDRA_FVAR(float, 0x1070)
#define local_106c GHIDRA_FVAR(undefined4, 0x106c)
#define local_1068 GHIDRA_FVAR(undefined4, 0x1068)
#define local_1064 GHIDRA_FVAR(undefined4, 0x1064)
#define local_1060 GHIDRA_FVAR(undefined4, 0x1060)
#define local_105c GHIDRA_FVAR(undefined4, 0x105c)
#define local_1058 GHIDRA_FVAR(undefined4, 0x1058)
#define local_1054 GHIDRA_FVAR(undefined4, 0x1054)
#define local_1050 GHIDRA_FVAR(undefined4, 0x1050)
#define local_104c GHIDRA_FVAR(undefined4, 0x104c)
#define local_1048 GHIDRA_FVAR(int, 0x1048)
#define fStack_1044 GHIDRA_FVAR(float, 0x1044)
#define uStack_1040 GHIDRA_FVAR(undefined4, 0x1040)
#define uStack_103c GHIDRA_FVAR(undefined4, 0x103c)
#define auStack_1038 GHIDRA_FARR(undefined2, [28], 0x1038)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x748c3a;
  local_1094 = (int *)0x0;
  local_10b0 = 3.4028235e+38;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    piVar4 = *(int **)((int)this + 0x19c);
    local_1084 = (int *)((int)this + 0x19c);
    if (piVar4 == local_1084) {
      return (int *)0x0;
    }
    do {
      local_107c = DAT_0162eb0c;
      local_1078 = DAT_0162eb10;
      local_1074 = DAT_0162eb14;
      local_1070 = 1.0;
      local_10a0 = DAT_0162ec4c;
      local_109c = DAT_0162ec50;
      local_1098 = DAT_0162ec54;
      local_1090 = DAT_0162ec58;
      local_108c = DAT_0162ec5c;
      local_1088 = DAT_0162ec60;
      local_1080 = 0;
      local_107e = 0;
      local_10ac = DAT_0162ec64;
      local_106c = DAT_0162ec4c;
      local_1068 = DAT_0162ec50;
      local_1064 = DAT_0162ec54;
      local_10a8 = DAT_0162ec68;
      local_1060 = DAT_0162ec58;
      local_105c = DAT_0162ec5c;
      local_1058 = DAT_0162ec60;
      local_10a4 = DAT_0162ec6c;
      local_1054 = DAT_0162ec64;
      local_1050 = DAT_0162ec68;
      local_104c = DAT_0162ec6c;
      if ((*(byte *)(piVar4 + 3) & 1) != 0) {
        if ((((*param_4 == 0 && param_4[1] == 0) ||
             ((piVar4[0x14] & param_4[1]) != 0 || (piVar4[0x13] & *param_4) != 0)) &&
            ((piVar4[0x14] & param_4[3]) == 0 && (piVar4[0x13] & param_4[2]) == 0)) &&
           (((code *)param_4[4] == (code *)0x0 ||
            (cVar2 = (*(code *)param_4[4])(piVar4 + 2), cVar2 != '\0')))) {
          if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || (((uint)piVar4[3] >> 8 & 1) == 0)) {
            bVar1 = (byte)param_4[5];
          }
          else {
            bVar1 = *(byte *)((int)piVar4 + 0x65);
          }
          FUN_00537dc0(&local_1080,(ushort *)(piVar4 + 4));
          if ((((uint)piVar4[3] >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
            local_107e = local_107e + 1;
            local_1070 = 1.0;
          }
          fStack_1044 = local_107c;
          uStack_1040 = local_1078;
          uStack_103c = local_1074;
          uVar3 = FUN_00700c80(param_1,param_2,&fStack_1044,(float)piVar4[0x1d] * local_1070,
                               &fStack_10b4);
          if ((char)uVar3 != '\0') {
            if (((bVar1 < 3) || (piVar4[0x27] == 0)) || (*(int *)(piVar4[0x27] + 0xcc) == 0)) {
              if (((1 < bVar1) && (piVar4[0x2b] != 0)) && (*(int *)(piVar4[0x2b] + 0xcc) != 0)) {
                FUN_006271a0(auStack_1038,(ushort *)(piVar4 + 0x39),&local_1080);
                uVar3 = FUN_0073e080((void *)piVar4[0x2b],param_1,param_2,auStack_1038,&fStack_10b4)
                ;
                cVar2 = (char)uVar3;
                goto LAB_007492fc;
              }
              if ((bVar1 != 0) &&
                 ((float)piVar4[0x1e] < (float)piVar4[0x21] ||
                  (float)piVar4[0x1e] == (float)piVar4[0x21])) {
                cVar2 = FUN_00744050(param_1,param_2,&local_1080,(int)(piVar4 + 0x1e),&fStack_10b4);
                goto LAB_007492fc;
              }
            }
            else {
              FUN_006271a0(auStack_1038,(ushort *)(piVar4 + 0x39),&local_1080);
              uVar3 = FUN_0073e080((void *)piVar4[0x27],param_1,param_2,auStack_1038,&fStack_10b4);
              cVar2 = (char)uVar3;
LAB_007492fc: ;
              if (cVar2 == '\0') goto LAB_0074931b;
            }
            if (fStack_10b4 < local_10b0) {
              local_10b0 = fStack_10b4;
              local_1094 = piVar4;
            }
          }
        }
      }
LAB_0074931b: ;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != local_1084);
  }
  else {
    local_1084 = (int *)FUN_00702860((void *)((int)this + 0x118),param_1,param_2,0,0x400,
                                     (int)local_1000);
    local_1048 = 0;
    if ((int)local_1084 < 1) {
      return (int *)0x0;
    }
    do {
      piVar4 = (int *)local_1000[local_1048];
      local_107c = DAT_0162eb0c;
      local_1078 = DAT_0162eb10;
      local_1074 = DAT_0162eb14;
      local_1070 = 1.0;
      local_10ac = DAT_0162ec4c;
      local_10a8 = DAT_0162ec50;
      local_10a4 = DAT_0162ec54;
      local_1090 = DAT_0162ec58;
      local_108c = DAT_0162ec5c;
      local_1088 = DAT_0162ec60;
      local_1080 = 0;
      local_107e = 0;
      local_10a0 = DAT_0162ec64;
      local_106c = DAT_0162ec4c;
      local_1068 = DAT_0162ec50;
      local_1064 = DAT_0162ec54;
      local_109c = DAT_0162ec68;
      local_1060 = DAT_0162ec58;
      local_105c = DAT_0162ec5c;
      local_1058 = DAT_0162ec60;
      local_1098 = DAT_0162ec6c;
      local_1054 = DAT_0162ec64;
      local_1050 = DAT_0162ec68;
      local_104c = DAT_0162ec6c;
      if ((*(byte *)(piVar4 + 3) & 1) != 0) {
        if ((((*param_4 == 0 && param_4[1] == 0) ||
             ((piVar4[0x14] & param_4[1]) != 0 || (piVar4[0x13] & *param_4) != 0)) &&
            ((piVar4[0x14] & param_4[3]) == 0 && (piVar4[0x13] & param_4[2]) == 0)) &&
           (((code *)param_4[4] == (code *)0x0 ||
            (cVar2 = (*(code *)param_4[4])(piVar4 + 2), cVar2 != '\0')))) {
          if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || (((uint)piVar4[3] >> 8 & 1) == 0)) {
            bVar1 = (byte)param_4[5];
          }
          else {
            bVar1 = *(byte *)((int)piVar4 + 0x65);
          }
          FUN_00537dc0(&local_1080,(ushort *)(piVar4 + 4));
          if ((((uint)piVar4[3] >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
            local_107e = local_107e + 1;
            local_1070 = 1.0;
          }
          fStack_1044 = local_107c;
          uStack_1040 = local_1078;
          uStack_103c = local_1074;
          uVar3 = FUN_00700c80(param_1,param_2,&fStack_1044,(float)piVar4[0x1d] * local_1070,
                               &fStack_10b4);
          if ((char)uVar3 != '\0') {
            if (((bVar1 < 3) || (piVar4[0x27] == 0)) || (*(int *)(piVar4[0x27] + 0xcc) == 0)) {
              if (((1 < bVar1) && (piVar4[0x2b] != 0)) && (*(int *)(piVar4[0x2b] + 0xcc) != 0)) {
                FUN_006271a0(auStack_1038,(ushort *)(piVar4 + 0x39),&local_1080);
                uVar3 = FUN_0073e080((void *)piVar4[0x2b],param_1,param_2,auStack_1038,&fStack_10b4)
                ;
                cVar2 = (char)uVar3;
                goto LAB_00748fb3;
              }
              if ((bVar1 != 0) &&
                 ((float)piVar4[0x1e] < (float)piVar4[0x21] ||
                  (float)piVar4[0x1e] == (float)piVar4[0x21])) {
                cVar2 = FUN_00744050(param_1,param_2,&local_1080,(int)(piVar4 + 0x1e),&fStack_10b4);
                goto LAB_00748fb3;
              }
            }
            else {
              FUN_006271a0(auStack_1038,(ushort *)(piVar4 + 0x39),&local_1080);
              uVar3 = FUN_0073e080((void *)piVar4[0x27],param_1,param_2,auStack_1038,&fStack_10b4);
              cVar2 = (char)uVar3;
LAB_00748fb3: ;
              if (cVar2 == '\0') goto LAB_00748fd2;
            }
            if (fStack_10b4 < local_10b0) {
              local_10b0 = fStack_10b4;
              local_1094 = piVar4;
            }
          }
        }
      }
LAB_00748fd2: ;
      local_1048 = local_1048 + 1;
    } while (local_1048 < (int)local_1084);
  }
  if (local_1094 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = local_10b0;
  }
  return local_1094 + 2;
}
#undef fStack_10b4
#undef local_10b0
#undef local_10ac
#undef local_10a8
#undef local_10a4
#undef local_10a0
#undef local_109c
#undef local_1098
#undef local_1094
#undef local_1090
#undef local_108c
#undef local_1088
#undef local_1084
#undef local_1080
#undef local_107e
#undef local_107c
#undef local_1078
#undef local_1074
#undef local_1070
#undef local_106c
#undef local_1068
#undef local_1064
#undef local_1060
#undef local_105c
#undef local_1058
#undef local_1054
#undef local_1050
#undef local_104c
#undef local_1048
#undef fStack_1044
#undef uStack_1040
#undef uStack_103c
#undef auStack_1038
#undef local_1000
#undef uStack_4
#undef DAT_015fd918
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_0074a290 @ 0x0074a290 (SporeApp(V2).c:501114) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
void FUN_0074a290_ghidra(int param_1, ushort *param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_EDI;
  int *piVar8;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -8;
  }
  piVar2 = *(int **)(iVar4 + 0xdc);
  if (piVar2 != (int *)0x0) {
    if (param_2 == (ushort *)0x0) {
      local_44 = 0;
      local_40 = 0;
      FUN_006a0c30(*(int **)(param_1 + 0x90),(int *)0x2a907b6,(int)&local_44,&local_40,unaff_EDI);
      piVar2 = *(int **)(iVar4 + 0xdc);
      param_1 = 0;
      if (piVar2[2] != 0) {
        local_48 = 0;
        piVar6 = piVar2 + 7;
        do {
          if ((param_3 == 0) || ((param_3 == *piVar2 && (piVar2[1] == 0)))) {
            if (param_1 < local_44) {
              FUN_00537dc0(piVar6 + -4,(ushort *)(local_48 + local_40));
              local_3c = (int *)piVar6[-5];
              iVar4 = *local_3c;
              puVar3 = FUN_006271a0(&local_38,(ushort *)(piVar6 + -4),(undefined2 *)(iVar1 + 8));
              pcVar5 = *(code **)(iVar4 + 0x18);
            }
            else {
              piVar7 = &DAT_0162ec4c;
              piVar8 = piVar6;
              for (iVar4 = 9; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar8 = *piVar7;
                piVar7 = piVar7 + 1;
              }
              *piVar6 = 0x3f800000;
              piVar6[-3] = DAT_0162eb0c;
              piVar6[-2] = DAT_0162eb10;
              piVar6[-1] = DAT_0162eb14;
              *(undefined2 *)(piVar6 + -4) = 0;
              *(undefined2 *)((int)piVar6 + -0xe) = 0;
              pcVar5 = *(code **)(*(int *)piVar6[-5] + 0x18);
              puVar3 = (undefined2 *)(iVar1 + 8);
            }
            (*pcVar5)(puVar3);
          }
          param_1 = param_1 + 1;
          local_48 = local_48 + 0x38;
          piVar2 = piVar2 + 0x12;
          piVar8 = piVar6 + 0xd;
          piVar6 = piVar6 + 0x12;
        } while (*piVar8 != 0);
      }
    }
    else if (piVar2[2] != 0) {
      do {
        if ((param_3 == 0) || ((param_3 == *piVar2 && (piVar2[1] == 0)))) {
          FUN_00537dc0(piVar2 + 3,param_2);
          local_34 = *(undefined4 *)(param_1 + 0xc);
          local_38 = *(undefined2 *)(param_1 + 8);
          local_36 = *(undefined2 *)(param_1 + 10);
          piVar6 = (int *)piVar2[2];
          local_30 = *(undefined4 *)(param_1 + 0x10);
          local_2c = *(undefined4 *)(param_1 + 0x14);
          local_28 = *(undefined4 *)(param_1 + 0x18);
          FUN_0041cb40(local_24,(undefined4 *)(param_1 + 0x1c));
          FUN_0040ccb0(&local_38,(ushort *)(piVar2 + 3));
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &local_38);
        }
        piVar6 = piVar2 + 0x14;
        piVar2 = piVar2 + 0x12;
      } while (*piVar6 != 0);
      return;
    }
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_0074a910 @ 0x0074a910 (SporeApp(V2).c:501217) [code_label, frame, regvars, vcall_this]
void FUN_0074a910(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  uStack_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x1c) {
    if (*(int **)(uVar3 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 4) + 4))((void *)(*(int *)(uVar3 + 4)));
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0074a920 @ 0x0074a920 (SporeApp(V2).c:501249) [ci_lift, frame, regvars, vcall_this]
void FUN_0074a920_ghidra(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar5;
  float fVar6;
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar5 = 0;
  piVar3 = (int *)(param_2 + 0xb4);
  do {
    puVar4 = (undefined4 *)piVar3[-6];
    if (puVar4 != (undefined4 *)0x0) {
      piVar3[-6] = 0;
      iVar1 = puVar4[1];
      puVar4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    puVar4 = (undefined4 *)*piVar3;
    if (puVar4 != (undefined4 *)0x0) {
      *piVar3 = 0;
      iVar1 = puVar4[1];
      puVar4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    *(undefined1 *)(iVar5 + 0xcc + param_2) = 0xff;
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar5 < 6);
  auStack_c[0] = 0;
  auStack_c[1] = 0;
  auStack_c[2] = 0;
  iVar5 = 0;
  piVar3 = (int *)(param_2 + 0x9c);
  do {
    uVar2 = FUN_006a1250(param_1,iVar5 + 0xf9efbb,auStack_c,unaff_EDI,unaff_ESI);
    if ((char)uVar2 == '\0') break;
    puVar4 = (undefined4 *)*piVar3;
    if (auStack_c[2] == -1) {
      if (puVar4 != (undefined4 *)0x0) {
        *piVar3 = 0;
        iVar1 = puVar4[1];
        puVar4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
      uVar2 = param_1[4];
    }
    else {
      uVar2 = auStack_c[2];
      if (puVar4 != (undefined4 *)0x0) {
        *piVar3 = 0;
        iVar1 = puVar4[1];
        puVar4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
          uVar2 = auStack_c[2];
        }
      }
    }
    FUN_00754ba0(auStack_c[0],uVar2);
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar5 < 4);
  if (((param_3 & 0x20) != 0) &&
     (uVar2 = FUN_006a1250(param_1,0xf9efc1,auStack_c,unaff_EDI,unaff_ESI), (char)uVar2 != '\0')) {
    uVar2 = auStack_c[2];
    if (auStack_c[2] == -1) {
      uVar2 = param_1[4];
    }
    puVar4 = *(undefined4 **)(param_2 + 0xb0);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0xb0) = 0;
      iVar5 = puVar4[1];
      puVar4[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    FUN_00754ba0(auStack_c[0],uVar2);
  }
  uVar2 = FUN_006a1250(param_1,0xf9efc0,auStack_c,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    puVar4 = *(undefined4 **)(param_2 + 0xac);
    if (auStack_c[2] == -1) {
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined4 *)(param_2 + 0xac) = 0;
        iVar5 = puVar4[1];
        puVar4[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
      uVar2 = 0;
    }
    else {
      uVar2 = auStack_c[2];
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined4 *)(param_2 + 0xac) = 0;
        iVar5 = puVar4[1];
        puVar4[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
          uVar2 = auStack_c[2];
        }
      }
    }
    FUN_00754ba0(auStack_c[0],uVar2);
  }
  FUN_00747340(param_2);
  piVar3 = (int *)(param_2 + 0x9c);
  if (*piVar3 == 0) {
    piVar3 = (int *)(param_2 + 0xac);
  }
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    if ((*(byte *)(param_2 + 0xe) & 1) == 0) {
      *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(iVar5 + 0xb4);
      *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(iVar5 + 0xb8);
      *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(iVar5 + 0xbc);
      *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(iVar5 + 0xa8);
      *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(iVar5 + 0xac);
      *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(iVar5 + 0xb0);
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)(param_2 + 0xe4) & 6) != 0)) {
        FUN_00409dd0((undefined4 *)(param_2 + 0x78),(ushort *)(param_2 + 0xe4));
      }
    }
    if ((*(uint *)(param_2 + 0xc) >> 0x11 & 1) == 0) {
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(iVar5 + 0xc0);
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)(param_2 + 0xe4) & 6) != 0)) {
        fVar6 = *(float *)(param_2 + 0xf4) * *(float *)(param_2 + 0x74);
        *(float *)(param_2 + 0x74) = fVar6;
        *(float *)(param_2 + 0x74) =
             SQRT(*(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
                  *(float *)(param_2 + 0xec) * *(float *)(param_2 + 0xec) +
                  *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) + fVar6;
      }
    }
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x4000;
  *(short *)(param_2 + 0x70) = *(short *)(param_2 + 0x70) + 1;
  if (((*(int *)(param_2 + 0x6c) != 0) && (*(int **)(param_2 + 0x6c) != (int *)0x0)) &&
     (puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x6c) + 0xc))((void *)(*(int *)(param_2 + 0x6c)), 0x7bbc4ff),
     puVar4 != (undefined4 *)0x0)) {
    (**(code **)*puVar4)((void *)(puVar4), param_2 + 8);
  }
  return;
}
#undef auStack_c

// FUN_0074ac80 @ 0x0074ac80 (SporeApp(V2).c:501417) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0074ac80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0074ae3a();
  extern uint LAB_01211dda();
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined4 unaff_EDI;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define puStack_4c GHIDRA_FVAR(uint *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [44], 0x38)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211dda;
  local_c = ExceptionList;
  if ((*(uint *)(param_1 + 0x138) & 8) == 0) {
    piVar6 = *(int **)(param_1 + 0x98);
    ExceptionList = &local_c;
    local_80 = piVar6;
    local_64 = this;
    if (((*(uint *)(param_1 + 0x138) & 4) == 0) &&
       (ExceptionList = &local_c,
       uVar5 = FUN_006a0ae0(piVar6,(int *)0x2a907b5,(int)&local_78,&local_70,unaff_EDI),
       (char)uVar5 != '\0')) {
      iVar9 = 0;
      local_54 = 0;
      piVar7 = piVar6;
      FUN_006a0c30(piVar6,(int *)0x2a907b6,(int)&local_54,local_50,unaff_EDI);
      local_60 = 0;
      local_5c = 0;
      FUN_006a0ae0(piVar6,(int *)0x2a907b9,(int)&local_60,&local_5c,piVar7);
      local_58 = *(int **)((int)this + 0x5c8);
      if (local_58 == (int *)0x0) {
        piVar6 = (int *)FUN_0067ddd0();
        local_58 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
      }
      if (0 < local_78) {
        iVar10 = 0;
        iVar12 = 0;
        do {
          piVar6 = (int *)FUN_0067ddd0();
          cVar4 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), *(undefined4 *)(local_70 + iVar10),0);
          if (cVar4 != '\0') {
            iVar9 = iVar9 + 1;
          }
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 + 0xc;
        } while (iVar12 < local_78);
      }
      uVar1 = iVar9 + 1;
      uVar8 = -(uint)((int)((ulonglong)uVar1 * 0x48 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x48)
      ;
      puStack_4c = (uint *)DoAllocateBuckets_e68c90(-(uint)(0xfffffffb < uVar8) | uVar8 + 4,"Graphics",0);
      uStack_4 = 0;
      if (puStack_4c == (uint *)0x0) {
        puVar11 = (uint *)0x0;
      }
      else {
        puVar11 = puStack_4c + 1;
        *puStack_4c = uVar1;
        _eh_vector_constructor_iterator_(puVar11,0x48,uVar1,FUN_00746de0,FUN_00ae9670);
      }
      uStack_4 = 0xffffffff;
      *(uint **)(param_1 + 0xdc) = puVar11;
      iStack_7c = 0;
      if (0 < local_78) {
        iStack_84 = 0;
        iStack_68 = 0;
        iStack_6c = 0;
        do {
          puVar11 = (uint *)(*(int *)(param_1 + 0xdc) + iStack_6c);
          puStack_4c = puVar11;
          if (iStack_7c < local_60) {
            piVar6 = (int *)FUN_0067ddd0();
            piVar6 = (int *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), *(undefined4 *)(iStack_84 + local_5c));
            if (piVar6 == (int *)0x0) goto LAB_0074ae3a;
          }
          else {
LAB_0074ae3a: ;
            piVar6 = local_58;
          }
          piVar7 = (int *)puVar11[2];
          puVar2 = puVar11 + 2;
          if (piVar7 != (int *)0x0) {
            *puVar2 = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          cVar4 = (**(code **)(*piVar6 + 8))((void *)(piVar6), *(undefined4 *)(iStack_84 + local_70),0,puVar2);
          if (cVar4 != '\0') {
            (**(code **)(*(int *)*puVar2 + 0x4c))((void *)(*puVar2), 6,(int)local_64 + 0xc);
            if (iStack_84 < local_5c) {
              FUN_00537dc0(puVar11 + 3,(ushort *)(local_70 + (int)local_58));
              local_48 = *(int *)(param_1 + 0x14);
              puStack_4c = *(uint **)(param_1 + 0x10);
              piVar6 = (int *)*puVar2;
              uStack_44 = *(undefined4 *)(param_1 + 0x18);
              uStack_40 = *(undefined4 *)(param_1 + 0x1c);
              uStack_3c = *(undefined4 *)(param_1 + 0x20);
              FUN_0041cb40(auStack_38,(undefined4 *)(param_1 + 0x24));
              FUN_0040ccb0(&puStack_4c,(ushort *)(puVar11 + 3));
              (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &puStack_4c);
              puVar11 = puStack_4c;
            }
            else {
              (**(code **)(*(int *)*puVar2 + 0x18))((void *)(*puVar2), param_1 + 0x10);
            }
            if ((*(uint *)(param_1 + 0xc) >> 0x13 & 1) != 0) {
              (**(code **)(*(int *)*puVar2 + 8))((void *)(*puVar2), 0);
            }
            if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
              (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), 1);
            }
            iStack_6c = iStack_6c + 0x48;
            *puVar11 = *(uint *)(iStack_84 + local_70);
            puVar11[1] = 0;
          }
          iStack_68 = iStack_68 + 0x38;
          iStack_84 = iStack_84 + 0xc;
          iStack_7c = iStack_7c + 1;
        } while (iStack_7c < local_78);
      }
      piVar6 = local_80;
      if (((((*(uint *)(param_1 + 0x138) & 0x20000000) == 0) &&
           (*(undefined4 *)(param_1 + 0x124) = 0, local_80 != (int *)0x0)) &&
          (cVar4 = (**(code **)(*local_80 + 0x24))((void *)(local_80), 0x2a907b8,&puStack_4c), piVar6 = local_80,
          cVar4 != '\0')) && (*(short *)((int)puStack_4c + 0x12) == 0xd)) {
        puVar11 = puStack_4c;
        if ((puStack_4c[4] & 0x30) != 0) {
          puVar11 = (uint *)*puStack_4c;
        }
        *(uint *)(param_1 + 0x124) = *puVar11;
      }
    }
    if ((*(int *)((int)local_64 + 0x1cc) != 0) &&
       (uVar5 = FUN_006a08b0(piVar6,(int *)0x49fc837,(int)&local_74,&local_48,unaff_EDI),
       iVar9 = local_74, (char)uVar5 != '\0')) {
      uVar1 = local_74 * 4 + 0x14;
      piVar7 = (int *)DoAllocateBuckets_e68c90(uVar1,"Graphics",0);
      memset(piVar7,0,uVar1);
      piVar6 = local_80;
      *piVar7 = iVar9;
      if (0 < iVar9) {
        piVar13 = piVar7 + 5;
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar13 = -1;
          piVar13 = piVar13 + 1;
        }
      }
      *(int **)(param_1 + 0xe0) = piVar7;
      piVar7[1] = local_48;
      uVar5 = FUN_006a0990(local_80,(int *)0x49fc838,(int)&iStack_84,*(int *)(param_1 + 0xe0) + 8,
                           unaff_EDI);
      if (((char)uVar5 != '\0') && (iStack_84 != local_74)) {
        *(undefined4 *)(*(int *)(param_1 + 0xe0) + 8) = 0;
      }
      uVar5 = FUN_006a0990(piVar6,(int *)0x49fc83a,(int)&iStack_84,*(int *)(param_1 + 0xe0) + 0x10,
                           unaff_EDI);
      if (((char)uVar5 != '\0') && (iStack_84 != local_74)) {
        *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x10) = 0;
      }
      uVar5 = FUN_006a08b0(piVar6,(int *)0x49fc839,(int)&iStack_84,*(int *)(param_1 + 0xe0) + 0xc,
                           unaff_EDI);
      if (((char)uVar5 != '\0') && (iStack_84 != local_74)) {
        *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0xc) = 0;
      }
    }
    puVar14 = *(undefined4 **)(*(int *)((int)local_64 + 0x18) + 0x4c);
    puVar3 = *(undefined4 **)(*(int *)((int)local_64 + 0x18) + 0x50);
    if (puVar14 != puVar3) {
      do {
        (*(code *)**(undefined4 **)*puVar14)((void *)(*puVar14), param_1 + 8);
        puVar14 = puVar14 + 1;
      } while (puVar14 != puVar3);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_84
#undef local_80
#undef iStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef iStack_6c
#undef iStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef puStack_4c
#undef local_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef auStack_38
#undef local_c
#undef puStack_8
#undef uStack_4

// SP_cMWGroup_dtor_cMWGroup @ 0x0074b150 (SporeApp(V2).c:501628)
void SP_cMWGroup_dtor_cMWGroup(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x54))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0074b170 @ 0x0074b170 (SporeApp(V2).c:501642) [code_label, regvars, vcall_this]
void FUN_0074b170(undefined4 *param_1)
{
  extern uint LAB_01211df8();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 7) != '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 7) = 0;
    iVar3 = param_1[8];
    if (iVar3 != 0) {
      param_1[8] = 0;
      FUN_00690120(iVar3);
    }
    iVar3 = param_1[9];
    if (iVar3 != 0) {
      param_1[9] = 0;
      FUN_00690120(iVar3);
    }
    piVar4 = param_1 + 0xd;
    iVar3 = 6;
    do {
      puVar1 = (undefined4 *)*piVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *piVar4 = 0;
        iVar2 = puVar1[1];
        puVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1[0xb] = 6;
    iVar3 = param_1[0xc];
    if (iVar3 != 0) {
      param_1[0xc] = 0;
      FUN_00690120(iVar3);
    }
    param_1[0x13] = 0;
    *param_1 = 0;
    piVar4 = (int *)param_1[1];
    uStack_4 = 0;
    if (piVar4 != (int *)0x0) {
      param_1[1] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    puVar1 = (undefined4 *)param_1[10];
    uStack_4 = 0xffffffff;
    if (puVar1 != (undefined4 *)0x0) {
      param_1[10] = 0;
      if (1 < (int)puVar1[0x10]) {
        puVar1[0x10] = puVar1[0x10] + -1;
        ExceptionList = local_c;
        return;
      }
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_0074b2b0 @ 0x0074b2b0 (SporeApp(V2).c:501722) [code_label, regvars]
void FUN_0074b2b0(int param_1)
{
  extern uint LAB_01212176();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212176;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00747720((int *)(param_1 + 0x284));
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(param_1 + 4),0x50,8,FUN_00747270);
  ExceptionList = local_c;
  return;
}

// FUN_0074b310 @ 0x0074b310 (SporeApp(V2).c:501742) [code_label, regvars]
void FUN_0074b310(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(void **)((int)this + 0x18);
  if ((int)this_00 + 0x1c == *(int *)((int)this + 0x20)) {
    ExceptionList = &local_c;
    FUN_00747980(this,param_1);
  }
  else {
    ExceptionList = &local_c;
    *(int *)((int)this + 0x18) = (int)this_00 + 0x1c;
    local_4 = 0;
    if (this_00 != (void *)0x0) {
      Elem28_Elem28_743b60(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_0074b390 @ 0x0074b390 (SporeApp(V2).c:501774)
void FUN_0074b390(undefined4 *param_1, uint param_2, uint param_3, undefined *param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  undefined4 *puVar10;
  
  uVar8 = param_2;
  FUN_00747eb0((int)param_1,param_2,param_4);
  if (param_2 < param_3) {
    puVar10 = (undefined4 *)(param_2 + 8);
    param_2 = ((param_3 - param_2) - 1) / 0x18 + 1;
    do {
      puVar1 = puVar10 + -2;
      cVar9 = (*(code *)param_4)(puVar1,param_1);
      if (cVar9 != '\0') {
        uVar2 = *puVar1;
        uVar3 = puVar10[-1];
        uVar4 = *puVar10;
        uVar5 = puVar10[1];
        uVar6 = puVar10[2];
        uVar7 = puVar10[3];
        *puVar1 = *param_1;
        puVar10[-1] = param_1[1];
        *puVar10 = param_1[2];
        puVar10[1] = param_1[3];
        puVar10[2] = param_1[4];
        puVar10[3] = param_1[5];
        FUN_00745cf0((int)param_1,0,(int)(uVar8 - (int)param_1) / 0x18,0,uVar2,uVar3,uVar4,uVar5,
                     uVar6,uVar7,param_4);
      }
      puVar10 = puVar10 + 6;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  FUN_00747f30(param_1,uVar8,param_4);
  return;
}

// FUN_0074b490 @ 0x0074b490 (SporeApp(V2).c:501822) [ci_lift]
void FUN_0074b490_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_00748010((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 2) {
    if ((float)param_1[1] <= (float)puVar3[1] && (float)puVar3[1] != (float)param_1[1]) {
      fVar1 = (float)puVar3[1];
      uVar2 = *puVar3;
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      FUN_00745e00((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar2,fVar1);
    }
  }
  FUN_00748060(param_1,(int)param_2);
  return;
}

// FUN_0074b510 @ 0x0074b510 (SporeApp(V2).c:501845) [ci_lift]
void FUN_0074b510_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_007480c0((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 2) {
    if ((float)puVar3[1] <= (float)param_1[1] && (float)param_1[1] != (float)puVar3[1]) {
      fVar1 = (float)puVar3[1];
      uVar2 = *puVar3;
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      FUN_00745e80((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar2,fVar1);
    }
  }
  FUN_00748110(param_1,(int)param_2);
  return;
}

// FUN_0074b610 @ 0x0074b610 (SporeApp(V2).c:501879) [ci_lift]
undefined4 * FUN_0074b610_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_00748380(param_1,param_2);
  return param_1;
}

// FUN_0074b730 @ 0x0074b730 (SporeApp(V2).c:501888)
void FUN_0074b730(int *param_1)
{
  int iVar1;
  
  FUN_0070f520((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0074b760 @ 0x0074b760 (SporeApp(V2).c:501903) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015d115d
#undef DAT_015d1168
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
void FUN_0074b760_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  float *this;
  ushort *puVar1;
  short sVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  char *pcVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  undefined4 **ppuVar11;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 **ppuVar14;
  char cVar15;
  undefined4 **this_00;
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define auStack_60 GHIDRA_FARR(undefined4, [9], 0x60)
#define afStack_3c GHIDRA_FARR(float, [4], 0x3c)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = (ushort *)(param_2 + 0xe4);
  puVar5 = &DAT_0162ec4c;
  puVar12 = (undefined4 *)(param_2 + 0xf8);
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar12 = puVar12 + 1;
  }
  *(undefined4 *)(param_2 + 0xf4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xe8) = DAT_0162eb0c;
  *(undefined4 *)(param_2 + 0xec) = DAT_0162eb10;
  *(undefined4 *)(param_2 + 0xf0) = DAT_0162eb14;
  this = (float *)(param_2 + 0x78);
  *puVar1 = 0;
  *(undefined2 *)(param_2 + 0xe6) = 0;
  *this = -1.0;
  *(undefined4 *)(param_2 + 0x7c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x80) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x74) = 0x3f800000;
  puStack_7c = &local_64;
  fStack_80 = 2.3110283e-38;
  local_64 = 0;
  puStack_84 = (undefined4 *)0x74b807;
  cVar4 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)unaff_EBX + 0x12);
    if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
      if ((*(byte *)(unaff_EBX + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)unaff_EBX);
      }
      else {
        puVar5 = (undefined4 *)*unaff_EBX;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar13 = *puVar5;
    *(short *)(param_2 + 0xe6) = *(short *)(param_2 + 0xe6) + 1;
    *(undefined4 *)(param_2 + 0xf4) = uVar13;
  }
  puStack_84 = (undefined4 *)&stack0xffffff94;
  fStack_88 = 2.3110282e-38;
  puStack_8c = (undefined4 *)0x74b859;
  cVar4 = (**(code **)(*piStack_4 + 0x24))((void *)(piStack_4));
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar2 == 0x31) || (sVar2 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar5 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puStack_8c = (undefined4 *)0x74b876;
      puVar5 = (undefined4 *)FUN_006bb5e0();
    }
    uVar13 = *puVar5;
    local_64 = puVar5[1];
    auStack_60[0] = puVar5[2];
    *puVar1 = *puVar1 | 4;
    *(short *)(param_2 + 0xe6) = *(short *)(param_2 + 0xe6) + 1;
    *(undefined4 *)(param_2 + 0xe8) = uVar13;
    *(undefined4 *)(param_2 + 0xec) = local_64;
    *(undefined4 *)(param_2 + 0xf0) = auStack_60[0];
  }
  puStack_8c = (undefined4 *)&stack0xffffff8c;
  uStack_90 = 0xfba613;
  cVar4 = (**(code **)(*piStack_4 + 0x24))((void *)(piStack_4));
  piVar9 = piStack_4;
  if (cVar4 != '\0') {
    if ((*(short *)((int)puStack_7c + 0x12) != 0x31) && (*(short *)((int)puStack_7c + 0x12) != 0x10)
       ) {
      FUN_006bb5e0();
    }
    pfVar6 = FUN_00453920(afStack_3c);
    FUN_0041cb40(auStack_60,pfVar6);
    *puVar1 = *puVar1 | 2;
    *(short *)(param_2 + 0xe6) = *(short *)(param_2 + 0xe6) + 1;
    puVar5 = auStack_60;
    puVar12 = (undefined4 *)(param_2 + 0xf8);
    for (iVar10 = 9; piVar9 = piStack_14, iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    }
  }
  this_00 = &puStack_7c;
  cVar15 = '\x03';
  cVar4 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9));
  fVar3 = fStack_18;
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)puStack_84 + 0x12);
    if ((sVar2 == 1) || (sVar2 == 0x10)) {
      if ((*(byte *)(puStack_84 + 4) & 0x30) == 0) {
        pcVar7 = (char *)(-(uint)(sVar2 != 0) & (uint)puStack_84);
      }
      else {
        pcVar7 = (char *)*puStack_84;
      }
    }
    else {
      pcVar7 = &DAT_015d115d;
    }
    if (*pcVar7 == '\0') {
      *(uint *)((int)fStack_18 + 0xc) = *(uint *)((int)fStack_18 + 0xc) | 0x40000;
      goto LAB_0074b9e5;
    }
  }
  *(uint *)((int)fStack_18 + 0xc) = *(uint *)((int)fStack_18 + 0xc) & 0xfffbffff;
LAB_0074b9e5: ;
  if ((*(int *)((int)fStack_18 + 0x9c) == 0) && (*(int *)((int)fStack_18 + 0xac) == 0)) {
    cVar4 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x31d2791,&puStack_84);
    if (cVar4 != '\0') {
      uStack_90 = CONCAT13(1,(undefined3)uStack_90);
      pfVar6 = (float *)FUN_005f2320(puStack_8c);
      *(float *)(param_2 + 0x84) = pfVar6[3];
      *(float *)(param_2 + 0x88) = pfVar6[4];
      *(float *)(param_2 + 0x8c) = pfVar6[5];
      *this = *pfVar6;
      *(float *)(param_2 + 0x7c) = pfVar6[1];
      *(float *)(param_2 + 0x80) = pfVar6[2];
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
        FUN_00409dd0(this,puVar1);
      }
    }
    cVar4 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x31d2792,&puStack_8c);
    if (cVar4 != '\0') {
      fStack_88 = (float)((uint)fStack_88 & 0xffffff);
      puVar5 = FUN_0041ea70(puStack_84);
      *(undefined4 *)((int)fVar3 + 0x74) = *puVar5;
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
        fStack_18 = *(float *)((int)fVar3 + 0x74) * *(float *)(param_2 + 0xf4);
        *(float *)((int)fVar3 + 0x74) = fStack_18;
        *(float *)((int)fVar3 + 0x74) =
             SQRT(*(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
                  *(float *)(param_2 + 0xec) * *(float *)(param_2 + 0xec) +
                  *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) + fStack_18;
      }
    }
  }
  *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) & 0xfffcffff;
  ppuVar14 = &puStack_84;
  cVar4 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c), 0xf9efba);
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)puStack_8c + 0x12);
    uStack_90 = CONCAT13(1,(undefined3)uStack_90);
    if ((sVar2 == 0x39) || (sVar2 == 0x10)) {
      if ((*(byte *)(puStack_8c + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar2 != 0) & (uint)puStack_8c);
      }
      else {
        pfVar6 = (float *)*puStack_8c;
      }
    }
    else {
      pfVar6 = (float *)FUN_006bb630();
    }
    *(float *)(param_2 + 0x84) = pfVar6[3];
    *(float *)(param_2 + 0x88) = pfVar6[4];
    *(float *)(param_2 + 0x8c) = pfVar6[5];
    *this = *pfVar6;
    *(float *)(param_2 + 0x7c) = pfVar6[1];
    *(float *)(param_2 + 0x80) = pfVar6[2];
    if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
      FUN_00409dd0(this,puVar1);
    }
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 0x10000;
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 0x20000;
  }
  uVar13 = 0xf9efb9;
  cVar4 = (**(code **)(*piStack_24 + 0x24))((void *)(piStack_24), 0xf9efb9,&puStack_8c);
  if (cVar4 == '\0') {
    if (cVar15 != '\0') {
      pfVar8 = (float *)((int)fVar3 + 0x84);
      pfVar6 = (float *)((int)fVar3 + 0x8c);
      fStack_88 = -*this;
      puStack_84 = (undefined4 *)ghidra_f2p(-*(float *)(param_2 + 0x7c));
      fStack_80 = -*(float *)(param_2 + 0x80);
      if (*(float *)((int)fVar3 + 0x8c) <= -*(float *)(param_2 + 0x80)) {
        pfVar6 = &fStack_80;
      }
      ppuVar11 = (undefined4 **)((int)fVar3 + 0x88);
      if (*(float *)((int)fVar3 + 0x88) <= -*(float *)(param_2 + 0x7c)) {
        ppuVar11 = &puStack_84;
      }
      if (*pfVar8 <= -*this) {
        pfVar8 = &fStack_88;
      }
      *(float *)((int)fVar3 + 0x74) =
           SQRT(*pfVar6 * *pfVar6 + ghidra_p2f((void *)(*ppuVar11)) * ghidra_p2f((void *)(*ppuVar11)) + *pfVar8 * *pfVar8);
    }
  }
  else {
    sVar2 = *(short *)((int)this_00 + 0x12);
    if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
      if (((uint)this_00[4] & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)this_00);
      }
      else {
        puVar5 = *this_00;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)((int)fVar3 + 0x74) = *puVar5;
    if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
      fStack_28 = *(float *)(param_2 + 0xf4) * *(float *)((int)fVar3 + 0x74);
      *(float *)((int)fVar3 + 0x74) = fStack_28;
      *(float *)((int)fVar3 + 0x74) =
           SQRT(*(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
                *(float *)(param_2 + 0xec) * *(float *)(param_2 + 0xec) +
                *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) + fStack_28;
    }
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 0x20000;
  }
  if (((uint)piStack_24 & 0x10000000) == 0) {
    uVar13 = FUN_006a08b0(piStack_2c,(int *)0x2e33a81,(int)&uStack_90,
                          (undefined4 *)((int)fVar3 + 0xd4),uVar13);
    if ((char)uVar13 != '\0') {
      if (uStack_90 < 1) {
        *(undefined4 *)((int)fVar3 + 0xd4) = 0;
      }
      else {
        *(char *)((int)fVar3 + 0x129) = (char)uStack_90;
      }
    }
  }
  cVar4 = (**(code **)(*piStack_2c + 0x24))((void *)(piStack_2c), 0xfba612,&stack0xffffff6c);
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)ppuVar14 + 0x12);
    if ((sVar2 == 0x34) || (sVar2 == 0x10)) {
      if (((uint)ppuVar14[4] & 0x30) == 0) {
        piVar9 = (int *)(-(uint)(sVar2 != 0) & (uint)ppuVar14);
      }
      else {
        piVar9 = *ppuVar14;
      }
    }
    else {
      piVar9 = (int *)FUN_006bb610();
    }
    uStack_90 = *piVar9;
    puStack_8c = (undefined4 *)piVar9[1];
    fStack_88 = (float)piVar9[2];
    iVar10 = piVar9[3];
    *(int *)((int)fVar3 + 0x54) = uStack_90;
    *(undefined4 **)((int)fVar3 + 0x58) = puStack_8c;
    *(float *)((int)fVar3 + 0x5c) = fStack_88;
    *(int *)((int)fVar3 + 0x60) = iVar10;
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 2;
  }
  FUN_0074ac80(this_00,(int)fVar3);
  *(short *)((int)fVar3 + 0x70) = *(short *)((int)fVar3 + 0x70) + 1;
  return;
}
#undef uStack_90
#undef puStack_8c
#undef fStack_88
#undef puStack_84
#undef fStack_80
#undef puStack_7c
#undef local_64
#undef auStack_60
#undef afStack_3c
#undef piStack_2c
#undef fStack_28
#undef piStack_24
#undef piStack_1c
#undef fStack_18
#undef piStack_14
#undef piStack_4
#undef DAT_015d115d
#undef DAT_015d1168
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_0074bda0 @ 0x0074bda0 (SporeApp(V2).c:502207) [frame]
void FUN_0074bda0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(void *, [4], 0x10)
  
  FUN_00745560(local_10,*(int **)((int)this + 0x28c),*(int **)((int)this + 0x290),
               *(int **)((int)this + 0x294),*(undefined4 **)((int)this + 0x298),
               *(int **)((int)this + 0x29c));
  if (local_10[0] != *(void **)((int)this + 0x29c)) {
    FUN_00747190(local_10[0],param_1);
    return;
  }
  FUN_0074b310((void *)((int)this + 0x284),param_1);
  return;
}
#undef local_10

// FUN_0074be40 @ 0x0074be40 (SporeApp(V2).c:502225) [code_label, regvars, vcall_this]
void FUN_0074be40(void *this, int *param_1)
{
  extern uint LAB_01211df8();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  local_30 = *(int **)((int)this + 0x294);
  iVar2 = *(int *)((int)this + 0x298);
  piVar3 = *(int **)((int)this + 0x28c);
  ExceptionList = &local_c;
  if (piVar3 != *(int **)((int)this + 0x29c)) {
    do {
      if (*piVar3 == *param_1) {
        *piVar3 = 0;
        piVar1 = (int *)piVar3[1];
        local_4 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3[1] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
      }
      piVar3 = piVar3 + 7;
      if (piVar3 == local_30) {
        piVar3 = *(int **)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        local_30 = piVar3 + 0x38;
      }
    } while (piVar3 != *(int **)((int)this + 0x29c));
  }
  ExceptionList = local_c;
  return;
}

// FUN_0074bf10 @ 0x0074bf10 (SporeApp(V2).c:502272)
void FUN_0074bf10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0074bfba;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Graphics",0);
LAB_0074bfba: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_0074c020 @ 0x0074c020 (SporeApp(V2).c:502333)
void FUN_0074c020(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_0074c0f6;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"Graphics",0);
LAB_0074c0f6: ;
  puVar3 = (undefined4 *)FUN_00745ca0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00745ca0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_0074c170 @ 0x0074c170 (SporeApp(V2).c:502400) [ci_lift, frame]
undefined4 * FUN_0074c170_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0074c234;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00745c20(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0074c234: ;
      FUN_00747da0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00747b10(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00745c20(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0074c260 @ 0x0074c260 (SporeApp(V2).c:502444) [ci_lift]
void FUN_0074c260_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  uVar6 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar6 & 0xfffffff8) && (0 < param_3))) {
    fVar1 = (float)param_1[1];
    iVar7 = ((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar2 = (float)param_1[iVar7 * 2 + 1];
    fVar5 = fVar2;
    puVar9 = param_1 + iVar7 * 2;
    puVar8 = param_1;
    if (fVar2 < fVar1) {
      fVar5 = fVar1;
      puVar9 = param_1;
      puVar8 = param_1 + iVar7 * 2;
      fVar1 = fVar2;
    }
    if ((fVar1 <= (float)param_2[-1]) && (puVar8 = puVar9, (float)param_2[-1] < fVar5)) {
      puVar8 = param_2 + -2;
    }
    fVar2 = (float)puVar8[1];
    puVar9 = param_2;
    puVar8 = param_1;
    while( true ) {
      for (; fVar2 < (float)puVar8[1]; puVar8 = puVar8 + 2) {
      }
      do {
        puVar10 = puVar9;
        puVar9 = puVar10 + -2;
      } while ((float)puVar10[-1] <= fVar2 && fVar2 != (float)puVar10[-1]);
      if (puVar9 <= puVar8) break;
      uVar3 = *puVar8;
      uVar4 = puVar8[1];
      *puVar8 = *puVar9;
      puVar8[1] = puVar10[-1];
      *puVar9 = uVar3;
      puVar10[-1] = uVar4;
      puVar8 = puVar8 + 2;
    }
    param_3 = param_3 + -1;
    FUN_0074c260(puVar8,param_2,param_3,param_4);
    uVar6 = (int)puVar8 - (int)param_1;
    param_2 = puVar8;
  }
  if (param_3 == 0) {
    FUN_0074b490(param_1,param_2,param_2);
  }
  return;
}

// FUN_0074c370 @ 0x0074c370 (SporeApp(V2).c:502507) [ci_lift]
void FUN_0074c370_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  uVar6 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar6 & 0xfffffff8) && (0 < param_3))) {
    fVar1 = (float)param_1[1];
    iVar7 = ((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar2 = (float)param_1[iVar7 * 2 + 1];
    fVar5 = fVar2;
    puVar9 = param_1 + iVar7 * 2;
    puVar8 = param_1;
    if (fVar1 < fVar2) {
      fVar5 = fVar1;
      puVar9 = param_1;
      puVar8 = param_1 + iVar7 * 2;
      fVar1 = fVar2;
    }
    if (((float)param_2[-1] <= fVar1) && (puVar8 = puVar9, fVar5 < (float)param_2[-1])) {
      puVar8 = param_2 + -2;
    }
    fVar2 = (float)puVar8[1];
    puVar9 = param_2;
    puVar8 = param_1;
    while( true ) {
      for (; (float)puVar8[1] <= fVar2 && fVar2 != (float)puVar8[1]; puVar8 = puVar8 + 2) {
      }
      do {
        puVar10 = puVar9;
        puVar9 = puVar10 + -2;
      } while (fVar2 < (float)puVar10[-1]);
      if (puVar9 <= puVar8) break;
      uVar3 = *puVar8;
      uVar4 = puVar8[1];
      *puVar8 = *puVar9;
      puVar8[1] = puVar10[-1];
      *puVar9 = uVar3;
      puVar10[-1] = uVar4;
      puVar8 = puVar8 + 2;
    }
    param_3 = param_3 + -1;
    FUN_0074c370(puVar8,param_2,param_3,param_4);
    uVar6 = (int)puVar8 - (int)param_1;
    param_2 = puVar8;
  }
  if (param_3 == 0) {
    FUN_0074b510(param_1,param_2,param_2);
  }
  return;
}

// FUN_0074c500 @ 0x0074c500 (SporeApp(V2).c:502581) [ci_lift]
undefined4 * FUN_0074c500_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_0074b610(param_1,param_2);
  return param_1;
}

// get_partition_5955d0 @ 0x0074c580 (SporeApp(V2).c:502590) [ci_lift, regvars, stackref]
undefined4 * get_partition_5955d0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  code *in_stack_00000024;
  
  while( true ) {
    while (cVar7 = (*in_stack_00000024)(param_1,&stack0x0000000c), cVar7 != '\0') {
      param_1 = param_1 + 6;
    }
    param_2 = param_2 + -6;
    cVar7 = (*in_stack_00000024)(&stack0x0000000c,param_2);
    while (cVar7 != '\0') {
      param_2 = param_2 + -6;
      cVar7 = (*in_stack_00000024)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    param_2[4] = uVar5;
    param_2[5] = uVar6;
    param_1 = param_1 + 6;
  }
  return param_1;
}

// FUN_0074c670 @ 0x0074c670 (SporeApp(V2).c:502638) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074c670_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00743910();
  extern uint LAB_01211e26();
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 unaff_ESI;
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define ppvStack_9c GHIDRA_FVAR(void **, 0x9c)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define aiStack_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211e26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x69089a6);
  if (!bVar1) {
    ExceptionList = local_c;
    return false;
  }
  if (param_1 == (int *)0x0) {
    ExceptionList = local_c;
    return false;
  }
  piVar3 = (int *)FUN_0067dcd0();
  iVar6 = 0;
  do {
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    uVar4 = FUN_006a1250(param_1,iVar6 + 0xf9efbb,&local_bc,unaff_ESI,unaff_EBP);
    if ((char)uVar4 == '\0') {
      if (iVar6 == 0) goto LAB_0074c857;
      break;
    }
    local_c0 = (int *)0x0;
    local_4 = 0;
    local_b8 = 0xe6bce5;
    cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_bc,&local_c0);
    if ((cVar2 == '\0') && (iVar5 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_bc), iVar5 != 0)) {
LAB_0074c83d: ;
      local_4 = 0xffffffff;
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 4))((void *)(local_c0));
      }
      goto LAB_0074c857;
    }
    if (local_c0 == (int *)0x0) {
      local_b8 = 0x2f4e681b;
      cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_bc,0);
      if ((cVar2 == '\0') && (iVar5 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_bc), iVar5 != 0))
      goto LAB_0074c83d;
    }
    else {
      piStack_a4 = aiStack_8c;
      ppvStack_9c = &local_c;
      uStack_90 = 0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      piStack_a0 = piStack_a4;
      FUN_007141e0((int)local_c0,&piStack_a4,&LAB_00743910);
      if (piStack_a4 != piStack_a0) {
        FUN_0070f520(piStack_a4,piStack_a0);
        if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
          FUN_00f47380((int)piStack_a4);
        }
        goto LAB_0074c83d;
      }
      FUN_0070f520(piStack_a4,piStack_a0);
      if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
        FUN_00f47380((int)piStack_a4);
      }
    }
    local_4 = 0xffffffff;
    if (local_c0 != (int *)0x0) {
      (**(code **)(*local_c0 + 4))((void *)(local_c0));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  uVar4 = FUN_006a1250(param_1,0xf9efc0,&local_b0,unaff_ESI,unaff_EBP);
  if ((char)uVar4 == '\0') {
LAB_0074c8ea: ;
    bVar1 = true;
  }
  else {
    local_ac = 0xe6bce5;
    cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_b0,0);
    if ((cVar2 != '\0') || (iVar6 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_b0), iVar6 == 0)) {
      local_ac = 0x2f4e681b;
      cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_b0,0);
      if ((cVar2 != '\0') || (iVar6 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_b0), iVar6 == 0))
      goto LAB_0074c8ea;
    }
LAB_0074c857: ;
    bVar1 = false;
  }
  ExceptionList = local_c;
  return bVar1;
}
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef piStack_a4
#undef piStack_a0
#undef ppvStack_9c
#undef uStack_90
#undef aiStack_8c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074c910 @ 0x0074c910 (SporeApp(V2).c:502758) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0074c910_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01211df8();
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_2;
  iVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffbfff;
  if (-1 < *(int *)(param_1 + 0x138)) {
    FUN_0074b760(param_2,param_1);
  }
  param_2 = (int *)(iVar2 + 8);
  uVar6 = 0;
  piVar7 = (int *)((int)this + 0x318);
  do {
    if ((int *)*piVar7 == param_2) {
      param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      goto LAB_0074c976;
    }
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 0x14;
  } while (uVar6 < 8);
  param_1 = (uint)GHIDRA_PART(uint3, param_1, 1) << 8;
LAB_0074c976: ;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x3dd1848d);
  bVar5 = FUN_0074c670(piVar3);
  if ((!bVar4) || (((char)param_1 == '\0' && (bVar5)))) {
    param_1 = (int)param_2;
    FUN_0074be40((void *)((int)this + 0x314),&param_1);
    FUN_0074a920(piVar3,iVar2,*(uint *)(iVar2 + 0x138));
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x138);
    local_28 = param_2;
    local_24 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    local_20 = param_3;
    local_1c = param_4;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    local_18 = uVar1;
    FUN_0074bda0((void *)((int)this + 0x314),&local_28);
    local_4 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074ca70 @ 0x0074ca70 (SporeApp(V2).c:502837)
int FUN_0074ca70(void *this, int param_1)
{
  int *_Dst;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c);
  iVar2 = iVar1 >> 2;
  if (0 < iVar2) {
    iVar4 = 0;
    piVar5 = *(int **)((int)this + 0x4c);
    do {
      if (*piVar5 == param_1) {
        piVar3 = *(int **)((int)this + 0x50);
        _Dst = *(int **)((int)this + 0x4c) + iVar4;
        piVar5 = _Dst + 1;
        if (piVar5 < piVar3) {
          piVar3 = memcpy(_Dst,piVar5,(int)piVar3 - (int)piVar5);
        }
        *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + -4;
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar2);
  }
  return (uint)(uint3)(iVar1 >> 10) << 8;
}

// FUN_0074cad0 @ 0x0074cad0 (SporeApp(V2).c:502872) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0074cad0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00743910();
  extern uint LAB_0074d080();
  extern uint LAB_01211e3b();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *this_00;
  int iVar6;
#define puStack_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211e3b;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x2c) == 6) {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  else {
    if (*(int *)((int)this + 0x30) == 0) {
      this_00 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      FUN_006926b0(*(int *)((int)this + 0x30));
      this_00 = *(undefined4 **)(*(int *)((int)this + 0x30) + 0x20);
    }
    piVar2 = (int *)FUN_0067dd60();
    puVar1 = *(undefined4 **)((int)this + *(int *)((int)this + 0x2c) * 4 + 0x34);
    piVar3 = (int *)((int)this + *(int *)((int)this + 0x2c) * 4 + 0x34);
    if (this_00 != puVar1) {
      if (this_00 != (undefined4 *)0x0) {
        this_00[1] = this_00[1] + 1;
      }
      *piVar3 = (int)this_00;
      if (puVar1 != (undefined4 *)0x0) {
        piVar3 = (int *)(puVar1[1] + -1);
        puVar1[1] = piVar3;
        if (piVar3 == (int *)0x0) {
          puVar1[1] = 1;
          piVar3 = (int *)(**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
    }
    if (this_00 != (undefined4 *)0x0) {
      local_a4 = local_8c;
      local_9c = &local_c;
      local_90 = 0;
      local_4 = 0;
      local_a0 = local_a4;
      FUN_0073bd60(this_00,&local_a4,&LAB_00743910);
      piVar3 = local_a4;
      if (local_a4 != local_a0) {
        do {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), *piVar3,*(undefined4 *)((int)this + 0x24));
          piVar3 = piVar3 + 1;
        } while (piVar3 != local_a0);
      }
      local_4 = 0xffffffff;
      FUN_0070f520(local_a4,local_a0);
      piVar3 = local_a4;
      if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
        piVar3 = (int *)FUN_00f47380((int)local_a4);
      }
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  }
  iVar6 = *(int *)((int)this + 0x30);
  piVar2 = (int *)((int)this + 0x30);
  if (iVar6 != 0) {
    *piVar2 = 0;
    piVar3 = (int *)FUN_00690120(iVar6);
  }
  iVar6 = *(int *)((int)this + 0x2c);
  if (iVar6 == 6) {
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  puStack_b0 = (undefined4 *)0x0;
  uStack_ac = 0;
  uStack_a8 = 0;
  if (iVar6 == 0) {
    uVar4 = FUN_006a1250(*(int **)((int)this + 4),0xf9efbb,&puStack_b0,unaff_EDI,unaff_ESI);
    if ((char)uVar4 == '\0') goto LAB_0074cd36;
    uVar4 = uStack_a8;
    if (uStack_a8 == 0xffffffff) {
      uVar4 = *(uint *)((int)this + 0xc);
    }
    iVar6 = *(int *)((int)this + 0x10);
  }
  else if (iVar6 == 4) {
    if ((((*(byte *)((int)this + 0x10) & 0x20) == 0) || (*(int **)((int)this + 4) == (int *)0x0)) ||
       (uVar4 = FUN_006a1250(*(int **)((int)this + 4),0xf9efc1,&puStack_b0,unaff_EDI,unaff_ESI),
       (char)uVar4 == '\0')) goto LAB_0074cd36;
    uVar4 = uStack_a8;
    if (uStack_a8 == 0xffffffff) {
      uVar4 = *(uint *)(*(int *)((int)this + 4) + 0x10);
    }
    iVar6 = *(int *)((int)this + 0x10);
  }
  else {
    if (iVar6 != 5) {
      uVar4 = FUN_006a1250(*(int **)((int)this + 4),iVar6 + 0xf9efbb,&puStack_b0,unaff_EDI,unaff_ESI
                          );
      if ((char)uVar4 == '\0') {
        *(undefined4 *)((int)this + 0x2c) = 3;
      }
      else {
        uVar4 = uStack_a8;
        if (uStack_a8 == 0xffffffff) {
          uVar4 = *(uint *)(*(int *)((int)this + 4) + 0x10);
        }
        FUN_00756790(piVar2,puStack_b0,uVar4,*(int *)((int)this + 0x10));
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
      }
      goto LAB_0074cd36;
    }
    uVar4 = FUN_006a1250(*(int **)((int)this + 4),0xf9efc0,&puStack_b0,unaff_EDI,unaff_ESI);
    if ((char)uVar4 == '\0') goto LAB_0074cd36;
    iVar6 = 0;
    uVar4 = -(uint)(uStack_a8 != 0xffffffff) & uStack_a8;
  }
  FUN_00756790(piVar2,puStack_b0,uVar4,iVar6);
LAB_0074cd36: ;
  FUN_006913c0(param_1,*piVar2);
  uVar5 = FUN_0068f9f0(param_1,&LAB_0074d080,this);
  ExceptionList = local_c;
  return uVar5;
}
#undef puStack_b0
#undef uStack_ac
#undef uStack_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0074cd70 @ 0x0074cd70 (SporeApp(V2).c:503020)
int FUN_0074cd70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_0074bf10(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_0074cdd0 @ 0x0074cdd0 (SporeApp(V2).c:503044)
void FUN_0074cdd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      return;
    }
  }
  else {
    FUN_0074c020(this,puVar1,param_1);
  }
  return;
}

// FUN_0074ce20 @ 0x0074ce20 (SporeApp(V2).c:503070)
void FUN_0074ce20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-5], -1 < piVar1[-5])) &&
       (piVar1 + 1 != (int *)0x0)) {
      piVar1[1] = piVar1[-4];
      piVar1[2] = piVar1[-3];
      piVar1[3] = piVar1[-2];
      piVar1[4] = piVar1[-1];
    }
    FUN_00745f40(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    sym_4_slot_vector_entry_58d360(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      piVar1 = (int *)0x0;
      goto LAB_0074cef1;
    }
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Graphics",0);
LAB_0074cef1: ;
  piVar2 = do_move_start_58dba0(*(int **)this,param_1,piVar1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_2;
    if ((-1 < *param_2) && (piVar2 + 1 != (int *)0x0)) {
      piVar2[1] = param_2[1];
      piVar2[2] = param_2[2];
      piVar2[3] = param_2[3];
      piVar2[4] = param_2[4];
    }
  }
  piVar2 = do_move_start_58dba0(param_1,*(int **)((int)this + 4),piVar2 + 5);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)this = piVar1;
  *(int **)((int)this + 4) = piVar2;
  *(int **)((int)this + 8) = piVar1 + local_4 * 5;
  return;
}

// FUN_0074cf80 @ 0x0074cf80 (SporeApp(V2).c:503129)
void FUN_0074cf80(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_0074c260(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00743be0(param_1,param_1 + 0x38);
      FUN_00743c50(param_1 + 0x38,param_2);
      return;
    }
    FUN_00743be0(param_1,param_2);
  }
  return;
}

// FUN_0074d000 @ 0x0074d000 (SporeApp(V2).c:503155)
void FUN_0074d000(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_0074c370(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00743cb0(param_1,param_1 + 0x38);
      FUN_00743d20(param_1 + 0x38,param_2);
      return;
    }
    FUN_00743cb0(param_1,param_2);
  }
  return;
}

// FUN_0074d110 @ 0x0074d110 (SporeApp(V2).c:503192) [ci_lift]
undefined4 * FUN_0074d110_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_0074c500(param_1,param_2);
  return param_1;
}

// FUN_0074d190 @ 0x0074d190 (SporeApp(V2).c:503201) [ci_lift]
void FUN_0074d190_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0x18 && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x30) * 6;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -6);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -6);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -6);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -6);
      }
    }
    puVar2 = get_partition_5955d0(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_0074d190(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_0074b390(param_1,(uint)param_2,(uint)param_2,param_4);
  }
  return;
}

// FUN_0074d2c0 @ 0x0074d2c0 (SporeApp(V2).c:503238) [code_label, frame, regvars, vcall_this]
uint FUN_0074d2c0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012146f8();
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146f8;
  local_c = ExceptionList;
  if (param_1 == (int *)0xf62def) {
    local_14 = *(undefined4 *)(param_2 + 8);
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    param_1 = (int *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_18 = uVar1;
    local_10 = uVar2;
    piVar3 = (int *)FUN_0067dcd0();
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_18,&param_1,0,0,0,0);
    piVar3 = param_1;
    if ((char)piVar4 != '\0') {
      piVar4 = *(int **)((int)this + 0x194);
      if (piVar4 != (int *)((int)this + 0x194)) {
        do {
          for (piVar5 = (int *)piVar4[0x26]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0xc]) {
            if (piVar5 == piVar3) {
              FUN_00746b90((void *)((int)this + -8),(int)piVar4);
              FUN_0074c910((void *)((int)this + -8),(int)piVar4,(int *)piVar4[0x26],uVar1,uVar2);
              piVar3 = param_1;
              break;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)((int)this + 0x194));
      }
      piVar5 = *(int **)((int)this + 0x19c);
      piVar4 = (int *)((int)this + 0x19c);
      if (piVar5 != piVar4) {
        do {
          for (piVar4 = (int *)piVar5[0x26]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xc]) {
            if (piVar4 == piVar3) {
              FUN_0074c910((void *)((int)this + -8),(int)piVar5,(int *)piVar5[0x26],uVar1,uVar2);
              piVar3 = param_1;
              break;
            }
          }
          piVar5 = (int *)*piVar5;
          piVar4 = (int *)((int)this + 0x19c);
        } while (piVar5 != piVar4);
      }
    }
    local_4 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    if (param_1 != (int *)0x2495f34) {
      return (uint)param_1 & 0xffffff00;
    }
    piVar3 = *(int **)((int)this + 0x194);
    piVar4 = (int *)0x2495f34;
    ExceptionList = &local_c;
    if (piVar3 != (int *)((int)this + 0x194)) {
      do {
        uVar2 = 0;
        if (piVar3[0x4d] != 0) {
          uVar2 = (**(code **)(**(int **)((int)this + 0x1c4) + 0x20))((void *)(*(int *)((int)this + 0x1c4)), piVar3[0x4d]);
        }
        piVar3[0x4d] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)((int)this + 0x194));
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0074d4b0 @ 0x0074d4b0 (SporeApp(V2).c:503340) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int * FUN_0074d4b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01211e82();
  extern int iRam000000a8;
  extern int iRam000000ac;
  extern int iRam000000b0;
  extern int iRam000000b4;
  extern int iRam000000b8;
  extern int iRam000000bc;
  extern int iRam000000c0;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *this_00;
  int *unaff_ESI;
  int *piVar6;
  uint unaff_retaddr;
  int iVar7;
#define local_18 GHIDRA_FARR(int *, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_8 = &LAB_01211e82;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_18[0] = (int *)0x0;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,local_18);
  if (cVar2 != '\0') {
    do {
      if (DAT_0162ed18 != (undefined4 *)0x0) {
        this_00 = DAT_0162ed18;
        DAT_0162ed18 = (undefined4 *)*DAT_0162ed18;
        goto LAB_0074d52e;
      }
      uVar4 = FUN_00926650(&DAT_0162ed08,(int *)0x0,0);
    } while ((char)uVar4 != '\0');
    this_00 = (undefined4 *)0x0;
LAB_0074d52e: ;
    GHIDRA_PART(uchar, iStack_10, 0) = 1;
    if (this_00 != (undefined4 *)0x0) {
      piVar6 = FUN_00746e50(this_00,this);
    }
    iStack_10 = (uint)GHIDRA_PART(uint3, iStack_10, 1) << 8;
    if ((unaff_retaddr & 0x80000000) == 0) {
      piVar6[1] = *(int *)((int)this + 0x1a0);
      *piVar6 = (int)this + 0x19c;
      *(int **)((int)this + 0x1a0) = piVar6;
      *(int **)piVar6[1] = piVar6;
      piVar6[3] = piVar6[3] | 0x8000;
    }
    else {
      piVar6[1] = *(int *)((int)this + 0x1a8);
      *piVar6 = (int)this + 0x1a4;
      *(int **)((int)this + 0x1a8) = piVar6;
      *(int **)piVar6[1] = piVar6;
    }
    piVar6[3] = piVar6[3] | 1;
    piVar6[0x4e] = unaff_retaddr;
    piVar1 = (int *)piVar6[0x26];
    if (unaff_ESI != piVar1) {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      piVar6[0x26] = (int)unaff_ESI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(int *)((int)this + 0x894) = *(int *)((int)this + 0x894) + 1;
    if ((unaff_retaddr & 0x10) == 0) {
      if ((unaff_retaddr & 0x80000000) == 0) {
        *(int *)((int)this + 0x898) = *(int *)((int)this + 0x898) + 1;
      }
      FUN_0074c910(this,(int)piVar6,unaff_ESI,puStack_8,local_4);
    }
    else {
      piVar6[3] = piVar6[3] | 0x4000;
      FUN_0074b760(unaff_ESI,(int)piVar6);
    }
    piVar6[0x4b] = piVar6[3];
LAB_0074d639: ;
    iStack_10 = 0xffffffff;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    ExceptionList = local_18[0];
    return piVar6 + 2;
  }
  if (*(char *)((int)this + 0x1e) != '\0') {
    iStack_10 = CONCAT31(GHIDRA_PART(uint3, iStack_10, 1),2);
    uVar5 = FUN_00754ba0((uint)puStack_8,local_4);
    if (((char)uVar5 != '\0') ||
       ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x94) != 0 &&
        (uVar5 = FUN_00754ba0(0x1565205f,0xd94352ed), (char)uVar5 != '\0')))) {
      local_4 = FUN_004fde40(&DAT_0162ed08);
      GHIDRA_PART(uchar, iStack_10, 0) = 3;
      if (local_4 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00746e50(local_4,this);
      }
      piVar6[1] = *(int *)((int)this + 0x1a0);
      *piVar6 = (int)this + 0x19c;
      *(int **)((int)this + 0x1a0) = piVar6;
      *(int **)piVar6[1] = piVar6;
      *(int *)((int)this + 0x894) = *(int *)((int)this + 0x894) + 1;
      *(int *)((int)this + 0x898) = *(int *)((int)this + 0x898) + 1;
      piVar6[3] = piVar6[3] | 1;
      piVar6[3] = piVar6[3] | 0x8000;
      piVar1 = piVar6 + 0x27;
      GHIDRA_PART(uchar, iStack_10, 0) = 2;
      piVar6[0x4e] = unaff_retaddr;
      FUN_00609ea0(piVar1,(int *)&stack0xffffffe0);
      piVar6[0x1d] = iRam000000c0;
      piVar6[0x21] = iRam000000b4;
      piVar6[0x22] = iRam000000b8;
      piVar6[0x23] = iRam000000bc;
      piVar6[0x1e] = iRam000000a8;
      piVar6[0x1f] = iRam000000ac;
      piVar6[0x20] = iRam000000b0;
      iVar7 = *piVar1;
      piVar3 = FUN_007454f0(piVar6 + 0x2d);
      FUN_007453d0(piVar3,iVar7,unaff_retaddr);
      FUN_0073ab40((void *)*piVar1,(undefined4 *)piVar6[0x2d]);
      *(undefined1 *)(piVar6 + 0x33) = 0;
      piVar6[3] = piVar6[3] | 0x4000;
      piVar6[0x4b] = piVar6[3];
      goto LAB_0074d639;
    }
  }
  iStack_10 = 0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  ExceptionList = local_18[0];
  return (int *)0x0;
}
#undef local_18
#undef iStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074d870 @ 0x0074d870 (SporeApp(V2).c:503486)
bool FUN_0074d870(void *this, int *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  char cVar4;
  int *piVar5;
  
  puVar3 = param_2;
  if (((param_2[4] == 0) && (param_2[1] == 0 && *param_2 == 0)) &&
     (param_2[3] == 0 && param_2[2] == 0)) {
    piVar5 = *(int **)((int)this + 0x19c);
    if (piVar5 != (int *)((int)this + 0x19c)) {
      do {
        if ((*(byte *)(piVar5 + 3) & 1) != 0) {
          piVar1 = (int *)param_1[1];
          param_2 = (uint *)(piVar5 + 2);
          if (piVar1 < (int *)param_1[2]) {
            param_1[1] = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)param_2;
            }
          }
          else {
            FUN_006c1570(param_1,piVar1,&param_2);
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)((int)this + 0x19c));
      return *param_1 != param_1[1];
    }
  }
  else {
    for (puVar2 = *(undefined4 **)((int)this + 0x19c); puVar2 != (undefined4 *)((int)this + 0x19c);
        puVar2 = (undefined4 *)*puVar2) {
      if ((*(byte *)(puVar2 + 3) & 1) != 0) {
        if (((*puVar3 == 0 && puVar3[1] == 0) ||
            ((puVar2[0x13] & *puVar3) != 0 || (puVar2[0x14] & puVar3[1]) != 0)) &&
           (((puVar2[0x13] & puVar3[2]) == 0 && (puVar2[0x14] & puVar3[3]) == 0 &&
            (((code *)puVar3[4] == (code *)0x0 ||
             (cVar4 = (*(code *)puVar3[4])(puVar2 + 2), cVar4 != '\0')))))) {
          piVar5 = (int *)param_1[1];
          param_2 = puVar2 + 2;
          if (piVar5 < (int *)param_1[2]) {
            param_1[1] = (int)(piVar5 + 1);
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)param_2;
            }
          }
          else {
            FUN_006c1570(param_1,piVar5,&param_2);
          }
        }
      }
    }
  }
  return *param_1 != param_1[1];
}

// FUN_0074d990 @ 0x0074d990
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ local_1074 = DAT_0162eb14; */
bool FUN_0074d990_ghidra(void *this, float *param_1, float *param_2, int *param_3, uint *param_4, double param_5_)
{
  ghidra_unimplemented("FUN_0074d990_ghidra");
  return (bool)0;
}
#if 0
  byte bVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_10d8;
  int *piStack_10d4;
  float fStack_10d0;
  float local_10cc [4];
  int *local_10bc;
  float fStack_10b8;
  float fStack_10b4;
  float local_10b0;
  float local_10ac;
  float local_10a8;
  float local_10a4;
  float local_10a0;
  float local_109c;
  float local_1098;
  float local_1094;
  float local_1090;
  float local_108c;
  float local_1088;
  float local_1084;
  ushort local_1080;
  short local_107e;
  float local_107c;
  float local_1078;
  float local_1074;
  float local_1070;
  undefined1 local_106c [36];
  float local_1048 [9];
  float local_1024 [9];
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x74d99a;
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  local_107c = DAT_0162eb0c;
  local_1078 = DAT_0162eb10;
  local_1080 = 0;
  local_1074 = DAT_0162eb14;
  local_107e = 0;
  local_1070 = 1.0;
  FUN_0041cb40(local_106c,&DAT_0162ec4c);
  local_10cc[0] = -3.4028235e+38;
  local_10cc[1] = -3.4028235e+38;
  local_10cc[2] = -3.4028235e+38;
  local_10b0 = 3.4028235e+38;
  local_10ac = 3.4028235e+38;
  local_10a8 = 3.4028235e+38;
  local_10a4 = -3.4028235e+38;
  local_10a0 = -3.4028235e+38;
  local_109c = -3.4028235e+38;
  if (0.0 < param_5) {
    local_1098 = *param_2 - *param_1;
    local_1094 = param_2[1] - param_1[1];
    fVar11 = param_2[2] - param_1[2];
    fVar9 = SQRT(local_1098 * local_1098 + local_1094 * local_1094 + fVar11 * fVar11);
    local_10cc[0] = 0.0;
    local_10cc[1] = 0.0;
    local_10cc[2] = 1.0;
    local_1090 = 1.0 / (fVar9 + 1e-10);
    local_1098 = local_1090 * local_1098;
    local_1094 = local_1090 * local_1094;
    local_1090 = local_1090 * fVar11;
    pfVar4 = (float *)FUN_0069b1c0(local_1024,&local_1098,local_10cc);
    pfVar8 = local_1048;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_10a8 = -param_5;
    local_109c = fVar9 + param_5;
    local_108c = param_5;
    local_1088 = param_5;
    local_10a0 = param_5;
    local_1098 = local_10a8;
    local_1094 = local_10a8;
    local_1090 = local_10a8;
    local_1084 = local_109c;
  }
  local_10b0 = local_10a8;
  local_10ac = local_10a8;
  local_10a4 = local_10a0;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    piVar7 = *(int **)((int)this + 0x19c);
    local_10bc = (int *)((int)this + 0x19c);
    if (piVar7 != local_10bc) {
      do {
        if ((piVar7[3] & 1U) != 0) {
          if ((((*param_4 == 0 && param_4[1] == 0) ||
               ((piVar7[0x14] & param_4[1]) != 0 || (piVar7[0x13] & *param_4) != 0)) &&
              ((piVar7[0x14] & param_4[3]) == 0 && (piVar7[0x13] & param_4[2]) == 0)) &&
             (((code *)param_4[4] == (code *)0x0 ||
              (cVar3 = (*(code *)param_4[4])(piVar7 + 2), cVar3 != '\0')))) {
            if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((piVar7[3] & 0x100U) == 0)) {
              bVar1 = (byte)param_4[5];
            }
            else {
              bVar1 = *(byte *)((int)piVar7 + 0x65);
            }
            FUN_00537dc0(&local_1080,(ushort *)(piVar7 + 4));
            if ((((uint)piVar7[3] >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
              local_107e = local_107e + 1;
              local_1070 = 1.0;
            }
            local_10cc[3] = (float)piVar7[0x1d] * local_1070 + param_5;
            fVar11 = *param_1 - local_107c;
            fVar9 = *param_2 - *param_1;
            fVar10 = param_2[1] - param_1[1];
            fVar13 = param_1[1] - local_1078;
            fVar12 = param_2[2] - param_1[2];
            fVar14 = param_1[2] - local_1074;
            fStack_10b4 = fVar9 * fVar11 + fVar10 * fVar13 + fVar12 * fVar14;
            fVar9 = fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12;
            fStack_10d0 = fStack_10b4 * fStack_10b4 -
                          ((fVar11 * fVar11 + fVar13 * fVar13 + fVar14 * fVar14) -
                          local_10cc[3] * local_10cc[3]) * fVar9;
            if (0.0 <= fStack_10d0) {
              piStack_10d4 = (int *)SQRT(fStack_10d0);
              fStack_10b8 = -fStack_10b4 - (float)piStack_10d4;
              if ((0.0 <= (float)piStack_10d4 - fStack_10b4) && (fStack_10b8 <= fVar9)) {
                if ((bVar1 < 3) || ((piVar7[0x27] == 0 || (*(int *)(piVar7[0x27] + 0xcc) == 0)))) {
                  if ((1 < bVar1) && ((piVar7[0x2b] != 0 && (*(int *)(piVar7[0x2b] + 0xcc) != 0))))
                  {
                    uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                         (int)piVar7,4,(float *)0x0,param_5);
                    cVar3 = (char)uVar5;
                    goto LAB_0074e24c;
                  }
                  if ((bVar1 != 0) &&
                     ((float)piVar7[0x1e] < (float)piVar7[0x21] ||
                      (float)piVar7[0x1e] == (float)piVar7[0x21])) {
                    cVar3 = FUN_007442c0(param_1,param_2,&local_1080,(float)piVar7[0x1e],
                                         (float)piVar7[0x1f],(float)piVar7[0x20],(float)piVar7[0x21]
                                         ,(float)piVar7[0x22],(float)piVar7[0x23],(float *)0x0,
                                         param_5);
                    goto LAB_0074e24c;
                  }
                }
                else {
                  uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                       (int)piVar7,0,(float *)0x0,param_5);
                  cVar3 = (char)uVar5;
LAB_0074e24c:
                  if (cVar3 == '\0') goto LAB_0074e281;
                }
                piVar2 = (int *)param_3[1];
                piStack_10d4 = piVar7 + 2;
                if (piVar2 < (int *)param_3[2]) {
                  param_3[1] = (int)(piVar2 + 1);
                  if (piVar2 != (int *)0x0) {
                    *piVar2 = (int)piStack_10d4;
                  }
                }
                else {
                  FUN_006c1570(param_3,piVar2,&piStack_10d4);
                }
              }
            }
          }
        }
LAB_0074e281:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != local_10bc);
    }
  }
  else {
    local_10cc[3] =
         (float)FUN_00702860((void *)((int)this + 0x118),param_1,param_2,param_5,0x400,
                             (int)local_1000);
    local_10d8 = 0;
    if (0 < (int)local_10cc[3]) {
      do {
        iVar6 = local_1000[local_10d8];
        if ((*(uint *)(iVar6 + 0xc) & 1) != 0) {
          if ((((*param_4 == 0 && param_4[1] == 0) ||
               ((*(uint *)(iVar6 + 0x50) & param_4[1]) != 0 ||
                (*(uint *)(iVar6 + 0x4c) & *param_4) != 0)) &&
              ((*(uint *)(iVar6 + 0x50) & param_4[3]) == 0 &&
               (*(uint *)(iVar6 + 0x4c) & param_4[2]) == 0)) &&
             (((code *)param_4[4] == (code *)0x0 ||
              (cVar3 = (*(code *)param_4[4])(iVar6 + 8), cVar3 != '\0')))) {
            if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) ||
               ((*(uint *)(iVar6 + 0xc) & 0x100) == 0)) {
              bVar1 = (byte)param_4[5];
            }
            else {
              bVar1 = *(byte *)(iVar6 + 0x65);
            }
            FUN_00537dc0(&local_1080,(ushort *)(iVar6 + 0x10));
            if (((*(uint *)(iVar6 + 0xc) >> 7 & 1) != 0) ||
               ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
              local_107e = local_107e + 1;
              local_1070 = 1.0;
            }
            local_10bc = (int *)(*(float *)(iVar6 + 0x74) * local_1070 + param_5);
            fVar11 = *param_1 - local_107c;
            fVar9 = *param_2 - *param_1;
            fVar10 = param_2[1] - param_1[1];
            fVar13 = param_1[1] - local_1078;
            fVar12 = param_2[2] - param_1[2];
            fVar14 = param_1[2] - local_1074;
            piStack_10d4 = (int *)(fVar9 * fVar11 + fVar10 * fVar13 + fVar12 * fVar14);
            fVar9 = fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12;
            fStack_10b8 = (float)piStack_10d4 * (float)piStack_10d4 -
                          ((fVar11 * fVar11 + fVar13 * fVar13 + fVar14 * fVar14) -
                          (float)local_10bc * (float)local_10bc) * fVar9;
            if (0.0 <= fStack_10b8) {
              fStack_10b4 = SQRT(fStack_10b8);
              fStack_10d0 = -(float)piStack_10d4 - fStack_10b4;
              if ((0.0 <= fStack_10b4 - (float)piStack_10d4) && (fStack_10d0 <= fVar9)) {
                if ((bVar1 < 3) ||
                   ((*(int *)(iVar6 + 0x9c) == 0 || (*(int *)(*(int *)(iVar6 + 0x9c) + 0xcc) == 0)))
                   ) {
                  if ((1 < bVar1) &&
                     ((*(int *)(iVar6 + 0xac) != 0 && (*(int *)(*(int *)(iVar6 + 0xac) + 0xcc) != 0)
                      ))) {
                    uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                         iVar6,4,(float *)0x0,param_5);
                    cVar3 = (char)uVar5;
                    goto LAB_0074df26;
                  }
                  if ((bVar1 != 0) &&
                     (*(float *)(iVar6 + 0x78) < *(float *)(iVar6 + 0x84) ||
                      *(float *)(iVar6 + 0x78) == *(float *)(iVar6 + 0x84))) {
                    cVar3 = FUN_007442c0(param_1,param_2,&local_1080,*(float *)(iVar6 + 0x78),
                                         *(float *)(iVar6 + 0x7c),*(float *)(iVar6 + 0x80),
                                         *(float *)(iVar6 + 0x84),*(float *)(iVar6 + 0x88),
                                         *(float *)(iVar6 + 0x8c),(float *)0x0,param_5);
                    goto LAB_0074df26;
                  }
                }
                else {
                  uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                       iVar6,0,(float *)0x0,param_5);
                  cVar3 = (char)uVar5;
LAB_0074df26:
                  if (cVar3 == '\0') goto LAB_0074df5b;
                }
                pfVar4 = (float *)param_3[1];
                fStack_10d0 = (float)(iVar6 + 8);
                if (pfVar4 < (float *)param_3[2]) {
                  param_3[1] = (int)(pfVar4 + 1);
                  if (pfVar4 != (float *)0x0) {
                    *pfVar4 = fStack_10d0;
                  }
                }
                else {
                  FUN_006c1570(param_3,pfVar4,&fStack_10d0);
                }
              }
            }
          }
        }
LAB_0074df5b:
        local_10d8 = local_10d8 + 1;
      } while (local_10d8 < (int)local_10cc[3]);
    }
  }
  return *param_3 != param_3[1];
#endif

// FUN_0074e2b0 @ 0x0074e2b0
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ local_1074 = DAT_0162eb14; */
bool FUN_0074e2b0_ghidra(void *this, float *param_1, float *param_2, int *param_3, uint *param_4, double param_5_)
{
  ghidra_unimplemented("FUN_0074e2b0_ghidra");
  return (bool)0;
}
#if 0
  byte bVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  int local_10cc;
  int *piStack_10c8;
  float fStack_10c4;
  float local_10c0 [4];
  float local_10b0;
  float local_10ac;
  float local_10a8;
  float local_10a4;
  float local_10a0;
  int *local_109c;
  float local_1098;
  float local_1094;
  float local_1090;
  float local_108c;
  float local_1088;
  float local_1084;
  ushort local_1080;
  short local_107e;
  float local_107c;
  float local_1078;
  float local_1074;
  float local_1070;
  undefined1 local_106c [36];
  float local_1048 [9];
  float local_1024 [9];
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x74e2ba;
  erase_0a5f80(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
  local_107c = DAT_0162eb0c;
  local_1078 = DAT_0162eb10;
  local_107e = 0;
  local_1074 = DAT_0162eb14;
  iVar7 = 0;
  local_1080 = 0;
  local_1070 = 1.0;
  FUN_0041cb40(local_106c,&DAT_0162ec4c);
  local_10c0[0] = -3.4028235e+38;
  local_10c0[1] = -3.4028235e+38;
  local_10c0[2] = -3.4028235e+38;
  local_1098 = 3.4028235e+38;
  local_1094 = 3.4028235e+38;
  local_1090 = 3.4028235e+38;
  local_108c = -3.4028235e+38;
  local_1088 = -3.4028235e+38;
  local_1084 = -3.4028235e+38;
  if (0.0 < param_5) {
    local_10c0[3] = *param_2 - *param_1;
    local_10b0 = param_2[1] - param_1[1];
    fVar10 = param_2[2] - param_1[2];
    fVar2 = SQRT(local_10c0[3] * local_10c0[3] + local_10b0 * local_10b0 + fVar10 * fVar10);
    local_10c0[0] = 0.0;
    local_10c0[1] = 0.0;
    local_10c0[2] = 1.0;
    local_10ac = 1.0 / (fVar2 + 1e-10);
    local_10c0[3] = local_10ac * local_10c0[3];
    local_10b0 = local_10ac * local_10b0;
    local_10ac = local_10ac * fVar10;
    pfVar4 = (float *)FUN_0069b1c0(local_1024,local_10c0 + 3,local_10c0);
    pfVar9 = local_1048;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_10c0[3] = -param_5;
    local_10a0 = fVar2 + param_5;
    local_10a8 = param_5;
    local_10a4 = param_5;
    local_1088 = param_5;
    local_10b0 = local_10c0[3];
    local_10ac = local_10c0[3];
    local_1090 = local_10c0[3];
    local_1084 = local_10a0;
  }
  local_1098 = local_1090;
  local_1094 = local_1090;
  local_108c = local_1088;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    piVar8 = *(int **)((int)this + 0x19c);
    local_109c = (int *)((int)this + 0x19c);
    if (piVar8 != local_109c) {
      do {
        if ((piVar8[3] & 1U) != 0) {
          if ((((*param_4 == 0 && param_4[1] == 0) ||
               ((piVar8[0x14] & param_4[1]) != 0 || (piVar8[0x13] & *param_4) != 0)) &&
              ((piVar8[0x14] & param_4[3]) == 0 && (piVar8[0x13] & param_4[2]) == 0)) &&
             (((code *)param_4[4] == (code *)0x0 ||
              (cVar3 = (*(code *)param_4[4])(piVar8 + 2), cVar3 != '\0')))) {
            if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((piVar8[3] & 0x100U) == 0)) {
              bVar1 = (byte)param_4[5];
            }
            else {
              bVar1 = *(byte *)((int)piVar8 + 0x65);
            }
            FUN_00537dc0(&local_1080,(ushort *)(piVar8 + 4));
            if ((((uint)piVar8[3] >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
              local_107e = local_107e + 1;
              local_1070 = 1.0;
            }
            local_10c0[3] = local_107c;
            local_10b0 = local_1078;
            local_10ac = local_1074;
            uVar5 = FUN_00700c80(param_1,param_2,local_10c0 + 3,
                                 (float)piVar8[0x1d] * local_1070 + param_5,&fStack_10c4);
            if ((char)uVar5 != '\0') {
              if (((bVar1 < 3) || (piVar8[0x27] == 0)) || (*(int *)(piVar8[0x27] + 0xcc) == 0)) {
                if (((1 < bVar1) && (piVar8[0x2b] != 0)) && (*(int *)(piVar8[0x2b] + 0xcc) != 0)) {
                  uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,
                                       (int)piVar8,4,&fStack_10c4,param_5);
                  cVar3 = (char)uVar5;
                  goto LAB_0074eaa1;
                }
                if ((bVar1 != 0) &&
                   ((float)piVar8[0x1e] < (float)piVar8[0x21] ||
                    (float)piVar8[0x1e] == (float)piVar8[0x21])) {
                  cVar3 = FUN_007442c0(param_1,param_2,&local_1080,(float)piVar8[0x1e],
                                       (float)piVar8[0x1f],(float)piVar8[0x20],(float)piVar8[0x21],
                                       (float)piVar8[0x22],(float)piVar8[0x23],&fStack_10c4,param_5)
                  ;
                  goto LAB_0074eaa1;
                }
              }
              else {
                uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,
                                     (int)piVar8,0,&fStack_10c4,param_5);
                cVar3 = (char)uVar5;
LAB_0074eaa1:
                if (cVar3 == '\0') goto LAB_0074eb37;
              }
              piStack_10c8 = piVar8 + 2;
              iVar6 = 0;
              if (3 < iVar7) {
                pfVar4 = (float *)(*param_3 + 0xc);
                do {
                  if (fStack_10c4 < pfVar4[-2] || fStack_10c4 == pfVar4[-2]) goto LAB_0074eb1f;
                  if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) {
                    iVar6 = iVar6 + 1;
                    goto LAB_0074eb1f;
                  }
                  if (fStack_10c4 < pfVar4[2] || fStack_10c4 == pfVar4[2]) {
                    iVar6 = iVar6 + 2;
                    goto LAB_0074eb1f;
                  }
                  if (fStack_10c4 < pfVar4[4] || fStack_10c4 == pfVar4[4]) {
                    iVar6 = iVar6 + 3;
                    goto LAB_0074eb1f;
                  }
                  iVar6 = iVar6 + 4;
                  pfVar4 = pfVar4 + 8;
                } while (iVar6 < iVar7 + -3);
              }
              if (iVar6 < iVar7) {
                pfVar4 = (float *)(*param_3 + 4 + iVar6 * 8);
                do {
                  if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) break;
                  iVar6 = iVar6 + 1;
                  pfVar4 = pfVar4 + 2;
                } while (iVar6 < iVar7);
              }
LAB_0074eb1f:
              FUN_0074cd70(param_3,(undefined4 *)(*param_3 + iVar6 * 8),&piStack_10c8);
              iVar7 = iVar7 + 1;
            }
          }
        }
LAB_0074eb37:
        piVar8 = (int *)*piVar8;
      } while (piVar8 != local_109c);
    }
    return *param_3 != param_3[1];
  }
  local_109c = (int *)FUN_00702860((void *)((int)this + 0x118),param_1,param_2,param_5,0x400,
                                   (int)local_1000);
  local_10cc = 0;
  if (0 < (int)local_109c) {
    do {
      iVar6 = local_1000[local_10cc];
      if ((*(uint *)(iVar6 + 0xc) & 1) != 0) {
        if ((((*param_4 == 0 && param_4[1] == 0) ||
             ((*(uint *)(iVar6 + 0x50) & param_4[1]) != 0 ||
              (*(uint *)(iVar6 + 0x4c) & *param_4) != 0)) &&
            ((*(uint *)(iVar6 + 0x50) & param_4[3]) == 0 &&
             (*(uint *)(iVar6 + 0x4c) & param_4[2]) == 0)) &&
           (((code *)param_4[4] == (code *)0x0 ||
            (cVar3 = (*(code *)param_4[4])(iVar6 + 8), cVar3 != '\0')))) {
          if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((*(uint *)(iVar6 + 0xc) & 0x100) == 0)
             ) {
            bVar1 = (byte)param_4[5];
          }
          else {
            bVar1 = *(byte *)(iVar6 + 0x65);
          }
          FUN_00537dc0(&local_1080,(ushort *)(iVar6 + 0x10));
          if (((*(uint *)(iVar6 + 0xc) >> 7 & 1) != 0) ||
             ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
            local_107e = local_107e + 1;
            local_1070 = 1.0;
          }
          local_10c0[3] = local_107c;
          local_10b0 = local_1078;
          local_10ac = local_1074;
          uVar5 = FUN_00700c80(param_1,param_2,local_10c0 + 3,
                               *(float *)(iVar6 + 0x74) * local_1070 + param_5,&fStack_10c4);
          if ((char)uVar5 != '\0') {
            if (((bVar1 < 3) || (*(int *)(iVar6 + 0x9c) == 0)) ||
               (*(int *)(*(int *)(iVar6 + 0x9c) + 0xcc) == 0)) {
              if (((1 < bVar1) && (*(int *)(iVar6 + 0xac) != 0)) &&
                 (*(int *)(*(int *)(iVar6 + 0xac) + 0xcc) != 0)) {
                uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,iVar6
                                     ,4,&fStack_10c4,param_5);
                cVar3 = (char)uVar5;
                goto LAB_0074e79b;
              }
              if ((bVar1 != 0) &&
                 (*(float *)(iVar6 + 0x78) < *(float *)(iVar6 + 0x84) ||
                  *(float *)(iVar6 + 0x78) == *(float *)(iVar6 + 0x84))) {
                cVar3 = FUN_007442c0(param_1,param_2,&local_1080,*(float *)(iVar6 + 0x78),
                                     *(float *)(iVar6 + 0x7c),*(float *)(iVar6 + 0x80),
                                     *(float *)(iVar6 + 0x84),*(float *)(iVar6 + 0x88),
                                     *(float *)(iVar6 + 0x8c),&fStack_10c4,param_5);
                goto LAB_0074e79b;
              }
            }
            else {
              uVar5 = FUN_00748ad0(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,iVar6,0
                                   ,&fStack_10c4,param_5);
              cVar3 = (char)uVar5;
LAB_0074e79b:
              if (cVar3 == '\0') goto LAB_0074e82a;
            }
            piStack_10c8 = (int *)(iVar6 + 8);
            iVar6 = 0;
            if (3 < iVar7) {
              pfVar4 = (float *)(*param_3 + 0xc);
              do {
                if (fStack_10c4 < pfVar4[-2] || fStack_10c4 == pfVar4[-2]) goto LAB_0074e812;
                if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) {
                  iVar6 = iVar6 + 1;
                  goto LAB_0074e812;
                }
                if (fStack_10c4 < pfVar4[2] || fStack_10c4 == pfVar4[2]) {
                  iVar6 = iVar6 + 2;
                  goto LAB_0074e812;
                }
                if (fStack_10c4 < pfVar4[4] || fStack_10c4 == pfVar4[4]) {
                  iVar6 = iVar6 + 3;
                  goto LAB_0074e812;
                }
                iVar6 = iVar6 + 4;
                pfVar4 = pfVar4 + 8;
              } while (iVar6 < iVar7 + -3);
            }
            if (iVar6 < iVar7) {
              pfVar4 = (float *)(*param_3 + 4 + iVar6 * 8);
              do {
                if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) break;
                iVar6 = iVar6 + 1;
                pfVar4 = pfVar4 + 2;
              } while (iVar6 < iVar7);
            }
LAB_0074e812:
            FUN_0074cd70(param_3,(undefined4 *)(*param_3 + iVar6 * 8),&piStack_10c8);
            iVar7 = iVar7 + 1;
          }
        }
      }
LAB_0074e82a:
      local_10cc = local_10cc + 1;
    } while (local_10cc < (int)local_109c);
  }
  return iVar7 != 0;
#endif

// FUN_0074eb70 @ 0x0074eb70 (SporeApp(V2).c:504132) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074eb70_ghidra(void *this, float *param_1, double param_2_, int *param_3, uint *param_4)
{
  GHIDRA_FRAME(0x1008);
  float param_2 = (float)param_2_;
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
#define local_1004 GHIDRA_FVAR(int *, 0x1004)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x74eb7a;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (bVar4 = true, *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    bVar4 = false;
  }
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (bVar4) {
    iVar5 = FUN_00702760((void *)((int)this + 0x118),param_2,param_1,0x400,(int)local_1000);
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        iVar1 = local_1000[iVar6];
        bVar4 = FUN_00748530(iVar1,param_1,param_2,param_4);
        if (!bVar4) {
          if (iVar1 == 0) {
            local_1004 = (int *)0x0;
          }
          else {
            local_1004 = (int *)(iVar1 + 8);
          }
          piVar2 = (int *)param_3[1];
          if (piVar2 < (int *)param_3[2]) {
            param_3[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)local_1004;
            }
          }
          else {
            FUN_006c1570(param_3,piVar2,&local_1004);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
  }
  else {
    for (puVar3 = *(undefined4 **)((int)this + 0x19c); puVar3 != (undefined4 *)((int)this + 0x19c);
        puVar3 = (undefined4 *)*puVar3) {
      bVar4 = FUN_00748530((int)puVar3,param_1,param_2,param_4);
      if (!bVar4) {
        if (puVar3 == (undefined4 *)0x0) {
          local_1004 = (int *)0x0;
        }
        else {
          local_1004 = puVar3 + 2;
        }
        piVar2 = (int *)param_3[1];
        if (piVar2 < (int *)param_3[2]) {
          param_3[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)local_1004;
          }
        }
        else {
          FUN_006c1570(param_3,piVar2,&local_1004);
        }
      }
    }
  }
  return *param_3 != param_3[1];
}
#undef local_1004
#undef local_1000
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074ed00 @ 0x0074ed00 (SporeApp(V2).c:504216) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074ed00_ghidra(void *this, float *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1008);
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
#define local_1008 GHIDRA_FVAR(int *, 0x1008)
#define local_1004 GHIDRA_FVAR(int, 0x1004)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x74ed0a;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (bVar4 = true, *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    bVar4 = false;
  }
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  param_2[1] = param_2[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (bVar4) {
    local_1004 = FUN_007027e0((void *)((int)this + 0x118),param_1,param_1 + 3,0x400,(int)local_1000)
    ;
    if (0 < local_1004) {
      iVar5 = 0;
      do {
        iVar1 = local_1000[iVar5];
        bVar4 = FUN_00748800(iVar1,param_1,param_3);
        if (!bVar4) {
          if (iVar1 == 0) {
            local_1008 = (int *)0x0;
          }
          else {
            local_1008 = (int *)(iVar1 + 8);
          }
          piVar2 = (int *)param_2[1];
          if (piVar2 < (int *)param_2[2]) {
            param_2[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)local_1008;
            }
          }
          else {
            FUN_006c1570(param_2,piVar2,&local_1008);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_1004);
    }
  }
  else {
    for (puVar3 = *(undefined4 **)((int)this + 0x19c); puVar3 != (undefined4 *)((int)this + 0x19c);
        puVar3 = (undefined4 *)*puVar3) {
      bVar4 = FUN_00748800((int)puVar3,param_1,param_3);
      if (!bVar4) {
        if (puVar3 == (undefined4 *)0x0) {
          local_1008 = (int *)0x0;
        }
        else {
          local_1008 = puVar3 + 2;
        }
        piVar2 = (int *)param_2[1];
        if (piVar2 < (int *)param_2[2]) {
          param_2[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)local_1008;
          }
        }
        else {
          FUN_006c1570(param_2,piVar2,&local_1008);
        }
      }
    }
  }
  return *param_2 != param_2[1];
}
#undef local_1008
#undef local_1004
#undef local_1000
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074ee80 @ 0x0074ee80 (SporeApp(V2).c:504301) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074ee80_ghidra(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1008);
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
#define local_1004 GHIDRA_FVAR(int *, 0x1004)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x74ee8a;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (bVar4 = true, *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    bVar4 = false;
  }
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  param_2[1] = param_2[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (bVar4) {
    iVar5 = FUN_007026d0((void *)((int)this + 0x118),param_1,0x400,(int)local_1000);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        iVar1 = local_1000[iVar7];
        uVar6 = FUN_007460b0(iVar1,param_1,param_3);
        if ((char)uVar6 == '\0') {
          if (iVar1 == 0) {
            local_1004 = (int *)0x0;
          }
          else {
            local_1004 = (int *)(iVar1 + 8);
          }
          piVar2 = (int *)param_2[1];
          if (piVar2 < (int *)param_2[2]) {
            param_2[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)local_1004;
            }
          }
          else {
            FUN_006c1570(param_2,piVar2,&local_1004);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
  }
  else {
    for (puVar3 = *(undefined4 **)((int)this + 0x19c); puVar3 != (undefined4 *)((int)this + 0x19c);
        puVar3 = (undefined4 *)*puVar3) {
      uVar6 = FUN_007460b0((int)puVar3,param_1,param_3);
      if ((char)uVar6 == '\0') {
        if (puVar3 == (undefined4 *)0x0) {
          local_1004 = (int *)0x0;
        }
        else {
          local_1004 = puVar3 + 2;
        }
        piVar2 = (int *)param_2[1];
        if (piVar2 < (int *)param_2[2]) {
          param_2[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)local_1004;
          }
        }
        else {
          FUN_006c1570(param_2,piVar2,&local_1004);
        }
      }
    }
  }
  return *param_2 != param_2[1];
}
#undef local_1004
#undef local_1000
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074f000 @ 0x0074f000 (SporeApp(V2).c:504384)
void FUN_0074f000(int param_1)
{
  FUN_00d0c930(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_0074f010 @ 0x0074f010 (SporeApp(V2).c:504393) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0074f010_ghidra(undefined4 *param_1)
{
  extern uint LAB_01211eb9();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211eb9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140d720;
  param_1[1] = &PTR_LAB_0140d71c;
  iVar1 = param_1[0x13];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xd]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00d0c930((undefined4 *)param_1[6]);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0074f0c0 @ 0x0074f0c0 (SporeApp(V2).c:504426) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_0074f0c0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  for (piVar2 = *(int **)(param_1 + 0x14); piVar2 != (int *)(param_1 + 0x10);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[5] + 0x178))();
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x18));
  iVar1 = param_1 + 0x10;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(int *)iVar1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0074f200 @ 0x0074f200 (SporeApp(V2).c:504453) [ci_lift, code_label, frame, regvars]
int * FUN_0074f200_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01211ee0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211ee0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0074c170(this,&param_1,piVar4,local_14);
  ExceptionList = local_c;
  return (int *)(param_1 + 5);
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0074f2c0 @ 0x0074f2c0 (SporeApp(V2).c:504497)
undefined4 * FUN_0074f2c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_0074d090(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// FUN_0074f330 @ 0x0074f330 (SporeApp(V2).c:504507) [ci_lift, frame]
void FUN_0074f330_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_0074d110(local_10,(undefined4 *)*param_1);
  return;
}
#undef local_10

// FUN_0074f3a0 @ 0x0074f3a0 (SporeApp(V2).c:504518)
void FUN_0074f3a0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x18;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_0074d190(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      insertion_sort_58d750(param_1,param_1 + 0xa8,param_3);
      FUN_00745ac0(param_1 + 0xa8,param_2,param_3);
      return;
    }
    insertion_sort_58d750(param_1,param_2,param_3);
  }
  return;
}

// FUN_0074f420 @ 0x0074f420 (SporeApp(V2).c:504544) [code_label, regvars]
void FUN_0074f420(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      Elem28_Elem28_743b60(puVar1,puVar1 + -7);
    }
    local_4 = 0xffffffff;
    FUN_00748470((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -7),
                 *(undefined4 **)((int)this + 4));
    FUN_00747190(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_0074f51a;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 * 0x1c,"Graphics",0);
LAB_0074f51a: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00743d90(puVar1,param_1,local_18);
  FUN_00745f00((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (undefined4 *)0x0) {
    Elem28_Elem28_743b60(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar3 = FUN_00743d90(param_1,puVar1,this_00 + 7);
  FUN_00745f00((int)param_1,(int)puVar1,(int)(this_00 + 7));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 7;
  ExceptionList = local_c;
  return;
}

// FUN_0074f5d0 @ 0x0074f5d0 (SporeApp(V2).c:504618) [frame]
void FUN_0074f5d0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  puVar5 = param_2;
  if ((undefined4 *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x3c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x3c;
    puVar4 = (undefined4 *)(iVar2 * 2);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)&DAT_00000001;
    }
    param_2 = (undefined4 *)(iVar2 + (int)param_2);
    if (param_2 < puVar4) {
      param_2 = puVar4;
    }
    if (param_2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90((int)param_2 * 0x3c,"Graphics",0);
    }
    iVar2 = FUN_00748170(*(undefined4 **)this,param_1,puVar4);
    FUN_00747c90(iVar2,(int)puVar5,param_3);
    uVar3 = FUN_00748170(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar2 + (int)puVar5 * 0x3c));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar3;
    *(undefined4 **)((int)this + 8) = puVar4 + (int)param_2 * 0xf;
  }
  else if (param_2 != (undefined4 *)0x0) {
    FUN_00747ac0(&local_3c,param_3);
    puVar1 = param_2;
    puVar6 = param_1;
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar4 = (undefined4 *)((*(int *)((int)this + 4) - (int)param_1) / 0x3c);
    if (param_2 < puVar4) {
      iVar2 = (int)param_2 * 0x3c;
      param_2 = puVar5 + (int)param_2 * -0xf;
      FUN_00747b70(&param_1,param_2,puVar5,puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar2;
      FUN_007484f0((int)puVar6,(int)param_2,puVar5);
      puVar5 = puVar6 + (int)puVar1 * 0xf;
      if (puVar6 != puVar5) {
        do {
          *puVar6 = local_3c;
          FUN_00537dc0(puVar6 + 1,local_38);
          puVar6 = puVar6 + 0xf;
        } while (puVar6 != puVar5);
        return;
      }
    }
    else {
      param_2 = (undefined4 *)((int)param_2 - (int)puVar4);
      FUN_00747c90((int)puVar5,(int)param_2,&local_3c);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 0x3c;
      FUN_00747b70(&param_2,puVar6,puVar5,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)puVar4 * 0x3c;
      if (puVar6 != puVar5) {
        do {
          *puVar6 = local_3c;
          FUN_00537dc0(puVar6 + 1,local_38);
          puVar6 = puVar6 + 0xf;
        } while (puVar6 != puVar5);
        return;
      }
    }
  }
  return;
}
#undef local_3c
#undef local_38

// FUN_0074f800 @ 0x0074f800 (SporeApp(V2).c:504704) [frame, partial_var, vcall_this]
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
void FUN_0074f800(void *this, int param_1_, int *param_2, uint param_3, undefined4 param_4, void *param_5)
{
  GHIDRA_FRAME(0xa0);
  char param_1 = (char)param_1_;
  int iVar1;
  char cVar2;
  undefined4 **ppuVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_6d GHIDRA_FVAR(undefined1, 0x6d)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define bStack_50 GHIDRA_FVAR(bool, 0x50)
#define uStack_4f GHIDRA_FVAR(undefined3, 0x4f)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FARR(uint, [5], 0x24)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_84 = 0;
  FUN_007c44e0(param_5,&local_10);
  local_90 = 0.0;
  local_98 = 0.0;
  local_24[3] = 0;
  local_94 = 0.0;
  local_8c = 0.0;
  local_24[1] = 0;
  local_9d = -1;
  local_24[0] = 0;
  local_24[2] = 0;
  local_24[4] = 0;
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x8a4) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x8a8) = 0;
  }
  if ((param_3 & 0x800) != 0) {
    if (param_1 == '\0') {
      uVar6 = 0x10002;
    }
    else {
      uVar6 = 0x60005;
    }
    FUN_011f1340(uVar6);
    DAT_016fa38c = DAT_016fa38c | 0x40100;
    DAT_016f9244 = 8;
    _DAT_016f921c = 0;
  }
  if ((param_3 & 0x8000) == 0) {
    local_9c = (undefined4 *)((uint)local_9c & 0xffffff00);
    if (param_1 == '\0') {
      FUN_0074d000((undefined4 *)*param_2,(undefined4 *)param_2[1],local_9c);
    }
    else {
      FUN_0074cf80((undefined4 *)*param_2,(undefined4 *)param_2[1],local_9c);
    }
  }
  local_6c = 0;
  local_28 = param_2[1] - *param_2 >> 3;
  if (0 < local_28) {
    do {
      iVar4 = *(int *)(*param_2 + local_6c * 8);
      local_2c = *(float *)(*param_2 + 4 + local_6c * 8);
      if (*(byte *)(iVar4 + 0x128) < 4) {
        ppuVar3 = (undefined4 **)(iVar4 + 0x9c + (uint)*(byte *)(iVar4 + 0x128) * 4);
      }
      else {
        local_84 = local_84 | 1;
        local_68 = (undefined4 *)0x0;
        ppuVar3 = &local_68;
      }
      local_9c = *ppuVar3;
      if ((((local_84 & 1) != 0) &&
          (local_84 = local_84 & 0xfffffffe, local_68 != (undefined4 *)0x0)) &&
         (iVar1 = local_68[1], local_68[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        local_68[1] = 1;
        (**(code **)*local_68)((void *)(local_68), 1);
      }
      if (((*(char *)(iVar4 + 0x128) == '\0') && ((*(uint *)(iVar4 + 0xc) >> 0xd & 1) != 0)) &&
         (*(undefined4 **)(iVar4 + 0xb0) != (undefined4 *)0x0)) {
        local_9c = *(undefined4 **)(iVar4 + 0xb0);
      }
      FUN_00777bf0();
      if ((*(uint *)(iVar4 + 0xc) >> 3 & 1) != 0) {
        bStack_50 = CONCAT31(uStack_4f,local_24[0] != *(byte *)(iVar4 + 100));
        local_24[0] = (uint)*(byte *)(iVar4 + 100);
        FUN_00745140(this,local_24);
        FUN_00777ae0(0x202,(int)local_24,(char)bStack_50);
      }
      uVar6 = *(uint *)(iVar4 + 0xc);
      local_98 = *(float *)(iVar4 + 0x54);
      local_94 = *(float *)(iVar4 + 0x58);
      local_90 = *(float *)(iVar4 + 0x5c);
      local_8c = *(float *)(iVar4 + 0x60);
      if ((uVar6 >> 2 & 1) == 0) {
        if ((uVar6 >> 1 & 1) != 0) {
          if (((fStack_80 != local_98) || (fStack_7c != local_94)) ||
             ((fStack_78 != local_90 ||
              (bVar5 = fStack_74 != local_8c, uStack_64 = uStack_64 & 0xffffff00, uVar6 = uStack_64,
              fStack_80 = local_98, fStack_7c = local_94, fStack_78 = local_90, fStack_74 = local_8c
              , bVar5)))) {
            uStack_64 = CONCAT31(GHIDRA_PART(uint3, uStack_64, 1),1);
            uVar6 = uStack_64;
            fStack_80 = local_98;
            fStack_7c = local_94;
            fStack_78 = local_90;
            fStack_74 = local_8c;
          }
          goto LAB_0074fc4f;
        }
      }
      else {
        if ((uVar6 >> 0xb & 1) == 0) {
          if ((uVar6 >> 10 & 1) == 0) {
            local_8c = 1.0;
          }
          else {
            local_8c = 0.0;
          }
        }
        else {
          local_8c = 0.5;
        }
        if ((((fStack_60 != local_98) || (fStack_5c != local_94)) || (fStack_58 != local_90)) ||
           (uStack_88 = uStack_88 & 0xffffff00, fStack_54 != local_8c)) {
          uStack_88 = CONCAT31(GHIDRA_PART(uint3, uStack_88, 1),1);
        }
        fStack_60 = local_98;
        fStack_5c = local_94;
        fStack_58 = local_90;
        fStack_54 = local_8c;
        FUN_00777ae0(0x218,(int)&uStack_6d,'\0');
        FUN_00777ae0(0x22e,(int)&fStack_60,(char)uStack_88);
        if (param_1 != '\0') {
          fStack_40 = *(float *)(iVar4 + 0x60);
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          if (((fStack_80 != 1.0) || (fStack_7c != 1.0)) ||
             ((fStack_78 != 1.0 || (uStack_88 = uStack_88 & 0xffffff00, fStack_74 != fStack_40)))) {
            uStack_88 = CONCAT31(GHIDRA_PART(uint3, uStack_88, 1),1);
          }
          fStack_80 = 1.0;
          fStack_7c = 1.0;
          fStack_78 = 1.0;
          uVar6 = uStack_88;
          fStack_74 = fStack_40;
LAB_0074fc4f: ;
          local_98 = fStack_80;
          local_94 = fStack_7c;
          local_90 = fStack_78;
          local_8c = fStack_74;
          FUN_00777ae0(0x20c,(int)&fStack_80,(char)uVar6);
        }
      }
      fStack_3c = local_10 - local_2c;
      fStack_38 = fStack_c - local_2c;
      fStack_34 = fStack_8 - local_2c;
      fStack_30 = fStack_4 - local_2c;
      cVar2 = ((-(char)((int)fStack_38 >> 0x1f) - (char)((int)fStack_3c >> 0x1f)) -
              (char)((int)fStack_34 >> 0x1f)) - (char)((int)fStack_30 >> 0x1f);
      bVar5 = local_9d != cVar2;
      local_9d = cVar2;
      FUN_00777ae0(0x237,(int)&local_9d,bVar5);
      if (*(int **)(iVar4 + 0x134) != (int *)0x0) {
        FUN_00777ae0(0x219,**(int **)(iVar4 + 0x134),'\0');
      }
      iVar4 = FUN_0073fd20(local_9c,param_4,*(undefined4 *)(iVar4 + 0xd8));
      FUN_00777c10();
      *(int *)((int)this + 0x8ac) = *(int *)((int)this + 0x8ac) + iVar4;
      if (param_1 == '\0') {
        *(int *)((int)this + 0x8a4) = *(int *)((int)this + 0x8a4) + 1;
      }
      else {
        *(int *)((int)this + 0x8a8) = *(int *)((int)this + 0x8a8) + 1;
      }
      local_6c = local_6c + 1;
    } while (local_6c < local_28);
  }
  return;
}
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef uStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef uStack_6d
#undef local_6c
#undef local_68
#undef uStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef bStack_50
#undef uStack_4f
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_0074fd90 @ 0x0074fd90 (SporeApp(V2).c:504918) [ci_lift, unknown_ret]
undefined4 FUN_0074fd90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140d720;
  param_1[1] = &PTR_LAB_0140d71c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0xb;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0074fdf0 @ 0x0074fdf0 (SporeApp(V2).c:504955)
undefined4 * FUN_0074fdf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0074f010(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0074fe70 @ 0x0074fe70 (SporeApp(V2).c:504967)
undefined4 FUN_0074fe70(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"Graphics",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0074fd90(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_0074fea0 @ 0x0074fea0 (SporeApp(V2).c:504983) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0074fea0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0074d080();
  extern uint LAB_01211ef8();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  void *unaff_EBP;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211ef8;
  local_c = ExceptionList;
  if (*param_1 == 0) {
    return 0;
  }
  ExceptionList = &local_c;
  FUN_00478db0((void *)((int)this + 0x28),*param_1);
  FUN_00747190(this,param_1);
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined4 *)((int)this + 0x2c) = 6;
  iVar2 = *(int *)((int)this + 0x30);
  if (iVar2 != 0) {
    *(undefined4 *)((int)this + 0x30) = 0;
    FUN_00690120(iVar2);
  }
  piVar5 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  uStack_4 = 0;
  piVar6 = (int *)FUN_0068f4d0();
  iVar2 = *(int *)((int)this + 0x20);
  piVar1 = (int *)((int)this + 0x20);
  if (iVar2 != 0) {
    *piVar1 = 0;
    FUN_00690120(iVar2);
  }
  cVar4 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6), piVar1);
  if (cVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    uVar7 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    ExceptionList = piVar5;
    return uVar7 & 0xffffff00;
  }
  piVar8 = (int *)FUN_0068f4d0();
  iVar2 = *(int *)((int)this + 0x24);
  piVar6 = (int *)((int)this + 0x24);
  if (iVar2 != 0) {
    *piVar6 = 0;
    FUN_00690120(iVar2);
  }
  cVar4 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), piVar6);
  if (cVar4 == '\0') {
    local_c = (void *)0xffffffff;
    uVar7 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    ExceptionList = unaff_EBP;
    return uVar7 & 0xffffff00;
  }
  *(undefined4 *)(*piVar1 + 0x18) = 0x80000000;
  puVar3 = (undefined4 *)*piVar1;
  *puVar3 = &LAB_0074d080;
  puVar3[1] = this;
  FUN_00691380((void *)*piVar6,*piVar1);
  FUN_006909b0(*piVar6);
  *(undefined1 *)((int)this + 0x1c) = 1;
  FUN_006909b0(*piVar1);
  local_c = (void *)0xffffffff;
  uVar9 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  ExceptionList = unaff_EBP;
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}

// FUN_00750030 @ 0x00750030 (SporeApp(V2).c:505063) [frame]
uint FUN_00750030(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar9 = *(uint *)((int)this + 0x18);
  if (uVar9 == 0x3fffffff) {
    uVar2 = *param_1;
    piVar6 = *(int **)((int)this + 4);
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    uVar9 = ((int)piVar6 - *(int *)this) / 0x14;
    if (piVar6 < *(int **)((int)this + 8)) {
      *(int **)((int)this + 4) = piVar6 + 5;
      if (piVar6 != (int *)0x0) {
        *piVar6 = -0x80000000;
      }
    }
    else {
      local_14[0] = -0x80000000;
      FUN_0074ce20(this,piVar6,local_14);
    }
    if (uVar9 != 0) {
      puVar8 = (uint *)(*(int *)this + -0x14 + uVar9 * 0x14);
      *puVar8 = *puVar8 & 0xbfffffff;
    }
    iVar7 = uVar9 * 0x14;
    *(uint *)(*(int *)this + iVar7) = *(uint *)(*(int *)this + iVar7) | 0x40000000;
    *(uint *)(*(int *)this + iVar7) = *(uint *)(*(int *)this + iVar7) & 0x7fffffff;
    puVar1 = (undefined4 *)(iVar7 + 4 + *(int *)this);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
    }
  }
  else {
    iVar7 = uVar9 * 0x14;
    puVar8 = (uint *)(*(int *)this + iVar7);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar7) & 0x3fffffff;
    *puVar8 = *puVar8 & 0x7fffffff;
    puVar1 = (undefined4 *)(iVar7 + 4 + *(int *)this);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  if (uVar9 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar9;
  }
  return uVar9;
}
#undef local_14

// FUN_00750180 @ 0x00750180 (SporeApp(V2).c:505131) [ci_lift, frame, vcall_this]
int * FUN_00750180_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_1c = param_3;
  local_20 = param_2 + 0x1c;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0xe0;
    local_1c = local_20;
  }
  piVar5 = (int *)((int)this + 8);
  iVar2 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 8)) / 0x1c +
          ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 8 + (param_2 - param_3) / 0x1c + -8;
  if (iVar2 < (int)((uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) / 0x1c + -8 +
                           (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) * 8 +
                          (*(int *)((int)this + 0x10) - *piVar5) / 0x1c) >> 1)) {
    FUN_0074f330(piVar5);
    iVar3 = *piVar5;
    iVar1 = iVar3 + 0x1c;
    if (iVar1 == *(int *)((int)this + 0x10)) {
      FUN_007455e0((int)this);
    }
    else {
      *piVar5 = iVar1;
      piVar4 = *(int **)(iVar3 + 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  else {
    FUN_0074f2c0(local_10,&local_20,(undefined4 *)((int)this + 0x18));
    FUN_00747920((int)this);
  }
  local_20 = *piVar5;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar5 = FUN_00745710(&local_20,iVar2);
  *param_1 = *piVar5;
  param_1[1] = piVar5[1];
  iVar2 = piVar5[2];
  param_1[3] = piVar5[3];
  param_1[2] = iVar2;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00750310 @ 0x00750310 (SporeApp(V2).c:505195) [code_label, regvars]
void FUN_00750310(int param_1)
{
  extern uint LAB_01211f31();
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211f31;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  FUN_00702500((int *)(param_1 + 0x60));
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  while (puVar3 != (undefined4 *)(param_1 + 0x38)) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  local_4 = 0xffffffff;
  FUN_00703c50((uint *)(param_1 + 0x24));
  ExceptionList = local_c;
  return;
}

// FUN_007503a0 @ 0x007503a0 (SporeApp(V2).c:505228) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007503a0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212056();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212056;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_0140d790;
  param_1[1] = &PTR_LAB_0140d780;
  param_1[2] = &PTR_LAB_0140d770;
  param_1[3] = &PTR_LAB_0140d760;
  param_1[4] = &PTR_LAB_0140d75c;
  local_4 = 0x12;
  if ((int *)param_1[0x220] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x220] + 4))();
  }
  iVar1 = param_1[0x219];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0x10;
  _eh_vector_destructor_iterator_(param_1 + 0x1c4,0x14,0x10,FUN_0041e640);
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  _eh_vector_destructor_iterator_(param_1 + 0x174,0x14,0x10,FUN_0041e640);
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x172] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x172] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
  FUN_0074b2b0((int)(param_1 + 0xc5));
  iVar1 = param_1[0xc0];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xbb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0xaf] != 0) {
    FUN_00f47380(param_1[0xaf]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  _eh_vector_destructor_iterator_(param_1 + 0x6d,0x20,8,FUN_007445a0);
  FUN_00620230(param_1 + 0x6b);
  FUN_00620230(param_1 + 0x69);
  FUN_00620230(param_1 + 0x67);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  FUN_00750310((int)(param_1 + 0x46));
  param_1[4] = &PTR_FUN_013ef094;
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007505a0 @ 0x007505a0 (SporeApp(V2).c:505295) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007505a0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00750717();
  extern uint LAB_01212068();
  void *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_01;
  void *this_02;
  int iVar6;
  undefined4 unaff_EDI;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + param_2 * 0x14 + 0x5d0);
  piVar2 = *(int **)((int)this + param_2 * 0x14 + 0x5d4);
  this_00 = (void *)((int)this + param_2 * 0x14 + 0x5d0);
  ExceptionList = &local_c;
  local_10 = this;
  piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar4,*(int **)((int)this + iVar3 * 0x14 + 0x5d4));
  piVar4 = (int *)((int)this + iVar3 * 0x14 + 0x5d4);
  *piVar4 = *piVar4 + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)((int)this + iVar3 * 0x14 + 0x710);
  piVar2 = *(int **)((int)this + iVar3 * 0x14 + 0x714);
  this_02 = (void *)((int)this + iVar3 * 0x14 + 0x710);
  piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar4,*(int **)((int)this + iVar3 * 0x14 + 0x714));
  piVar4 = (int *)((int)this + iVar3 * 0x14 + 0x714);
  *piVar4 = *piVar4 + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  iVar6 = 0;
  if ((param_1 != (int *)0x0) &&
     (uVar5 = FUN_006a0ae0(param_1,(int *)0x49b48ee,(int)&local_1c,&local_14,unaff_EDI),
     (char)uVar5 != '\0')) {
    FUN_004e0880(this_00,local_1c);
    FUN_004e0880(this_02,local_1c);
    local_18 = 0;
    if (0 < (int)local_1c) {
      do {
        param_1 = (int *)(**(code **)(*local_10 + 0xc))
                                   ((void *)(local_10), *(undefined4 *)(iVar6 + local_14),
                                    *(undefined4 *)(iVar6 + 8 + local_14),0x80000008);
        if (param_1 != (int *)0x0) {
          param_1[0x10] = param_1[0x10] + 1;
        }
        uStack_4 = 0;
        if (param_1 != (int *)0x0) {
          if (((uint)param_1[1] >> 0xe & 1) == 0) {
            piVar4 = *(int **)((int)this + iVar3 * 0x14 + 0x5d4);
            this_01 = this_00;
            if (piVar4 < *(int **)((int)this + iVar3 * 0x14 + 0x5d8)) {
              *(int **)((int)this + iVar3 * 0x14 + 0x5d4) = piVar4 + 1;
              if (piVar4 != (int *)0x0) {
                *piVar4 = (int)param_1;
                param_1[0x10] = param_1[0x10] + 1;
              }
            }
            else {
LAB_00750717: ;
              FUN_00423c40(this_01,piVar4,(int *)&param_1);
            }
          }
          else {
            piVar4 = *(int **)((int)this + iVar3 * 0x14 + 0x714);
            this_01 = this_02;
            if (*(int **)((int)this + iVar3 * 0x14 + 0x718) <= piVar4) goto LAB_00750717;
            *(int **)((int)this + iVar3 * 0x14 + 0x714) = piVar4 + 1;
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)param_1;
              param_1[0x10] = param_1[0x10] + 1;
            }
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          if (param_1[0x10] < 2) {
            (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
          }
          else {
            param_1[0x10] = param_1[0x10] + -1;
          }
        }
        local_18 = local_18 + 1;
        iVar6 = iVar6 + 0xc;
      } while (local_18 < (int)local_1c);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007507e0 @ 0x007507e0 (SporeApp(V2).c:505401) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#undef DAT_016f8cf8
#undef _DAT_01537bf0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define _DAT_01537bf0 (*(undefined4 *)GIMG(0x1537bf0))
void FUN_007507e0_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x2d8);
  extern uint LAB_00743920();
  extern uint LAB_00750b30();
  extern uint LAB_007510be();
  extern uint LAB_0121208b();
  undefined4 stack0xfffffd20;
  float *pfVar1;
  void *pvVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 **ppuVar11;
  undefined4 *puVar12;
  void **ppvVar13;
  void *pvVar14;
  undefined4 unaff_EBX;
  char cVar16;
  int iVar15;
  float *unaff_EBP;
  int *piVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ushort *puVar24;
#define local_2d8 GHIDRA_FVAR(float, 0x2d8)
#define local_2d1 GHIDRA_FVAR(byte, 0x2d1)
#define fStack_2d0 GHIDRA_FVAR(float, 0x2d0)
#define fStack_2cc GHIDRA_FVAR(float, 0x2cc)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define local_2bc GHIDRA_FVAR(void *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(undefined4 *, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define fStack_2a4 GHIDRA_FVAR(float, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define iStack_29c GHIDRA_FVAR(int, 0x29c)
#define local_298 GHIDRA_FVAR(int, 0x298)
#define local_294 GHIDRA_FVAR(int, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define uStack_26c GHIDRA_FVAR(undefined4, 0x26c)
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define pvStack_260 GHIDRA_FVAR(void *, 0x260)
#define fStack_25c GHIDRA_FVAR(float, 0x25c)
#define uStack_258 GHIDRA_FVAR(undefined4, 0x258)
#define uStack_254 GHIDRA_FVAR(undefined4, 0x254)
#define uStack_250 GHIDRA_FVAR(undefined4, 0x250)
#define pvStack_24c GHIDRA_FVAR(void *, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define uStack_244 GHIDRA_FVAR(undefined4, 0x244)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define pvStack_238 GHIDRA_FVAR(void *, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define local_230 GHIDRA_FVAR(void *, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define pvStack_228 GHIDRA_FVAR(void *, 0x228)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define uStack_21c GHIDRA_FVAR(ushort, 0x21c)
#define uStack_21a GHIDRA_FVAR(undefined2, 0x21a)
#define uStack_218 GHIDRA_FVAR(undefined4, 0x218)
#define uStack_214 GHIDRA_FVAR(undefined4, 0x214)
#define uStack_210 GHIDRA_FVAR(undefined4, 0x210)
#define uStack_20c GHIDRA_FVAR(undefined4, 0x20c)
#define uStack_208 GHIDRA_FVAR(undefined4, 0x208)
#define uStack_204 GHIDRA_FVAR(undefined4, 0x204)
#define uStack_200 GHIDRA_FVAR(undefined4, 0x200)
#define uStack_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define uStack_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define uStack_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define uStack_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define uStack_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1dc GHIDRA_FVAR(ushort, 0x1dc)
#define local_1da GHIDRA_FVAR(undefined2, 0x1da)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4 *, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FARR(undefined1, [28], 0x1c8)
#define ppvStack_1ac GHIDRA_FVAR(void **, 0x1ac)
#define ppvStack_1a8 GHIDRA_FVAR(void **, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4 *, 0x1a0)
#define local_19c GHIDRA_FVAR(void **, 0x19c)
#define local_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define local_18c GHIDRA_FARR(undefined4, [94], 0x18c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar17 = DAT_015fd918;
  cVar16 = (char)((uint)unaff_EBX >> 0x18);
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121208b;
  local_c = ExceptionList;
  pvVar2 = *(void **)((int)this + 0x2dc);
  pvVar14 = *(void **)((int)this + 0x2d8);
  local_2ac = 0.0;
  local_290 = DAT_015fd918;
  ExceptionList = &local_c;
  local_2bc = this;
  memcpy(pvVar14,pvVar2,0);
  *(int *)((int)this + 0x2dc) = *(int *)((int)this + 0x2dc) + ((int)pvVar2 - (int)pvVar14 >> 2) * -4
  ;
  erase_0a5f80((undefined4 *)((int)this + 0x2ec),*(undefined4 **)((int)this + 0x2ec),
               *(undefined4 **)((int)this + 0x2f0));
  erase_0a5f80((void *)((int)this + 0x300),*(undefined4 **)((int)this + 0x300),
               *(undefined4 **)((int)this + 0x304));
  local_1d8 = DAT_0162eb0c;
  local_1d4 = DAT_0162eb10;
  local_1dc = 0;
  local_1d0 = DAT_0162eb14;
  local_1da = 0;
  local_1cc = 0x3f800000;
  FUN_0041cb40(local_1c8,&DAT_0162ec4c);
  FUN_007c40f0(param_2,&local_1dc);
  local_2d1 = (byte)(param_1 >> 9) & 1;
  local_2b8 = local_1d8;
  local_2b4 = local_1d4;
  fStack_2cc = (float)(CONCAT13((char)(param_1 >> 0x10),GHIDRA_PART(uint3, fStack_2cc, 0)) & 0x1ffffff);
  iVar10 = *(int *)(piVar17[0xf] + 0x2c);
  local_2b0 = local_1d0;
  local_274 = *(float *)((int)this + 0x2b8) * *(float *)(piVar17[0xf] + 0x9c);
  local_298 = DAT_016f8cf8;
  local_1a4 = local_18c;
  local_19c = &local_c;
  uVar18 = 0;
  local_4 = 0;
  local_294 = iVar10;
  local_1a0 = local_1a4;
  local_194 = local_1a4;
  if ((2 < iVar10) && ((param_1 >> 10 & 1) != 0)) {
    puVar8 = *(uint **)((int)this + 0x2c0);
    if (*(uint *)((int)this + 0x2d0) < 0x3fffffff) {
      puVar8 = (uint *)(*(int *)((int)this + 700) + *(uint *)((int)this + 0x2d0) * 0x14);
    }
    iVar9 = FUN_00745660(puVar8,*(uint **)((int)this + 0x2c0));
    if (0 < iVar9) {
      iVar15 = 0;
      fVar19 = local_2b8;
      puVar12 = local_2b0;
      fVar20 = local_2b4;
      do {
        if ((uVar18 < (uint)((*(int *)((int)local_2bc + 0x2c0) - *(int *)((int)local_2bc + 700)) /
                            0x14)) && (-1 < *(int *)(*(int *)((int)local_2bc + 700) + iVar15))) {
          iVar10 = *(int *)((int)local_2bc + 700) + iVar15;
          local_2c8 = *(float *)(*(int *)((int)local_2bc + 700) + 4 + iVar15) - fVar19;
          local_2c4 = *(float *)(iVar10 + 8) - fVar20;
          local_2c0 = *(float *)(iVar10 + 0xc) - ghidra_p2f((void *)(puVar12));
          local_2d8 = SQRT(local_2c4 * local_2c4 + local_2c0 * local_2c0 + local_2c8 * local_2c8);
          if (local_2d8 <= *(float *)(iVar10 + 0x10)) {
            local_27c = 1.0;
            local_284 = 1.0 / (local_2d8 + 1e-06);
            local_278 = 0.0;
            local_28c = local_284 * local_2c8;
            local_288 = local_284 * local_2c4;
            local_284 = local_284 * local_2c0;
          }
          else {
            local_284 = 1.0 / local_2d8;
            local_2a8 = local_284 * *(float *)(iVar10 + 0x10);
            local_28c = local_284 * local_2c8;
            local_288 = local_284 * local_2c4;
            local_284 = local_284 * local_2c0;
            local_278 = SQRT(1.0 - local_2a8 * local_2a8);
            local_27c = local_2a8;
            if (local_2a8 <= 0.1) goto LAB_00750b30;
          }
          fVar19 = fVar19 - *(float *)(iVar10 + 4);
          fVar20 = fVar20 - *(float *)(iVar10 + 8);
          fVar4 = ghidra_p2f((void *)(puVar12)) - *(float *)(iVar10 + 0xc);
          local_280 = SQRT(fVar20 * fVar20 + fVar4 * fVar4 + fVar19 * fVar19) * local_278;
          FUN_0074cdd0(&local_1a4,&local_28c);
          puVar12 = local_2b0;
          fVar20 = local_2b4;
          fVar19 = local_2b8;
        }
LAB_00750b30: ;
        uVar18 = uVar18 + 1;
        iVar15 = iVar15 + 0x14;
        this = local_2bc;
        iVar10 = local_294;
      } while ((int)uVar18 < iVar9);
    }
    FUN_0074f3a0(local_1a4,local_1a0,&LAB_00743920);
    piVar17 = local_290;
  }
  pvVar2 = (void *)((int)this + 0x28);
  local_230 = pvVar2;
  FUN_006ffe00(pvVar2,(int)param_2 + 0xc0);
  cVar6 = (**(code **)(*piVar17 + 0x24))((void *)(piVar17), &DAT_013d7382,&local_2d8);
  if ((cVar6 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
    if (((uint)unaff_EBP[4] & 0x30) != 0) {
      unaff_EBP = (float *)ghidra_f2p(*unaff_EBP);
    }
    OffsetPlanes(pvVar2,*unaff_EBP);
  }
  *(undefined4 *)((int)this + 0x8a0) = 0;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) || (iVar10 < 2)) {
    for (puVar12 = *(undefined4 **)((int)this + 0x19c); puVar12 != (undefined4 *)((int)this + 0x19c)
        ; puVar12 = (undefined4 *)*puVar12) {
      puVar3 = *(undefined4 **)((int)this + 0x2dc);
      if (puVar3 < *(undefined4 **)((int)this + 0x2e0)) {
        *(undefined4 **)((int)this + 0x2dc) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar12;
        }
      }
      else {
        FUN_006ec4a0((void *)((int)this + 0x2d8),puVar3,(undefined4 *)&stack0xfffffd20);
      }
    }
    iVar10 = *(int *)((int)this + 0x2dc) - *(int *)((int)this + 0x2d8) >> 2;
  }
  else {
    FUN_00758ee0((int *)((int)this + 0x2d8),*(uint *)((int)this + 0x138));
    iVar10 = *(int *)((int)this + 0x2d8);
    iVar10 = FUN_007026d0((void *)((int)this + 0x118),pvVar2,
                          *(int *)((int)this + 0x2dc) - iVar10 >> 2,iVar10);
  }
  *(int *)((int)this + 0x8a0) = iVar10;
  *(undefined4 *)((int)this + 0x8ac) = 0;
  iVar10 = 0;
  if (0 < *(int *)((int)this + 0x8a0)) {
    do {
      pvVar2 = *(void **)(*(int *)((int)local_2c4 + 0x2d8) + iVar10 * 4);
      if (((*(byte *)((int)pvVar2 + 0xc) & 1) == 0) ||
         ((((iVar9 = (int)local_2c4 + param_1 * 0x20,
            *(int *)((int)local_2c4 + 0x1c0 + param_1 * 0x20) != 0 || *(int *)(iVar9 + 0x1bc) != 0
            && ((*(uint *)((int)pvVar2 + 0x4c) & *(uint *)(iVar9 + 0x1bc)) == 0 &&
                (*(uint *)((int)pvVar2 + 0x50) & *(uint *)(iVar9 + 0x1c0)) == 0)) ||
           ((*(uint *)((int)pvVar2 + 0x4c) & *(uint *)(iVar9 + 0x1c4)) != 0)) ||
          ((*(uint *)((int)pvVar2 + 0x50) & *(uint *)(iVar9 + 0x1c8)) != 0)))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      fStack_2d0 = *(float *)((int)pvVar2 + 0x14);
      fStack_2cc = *(float *)((int)pvVar2 + 0x18);
      local_2c8 = *(float *)((int)pvVar2 + 0x1c);
      local_2ac = *(float *)((int)pvVar2 + 0x20) * *(float *)((int)pvVar2 + 0x74);
      if (0 < iStack_29c) {
        if ((bVar5) &&
           (uVar18 = FUN_006ffbd0(pvStack_238,&fStack_2d0,local_2ac), (uVar18 & 0x40) == 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
      }
      fVar4 = local_2c4;
      fVar19 = local_2c0 - fStack_2d0;
      fVar20 = ghidra_p2f((void *)(local_2bc)) - fStack_2cc;
      local_28c = local_2b8 - local_2c8;
      local_2d8 = SQRT(fVar19 * fVar19 + fVar20 * fVar20 + local_28c * local_28c);
      if (bVar5) {
        local_2a8 = *(float *)((int)local_2c4 + 0x2b4);
        if ((local_2a8 != 0.0) && ((*(uint *)((int)pvVar2 + 0xc) >> 4 & 1) == 0)) {
          if ((*(uint *)((int)pvVar2 + 0xc) >> 5 & 1) == 0) {
            fStack_2a4 = SQRT(fStack_2d0 * fStack_2d0 +
                              fStack_2cc * fStack_2cc + local_2c8 * local_2c8);
            fStack_234 = SQRT(local_2c0 * local_2c0 +
                              ghidra_p2f((void *)(local_2bc)) * ghidra_p2f((void *)(local_2bc)) + local_2b8 * local_2b8);
            if (fStack_234 < fStack_2a4) {
              fVar19 = fStack_2a4 / fStack_234;
              fStack_270 = local_2b8 * fVar19 - local_2c8;
              local_274 = ghidra_p2f((void *)(local_2bc)) * fVar19 - fStack_2cc;
              local_278 = local_2c0 * fVar19 - fStack_2d0;
              fVar19 = fStack_270 * local_2c8 + local_274 * fStack_2cc + local_278 * fStack_2d0;
            }
            else {
              fVar19 = local_28c * local_2c8 + fVar20 * fStack_2cc + fVar19 * fStack_2d0;
            }
            fVar20 = local_2ac + local_2ac;
            fVar20 = (fVar20 * fStack_2a4 * local_2d8) /
                     SQRT(fVar20 * fVar20 + local_2a8 * local_2a8);
          }
          else {
            fVar21 = *(float *)((int)pvVar2 + 0x8c) * *(float *)((int)pvVar2 + 0x20);
            fVar19 = fVar19 * *(float *)((int)pvVar2 + 0x3c) +
                     *(float *)((int)pvVar2 + 0x44) * local_28c +
                     *(float *)((int)pvVar2 + 0x40) * fVar20;
            fVar20 = (fVar21 * local_2d8) / SQRT(local_2a8 * local_2a8 + fVar21 * fVar21);
          }
          if (fVar19 < -fVar20) {
LAB_007510be: ;
            bVar5 = false;
            goto LAB_007510d0;
          }
          bVar5 = true;
        }
        if (ppvStack_1ac != ppvStack_1a8) {
          fStack_220 = *(float *)((int)pvVar2 + 0x74) / local_2d8;
          iVar9 = ((int)ppvStack_1a8 - (int)ppvStack_1ac) / 0x18;
          iVar15 = 0;
          if (0 < iVar9) {
            ppvVar13 = ppvStack_1ac + 5;
            fVar19 = fStack_220;
            do {
              if (ghidra_p2f((void *)(ppvVar13[-1])) <= fVar19) break;
              if (ghidra_p2f((void *)(ppvVar13[-2])) <= local_2d8 && local_2d8 != ghidra_p2f((void *)(ppvVar13[-2]))) {
                fVar22 = fStack_2cc - ghidra_p2f((void *)(local_2bc));
                fVar21 = fStack_2d0 - local_2c0;
                fVar23 = local_2c8 - local_2b8;
                fVar19 = ghidra_p2f((void *)(ppvVar13[-3])) * fVar23 + ghidra_p2f((void *)(ppvVar13[-4])) * fVar22 +
                         ghidra_p2f((void *)(ppvVar13[-5])) * fVar21;
                fVar20 = fVar19 * ghidra_p2f((void *)(ppvVar13[-1])) - local_2ac;
                if ((0.0 <= fVar20) &&
                   (((fVar21 * fVar21 + fVar23 * fVar23 + fVar22 * fVar22) - fVar19 * fVar19) *
                    ghidra_p2f((void *)(*ppvVar13)) * ghidra_p2f((void *)(*ppvVar13)) <= fVar20 * fVar20)) goto LAB_007510be;
              }
              iVar15 = iVar15 + 1;
              ppvVar13 = ppvVar13 + 6;
              fVar19 = fStack_220;
            } while (iVar15 < iVar9);
          }
        }
      }
LAB_007510d0: ;
      if (cVar16 != '\0') {
        *(float *)((int)pvVar2 + 0x90) = local_2d8 * local_27c;
      }
      if (bVar5) {
        if (cVar16 != '\0') {
          iVar9 = *(int *)((int)pvVar2 + 0xd4);
          *(undefined4 *)((int)pvVar2 + 0x130) = uStack_2a0;
          if (iVar9 != 0) {
            cVar6 = *(char *)((int)pvVar2 + 0x128);
            fVar19 = (local_2d8 * local_27c) / *(float *)((int)pvVar2 + 0x20);
            while ((cVar6 != '\0' &&
                   (fVar19 < *(float *)(iVar9 + -4 + (uint)*(byte *)((int)pvVar2 + 0x128) * 4)))) {
              cVar6 = *(byte *)((int)pvVar2 + 0x128) - 1;
              *(char *)((int)pvVar2 + 0x128) = cVar6;
            }
            if (*(byte *)((int)pvVar2 + 0x128) < *(byte *)((int)pvVar2 + 0x129)) {
              do {
                pfVar1 = (float *)(iVar9 + (uint)*(byte *)((int)pvVar2 + 0x128) * 4);
                if (fVar19 < *pfVar1 || fVar19 == *pfVar1) break;
                bVar7 = *(byte *)((int)pvVar2 + 0x128) + 1;
                *(byte *)((int)pvVar2 + 0x128) = bVar7;
              } while (bVar7 < *(byte *)((int)pvVar2 + 0x129));
            }
          }
        }
        if (*(byte *)((int)pvVar2 + 0x128) < 4) {
          ppuVar11 = (undefined4 **)((int)pvVar2 + (uint)*(byte *)((int)pvVar2 + 0x128) * 4 + 0x9c);
        }
        else {
          local_2b4 = (float)((uint)local_2b4 | 1);
          local_2b0 = (undefined4 *)0x0;
          ppuVar11 = &local_2b0;
        }
        puVar12 = *ppuVar11;
        if (((((uint)local_2b4 & 1) != 0) &&
            (local_2b4 = (float)((uint)local_2b4 & 0xfffffffe), local_2b0 != (undefined4 *)0x0)) &&
           (iVar9 = local_2b0[1], local_2b0[1] = iVar9 + -1, iVar9 + -1 == 0)) {
          local_2b0[1] = 1;
          (**(code **)*local_2b0)((void *)(local_2b0), 1);
        }
        if (((*(char *)((int)pvVar2 + 0x128) == '\0') &&
            ((*(uint *)((int)pvVar2 + 0xc) >> 0xd & 1) != 0)) &&
           (*(undefined4 **)((int)pvVar2 + 0xb0) != (undefined4 *)0x0)) {
          puVar12 = *(undefined4 **)((int)pvVar2 + 0xb0);
        }
        if (puVar12 != (undefined4 *)0x0) {
          if ((*(float *)((int)pvVar2 + 0xf4) == 1.0) && ((*(byte *)((int)pvVar2 + 0xe4) & 6) == 0))
          {
            puVar24 = (ushort *)((int)pvVar2 + 0x10);
          }
          else {
            uStack_218 = *(undefined4 *)((int)pvVar2 + 0x14);
            uStack_21c = *(ushort *)((int)pvVar2 + 0x10);
            uStack_21a = *(undefined2 *)((int)pvVar2 + 0x12);
            uStack_214 = *(undefined4 *)((int)pvVar2 + 0x18);
            uStack_210 = *(undefined4 *)((int)pvVar2 + 0x1c);
            uStack_20c = *(undefined4 *)((int)pvVar2 + 0x20);
            uStack_26c = *(undefined4 *)((int)pvVar2 + 0x24);
            uStack_268 = *(undefined4 *)((int)pvVar2 + 0x28);
            uStack_264 = *(undefined4 *)((int)pvVar2 + 0x2c);
            uStack_258 = *(undefined4 *)((int)pvVar2 + 0x30);
            uStack_254 = *(undefined4 *)((int)pvVar2 + 0x34);
            uStack_250 = *(undefined4 *)((int)pvVar2 + 0x38);
            uStack_244 = *(undefined4 *)((int)pvVar2 + 0x3c);
            uStack_240 = *(undefined4 *)((int)pvVar2 + 0x40);
            uStack_23c = *(undefined4 *)((int)pvVar2 + 0x44);
            uStack_208 = uStack_26c;
            uStack_204 = uStack_268;
            uStack_200 = uStack_264;
            uStack_1fc = uStack_258;
            uStack_1f8 = uStack_254;
            uStack_1f4 = uStack_250;
            uStack_1f0 = uStack_244;
            uStack_1ec = uStack_240;
            uStack_1e8 = uStack_23c;
            FUN_0040ccb0(&uStack_21c,(ushort *)((int)pvVar2 + 0xe4));
            puVar24 = &uStack_21c;
          }
          FUN_00537dc0(puVar12 + 0x1c,puVar24);
          if (local_2d1 == 0) {
            if (((_DAT_01537bf0 & *(uint *)((int)pvVar2 + 0xc)) == 0) ||
               (fVar19 = *(float *)((int)pvVar2 + 0x60), 1.0 <= fVar19)) {
              if (((*(byte *)(puVar12 + 0x32) & 1) == 0) &&
                 ((*(uint *)((int)pvVar2 + 0xc) >> 0xc & 1) == 0)) {
                puVar12 = *(undefined4 **)((int)fVar4 + 0x2f0);
                pvVar14 = (void *)((int)fVar4 + 0x2ec);
                local_230 = pvVar2;
                fStack_22c = local_2d8;
                if (puVar12 < *(undefined4 **)((int)fVar4 + 0x2f4)) {
                  *(undefined4 **)((int)fVar4 + 0x2f0) = puVar12 + 2;
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = pvVar2;
                    puVar12[1] = local_2d8;
                  }
                }
                else {
                  ppvVar13 = &local_230;
LAB_007514fd: ;
                  FUN_006ec390(pvVar14,puVar12,ppvVar13);
                }
              }
              else {
                puVar12 = *(undefined4 **)((int)fVar4 + 0x304);
                pvVar14 = (void *)((int)fVar4 + 0x300);
                pvStack_24c = pvVar2;
                fStack_248 = local_2d8;
                if (*(undefined4 **)((int)fVar4 + 0x308) <= puVar12) {
                  ppvVar13 = &pvStack_24c;
                  goto LAB_007514fd;
                }
                *(undefined4 **)((int)fVar4 + 0x304) = puVar12 + 2;
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = pvVar2;
                  puVar12[1] = local_2d8;
                }
              }
            }
            else {
              pfVar1 = (float *)(*(int *)(local_298 + 0x3c) + 0xe0);
              if (*pfVar1 <= fVar19 && fVar19 != *pfVar1) {
                puVar12 = *(undefined4 **)((int)fVar4 + 0x304);
                pvVar14 = (void *)((int)fVar4 + 0x300);
                pvStack_260 = pvVar2;
                fStack_25c = local_2d8;
                if (*(undefined4 **)((int)fVar4 + 0x308) <= puVar12) {
                  ppvVar13 = &pvStack_260;
                  goto LAB_007514fd;
                }
                *(undefined4 **)((int)fVar4 + 0x304) = puVar12 + 2;
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = pvVar2;
                  puVar12[1] = local_2d8;
                }
              }
            }
          }
          else {
            puVar12 = *(undefined4 **)((int)fVar4 + 0x2f0);
            pvVar14 = (void *)((int)fVar4 + 0x2ec);
            pvStack_228 = pvVar2;
            fStack_224 = local_2d8;
            if (*(undefined4 **)((int)fVar4 + 0x2f4) <= puVar12) {
              ppvVar13 = &pvStack_228;
              goto LAB_007514fd;
            }
            *(undefined4 **)((int)fVar4 + 0x2f0) = puVar12 + 2;
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = pvVar2;
              puVar12[1] = local_2d8;
            }
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)((int)fVar4 + 0x8a0));
  }
  if ((ppvStack_1ac != (void **)0x0) && (ppvStack_1ac != local_19c)) {
    FUN_00f47380((int)ppvStack_1ac);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_2d8
#undef local_2d1
#undef fStack_2d0
#undef fStack_2cc
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef fStack_2a4
#undef uStack_2a0
#undef iStack_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef fStack_270
#undef uStack_26c
#undef uStack_268
#undef uStack_264
#undef pvStack_260
#undef fStack_25c
#undef uStack_258
#undef uStack_254
#undef uStack_250
#undef pvStack_24c
#undef fStack_248
#undef uStack_244
#undef uStack_240
#undef uStack_23c
#undef pvStack_238
#undef fStack_234
#undef local_230
#undef fStack_22c
#undef pvStack_228
#undef fStack_224
#undef fStack_220
#undef uStack_21c
#undef uStack_21a
#undef uStack_218
#undef uStack_214
#undef uStack_210
#undef uStack_20c
#undef uStack_208
#undef uStack_204
#undef uStack_200
#undef uStack_1fc
#undef uStack_1f8
#undef uStack_1f4
#undef uStack_1f0
#undef uStack_1ec
#undef uStack_1e8
#undef local_1dc
#undef local_1da
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef ppvStack_1ac
#undef ppvStack_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_194
#undef local_18c
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#undef DAT_016f8cf8
#undef _DAT_01537bf0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))

// FUN_00751560 @ 0x00751560 (SporeApp(V2).c:505906) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00751560_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x3d0);
  extern uint LAB_007519e0();
  extern uint LAB_012120e3();
  void **ppvVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  code *pcVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  void **ppvVar13;
  uint *puVar14;
  int iVar15;
  float fVar16;
#define puStack_3d0 GHIDRA_FVAR(uint *, 0x3d0)
#define iStack_3cc GHIDRA_FVAR(int, 0x3cc)
#define ppvStack_3a4 GHIDRA_FVAR(void **, 0x3a4)
#define ppvStack_3a0 GHIDRA_FVAR(void **, 0x3a0)
#define ppvStack_39c GHIDRA_FVAR(void **, 0x39c)
#define ppvStack_394 GHIDRA_FVAR(void **, 0x394)
#define apvStack_38c GHIDRA_FARR(void *, [224], 0x38c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012120e3;
  pvStack_c = ExceptionList;
  if (*param_1 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = *param_1 + -8;
  }
  ExceptionList = &pvStack_c;
  if ((*(uint *)(iVar15 + 0x138) & 0x80000000) != 0) {
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)this + 0x5cc) = 1;
  }
  iVar11 = 0;
  piVar7 = (int *)(iVar15 + 0xb4);
  do {
    puVar2 = (undefined4 *)piVar7[-6];
    if (puVar2 != (undefined4 *)0x0) {
      piVar7[-6] = 0;
      iVar3 = puVar2[1];
      puVar2[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    puVar2 = (undefined4 *)*piVar7;
    if (puVar2 != (undefined4 *)0x0) {
      *piVar7 = 0;
      iVar3 = puVar2[1];
      puVar2[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    *(undefined1 *)(iVar15 + 0xcc + iVar11) = 0xff;
    iVar11 = iVar11 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar11 < 6);
  puVar2 = (undefined4 *)param_1[0xd];
  puVar10 = *(undefined4 **)(iVar15 + 0x9c);
  if (puVar2 != puVar10) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)(iVar15 + 0x9c) = puVar2;
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar11 = puVar10[1], puVar10[1] = iVar11 + -1, iVar11 + -1 == 0)) {
      puVar10[1] = 1;
      (**(code **)*puVar10)((void *)(puVar10), 1);
    }
  }
  piVar12 = param_1 + 0xe;
  piVar7 = (int *)(iVar15 + 0xa0);
  iVar11 = 3;
  do {
    puVar2 = (undefined4 *)*piVar12;
    puVar10 = (undefined4 *)*piVar7;
    if (puVar2 != puVar10) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      *piVar7 = (int)puVar2;
      if ((puVar10 != (undefined4 *)0x0) &&
         (iVar3 = puVar10[1], puVar10[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar10[1] = 1;
        (**(code **)*puVar10)((void *)(puVar10), 1);
      }
    }
    piVar7 = piVar7 + 1;
    piVar12 = piVar12 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  puVar2 = (undefined4 *)param_1[0x12];
  puVar10 = *(undefined4 **)(iVar15 + 0xac);
  if (puVar2 != puVar10) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(int *)(iVar15 + 0xac) = (int)puVar2;
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar11 = puVar10[1], puVar10[1] = iVar11 + -1, iVar11 + -1 == 0)) {
      puVar10[1] = 1;
      (**(code **)*puVar10)((void *)(puVar10), 1);
    }
  }
  if ((*(byte *)(iVar15 + 0x138) & 0x20) != 0) {
    puVar2 = (undefined4 *)param_1[0x11];
    puVar10 = *(undefined4 **)(iVar15 + 0xb0);
    if (puVar2 != puVar10) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      *(undefined4 **)(iVar15 + 0xb0) = puVar2;
      if ((puVar10 != (undefined4 *)0x0) &&
         (iVar11 = puVar10[1], puVar10[1] = iVar11 + -1, iVar11 + -1 == 0)) {
        puVar10[1] = 1;
        (**(code **)*puVar10)((void *)(puVar10), 1);
      }
    }
  }
  FUN_00747340(iVar15);
  piVar7 = (int *)(iVar15 + 0x9c);
  if (*(int *)(iVar15 + 0x9c) == 0) {
    piVar7 = (int *)(iVar15 + 0xac);
  }
  iVar11 = *piVar7;
  if (iVar11 != 0) {
    if ((*(uint *)(iVar15 + 0xc) & 0x10000) == 0) {
      *(undefined4 *)(iVar15 + 0x84) = *(undefined4 *)(iVar11 + 0xb4);
      *(undefined4 *)(iVar15 + 0x88) = *(undefined4 *)(iVar11 + 0xb8);
      *(undefined4 *)(iVar15 + 0x8c) = *(undefined4 *)(iVar11 + 0xbc);
      *(undefined4 *)(iVar15 + 0x78) = *(undefined4 *)(iVar11 + 0xa8);
      *(undefined4 *)(iVar15 + 0x7c) = *(undefined4 *)(iVar11 + 0xac);
      *(undefined4 *)(iVar15 + 0x80) = *(undefined4 *)(iVar11 + 0xb0);
      if ((*(float *)(iVar15 + 0xf4) != 1.0) || ((*(byte *)(iVar15 + 0xe4) & 6) != 0)) {
        FUN_00409dd0((undefined4 *)(iVar15 + 0x78),(ushort *)(iVar15 + 0xe4));
      }
    }
    if ((*(uint *)(iVar15 + 0xc) >> 0x11 & 1) == 0) {
      *(undefined4 *)(iVar15 + 0x74) = *(undefined4 *)(iVar11 + 0xc0);
      if ((*(float *)(iVar15 + 0xf4) != 1.0) || ((*(byte *)(iVar15 + 0xe4) & 6) != 0)) {
        fVar16 = *(float *)(iVar15 + 0x74) * *(float *)(iVar15 + 0xf4);
        *(float *)(iVar15 + 0x74) = fVar16;
        *(float *)(iVar15 + 0x74) =
             SQRT(*(float *)(iVar15 + 0xe8) * *(float *)(iVar15 + 0xe8) +
                  *(float *)(iVar15 + 0xec) * *(float *)(iVar15 + 0xec) +
                  *(float *)(iVar15 + 0xf0) * *(float *)(iVar15 + 0xf0)) + fVar16;
      }
    }
  }
  bVar6 = FUN_00747640((int)this + 0x314);
  if (!bVar6) {
    *(uint *)(iVar15 + 0xc) = *(uint *)(iVar15 + 0xc) | 0x4000;
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(iVar15 + 8,param_1[6]);
    }
    ppvVar13 = apvStack_38c;
    ppvStack_39c = &pvStack_c;
    iStack_3cc = *(int *)((int)this + 0x5ac);
    puVar14 = *(uint **)((int)this + 0x5a0);
    puStack_3d0 = *(uint **)((int)this + 0x5a8);
    GHIDRA_PART(uchar, uStack_4, 0) = 0;
    GHIDRA_PART(uint3, uStack_4, 1) = 0;
    ppvStack_3a4 = ppvVar13;
    ppvStack_3a0 = ppvVar13;
    ppvStack_394 = ppvVar13;
    if (puVar14 != *(uint **)((int)this + 0x5b0)) {
      do {
        GHIDRA_PART(uchar, uStack_4, 0) = 0;
        if (puVar14[1] == param_1[1]) {
          uVar8 = 0;
          puVar9 = (uint *)((int)this + 0x318);
          do {
            if (*puVar9 == *puVar14) goto LAB_007519e0;
            uVar8 = uVar8 + 1;
            puVar9 = puVar9 + 0x14;
          } while (uVar8 < 8);
          if (((*(byte *)(param_1 + 4) & 0x20) != 0) || ((puVar14[4] & 0x20) == 0)) {
            if (ppvVar13 < ppvStack_39c) {
              ppvStack_3a0 = ppvVar13 + 7;
              GHIDRA_PART(uchar, uStack_4, 0) = 1;
              if (ppvVar13 != (void **)0x0) {
                *ppvVar13 = (void *)*puVar14;
                puVar2 = (undefined4 *)puVar14[1];
                ppvVar13[1] = puVar2;
                if (puVar2 != (undefined4 *)0x0) {
                  (**(code **)*puVar2)((void *)(puVar2));
                }
                ppvVar13[2] = (void *)puVar14[2];
                ppvVar13[3] = (void *)puVar14[3];
                ppvVar13[4] = (void *)puVar14[4];
                ppvVar13[5] = (void *)puVar14[5];
                ppvVar13[6] = (void *)puVar14[6];
              }
            }
            else {
              FUN_0074f420(&ppvStack_3a4,ppvVar13,puVar14);
            }
            *puVar14 = 0;
            piVar7 = (int *)puVar14[1];
            GHIDRA_PART(uchar, uStack_4, 0) = 2;
            if (piVar7 != (int *)0x0) {
              puVar14[1] = 0;
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
            puVar14[2] = 0;
            puVar14[3] = 0;
            puVar14[4] = 0;
            puVar14[5] = 0;
            puVar14[6] = 0;
            GHIDRA_PART(uchar, uStack_4, 0) = 0;
            ppvVar13 = ppvStack_3a0;
          }
        }
LAB_007519e0: ;
        puVar14 = puVar14 + 7;
        if (puVar14 == puStack_3d0) {
          puVar14 = *(uint **)(iStack_3cc + 4);
          iStack_3cc = iStack_3cc + 4;
          puStack_3d0 = puVar14 + 0x38;
        }
      } while (puVar14 != *(uint **)((int)this + 0x5b0));
    }
    if (ppvStack_3a4 != ppvVar13) {
      ppvVar13 = ppvStack_3a4 + 4;
      do {
        puVar2 = ppvVar13[-4];
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[0x10] = puVar2[0x10] + 1;
        }
        piVar7 = ppvVar13[-3];
        GHIDRA_PART(uchar, uStack_4, 0) = 3;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        pvVar4 = ppvVar13[2];
        pcVar5 = ppvVar13[1];
        uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),4);
        if (puVar2 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = puVar2 + -2;
        }
        FUN_0074a920(piVar7,(int)puVar10,(uint)*ppvVar13);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(puVar2,pvVar4);
        }
        GHIDRA_PART(uchar, uStack_4, 0) = 3;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        GHIDRA_PART(uchar, uStack_4, 0) = 0;
        if (puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[0x10] < 2) {
            (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
          }
          else {
            puVar2[0x10] = puVar2[0x10] + -1;
          }
        }
        ppvVar1 = ppvVar13 + 3;
        ppvVar13 = ppvVar13 + 7;
      } while (ppvVar1 != ppvStack_3a0);
    }
    uStack_4 = 0xffffffff;
    FUN_007478b0((uint *)&ppvStack_3a4);
  }
  FUN_0074b170(param_1);
  *(short *)(iVar15 + 0x70) = *(short *)(iVar15 + 0x70) + 1;
  ExceptionList = pvStack_c;
  return;
}
#undef puStack_3d0
#undef iStack_3cc
#undef ppvStack_3a4
#undef ppvStack_3a0
#undef ppvStack_39c
#undef ppvStack_394
#undef apvStack_38c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00751b30 @ 0x00751b30 (SporeApp(V2).c:506195) [ci_lift, frame, regvars, vcall_this]
void FUN_00751b30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
  undefined4 unaff_EDI;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)(param_1 + 0x880);
  if (*(int *)(param_1 + 0x880) == 0) {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x823d6818,0x40200100,piVar1);
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x40c44a05,&local_8);
    if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(local_8);
      *(undefined4 *)(param_1 + 0x884) = *puVar5;
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x298c3112,&local_8);
      if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(local_8);
        *(undefined4 *)(param_1 + 0x888) = *puVar5;
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x59d61047,&local_8);
      if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(local_8);
        *(undefined4 *)(param_1 + 0x88c) = *puVar5;
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x8c0d0f88,&local_8);
      if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(local_8);
        *(undefined4 *)(param_1 + 0x890) = *puVar5;
      }
    }
  }
  uVar6 = FUN_006a08b0((int *)*piVar1,(int *)0x4c08536,(int)&uStack_c,&pvStack_4,unaff_EDI);
  if ((char)uVar6 == '\0') {
    _Src = *(void **)(param_1 + 0x868);
    _Dst = *(void **)(param_1 + 0x864);
    memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 0x868) = *(int *)(param_1 + 0x868) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  else {
    FUN_004afc80((undefined4 *)(param_1 + 0x864),uStack_c);
    memcpy(*(void **)(param_1 + 0x864),pvStack_4,uStack_c * 4);
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4c08537,&local_8);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)(param_1 + 0x878) = *puVar5;
    }
  }
  return;
}
#undef uStack_c
#undef local_8
#undef pvStack_4

// FUN_00751d00 @ 0x00751d00 (SporeApp(V2).c:506278) [vcall_this]
void FUN_00751d00(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0x3c;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      puVar1 = *(undefined4 **)(iVar2 + *(int *)(param_1 + 0x4c));
      if (puVar1 != (undefined4 *)0x0) {
        if ((int)puVar1[0x10] < 2) {
          (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
        }
        else {
          puVar1[0x10] = puVar1[0x10] + -1;
        }
      }
      iVar2 = iVar2 + 0x3c;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c);
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x77777777) >> 0x20) - iVar3;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x3c;
  return;
}

// FUN_00751de0 @ 0x00751de0 (SporeApp(V2).c:506310) [code_label, vcall_this]
void FUN_00751de0(undefined4 *param_1)
{
  extern uint LAB_00751e20();
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(param_1 + 8);
  iVar3 = 8;
  do {
    if (*pcVar4 == '\0') goto LAB_00751e20;
    iVar2 = FUN_0068f970(*(int *)(pcVar4 + 8));
    if (iVar2 - 7U < 2) {
      FUN_00751560((void *)*param_1,(int *)(pcVar4 + -0x1c));
    }
    cVar1 = *pcVar4;
    while (cVar1 == '\0') {
LAB_00751e20: ;
      if ((int *)param_1[0xa3] == (int *)param_1[0xa7]) break;
      FUN_0074fea0(pcVar4 + -0x1c,(int *)param_1[0xa3]);
      iVar2 = param_1[0xa3];
      if (iVar2 + 0x1c == param_1[0xa5]) {
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))((void *)(*(int *)(iVar2 + 4)));
        }
        if (param_1[0xa4] != 0) {
          FUN_00f47380(param_1[0xa4]);
        }
        iVar2 = param_1[0xa6];
        param_1[0xa6] = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        param_1[0xa4] = iVar2;
        param_1[0xa5] = iVar2 + 0xe0;
        param_1[0xa3] = param_1[0xa4];
      }
      else {
        param_1[0xa3] = iVar2 + 0x1c;
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))((void *)(*(int *)(iVar2 + 4)));
        }
      }
      cVar1 = *pcVar4;
    }
    pcVar4 = pcVar4 + 0x50;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}

// FUN_00751ed0 @ 0x00751ed0 (SporeApp(V2).c:506364) [frame]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
void FUN_00751ed0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - *(int *)this) / 0x3c) < param_1) {
    local_34 = DAT_0162eb0c;
    local_30 = DAT_0162eb10;
    local_38 = 0;
    local_2c = DAT_0162eb14;
    local_36 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_0162ec4c);
    FUN_0074f5d0(this,*(undefined4 **)((int)this + 4),
                 (undefined4 *)
                 (param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x3c),&local_3c)
    ;
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x3c);
  FUN_005ae5d0(puVar2,puVar2,puVar1);
  iVar3 = (int)puVar2 - (int)puVar1;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x77777777) >> 0x20) - iVar3;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x3c;
  return;
}
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_00751fd0 @ 0x00751fd0 (SporeApp(V2).c:506404)
undefined4 * FUN_00751fd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007503a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00752620 @ 0x00752620 (SporeApp(V2).c:506416) [frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016f8cf8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
void FUN_00752620(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0xd8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define uStack_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_00751de0((undefined4 *)((int)this + 0x314));
  if (*(char *)((int)this + 0x1d) != '\0') {
    piVar13 = *(int **)((int)this + 0x1ac);
    if (piVar13 != (int *)((int)this + 0x1ac)) {
      do {
        iVar11 = (piVar13[0x14] - piVar13[0x13]) / 0x3c;
        if (0 < iVar11) {
          iVar14 = 0;
          do {
            if (*(int *)(piVar13[0x13] + iVar14) != 0) {
              local_80 = piVar13[5];
              local_84 = *(ushort *)(piVar13 + 4);
              local_82 = *(undefined2 *)((int)piVar13 + 0x12);
              local_7c = piVar13[6];
              local_78 = piVar13[7];
              local_74 = piVar13[8];
              local_b8 = (float)piVar13[9];
              local_b4 = piVar13[10];
              local_b0 = piVar13[0xb];
              local_cc = (float)piVar13[0xc];
              local_c8 = (float)piVar13[0xd];
              local_c4 = (float)piVar13[0xe];
              local_ac = (float)piVar13[0xf];
              local_a8 = piVar13[0x10];
              local_a4 = piVar13[0x11];
              local_70 = local_b8;
              local_6c = local_b4;
              local_68 = local_b0;
              local_64 = local_cc;
              local_60 = local_c8;
              local_5c = local_c4;
              local_58 = local_ac;
              local_54 = local_a8;
              local_50 = local_a4;
              FUN_0040ccb0(&local_84,(ushort *)((int *)(piVar13[0x13] + iVar14) + 1));
              FUN_00537dc0((void *)(*(int *)(piVar13[0x13] + iVar14) + 8),&local_84);
            }
            iVar14 = iVar14 + 0x3c;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)((int)this + 0x1ac));
    }
    local_bc = DAT_016f8cf8;
    local_2c = *(int **)((int)this + 0x1cc);
    piVar13 = *(int **)((int)this + 0x19c);
    local_34 = *(float *)(*(int *)(DAT_015fd918 + 0x3c) + 0x9c) * *(float *)((int)this + 0x2b8);
    *(undefined4 *)((int)this + 0x89c) = 0;
    iVar14 = *(int *)(*(int *)((int)this + 0x18) + 0x4c);
    iVar11 = *(int *)(*(int *)((int)this + 0x18) + 0x50);
    if (piVar13 != (int *)((int)this + 0x19c)) {
      local_d8 = 1.0;
      do {
        *(int *)((int)this + 0x89c) = *(int *)((int)this + 0x89c) + 1;
        bVar17 = *(short *)((int)piVar13 + 0x12a) != *(short *)((int)piVar13 + 0x12);
        local_a0 = (float)piVar13[0x1d] * (float)piVar13[8];
        local_b8 = (float)piVar13[5];
        uVar9 = piVar13[0x4b] ^ piVar13[3];
        local_b4 = piVar13[6];
        local_b0 = piVar13[7];
        if (*(int *)((int)this + 0x13c) != *(int *)((int)this + 0x140)) {
          if (piVar13[0x48] < 0) {
            piVar4 = FUN_00703d50((void *)((int)this + 0x118),local_a0,&local_b8,piVar13);
            piVar13[0x48] = (int)piVar4;
          }
          else if (bVar17) {
            FUN_00703b60((void *)((int)this + 0x118),(int *)piVar13[0x48],local_a0,&local_b8);
          }
        }
        if (local_2c != (int *)0x0) {
          if (piVar13[0x4d] == 0) {
            iVar5 = (**(code **)(*local_2c + 0x18))((void *)(local_2c), local_a0,&local_b8);
            piVar13[0x4d] = iVar5;
          }
          else if (bVar17) {
            (**(code **)(*local_2c + 0x1c))((void *)(local_2c), local_a0,&local_b8,piVar13[0x4d]);
          }
        }
        if ((piVar13[0x4e] & 0x40000000U) != 0) {
          local_30 = (float)piVar13[0x47] * param_1;
          iVar5 = 0;
          piVar4 = piVar13 + 0x2d;
          do {
            if ((void *)*piVar4 == (void *)0x0) break;
            FUN_0073afb0((void *)*piVar4,local_30);
            iVar5 = iVar5 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar5 < 4);
        }
        if (((float)piVar13[0x49] == 0.0) ||
           ((float)piVar13[0x24] * local_34 < (float)piVar13[0x49])) {
          bVar10 = 1;
        }
        else {
          bVar10 = 0;
        }
        iVar5 = piVar13[0x37];
        if (iVar5 != 0) {
          if (bVar17) {
            iVar12 = iVar5 + 8;
            piVar4 = *(int **)(iVar5 + 8);
            while (piVar4 != (int *)0x0) {
              local_80 = piVar13[5];
              local_82 = *(undefined2 *)((int)piVar13 + 0x12);
              local_84 = *(ushort *)(piVar13 + 4);
              local_7c = piVar13[6];
              local_78 = piVar13[7];
              local_74 = piVar13[8];
              local_ac = (float)piVar13[9];
              local_a8 = piVar13[10];
              local_a4 = piVar13[0xb];
              local_64 = (float)piVar13[0xc];
              local_60 = (float)piVar13[0xd];
              local_5c = (float)piVar13[0xe];
              local_58 = (float)piVar13[0xf];
              local_54 = piVar13[0x10];
              local_50 = piVar13[0x11];
              local_70 = local_ac;
              local_6c = local_a8;
              local_68 = local_a4;
              fStack_4c = local_64;
              fStack_48 = local_60;
              fStack_44 = local_5c;
              fStack_40 = local_58;
              iStack_3c = local_54;
              iStack_38 = local_50;
              FUN_0040ccb0(&local_84,(ushort *)(iVar12 + 4));
              (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &local_84);
              puVar6 = (undefined4 *)(iVar12 + 0x48);
              iVar12 = iVar12 + 0x48;
              piVar4 = (int *)*puVar6;
            }
          }
          if (bVar10 != ((byte)((uint)piVar13[3] >> 0x13) & 1)) {
            piVar4 = (int *)(piVar13[0x37] + 8);
            if (bVar10 == 0) {
              iVar5 = *piVar4;
              while (iVar5 != 0) {
                if ((char)piVar4[0xf] != '\0') {
                  (**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 1);
                }
                piVar4 = piVar4 + 0x12;
                iVar5 = *piVar4;
              }
            }
            else {
              iVar5 = *piVar4;
              while (iVar5 != 0) {
                if ((char)piVar4[0xf] != '\0') {
                  (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4), 1);
                }
                piVar4 = piVar4 + 0x12;
                iVar5 = *piVar4;
              }
            }
          }
          if ((uVar9 & 1) != 0) {
            iVar5 = piVar13[0x37] + 8;
            piVar4 = *(int **)(piVar13[0x37] + 8);
            while (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x30))((void *)(piVar4), ~*(byte *)(piVar13 + 3) & 1);
              puVar6 = (undefined4 *)(iVar5 + 0x48);
              iVar5 = iVar5 + 0x48;
              piVar4 = (int *)*puVar6;
            }
          }
        }
        if (bVar10 == 0) {
          piVar13[3] = piVar13[3] & 0xfff7ffff;
        }
        else {
          piVar13[3] = piVar13[3] | 0x80000;
        }
        piVar4 = (int *)piVar13[0x38];
        if (piVar4 != (int *)0x0) {
          if (piVar4[5] == -1) {
            local_cc = (float)piVar13[5];
            local_c8 = (float)piVar13[6];
            local_c4 = (float)piVar13[7];
            fStack_9c = (float)piVar13[8];
            iVar5 = 0;
            if (0 < *piVar4) {
              iVar12 = 0;
              do {
                iVar15 = piVar13[0x38];
                iVar1 = *(int *)(iVar15 + 0x10);
                if (iVar1 != 0) {
                  fVar20 = *(float *)(iVar12 + iVar1);
                  fVar22 = *(float *)(iVar12 + 4 + iVar1);
                  fVar24 = *(float *)(iVar12 + 8 + iVar1);
                  if ((*(byte *)(piVar13 + 4) & 2) != 0) {
                    fVar19 = (float)piVar13[0xf] * fVar24;
                    fVar23 = (float)piVar13[0x10] * fVar24;
                    fVar21 = (float)piVar13[10] * fVar20;
                    fVar24 = (float)piVar13[0xb] * fVar20 + (float)piVar13[0x11] * fVar24 +
                             (float)piVar13[0xe] * fVar22;
                    fVar20 = fVar19 + (float)piVar13[0xc] * fVar22 + fVar20 * (float)piVar13[9];
                    fVar22 = fVar21 + fVar23 + (float)piVar13[0xd] * fVar22;
                  }
                  fVar19 = (float)piVar13[8];
                  local_cc = (float)piVar13[5] + fVar20 * fVar19;
                  local_c8 = (float)piVar13[6] + fVar22 * fVar19;
                  local_c4 = (float)piVar13[7] + fVar24 * fVar19;
                }
                if (*(int *)(iVar15 + 0xc) != 0) {
                  fStack_9c = *(float *)(*(int *)(iVar15 + 0xc) + iVar5 * 4) * (float)piVar13[8];
                }
                if (*(int *)(iVar15 + 4) == 0) {
                  uStack_98 = 0x3f800000;
                }
                else {
                  uStack_98 = *(undefined4 *)(*(int *)(iVar15 + 4) + iVar5 * 4);
                }
                puVar6 = (undefined4 *)(iVar12 + *(int *)(iVar15 + 8));
                if (*(int *)(iVar15 + 8) == 0) {
                  puVar6 = &DAT_01537ab0;
                }
                uVar7 = (**(code **)(**(int **)((int)this + 0x1cc) + 0xc))
                                  ((void *)(*(int *)((int)this + 0x1cc)), &local_cc,puVar6,uStack_98,fStack_9c);
                *(undefined4 *)(piVar13[0x38] + 0x14 + iVar5 * 4) = uVar7;
                iVar5 = iVar5 + 1;
                iVar12 = iVar12 + 0xc;
              } while (iVar5 < *(int *)piVar13[0x38]);
            }
          }
          else if ((bVar17) && (iVar5 = 0, 0 < *piVar4)) {
            iVar15 = 0;
            iVar12 = 0x14;
            do {
              iVar1 = *(int *)(piVar13[0x38] + 0x10);
              if (iVar1 == 0) {
                fStack_28 = (float)piVar13[5];
                iStack_24 = piVar13[6];
                iStack_20 = piVar13[7];
                pfVar8 = &fStack_28;
              }
              else {
                fStack_1c = *(float *)(iVar15 + iVar1) + (float)piVar13[5];
                fStack_18 = *(float *)(iVar15 + 4 + iVar1) + (float)piVar13[6];
                fStack_14 = *(float *)(iVar15 + 8 + iVar1) + (float)piVar13[7];
                pfVar8 = &fStack_1c;
              }
              fStack_94 = *pfVar8;
              fStack_90 = pfVar8[1];
              fStack_8c = pfVar8[2];
              (**(code **)(**(int **)((int)this + 0x1cc) + 0x10))
                        ((void *)(*(int *)((int)this + 0x1cc)), *(undefined4 *)(piVar13[0x38] + iVar12),&fStack_94);
              iVar5 = iVar5 + 1;
              iVar12 = iVar12 + 4;
              iVar15 = iVar15 + 0xc;
            } while (iVar5 < *(int *)piVar13[0x38]);
          }
        }
        if (iVar14 != iVar11) {
          if (bVar17) {
            puVar6 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
            puVar2 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
            if (puVar6 != puVar2) {
              do {
                (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), piVar13 + 2);
                puVar6 = puVar6 + 1;
              } while (puVar6 != puVar2);
            }
          }
          if ((uVar9 & 1) != 0) {
            puVar6 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
            puVar2 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
            uStack_c0 = CONCAT31(GHIDRA_PART(uint3, uStack_c0, 1),(char)piVar13[3]) & 0xffffff01;
            if (puVar6 != puVar2) {
              do {
                (**(code **)(*(int *)*puVar6 + 0xc))((void *)(*puVar6), piVar13 + 2,uStack_c0);
                puVar6 = puVar6 + 1;
              } while (puVar6 != puVar2);
            }
          }
        }
        if ((uVar9 >> 0xf & 1) != 0) {
          piVar13[0x4c] = local_bc;
        }
        fVar20 = (float)(local_bc - piVar13[0x4c]);
        if (local_bc - piVar13[0x4c] < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        fVar20 = (fVar20 - 4.0) * 0.033333335;
        fStack_10 = 0.0;
        if (0.0 <= fVar20) {
          fStack_10 = fVar20;
        }
        if (1.0 <= fStack_10) {
          fStack_10 = local_d8;
        }
        piVar13[0x25] = (int)fStack_10;
        piVar13[0x4b] = piVar13[3];
        *(undefined2 *)((int)piVar13 + 0x12a) = *(undefined2 *)((int)piVar13 + 0x12);
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)((int)this + 0x19c));
    }
    fVar18 = (float10)*(int *)((int)this + 0x884);
    fVar20 = *(float *)((int)this + 0x860) + param_2;
    *(float *)((int)this + 0x860) = fVar20;
    if (*(int *)((int)this + 0x884) < 0) {
      fVar18 = fVar18 + (float10)4.2949673e+09;
    }
    if (fVar18 < (float10)fVar20) {
      *(undefined4 *)((int)this + 0x87c) = *(undefined4 *)((int)this + 0x88c);
    }
    fVar18 = (float10)fsin((float10)fVar20 * (float10)*(float *)((int)this + 0x888));
    fStack_94 = (float)(ABS((fVar18 + (float10)1) * (float10)0.5) *
                        (float10)*(float *)((int)this + 0x87c) + (float10)1);
    if (*(int *)((int)this + 0x864) != *(int *)((int)this + 0x868)) {
      fVar22 = *(float *)((int)this + 0x878);
      if (fVar22 <= fVar20) {
        iVar11 = (*(int *)((int)this + 0x868) - *(int *)((int)this + 0x864) >> 2) + -1;
        fVar20 = (float)iVar11;
        if (iVar11 < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        *(float *)((int)this + 0x860) = fVar22 - (fVar22 / fVar20 + fVar22 / fVar20);
      }
      iVar11 = (*(int *)((int)this + 0x868) - (int)*(float **)((int)this + 0x864) >> 2) + -1;
      if (iVar11 == 0) {
        fStack_94 = **(float **)((int)this + 0x864) + 1.0;
      }
      else {
        fVar20 = (float)iVar11;
        if (iVar11 < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        fVar20 = fVar20 * (*(float *)((int)this + 0x860) / fVar22);
        iVar14 = (int)fVar20;
        iVar11 = *(int *)((int)this + 0x864);
        fVar20 = fVar20 - (float)iVar14;
        if (fVar20 <= 0.0) {
          fStack_94 = *(float *)(iVar11 + iVar14 * 4) + 1.0;
        }
        else {
          fVar22 = *(float *)(iVar11 + iVar14 * 4);
          fStack_94 = (*(float *)(iVar11 + 4 + iVar14 * 4) - fVar22) * fVar20 + fVar22 + 1.0;
        }
      }
    }
    *(float *)((int)this + 0x850) = fStack_94;
    *(float *)((int)this + 0x854) = fStack_94;
    uStack_88 = 0x3f800000;
    *(float *)((int)this + 0x858) = fStack_94;
    *(undefined4 *)((int)this + 0x85c) = 0x3f800000;
    if (*(char *)((int)this + 0x5cc) != '\0') {
      piVar13 = (int *)((int)this + 0x5d0);
      local_bc = 0x10;
      fStack_90 = fStack_94;
      fStack_8c = fStack_94;
      do {
        piVar4 = (int *)*piVar13;
        if (piVar4 != (int *)piVar13[1]) {
          uStack_c0 = piVar13[1] - (int)piVar4 >> 2;
          uVar9 = 0;
          iVar11 = 0;
          piVar16 = piVar4;
          if (0 < (int)uStack_c0) {
            do {
              puVar6 = (undefined4 *)*piVar16;
              if (((uint)puVar6[1] >> 0xe & 1) == 0) {
                if (((int)uVar9 < iVar11) &&
                   (puVar2 = (undefined4 *)piVar4[uVar9], puVar6 != puVar2)) {
                  if (puVar6 != (undefined4 *)0x0) {
                    puVar6[0x10] = puVar6[0x10] + 1;
                  }
                  piVar4[uVar9] = (int)puVar6;
                  if (puVar2 != (undefined4 *)0x0) {
                    if (1 < (int)puVar2[0x10]) {
                      puVar2[0x10] = puVar2[0x10] + -1;
                      uVar9 = uVar9 + 1;
                      goto LAB_00753229;
                    }
                    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
                  }
                }
                uVar9 = uVar9 + 1;
              }
              else {
                piVar3 = (int *)piVar13[0x51];
                if (piVar3 < (int *)piVar13[0x52]) {
                  piVar13[0x51] = (int)(piVar3 + 1);
                  if (piVar3 != (int *)0x0) {
                    iVar14 = *piVar16;
                    *piVar3 = iVar14;
                    if (iVar14 != 0) {
                      *(int *)(iVar14 + 0x40) = *(int *)(iVar14 + 0x40) + 1;
                    }
                  }
                }
                else {
                  FUN_00423c40(piVar13 + 0x50,piVar3,piVar16);
                }
              }
LAB_00753229: ;
              iVar11 = iVar11 + 1;
              piVar16 = piVar16 + 1;
            } while (iVar11 < (int)uStack_c0);
          }
          FUN_00473270(piVar13,uVar9);
        }
        piVar13 = piVar13 + 5;
        local_bc = local_bc + -1;
      } while (local_bc != 0);
      *(undefined1 *)((int)this + 0x5cc) = 0;
    }
  }
  return;
}
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef uStack_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef fStack_9c
#undef uStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef uStack_88
#undef local_84
#undef local_82
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef iStack_3c
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_28
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_015fd918
#undef DAT_016f8cf8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))

// FUN_00753270 @ 0x00753270 (SporeApp(V2).c:506908) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00753270_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00743910();
  extern uint LAB_01212131();
  undefined4 *puVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01212131;
  local_c = ExceptionList;
  puVar1 = (undefined4 *)*param_1;
  ExceptionList = &local_c;
  if (puVar1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1[0x10] = puVar1[0x10] + 1;
  }
  iVar5 = param_1[8];
  local_4 = 0;
  if (iVar5 != 0) {
    FUN_0068f950(iVar5);
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_006926b0(param_1[8]);
  if (((char)param_1[7] == '\0') || (param_1[8] != iVar5)) {
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (iVar5 != 0) {
      FUN_00690120(iVar5);
    }
    local_4 = 0xffffffff;
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar5 = puVar1[0x10];
    if (iVar5 < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    piVar2 = (int *)FUN_0067dd60();
    piVar4 = local_8c;
    local_9c = &local_c;
    local_90 = 0;
    local_b8 = param_1 + 0xd;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
    local_b0 = 0;
    piVar6 = piVar4;
    local_a4 = piVar4;
    local_a0 = piVar4;
    do {
      this_00 = (void *)*local_b8;
      if (this_00 != (void *)0x0) {
        piVar3 = (int *)FUN_006f43e0(piVar6,piVar6,piVar4);
        FUN_0070f520(piVar3,local_a0);
        local_a0 = local_a0 + -((int)piVar6 - (int)piVar4 >> 2);
        FUN_0073bd60(this_00,&local_a4,&LAB_00743910);
        piVar4 = local_a4;
        piVar6 = local_a0;
        piVar3 = local_a4;
        if (local_a4 != local_a0) {
          do {
            (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *piVar3);
            if (((char)param_1[7] == '\0') || (param_1[8] != iVar5)) {
              FUN_0070f520(local_a4,local_a0);
              if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
                FUN_00f47380((int)local_a4);
              }
              local_4 = local_4 & 0xffffff00;
              if (iVar5 != 0) {
                FUN_00690120(iVar5);
              }
              local_4 = 0xffffffff;
              if (puVar1 == (undefined4 *)0x0) {
                ExceptionList = local_c;
                return GHIDRA_UNKNOWN_RET;
              }
              if (1 < (int)puVar1[0x10]) {
                puVar1[0x10] = puVar1[0x10] + -1;
                ExceptionList = local_c;
                return GHIDRA_UNKNOWN_RET;
              }
              (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
              ExceptionList = local_c;
              return GHIDRA_UNKNOWN_RET;
            }
            piVar3 = piVar3 + 1;
            piVar4 = local_a4;
            piVar6 = local_a0;
          } while (piVar3 != local_a0);
        }
      }
      local_b8 = local_b8 + 1;
      local_b0 = local_b0 + 1;
    } while (local_b0 < 5);
    FUN_00751560(this,param_1);
    FUN_0070f520(local_a4,local_a0);
    if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
      FUN_00f47380((int)local_a4);
    }
    local_4 = local_4 & 0xffffff00;
    if (iVar5 != 0) {
      FUN_00690120(iVar5);
    }
    local_4 = 0xffffffff;
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar5 = puVar1[0x10];
    if (iVar5 < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar1[0x10] = iVar5 + -1;
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_b8
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00753580 @ 0x00753580 (SporeApp(V2).c:507045) [code_label, regvars]
void FUN_00753580(int param_1)
{
  extern uint LAB_0121214b();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121214b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00751d00(param_1);
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x5c))) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007535d0 @ 0x007535d0 (SporeApp(V2).c:507068) [code_label, regvars]
int * FUN_007535d0(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x1f8;
  local_4 = 0;
  FUN_00751ed0(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00753630 @ 0x00753630 (SporeApp(V2).c:507092) [frame]
void FUN_00753630(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *this_00;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  do {
    this_00 = (int *)0x0;
    do {
      iVar1 = *param_1;
      if (((*(uint *)(iVar1 + 4) >> 0xe & 1) != 0) || (this_00 != (int *)0x0)) {
        if (((*(uint *)(iVar1 + 4) >> 0xe & 1) == 0) &&
           (FUN_00745560(&local_10,*(int **)((int)this + 0x28c),*(int **)((int)this + 0x290),
                         *(int **)((int)this + 0x294),*(undefined4 **)((int)this + 0x298),
                         *(int **)((int)this + 0x29c)), local_10 != *(int **)((int)this + 0x29c))) {
          FUN_0074fea0(this_00,local_10);
          FUN_00750180((void *)((int)this + 0x284),(int *)&local_10,(int)local_10,local_c,local_8,
                       local_4);
          FUN_00753270(*(void **)this,this_00);
        }
        return;
      }
      uVar4 = 0;
      piVar3 = (int *)((int)this + 4);
      piVar5 = this_00;
      do {
        piVar2 = piVar3;
        if (((char)piVar3[7] != '\0') && (this_00 = piVar3, piVar2 = piVar5, *piVar3 == iVar1))
        break;
        this_00 = piVar2;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 0x14;
        piVar5 = this_00;
      } while (uVar4 < 8);
      if (this_00 == (int *)0x0) {
        uVar4 = *(int *)((int)this + 0x2b0) + 1;
        this_00 = (int *)(*(int *)((int)this + 0x2b0) * 0x50 + 4 + (int)this);
        *(uint *)((int)this + 0x2b0) = uVar4;
        if (7 < uVar4) {
          *(undefined4 *)((int)this + 0x2b0) = 0;
        }
      }
    } while (((char)this_00[7] == '\0') ||
            (FUN_00753270(*(void **)this,this_00), (char)this_00[7] == '\0'));
  } while( true );
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00753770 @ 0x00753770 (SporeApp(V2).c:507149)
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
undefined4 * FUN_00753770(void *this, undefined4 param_1, uint param_2)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 10) = 0;
  *(undefined4 *)((int)this + 0xc) = DAT_0162eb0c;
  *(undefined4 *)((int)this + 0x10) = DAT_0162eb10;
  *(undefined4 *)((int)this + 0x14) = DAT_0162eb14;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x1c),&DAT_0162ec4c);
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_007535d0((void *)((int)this + 0x44),param_2);
  *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 0x80000000;
  return this;
}
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_00753810 @ 0x00753810 (SporeApp(V2).c:507169)
undefined4 * FUN_00753810(void *this, undefined4 param_1, uint param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  FUN_00753770((void *)((int)this + 8),param_1,param_2);
  if (0 < (int)param_2) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + *(int *)((int)this + 0x4c)) = *(undefined4 *)(param_3 + iVar3 * 4);
      iVar2 = *(int *)(param_3 + iVar3 * 4);
      if (iVar2 != 0) {
        FUN_00537dc0((void *)(iVar4 + 4 + *(int *)((int)this + 0x4c)),(ushort *)(iVar2 + 8));
        piVar1 = (int *)(*(int *)(param_3 + iVar3 * 4) + 0x40);
        *piVar1 = *piVar1 + 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x3c;
    } while (iVar3 < (int)param_2);
  }
  return this;
}

// FUN_00753880 @ 0x00753880 (SporeApp(V2).c:507200) [code_label, regvars]
undefined4 * FUN_00753880(undefined4 *param_1)
{
  extern uint LAB_01212176();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212176;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  _eh_vector_constructor_iterator_(param_1 + 1,0x50,8,FUN_007471f0,FUN_00747270);
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  local_4 = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  FUN_007458d0(param_1 + 0xa1,0);
  param_1[0xac] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00753900 @ 0x00753900 (SporeApp(V2).c:507232) [code_label, partial_var, regvars]
undefined4 * FUN_00753900(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  extern uint LAB_006e5790();
  extern uint LAB_007453a0();
  extern uint LAB_01212270();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01212270;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x1e) = param_2;
  local_4 = 4;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_LAB_0140d790;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d780;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0140d770;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0140d760;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0140d75c;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x24) = 1;
  FUN_00703ce0((undefined4 *)((int)this + 0x118));
  iVar1 = (int)this + 0x19c;
  *(int *)((int)this + 0x1a0) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x1a4;
  *(int *)((int)this + 0x1a8) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x1ac;
  *(int *)((int)this + 0x1b0) = iVar1;
  *(int *)iVar1 = iVar1;
  local_4 = 8;
  _eh_vector_constructor_iterator_
            ((void *)((int)this + 0x1b4),0x20,8,(_func_void_void_ptr *)&LAB_007453a0,FUN_007445a0);
  *(undefined4 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0x3f800000;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2c0) = 0;
  *(undefined4 *)((int)this + 0x2c4) = 0;
  *(undefined4 *)((int)this + 0x2d0) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x2d4) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined4 *)((int)this + 0x2e0) = 0;
  *(undefined4 *)((int)this + 0x2ec) = 0;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x300) = 0;
  *(undefined4 *)((int)this + 0x304) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  local_4 = 0xd;
  FUN_00753880((undefined4 *)((int)this + 0x314));
  *(undefined4 *)((int)this + 0x5c8) = 0;
  local_4 = 0xf;
  *(undefined1 *)((int)this + 0x5cc) = 0;
  _eh_vector_constructor_iterator_
            ((void *)((int)this + 0x5d0),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_0041e640
            );
  local_4 = CONCAT31(uStack_3,0x10);
  _eh_vector_constructor_iterator_
            ((void *)((int)this + 0x710),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_0041e640
            );
  *(undefined4 *)((int)this + 0x850) = DAT_01537b10;
  *(undefined4 *)((int)this + 0x854) = DAT_01537b14;
  *(undefined4 *)((int)this + 0x858) = DAT_01537b18;
  *(undefined4 *)((int)this + 0x85c) = DAT_01537b1c;
  *(undefined4 *)((int)this + 0x860) = 0;
  *(undefined4 *)((int)this + 0x864) = 0;
  *(undefined4 *)((int)this + 0x868) = 0;
  *(undefined4 *)((int)this + 0x86c) = 0;
  *(undefined4 *)((int)this + 0x878) = 0x40000000;
  *(undefined4 *)((int)this + 0x87c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x880) = 0;
  *(undefined4 *)((int)this + 0x888) = 0x41200000;
  *(undefined4 *)((int)this + 0x88c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x894) = 0;
  *(undefined4 *)((int)this + 0x898) = 0;
  *(undefined4 *)((int)this + 0x89c) = 0;
  *(undefined4 *)((int)this + 0x8a0) = 0;
  *(undefined4 *)((int)this + 0x8a4) = 0;
  *(undefined4 *)((int)this + 0x8a8) = 0;
  *(undefined4 *)((int)this + 0x8ac) = 0;
  *(undefined1 *)((int)this + 0x8b0) = 0;
  *(undefined4 *)((int)this + 0x8b4) = 0;
  *(undefined4 *)((int)this + 0x884) = 200;
  *(undefined4 *)((int)this + 0x890) = 0x40a00000;
  ExceptionList = local_c;
  return this;
}

// FUN_00753d10 @ 0x00753d10 (SporeApp(V2).c:507333) [code_label, regvars, vcall_this]
int * FUN_00753d10(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_01212aea();
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x8b8,"Graphics",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00753900(this_00,this,(char)param_3);
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar2 + 0x174))((void *)(piVar2));
  piVar3 = FUN_0074f200((void *)((int)this + 0xc),&param_1);
  piVar1 = (int *)*piVar3;
  if (piVar2 != piVar1) {
    (**(code **)*piVar2)((void *)(piVar2));
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  ExceptionList = pvStack_c;
  return piVar2;
}

// FUN_00753dc0 @ 0x00753dc0 (SporeApp(V2).c:507373)
void FUN_00753dc0(int param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  if ((param_2 & 2) == 0) {
    if ((param_2 & 4) != 0) {
      FUN_007389c0(param_1,1);
    }
  }
  else {
    AddAnimGroupsA(param_1);
  }
  if ((param_2 & 8) != 0) {
    AddAnimGroupsB(param_1);
  }
  return;
}

// FUN_00753e00 @ 0x00753e00 (SporeApp(V2).c:507392) [ci_lift, frame, regvars]
void FUN_00753e00_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  uVar1 = FUN_006a08b0(param_1,(int *)0x61b99cd,(int)&local_10,&local_c,unaff_EDI);
  if ((char)uVar1 != '\0') {
    if (param_3 < local_10) {
      local_10 = param_3;
    }
    iVar2 = 0;
    if (0 < local_10) {
      do {
        puVar4 = local_c + iVar2;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(param_2 + -8 + iVar2 * 8) = *puVar4;
      } while (iVar2 < local_10);
    }
    if (local_10 < param_3) {
      iVar2 = local_10;
      if (3 < param_3 - local_10) {
        iVar3 = ((param_3 - local_10) - 4U >> 2) + 1;
        iVar2 = local_10 + iVar3 * 4;
        puVar4 = (undefined4 *)(param_2 + 0x10 + local_10 * 8);
        do {
          iVar3 = iVar3 + -1;
          puVar4[-4] = *local_c;
          puVar4[-2] = *local_c;
          *puVar4 = *local_c;
          puVar4[2] = *local_c;
          puVar4 = puVar4 + 8;
        } while (iVar3 != 0);
      }
      while (iVar2 < param_3) {
        *(undefined4 *)(param_2 + -8 + (iVar2 + 1) * 8) = *local_c;
        iVar2 = iVar2 + 1;
      }
    }
  }
  uVar1 = FUN_006a07d0(param_1,(int *)0x61b99ce,(int)&local_10,&local_8,unaff_EDI);
  if ((char)uVar1 != '\0') {
    if (param_3 < local_10) {
      local_10 = param_3;
    }
    iVar2 = 0;
    if (0 < local_10) {
      puVar5 = (undefined1 *)(param_2 + 5);
      do {
        *puVar5 = local_8[iVar2 * 4];
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 8;
      } while (iVar2 < local_10);
    }
    if (local_10 < param_3) {
      puVar5 = (undefined1 *)(param_2 + 5 + local_10 * 8);
      iVar2 = param_3 - local_10;
      do {
        *puVar5 = *local_8;
        puVar5 = puVar5 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  uVar1 = FUN_006a07d0(param_1,(int *)0x61b99cf,(int)&local_10,&local_4,unaff_EDI);
  if ((char)uVar1 != '\0') {
    if (param_3 < local_10) {
      local_10 = param_3;
    }
    iVar2 = 0;
    if (0 < local_10) {
      pbVar6 = (byte *)(param_2 + 6);
      do {
        pbVar6[-2] = (byte)(*(int *)(local_4 + iVar2 * 4) >> 3);
        *pbVar6 = local_4[iVar2 * 4] & 7;
        iVar2 = iVar2 + 1;
        pbVar6 = pbVar6 + 8;
      } while (iVar2 < local_10);
    }
    if (local_10 < param_3) {
      pbVar6 = (byte *)(param_2 + 6 + local_10 * 8);
      local_10 = param_3 - local_10;
      do {
        pbVar6[-2] = (byte)(*(int *)local_4 >> 3);
        *pbVar6 = *local_4 & 7;
        pbVar6 = pbVar6 + 8;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00753fe0 @ 0x00753fe0 (SporeApp(V2).c:507496) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00753fe0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_012122aa();
  int iVar1;
  void *this;
  int *piVar2;
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012122aa;
  pvStack_c = ExceptionList;
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[3] = 0;
  local_44[4] = 0;
  local_44[5] = 0;
  local_44[2] = 0;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  local_44[6] = 0;
  local_44[7] = 1;
  local_4 = 0;
  iVar1 = FUN_0072d5a0(param_2,(float *)0x0,(int *)0x0,0x10,local_44);
  if (iVar1 != 0) {
    this = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00762250(this,local_44,(undefined4 *)0x0);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_006c24b0(param_1,piVar2,local_44,1,local_44,(int *)&DAT_00000001);
    FUN_006ac040(2,*param_1);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00754110 @ 0x00754110 (SporeApp(V2).c:507551) [regvars]
undefined4 FUN_00754110(int param_1)
{
  undefined3 extraout_var;
  
  FUN_006b4b60(*(undefined4 **)(param_1 + 0x68),*(int *)(param_1 + 100),(int *)0x0,(undefined4 *)0x0
              );
  return CONCAT31(extraout_var,1);
}

// FUN_00754140 @ 0x00754140 (SporeApp(V2).c:507563) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00754140_ghidra(undefined4 *param_1)
{
  extern uint LAB_012122de();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012122de;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140d9b0;
  param_1[1] = &PTR_LAB_0140d9ac;
  local_4 = 2;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007541b0 @ 0x007541b0 (SporeApp(V2).c:507591) [frame]
void FUN_007541b0(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 8;
  local_4 = 8;
  local_c = param_3;
  local_20 = 0xffffffff;
  local_1c = -1;
  local_18 = 2;
  local_14 = 2;
  local_10 = param_2;
  bVar1 = FUN_0071ded0(param_1,2,(int)&local_20,(int)&local_8,(int)&local_10,(int)&local_18,0);
  if (bVar1) {
    *(undefined4 *)(local_1c * 0x20 + 4 + *(int *)(param_1 + 8)) = param_2;
    FUN_00738610(param_1,1,(int)&local_20);
    return;
  }
  if (-1 < local_1c) {
    *(undefined4 *)(local_1c * 0x20 + 4 + *(int *)(param_1 + 8)) = param_2;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00754250 @ 0x00754250 (SporeApp(V2).c:507626) [code_label, regvars]
void * FUN_00754250(void *this, void *param_1)
{
  extern uint LAB_0120c988();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0x39;
  FUN_0093dd80(this,0x39,0,param_1,0x18,1);
  ExceptionList = local_c;
  return this;
}

// FUN_007542b0 @ 0x007542b0 (SporeApp(V2).c:507646) [code_label]
undefined4 FUN_007542b0(int param_1, int param_2)
{
  extern uint LAB_00753fc0();
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined1 **)(param_1 + 0x24) = &LAB_00753fc0;
    if (pcVar1 != (code *)0x0) {
      param_1 = (*pcVar1)(uVar2);
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00754310 @ 0x00754310 (SporeApp(V2).c:507677) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00754310_ghidra(undefined4 param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01212322();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar9;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar2 = param_3;
  piVar1 = param_2;
  piStack_8 = (int *)&LAB_01212322;
  pvStack_c = ExceptionList;
  local_2c = param_2;
  local_28 = 0xe6bce5;
  local_24 = param_3;
  param_2 = (int *)0x0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)PropertyManager();
  piVar7 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar5 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xf5895eae,0x44a7f6af,&param_2);
  if ((char)uVar5 == '\0') {
    uStack_10 = 0xffffffff;
    if (local_4 != (int *)0x0) {
      uVar5 = (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    ExceptionList = piStack_18;
    return uVar5 & 0xffffff00;
  }
  cVar3 = FUN_006acfe0((uint *)&stack0xffffffc8,piStack_8);
  if (cVar3 == '\0') {
    uStack_10 = 0xffffffff;
    uVar9 = extraout_var;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
      uVar9 = extraout_var_00;
    }
    ExceptionList = piStack_18;
    return (uint)uVar9 << 8;
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
  GHIDRA_PART(uchar, uStack_10, 0) = 1;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_006a1c40(puVar6);
  }
  GHIDRA_PART(uchar, uStack_10, 0) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  GHIDRA_PART(uchar, uStack_10, 0) = 2;
  FUN_006a1710(piVar7,local_4);
  uStack_1c = 0;
  uStack_1a = 0;
  FUN_00422f40(&local_2c,(undefined4 *)&stack0xffffffc8);
  uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),3);
  (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xf9efbb,&local_2c);
  piStack_18 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_18, 1),2);
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&stack0xffffffcc,'\0');
  }
  piVar4 = (int *)PropertyManager();
  (**(code **)(*piVar4 + 0x34))((void *)(piVar4), piVar7,piVar1,uVar2);
  local_24 = local_24 & 0xffffff00;
  uVar8 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  local_24 = 0xffffffff;
  if (piStack_18 != (int *)0x0) {
    uVar8 = (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
  }
  ExceptionList = local_2c;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_1c
#undef uStack_1a
#undef piStack_18
#undef uStack_10
#undef pvStack_c
#undef piStack_8
#undef local_4

// FUN_007544e0 @ 0x007544e0 (SporeApp(V2).c:507775) [ci_lift, code_label, regvars, vcall_this]
void FUN_007544e0_ghidra(int *param_1)
{
  extern uint LAB_01212aea();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *unaff_EBX;
  int *unaff_retaddr;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_007004d0(puVar2);
  }
  piVar1 = *(int **)(iVar3 + 0x138);
  local_4 = 0xffffffff;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)(iVar3 + 0x138) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), iVar3 + 0x11c,iVar3 + 0x134);
  FUN_00754310(iVar3,unaff_retaddr,(uint)param_1);
  ExceptionList = unaff_EBX;
  return;
}

// FUN_007545b0 @ 0x007545b0 (SporeApp(V2).c:507818) [regvars, vcall_this]
undefined4 FUN_007545b0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint3 extraout_var;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    iVar4 = 0;
    if (*(int **)((int)this + 0x100) != (int *)0x0) {
      FUN_006acfe0((uint *)((int)this + 0xf4),*(int **)((int)this + 0x100));
      iVar4 = (uint)extraout_var << 8;
      iVar1 = *(int *)((int)this + 0x44);
      piVar2 = *(int **)((int)this + 0x100);
      piVar3 = *(int **)(iVar1 + 0x13c);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          iVar4 = (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + 0x13c) = piVar2;
        if (piVar3 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00754620 @ 0x00754620 (SporeApp(V2).c:507852) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_00754620_ghidra(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01212338();
  undefined4 stack0xffffffcc;
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_ESI;
  int iVar6;
  int *unaff_EDI;
  uint uVar7;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define auStack_24 GHIDRA_FARR(uint, [2], 0x24)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212338;
  pvStack_c = ExceptionList;
  local_28 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_28;
  if (local_28 != (int *)0x0) {
    local_28 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar7 = param_1;
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,&local_28);
  if (cVar1 != '\0') {
    piVar4 = (int *)PropertyManager();
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    iVar6 = 0;
    do {
      uVar5 = FUN_006a1250(unaff_EDI,iVar6 + 0xf9efbb,&stack0xffffffcc,unaff_ESI,uVar7);
      if ((char)uVar5 != '\0') {
        FUN_006ad030((uint *)&stack0xffffffcc);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    uStack_14 = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    ExceptionList = pvStack_1c;
    return 1;
  }
  auStack_24[0] = param_1;
  auStack_24[1] = 0xe6bce5;
  pvStack_1c = (void *)param_2;
  uVar2 = FUN_006ad030(auStack_24);
  uStack_10 = 0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  ExceptionList = pvStack_18;
  return uVar2;
}
#undef local_28
#undef auStack_24
#undef pvStack_1c
#undef pvStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00754750 @ 0x00754750 (SporeApp(V2).c:507919)
undefined4 * FUN_00754750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00754140(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00754770 @ 0x00754770 (SporeApp(V2).c:507931) [code_label, frame, regvars, vcall_this]
uint FUN_00754770(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01212372();
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  void **ppvVar4;
  void *pvVar5;
  undefined4 *this_00;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212372;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 0x1c);
  pvVar5 = ExceptionList;
  ppvVar4 = &local_c;
  if ((piVar1 != (int *)0x0) &&
     (piVar8 = (int *)((int)this + 0x20), ppvVar4 = &local_c, *(int *)((int)this + 0x20) == 0)) {
    piVar2 = (int *)*piVar8;
    ExceptionList = &local_c;
    if (piVar2 != (int *)0x0) {
      ExceptionList = &local_c;
      *piVar8 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    pvVar5 = (void *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), piVar8);
    ppvVar4 = ExceptionList;
  }
  ExceptionList = ppvVar4;
  if (*(int *)((int)this + 0x20) == 0) {
    ExceptionList = local_c;
    return (uint)pvVar5 & 0xffffff00;
  }
  puStack_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Graphics",0);
  uStack_4 = 0;
  if (puStack_1c == (undefined4 *)0x0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = FUN_00740e90(puStack_1c);
  }
  if (this_00 != (undefined4 *)0x0) {
    this_00[1] = this_00[1] + 1;
  }
  uVar9 = *(uint *)((int)this + 0x10);
  uStack_4 = 1;
  puStack_1c = this_00;
  if (uVar9 == 0xe6bce5) {
    FUN_00742b30(this_00,*(int **)((int)this + 0x20));
LAB_00754837: ;
    iVar6 = FUN_007542b0(param_1,(int)this_00);
    uVar3 = (undefined1)iVar6;
    uStack_4 = 0xffffffff;
    if (this_00 != (undefined4 *)0x0) {
      iVar6 = this_00[1] + -1;
      this_00[1] = iVar6;
      if (iVar6 == 0) {
        this_00[1] = 1;
        iVar6 = (**(code **)*this_00)((void *)(this_00), 1);
      }
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar6 >> 8),uVar3);
  }
  if (uVar9 == 0x2f4e681b) {
    piVar1 = *(int **)((int)this + 0x20);
    if ((*(byte *)((int)this + 0x18) & 1) == 0) {
      uVar7 = FUN_00757d20((int)piVar1);
      if ((char)uVar7 != '\0') {
        piVar8 = (int *)FUN_00759280(piVar1);
        auStack_18[2] = *(undefined4 *)((int)this + 0x14);
        auStack_18[0] = *(uint *)((int)this + 0xc);
        auStack_18[1] = 0xe6bce5;
        FUN_006acfe0(auStack_18,piVar8);
        FUN_006ac040(2,(int)piVar1);
        FUN_006ac040(4,(int)piVar8);
        FUN_00742b30(this_00,piVar8);
        goto LAB_00754837;
      }
    }
    FUN_006ac040(4,(int)piVar1);
    uVar7 = FUN_00741a40(this_00,piVar1);
    if ((char)uVar7 != '\0') goto LAB_00754837;
    uStack_4 = 0xffffffff;
    uVar9 = FUN_0073a820((int *)&puStack_1c);
  }
  else {
    uStack_4 = 0xffffffff;
    if (this_00 != (undefined4 *)0x0) {
      uVar9 = this_00[1] - 1;
      this_00[1] = uVar9;
      if (uVar9 == 0) {
        this_00[1] = 1;
        uVar9 = (**(code **)*this_00)((void *)(this_00), 1);
      }
    }
  }
  ExceptionList = local_c;
  return uVar9 & 0xffffff00;
}
#undef puStack_1c
#undef auStack_18
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00754960 @ 0x00754960 (SporeApp(V2).c:508047) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00754960_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012123aa();
  int *piVar1;
  uint uVar2;
  undefined4 *this;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *unaff_EBX;
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012123aa;
  pvStack_c = ExceptionList;
  local_20 = (int *)0x0;
  local_4 = 0;
  uStack_30 = 0x75498a;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dcd0();
  piVar5 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    uStack_30 = 0x75499f;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uStack_30 = 0;
  puStack_34 = (undefined4 *)0x0;
  uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,&local_20,0);
  if ((char)uVar2 == '\0') {
    ExceptionList = unaff_EBX;
    return uVar2 & 0xffffff00;
  }
  puStack_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Graphics",0);
  GHIDRA_PART(uchar, iStack_1c, 0) = 1;
  if (puStack_34 == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = FUN_00740e90(puStack_34);
  }
  if (this != (undefined4 *)0x0) {
    this[1] = this[1] + 1;
  }
  uVar2 = param_1[1];
  GHIDRA_PART(uchar, iStack_1c, 0) = 2;
  puStack_34 = this;
  if (uVar2 == 0xe6bce5) {
    FUN_00742b30(this,(int *)0x0);
  }
  else {
    if (uVar2 != 0x2f4e681b) {
      iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
      if (this != (undefined4 *)0x0) {
        uVar2 = this[1] - 1;
        this[1] = uVar2;
        if (uVar2 == 0) {
          this[1] = 1;
          uVar2 = (**(code **)*this)((void *)(this), 1);
        }
      }
LAB_00754b18: ;
      ExceptionList = unaff_EBX;
      return uVar2 & 0xffffff00;
    }
    if ((((uint)pvStack_c & 1) == 0) && (uVar4 = FUN_00757d20(0), (char)uVar4 != '\0')) {
      piVar5 = (int *)FUN_00759280((int *)0x0);
      uStack_30 = *param_1;
      FUN_006acfe0(&uStack_30,piVar5);
      FUN_006ac040(2,0);
      FUN_006ac040(4,(int)piVar5);
      FUN_00742b30(this,piVar5);
    }
    else {
      FUN_006ac040(4,0);
      uVar4 = FUN_00741a40(this,(int *)0x0);
      if ((char)uVar4 == '\0') {
        iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
        uVar2 = FUN_0073a820((int *)&puStack_34);
        goto LAB_00754b18;
      }
    }
  }
  *puStack_10 = this;
  this[1] = this[1] + 1;
  iVar3 = this[1] + -1;
  iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
  this[1] = iVar3;
  if (iVar3 == 0) {
    this[1] = 1;
    iVar3 = (**(code **)*this)((void *)(this), 1);
  }
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef puStack_34
#undef uStack_30
#undef local_20
#undef iStack_1c
#undef puStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00754ba0 @ 0x00754ba0 (SporeApp(V2).c:508151) [ci_lift, frame]
undefined4 FUN_00754ba0_ghidra(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0xe6bce5;
  local_c[2] = param_2;
  uVar1 = FUN_00754960(local_c);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  local_c[1] = 0x2f4e681b;
  uVar1 = FUN_00754960(local_c);
  return uVar1;
}
#undef local_c

// FUN_00754c20 @ 0x00754c20 (SporeApp(V2).c:508171) [code_label, vcall_this]
void FUN_00754c20(void *this, void *param_1)
{
  extern uint LAB_00753fa0();
  extern uint LAB_00754300();
  uint uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = *(uint *)((int)param_1 + 0x1c);
  if ((uint)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) <= uVar1) {
    FUN_0068f9f0(param_1,&LAB_00754300,this);
    return;
  }
  piVar3 = (int *)FUN_0067dd60();
  if ((*(int *)((int)this + 100) != 0) && (piVar3 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar3 + 0x44))
                      ((void *)(piVar3), *(undefined4 *)(*(int *)((int)this + 0xc) + uVar1 * 4),
                       *(int *)((int)this + 100),1);
    if (cVar2 == '\0') {
      return;
    }
  }
  *(uint *)((int)param_1 + 0x1c) = uVar1 + 1;
  FUN_0068f9f0(param_1,&LAB_00753fa0,this);
  return;
}

// FUN_00754ca0 @ 0x00754ca0 (SporeApp(V2).c:508199) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00754ca0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_012123fc();
  undefined4 stack0xffffff5c;
  char cVar1;
  void *pvVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_8c GHIDRA_FVAR(ushort, 0x8c)
#define local_8a GHIDRA_FVAR(undefined2, 0x8a)
#define puStack_88 GHIDRA_FVAR(uint *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define auStack_80 GHIDRA_FARR(uint, [5], 0x80)
#define auStack_6c GHIDRA_FARR(undefined1, [12], 0x6c)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined2, 0x5c)
#define uStack_5a GHIDRA_FVAR(undefined2, 0x5a)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012123fc;
  pvStack_c = ExceptionList;
  iVar7 = 0;
  puVar3 = (uint *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  do {
    if ((float)puVar3[4] != 0.0) {
      local_94 = *puVar3;
      local_9c = *(undefined4 *)(param_1 + 0xc);
      local_84 = 0;
      local_54 = (undefined **)0xe6bce5;
      local_98 = 0xe6bce5;
      local_8a = 0x20;
      local_8c = 0;
      local_4 = 0;
      local_58 = local_9c;
      local_50 = local_94;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x14))((void *)(*(int *)(param_1 + 0x104)), iVar7 + 0xf9efbb,&local_9c);
      local_4 = 0xffffffff;
      if ((local_8c & 4) != 0) {
        FUN_0093db80(&local_9c,'\0');
      }
    }
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar7 < 4);
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar4 = *(int **)(param_1 + 0x104);
    pvVar2 = FUN_00754250(&local_9c,(void *)(*(int *)(param_1 + 0x44) + 0x11c));
    local_4 = 1;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xf9efba,pvVar2);
    pvStack_c = (void *)0xffffffff;
    if ((local_94 & 4) != 0) {
      FUN_0093db80(&stack0xffffff5c,'\0');
    }
    local_94 = 0xd0002;
    pvStack_c = (void *)0x3;
    (**(code **)(**(int **)(param_1 + 0x104) + 0x14))((void *)(*(int *)(param_1 + 0x104)), 0xf9efb9,&stack0xffffff5c);
    local_4 = 0xffffffff;
    if ((local_8c & 4) != 0) {
      FUN_0093db80(&local_9c,'\0');
    }
  }
  auStack_80[0] = 0;
  auStack_80[1] = 0;
  auStack_80[2] = 0;
  auStack_80[3] = 0;
  auStack_80[4] = 0;
  iVar7 = 0;
  do {
    uVar6 = 0;
    if (((*(int **)(param_1 + 0x104) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x24))((void *)(*(int *)(param_1 + 0x104)), iVar7 + 0x452027c,&puStack_88),
        cVar1 != '\0')) && (*(short *)((int)puStack_88 + 0x12) == 10)) {
      puVar3 = puStack_88;
      if ((puStack_88[4] & 0x30) != 0) {
        puVar3 = (uint *)*puStack_88;
      }
      uVar6 = *puVar3;
    }
    if ((uVar6 & 2) != 0) {
      auStack_80[iVar7] = 0xffffffff;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  uStack_5c = 0;
  uStack_5a = 0;
  FUN_0093dd80(auStack_6c,9,0x98,auStack_80,4,5);
  local_4 = 4;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x14))((void *)(*(int *)(param_1 + 0x104)), 0x60cbbef,auStack_6c);
  uStack_24 = 0xf62def;
  LOCK();
  local_50 = 0;
  UNLOCK();
  local_54 = &PTR_FUN_013eb844;
  uStack_1c = 0;
  iVar7 = *(int *)(param_1 + 0x104);
  uStack_3c = *(undefined4 *)(iVar7 + 8);
  uStack_4c = *(undefined4 *)(iVar7 + 0xc);
  uStack_44 = *(undefined4 *)(iVar7 + 0x10);
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),5);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xf62def,&local_54,0);
  uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),4);
  uVar5 = FUN_00421cf0(&uStack_60);
  uStack_18 = 0xffffffff;
  if ((auStack_80[4] & 4) != 0) {
    uVar5 = FUN_0093db80(auStack_80,'\0');
  }
  ExceptionList = pvStack_20;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_8a
#undef puStack_88
#undef local_84
#undef auStack_80
#undef auStack_6c
#undef uStack_60
#undef uStack_5c
#undef uStack_5a
#undef local_58
#undef local_54
#undef local_50
#undef uStack_4c
#undef uStack_44
#undef uStack_3c
#undef uStack_24
#undef pvStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00754f80 @ 0x00754f80 (SporeApp(V2).c:508331)
undefined4 * FUN_00754f80(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"Graphics",0);
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00754ff0 @ 0x00754ff0 (SporeApp(V2).c:508348) [code_label, regvars]
int * FUN_00754ff0(int *param_1, undefined2 *param_2, undefined2 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x3e) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00422fd0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x7c;
  }
  ExceptionList = local_c;
  return param_1;
}

// JobObj_JobObj @ 0x00755070 (SporeApp(V2).c:508372) [code_label, partial_var, regvars]
undefined4 * JobObj_JobObj(undefined4 *param_1)
{
  extern uint LAB_01212463();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01212463;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_0140d9c4;
  param_1[1] = &PTR_LAB_0140d9c0;
  param_1[3] = 0;
  param_1[4] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x11,4,4,FUN_00743b50,FUN_007a9610);
  param_1[0x15] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x16) = 1;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  param_1[0x17] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  param_1[0x19] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  param_1[0x1b] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  param_1[0x1d] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x7a) = 0;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  local_4 = CONCAT31(uStack_3,5);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x2d,4,4,FUN_00743b50,FUN_00472520);
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[5] = 0;
  param_1[0xd] = 0;
  param_1[6] = 0;
  param_1[0xe] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[8] = 0;
  param_1[0x10] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00755240 @ 0x00755240 (SporeApp(V2).c:508462) [ci_lift, code_label, vcall_this]
void FUN_00755240_ghidra(int param_1)
{
  extern uint LAB_00754c10();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  
  *(undefined4 *)(param_1 + 0x10) = 0x2f4e681b;
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  this = (void *)0x0;
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_1 + 0xc,piVar1,(undefined4 *)(param_1 + 0x20),0,0,0,0,0);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
    if (iVar4 != 0) {
      iVar4 = Type_0b52a0(iVar4);
      FUN_006913c0(this,iVar4);
    }
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  FUN_0068f9f0(this,&LAB_00754c10,param_1);
  return;
}

// FUN_007552e0 @ 0x007552e0 (SporeApp(V2).c:508500)
int * FUN_007552e0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = FUN_00754f80(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      FUN_0076ffd0(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// FUN_007553c0 @ 0x007553c0 (SporeApp(V2).c:508546) [code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_007553c0(void *this, undefined4 *param_1, int param_2)
{
  extern uint LAB_01212499();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01212499;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0140d9d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d9d4;
  *(int *)((int)this + 0xc) = (int)this + 0x24;
  *(int *)((int)this + 0x10) = (int)this + 0x24;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)((int)this + 0x14) = (int)this + 100;
  local_4 = 2;
  uStack_3 = 0;
  *(int *)((int)this + 100) = param_2;
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(param_2 + 4))((void *)(param_2 + 4));
  }
  local_4 = CONCAT31(uStack_3,3);
  *(undefined4 **)((int)this + 0x68) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_00755470 @ 0x00755470 (SporeApp(V2).c:508585) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00755470_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212499();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212499;
  pvStack_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)(param_1[0x19] + 4) + 4))((void *)(param_1[0x19] + 4));
  }
  FUN_0070f520((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00755500 @ 0x00755500 (SporeApp(V2).c:508618)
undefined4 * FUN_00755500(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00755470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00755520 @ 0x00755520 (SporeApp(V2).c:508630) [code_label]
undefined4 FUN_00755520(void *this, void *param_1)
{
  extern uint LAB_007553b0();
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00754770(this,(int)param_1);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  *(undefined4 *)((int)param_1 + 0x18) = 0x80000000;
  uVar2 = FUN_0068f9f0(param_1,&LAB_007553b0,this);
  return uVar2;
}

// FUN_00755570 @ 0x00755570 (SporeApp(V2).c:508647)
void FUN_00755570(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)this + 4);
  uVar3 = (int)piVar2 - *(int *)this >> 2;
  if (uVar3 < param_1) {
    FUN_00429e00(this,piVar2,param_1 - uVar3,param_2);
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 4);
  piVar4 = FUN_006df700(piVar2,piVar2,piVar1);
  eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(piVar4,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return;
}

// FUN_007555d0 @ 0x007555d0 (SporeApp(V2).c:508670) [code_label, frame, regvars]
undefined1 FUN_007555d0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00753fa0();
  extern uint LAB_007556f3();
  extern uint LAB_012124c0();
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(int, [16], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012124c0;
  local_c = ExceptionList;
  iVar8 = *(int *)((int)this + 0x68);
  ExceptionList = &local_c;
  local_70 = iVar8;
  if ((*(undefined4 **)(iVar8 + 0x13c) != (undefined4 *)0x0) &&
     (ExceptionList = &local_c,
     cVar2 = FUN_006b4b60(*(undefined4 **)(iVar8 + 0x13c),*(int *)((int)this + 100),(int *)0x0,
                          (undefined4 *)0x0), cVar2 == '\0')) {
    ExceptionList = local_c;
    return 0;
  }
  piVar5 = local_4c;
  local_5c = &local_c;
  local_50 = 0;
  iVar7 = *(int *)(iVar8 + 0xf8) - *(int *)(iVar8 + 0xf4) >> 2;
  local_4 = 0;
  local_68 = 0;
  piVar4 = piVar5;
  local_6c = iVar7;
  local_64 = piVar5;
  local_60 = piVar5;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*(int *)(iVar8 + 0xf4) + local_68 * 4);
      if (iVar1 != 0) {
        piVar3 = (int *)FUN_006f43e0(piVar4,piVar4,piVar5);
        FUN_0070f520(piVar3,local_60);
        local_60 = local_60 + -((int)piVar4 - (int)piVar5 >> 2);
        FUN_007140e0(iVar1,&local_64,(undefined *)0x0);
        piVar5 = local_64;
        iVar7 = local_6c;
        piVar4 = local_60;
        iVar8 = local_70;
        if (local_64 != local_60) {
          piVar3 = local_64;
          do {
            piVar5 = *(int **)((int)this + 0x10);
            piVar4 = *(int **)((int)this + 0xc);
            iVar8 = *piVar3;
            if (piVar4 == piVar5) {
LAB_007556f3: ;
              if (iVar8 != 0) {
                LOCK();
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                UNLOCK();
              }
              piVar5 = *(int **)((int)this + 0x10);
              GHIDRA_PART(uchar, local_4, 0) = 1;
              local_74 = iVar8;
              if (piVar5 < *(int **)((int)this + 0x14)) {
                *(int **)((int)this + 0x10) = piVar5 + 1;
                if ((piVar5 != (int *)0x0) && (*piVar5 = iVar8, iVar8 != 0)) {
                  LOCK();
                  *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                  UNLOCK();
                }
              }
              else {
                FUN_00425a80((int *)((int)this + 0xc),piVar5,&local_74);
              }
              local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
              if (local_74 != 0) {
                piVar5 = (int *)(local_74 + 8);
                LOCK();
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                LOCK();
                iVar8 = *piVar5;
                *piVar5 = *piVar5;
                UNLOCK();
                if (iVar8 < 1) {
                  LOCK();
                  *piVar5 = *piVar5 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar5 = *piVar5;
                  UNLOCK();
                }
              }
            }
            else {
              do {
                if (*piVar4 == iVar8) break;
                piVar4 = piVar4 + 1;
              } while (piVar4 != piVar5);
              if (piVar4 == piVar5) goto LAB_007556f3;
            }
            piVar3 = piVar3 + 1;
            piVar5 = local_64;
            iVar7 = local_6c;
            piVar4 = local_60;
            iVar8 = local_70;
          } while (piVar3 != local_60);
        }
      }
      local_68 = local_68 + 1;
    } while (local_68 < iVar7);
  }
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  uVar6 = FUN_0068f9f0(param_1,&LAB_00753fa0,this);
  FUN_0070f520(local_64,local_60);
  if ((local_64 != (int *)0x0) && (local_64[-1] != 0)) {
    FUN_00f47380((int)local_64);
  }
  ExceptionList = local_c;
  return (char)uVar6;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00755810 @ 0x00755810 (SporeApp(V2).c:508808) [code_label, regvars, vcall_this]
uint FUN_00755810(int *param_1, int *param_2, uint param_3, int *param_4, uint *param_5, int *param_6)
{
  extern uint LAB_012124fa();
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012124fa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  local_4 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_007004d0(puVar5);
  }
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  local_4 = 1;
  FUN_0072c100(param_1,(int)piVar6,-1,(int *)0x0);
  piVar4 = param_4;
  if (param_4 != (int *)0x0) {
    param_4 = (int *)piVar6[0x3d];
    piVar2 = (int *)piVar6[0x3e];
    piVar7 = FUN_006df700(piVar2,piVar2,param_4);
    eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(piVar7,(int *)piVar6[0x3e]);
    piVar6[0x3e] = piVar6[0x3e] + ((int)piVar2 - (int)param_4 >> 2) * -4;
    piVar2 = piVar4 + 1;
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    GHIDRA_PART(uchar, local_4, 0) = 2;
    param_4 = piVar4;
    FUN_00755570(piVar6 + 0x3d,piVar6[7] - piVar6[6] >> 2,(int *)&param_4);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      (**(code **)*piVar4)((void *)(piVar4), 1);
    }
  }
  if (param_5 != (uint *)0x0) {
    FUN_0041f320(piVar6 + 0x42,param_5);
  }
  if (param_6 != (int *)0x0) {
    FUN_007552e0(piVar6 + 0x38,param_6);
  }
  uVar8 = FUN_00754310(piVar6,param_2,param_3);
  uVar3 = (undefined1)uVar8;
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar8 >> 8),uVar3);
}

// FUN_007559a0 @ 0x007559a0 (SporeApp(V2).c:508886) [code_label, frame, regvars, vcall_this]
undefined1 FUN_007559a0(undefined4 *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00755b5b();
  extern uint LAB_00755bdd();
  extern uint LAB_01212523();
  int *piVar1;
  char cVar2;
  int *piVar3;
  void **ppvVar4;
  void **ppvVar5;
  int *piVar6;
  void **ppvVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(void *, 0xc0)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(void ***, 0xb4)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FARR(int, [16], 0xa4)
#define local_64 GHIDRA_FVAR(void **, 0x64)
#define local_60 GHIDRA_FVAR(void **, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(void *, [16], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212523;
  local_c = ExceptionList;
  bVar11 = true;
  ExceptionList = &local_c;
  FUN_0067dcd0();
  if ((undefined4 *)param_1[0x4f] != (undefined4 *)0x0) {
    cVar2 = FUN_006b2090((undefined4 *)param_1[0x4f],(char)param_3);
    bVar11 = cVar2 != '\0';
  }
  ppvVar5 = local_4c;
  local_5c = &local_c;
  local_50 = 0;
  local_bc = local_a4;
  local_b4 = &local_64;
  local_a8 = 0;
  iVar9 = (int)(param_1[0x3e] - param_1[0x3d]) >> 2;
  local_4 = 1;
  local_c4 = 0;
  local_b8 = local_bc;
  local_64 = ppvVar5;
  local_60 = ppvVar5;
  if (0 < iVar9) {
    do {
      piVar1 = local_b8;
      piVar6 = local_bc;
      iVar10 = *(int *)(param_1[0x3d] + local_c4 * 4);
      if (iVar10 != 0) {
        piVar3 = (int *)FUN_006f43e0(local_b8,local_b8,local_bc);
        FUN_0070f520(piVar3,local_b8);
        local_b8 = local_b8 + -((int)piVar1 - (int)piVar6 >> 2);
        FUN_007140e0(iVar10,&local_bc,(undefined *)0x0);
        ppvVar5 = local_60;
        ppvVar4 = local_60;
        piVar6 = local_bc;
        if (local_bc != local_b8) {
          do {
            local_c0 = (void *)*piVar6;
            for (ppvVar7 = local_64; ppvVar7 != ppvVar4; ppvVar7 = ppvVar7 + 1) {
              if (*ppvVar7 == local_c0) {
                ppvVar5 = ppvVar4;
                if (ppvVar7 != ppvVar4) goto LAB_00755b5b;
                break;
              }
            }
            if (ppvVar4 < local_5c) {
              local_60 = ppvVar4 + 1;
              ppvVar5 = local_60;
              if (ppvVar4 != (void **)0x0) {
                *ppvVar4 = local_c0;
              }
            }
            else {
              FUN_006ec4a0(&local_64,ppvVar4,&local_c0);
              ppvVar5 = local_60;
            }
LAB_00755b5b: ;
            piVar6 = piVar6 + 1;
            ppvVar4 = ppvVar5;
          } while (piVar6 != local_b8);
        }
      }
      local_c4 = local_c4 + 1;
    } while (local_c4 < iVar9);
    if (((local_64 != ppvVar5) && (piVar6 = (int *)FUN_0067dd60(), param_2 != 0)) &&
       (piVar6 != (int *)0x0)) {
      iVar9 = 0;
      iVar10 = (int)local_60 - (int)local_64 >> 2;
      if (0 < iVar10) {
        do {
          if (bVar11) {
            cVar2 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6), local_64[iVar9],param_2,param_3);
            bVar11 = true;
            if (cVar2 == '\0') goto LAB_00755bdd;
          }
          else {
LAB_00755bdd: ;
            bVar11 = false;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar10);
      }
    }
  }
  if ((char)param_3 == '\0') {
    if (bVar11) {
      piVar6 = (int *)FUN_0067dcd0();
      cVar2 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6), param_1,0,param_2,0,0);
      goto LAB_00755c10;
    }
  }
  else if (bVar11) {
    cVar2 = FUN_006b4b60(param_1,param_2,(int *)0x0,(undefined4 *)0x0);
LAB_00755c10: ;
    if (cVar2 != '\0') {
      uVar8 = 1;
      goto LAB_00755c1a;
    }
  }
  uVar8 = 0;
LAB_00755c1a: ;
  FUN_0070f520(local_bc,local_b8);
  if ((local_bc != (int *)0x0) && (local_bc[-1] != 0)) {
    FUN_00f47380((int)local_bc);
  }
  if ((local_64 != (void **)0x0) && (local_64[-1] != (void *)0x0)) {
    FUN_00f47380((int)local_64);
  }
  ExceptionList = local_c;
  return uVar8;
}
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00755c80 @ 0x00755c80 (SporeApp(V2).c:509030) [ci_lift, code_label, vcall_this]
void FUN_00755c80_ghidra(int param_1)
{
  extern uint LAB_00755560();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  this = (void *)0x0;
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_1 + 0xc,piVar1,(undefined4 *)(param_1 + 0x20),0,0,0,0,0);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
    if (iVar4 != 0) {
      iVar4 = Type_0b52a0(iVar4);
      FUN_006913c0(this,iVar4);
    }
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  FUN_0068f9f0(this,&LAB_00755560,param_1);
  return;
}

// FUN_00755d40 @ 0x00755d40 (SporeApp(V2).c:509067) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00755d40_ghidra(int *param_1, int param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe6bce5);
    if (puVar1 != (undefined4 *)0x0) {
      return (undefined4)FUN_007559a0(puVar1,param_2,param_3);
    }
  }
  if ((char)param_3 != '\0') {
    return (undefined4)FUN_006b4b60(param_1,param_2,(int *)0x0,(undefined4 *)0x0);
  }
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0,param_2,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00755da0 @ 0x00755da0 (SporeApp(V2).c:509091) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00755da0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012125f1();
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int local_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012125f1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140d9c4;
  param_1[1] = &PTR_LAB_0140d9c0;
  piVar5 = (int *)param_1[0x21];
  piVar2 = (int *)param_1[0x22];
  local_4 = 0xb;
  piVar4 = FUN_006df700(piVar2,piVar2,piVar5);
  FUN_004243e0(piVar4,(int *)param_1[0x22]);
  param_1[0x22] = param_1[0x22] + ((int)piVar2 - (int)piVar5 >> 2) * -4;
  FUN_00700670(param_1 + 0x32,(void *)param_1[0x32],(ushort *)param_1[0x33]);
  erase_0a5f80(param_1 + 0x37,(undefined4 *)param_1[0x37],(undefined4 *)param_1[0x38]);
  piVar5 = param_1 + 0x2d;
  local_18 = 4;
  do {
    puVar3 = (undefined4 *)*piVar5;
    if (puVar3 != (undefined4 *)0x0) {
      *piVar5 = 0;
      piVar2 = puVar3 + 1;
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        puVar3[1] = 1;
        UNLOCK();
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
    piVar5 = piVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  GHIDRA_PART(uchar, local_4, 0) = 10;
  if (param_1[0x42] != 0) {
    (**(code **)(*(int *)(param_1[0x42] + 4) + 4))((void *)(param_1[0x42] + 4));
  }
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 4))();
  }
  iVar1 = param_1[0x37];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_0041f270(param_1 + 0x32);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  _eh_vector_destructor_iterator_(param_1 + 0x2d,4,4,FUN_00472520);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
  eastl_sp_vector_allocator_DoDestroyValues_c3bcb0((int *)param_1[0x27],(int *)param_1[0x28]);
  iVar1 = param_1[0x27];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar3 = (undefined4 *)param_1[0x26];
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = puVar3 + 1;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar5 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
  FUN_004243e0((int *)param_1[0x21],(int *)param_1[0x22]);
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  _eh_vector_destructor_iterator_(param_1 + 0x11,4,4,FUN_007a9610);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00755fe0 @ 0x00755fe0 (SporeApp(V2).c:509197) [vcall_this]
void FUN_00755fe0(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_0067dcd0();
  iVar1 = *(int *)(param_1 + 0x108);
  piVar2 = *(int **)(param_1 + 0x104);
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xe6bce5);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_007559a0(puVar3,iVar1,1);
      return;
    }
  }
  FUN_006b4b60(piVar2,iVar1,(int *)0x0,(undefined4 *)0x0);
  return;
}

// FUN_00756030 @ 0x00756030 (SporeApp(V2).c:509220) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_00756030_ghidra(void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212610();
  undefined4 stack0xffffffd0;
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar7;
  bool bVar8;
  int *piVar9;
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212610;
  pvStack_c = ExceptionList;
  uStack_38 = 0x75604f;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)FUN_0067dcd0();
  local_24 = param_1;
  local_20 = &DAT_00b1b104;
  local_1c = param_2;
  local_2c = 0;
  uStack_38 = 0;
  pvStack_3c = (void *)0x0;
  piStack_40 = (int *)0x0;
  piStack_44 = (int *)0x0;
  local_4 = 0;
  cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_24,&local_2c);
  pvVar1 = pvStack_c;
  piVar9 = piStack_44;
  if (cVar2 == '\0') {
    uStack_38 = 0xe6bce5;
    if (piStack_44 != (int *)0x0) {
      piStack_44 = (int *)0x0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    piVar9 = (int *)0x0;
    cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &pvStack_3c,&piStack_44,0,0,0,0);
    if (cVar2 != '\0') {
      uVar3 = FUN_00755d40(piVar9,(int)local_24,local_20);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      ExceptionList = pvStack_3c;
      return uVar3;
    }
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    ExceptionList = pvStack_3c;
    return 0;
  }
  cStack_14 = '\x01';
  piStack_40 = piStack_44;
  local_2c = 0;
  uStack_28 = 0;
  piStack_10 = (int *)0x0;
  local_1c = CONCAT31(GHIDRA_PART(uint3, local_1c, 1),1);
  iVar7 = 0;
  do {
    uVar5 = FUN_006a1250(piStack_40,iVar7 + 0xf9efbb,&stack0xffffffd0,unaff_ESI,unaff_EBP);
    piVar9 = piStack_10;
    if ((char)uVar5 != '\0') {
      if (piStack_10 != (int *)0x0) {
        piStack_10 = (int *)0x0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &stack0xffffffd0,&piStack_10,0,0,0,0);
      if (cVar2 != '\0') {
        cVar2 = FUN_00755d40(piStack_10,(int)pvVar1,puStack_8);
        if ((cVar2 == '\0') || (bVar8 = cStack_14 == '\0', cStack_14 = '\x01', bVar8)) {
          cStack_14 = '\0';
        }
      }
    }
    piVar9 = piStack_44;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if (piStack_44 != (int *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(*piStack_44 + 0xc))((void *)(piStack_44), 0xe6bce5);
    if (puVar6 != (undefined4 *)0x0) {
      cVar2 = FUN_007559a0(puVar6,(int)pvVar1,puStack_8);
      goto LAB_0075618c;
    }
  }
  if ((char)puStack_8 == '\0') {
    piVar4 = (int *)FUN_0067dcd0();
    cVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), piVar9,0,pvVar1,0,0);
  }
  else {
    cVar2 = FUN_006b4b60(piVar9,(int)pvVar1,(int *)0x0,(undefined4 *)0x0);
  }
LAB_0075618c: ;
  if ((cVar2 == '\0') || (cStack_14 == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  local_1c = local_1c & 0xffffff00;
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
  }
  local_1c = 0xffffffff;
  if (piStack_44 != (int *)0x0) {
    (**(code **)(*piStack_44 + 4))((void *)(piStack_44));
  }
  ExceptionList = local_24;
  return uVar3;
}
#undef piStack_44
#undef piStack_40
#undef pvStack_3c
#undef uStack_38
#undef local_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef cStack_14
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00756280 @ 0x00756280 (SporeApp(V2).c:509350) [code_label, frame, regvars, vcall_this]
void FUN_00756280(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212652();
  int iVar1;
  undefined4 *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined2, 0x34)
#define local_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(ushort, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212652;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_0071ddc0(param_1,0x15,0,6,8);
  if (iVar1 < 0) {
    iVar1 = FUN_0071dd80(param_1,8);
    if (iVar1 == 0) {
      iVar3 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      iVar1 = 0;
      if (0 < iVar3) {
        piVar4 = (int *)(*(int *)(param_1 + 0x30) + 0x10);
        do {
          if (iVar1 < *piVar4) {
            iVar1 = *piVar4;
          }
          piVar4 = piVar4 + 5;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar1 = iVar1 + 1;
    }
    local_2c[0] = 0x15;
    local_2c[1] = 0;
    local_2c[2] = 6;
    local_20 = (int *)0x8;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = (int *)0x0;
    local_4 = 3;
    Obj15_ctor(iVar1,4,&local_1c);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = (uint)local_12 * iVar3;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar5 + local_18) = param_2;
      } while (iVar3 < iVar1);
    }
    FUN_0041f7d0((void *)(param_1 + 8),local_2c);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  else {
    iVar1 = iVar1 * 0x20;
    iVar3 = *(int *)(param_1 + 8);
    local_38 = *(undefined4 *)(iVar1 + 0x14 + iVar3);
    piVar4 = *(int **)(iVar1 + 0x1c + iVar3);
    iVar5 = *(int *)(iVar1 + 0x10 + iVar3);
    local_34 = *(undefined2 *)(iVar1 + 0x18 + iVar3);
    local_32 = *(undefined2 *)(iVar1 + iVar3 + 0x1a);
    local_3c = iVar5;
    local_30 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    local_4 = 0;
    pvStack_40 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (pvStack_40 == (void *)0x0) {
      this = (undefined4 *)0x0;
    }
    else {
      uStack_44 = param_2;
      this = FUN_00723720(pvStack_40,iVar5,&uStack_44);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    piVar2 = FUN_004728e0(this,local_2c);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_00424f70((void *)(iVar1 + 0x10 + *(int *)(param_1 + 8)),piVar2);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    local_4 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef uStack_44
#undef pvStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_32
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007564b0 @ 0x007564b0 (SporeApp(V2).c:509468) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007564b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00755d20();
  extern uint LAB_012146b8();
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146b8;
  pvStack_c = ExceptionList;
  local_10 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0068f4d0();
  pvVar1 = local_10;
  if (local_10 != (void *)0x0) {
    local_10 = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &local_10);
  if ((char)uVar3 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_EBX != (undefined4 *)0x0) {
      uVar3 = FUN_00690120((int)unaff_EBX);
    }
    ExceptionList = local_10;
    return uVar3 & 0xffffff00;
  }
  *unaff_EBX = &LAB_00755d20;
  unaff_EBX[1] = param_1;
  unaff_EBX[6] = 1;
  uVar4 = FUN_0068f9b0(unaff_EBX,param_1);
  *unaff_retaddr = unaff_EBX;
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00756580 @ 0x00756580 (SporeApp(V2).c:509513)
undefined4 * FUN_00756580(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00755da0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007565a0 @ 0x007565a0 (SporeApp(V2).c:509525) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_007565a0_ghidra(undefined4 *param_1, int param_2)
{
  extern uint LAB_012139da();
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  pvVar1 = ExceptionList;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    ExceptionList = &local_c;
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x6c,"Graphics",0);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_007553c0(pvVar1,param_1,param_2);
    }
    local_4 = 0xffffffff;
    pvVar1 = (void *)0x0;
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_007564b0(piVar2);
      if ((char)uVar3 != '\0') {
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      pvVar1 = (void *)(**(code **)(*piVar2 + 8))((void *)(piVar2), 1);
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar1 & 0xffffff00;
}

// FUN_00756650 @ 0x00756650 (SporeApp(V2).c:509566) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00756650_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int param_3, int param_4)
{
  extern uint LAB_00755d30();
  extern uint LAB_01212670();
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *unaff_EBX;
  int *unaff_retaddr;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212670;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 **)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = 0xe6bce5;
  *(int *)((int)this + 0x14) = param_3;
  *(int *)((int)this + 0x18) = param_4;
  param_2 = (undefined4 *)0x0;
  local_4 = 0;
  piVar2 = (int *)FUN_0068f4d0();
  puVar1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
    FUN_00690120((int)puVar1);
  }
  uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &param_2);
  if ((char)uVar3 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (param_1 != (undefined4 *)0x0) {
      uVar3 = FUN_00690120((int)param_1);
    }
    ExceptionList = unaff_EBX;
    return uVar3 & 0xffffff00;
  }
  *param_1 = &LAB_00755d30;
  param_1[1] = this;
  param_1[6] = 0x80000000;
  FUN_0068f9b0(param_1,this);
  iVar4 = FUN_006909b0((int)param_1);
  param_2 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = FUN_0068f950((int)param_1);
  }
  puVar1 = (undefined4 *)*unaff_retaddr;
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      iVar4 = FUN_0068f950((int)param_1);
    }
    *unaff_retaddr = (int)param_1;
    if (puVar1 != (undefined4 *)0x0) {
      iVar4 = FUN_00690120((int)puVar1);
    }
  }
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = FUN_00690120((int)param_1);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = FUN_00690120((int)param_1);
  }
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00756790 @ 0x00756790 (SporeApp(V2).c:509638) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00756790_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, int param_4)
{
  extern uint LAB_0120c8b8();
  undefined1 uVar1;
  int *this;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (int *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    *this = (int)&PTR_purecall_013f1ab0;
    this[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    this[2] = 0;
    UNLOCK();
    *this = (int)&PTR_FUN_0140d9b0;
    this[1] = (int)&PTR_LAB_0140d9ac;
    this[3] = 0;
    this[4] = 0;
    this[5] = 0;
    this[7] = 0;
    this[8] = 0;
  }
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  local_4 = 0;
  uVar2 = FUN_00756650(this,param_1,param_2,param_3,param_4);
  uVar1 = (undefined1)uVar2;
  local_4 = 0xffffffff;
  if (this != (int *)0x0) {
    uVar2 = (**(code **)(*this + 4))((void *)(this));
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar2 >> 8),uVar1);
}

// FUN_00756860 @ 0x00756860 (SporeApp(V2).c:509686) [code_label, regvars, vcall_this]
undefined4 FUN_00756860(int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_0120ee28();
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  iVar9 = 0;
  ExceptionList = &local_c;
  piVar6 = (int *)FUN_0071ddc0(param_4,0x15,0,6,0xe);
  if (-1 < (int)piVar6) {
    piVar2 = *(int **)((int)piVar6 * 0x20 + 0x1c + *(int *)(param_4 + 8));
    iVar7 = (int)piVar6 * 0x20 + 0x10 + *(int *)(param_4 + 8);
    iVar3 = *(int *)(iVar7 + 4);
    uVar1 = *(ushort *)(iVar7 + 10);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    local_28 = (*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30)) / 0x14;
    local_4 = 0;
    if (0 < local_28) {
      do {
        uVar4 = *(undefined4 *)
                 (*(int *)(*(int *)(param_4 + 0x30) + 0x10 + iVar9) * (uint)uVar1 + iVar3);
        piVar6 = (int *)FUN_0067dd70();
        iVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), uVar4);
        this = *(void **)(iVar7 + 4);
        if (((this != (void *)0x0) && ((*(byte *)((int)this + 8) & 8) != 0)) &&
           (piVar6 = (int *)D3D9GetShaderData(this,0x20f), piVar6 != (int *)0x0)) {
          puVar8 = (undefined4 *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), param_3,*piVar6);
          piVar6 = FUN_00742f60(param_1,piVar6);
          puVar5 = (undefined4 *)*piVar6;
          if (puVar8 != puVar5) {
            if (puVar8 != (undefined4 *)0x0) {
              LOCK();
              puVar8[1] = puVar8[1] + 1;
              UNLOCK();
            }
            *piVar6 = (int)puVar8;
            if (puVar5 != (undefined4 *)0x0) {
              piVar6 = puVar5 + 1;
              LOCK();
              iVar7 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar7 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*puVar5)((void *)(puVar5), 1);
              }
            }
          }
        }
        iVar9 = iVar9 + 0x14;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
    }
    local_4 = 0xffffffff;
    if (*param_1 != param_1[1]) {
      if (piVar2 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    piVar6 = param_1;
    if (piVar2 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  ExceptionList = local_c;
  return (uint)piVar6 & 0xffffff00;
}

// FUN_00756a20 @ 0x00756a20 (SporeApp(V2).c:509780) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00756a20_ghidra(void *this, void *param_1)
{
  extern uint LAB_00753fb0();
  extern uint LAB_01212690();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212690;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0067dcd0();
  puVar1 = *(undefined4 **)((int)this + *(uint *)((int)param_1 + 0x1c) * 4 + 0x44);
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = local_c;
    return *(uint *)((int)param_1 + 0x1c) & 0xffffff00;
  }
  piVar2 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  GHIDRA_PART(uchar, uStack_4, 0) = 1;
  GHIDRA_PART(uint3, uStack_4, 1) = 0;
  uVar3 = FUN_007565a0(puVar1,*(int *)((int)this + 0x108));
  if ((char)uVar3 == '\0') {
    uStack_4 = 0xffffffff;
    uVar4 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    ExceptionList = local_c;
    return uVar4 & 0xffffff00;
  }
  FUN_006909b0(0);
  FUN_006913c0(param_1,0);
  uVar3 = FUN_0068f9f0(param_1,&LAB_00753fb0,this);
  uStack_4 = 0xffffffff;
  uVar5 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar3);
}

// FUN_00756b50 @ 0x00756b50 (SporeApp(V2).c:509824) [code_label, regvars, vcall_this]
undefined4 FUN_00756b50(void *this, int param_1)
{
  extern uint LAB_012139da();
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *this_00;
  undefined4 *puVar6;
  undefined4 uVar7;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  pvStack_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0x1c);
  ExceptionList = &pvStack_c;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_0040f070(this_00,**(int **)((int)this + 0x84));
  }
  puVar4 = *(undefined4 **)((int)this + iVar3 * 4 + 0xb4);
  local_4 = 0xffffffff;
  if (puVar6 != puVar4) {
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      puVar6[1] = puVar6[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + iVar3 * 4 + 0xb4) = puVar6;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  uVar5 = *(uint *)((int)this + iVar3 * 4 + 0x34);
  iVar2 = *(int *)((int)this + iVar3 * 4 + 0xb4);
  if ((uVar5 & 2) == 0) {
    if ((uVar5 & 4) != 0) {
      FUN_007389c0(iVar2,1);
    }
  }
  else {
    AddAnimGroupsA(iVar2);
  }
  if ((uVar5 & 8) != 0) {
    AddAnimGroupsB(iVar2);
  }
  uVar7 = FUN_00728020(*(uint *)((int)this + iVar3 * 4 + 0xb4),
                       *(float *)((int)this + iVar3 * 4 + 0x24),
                       *(byte *)((int)this + iVar3 * 4 + 0x34) & 1,(float *)((int)this + 0x54));
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_00756c70 @ 0x00756c70 (SporeApp(V2).c:509897) [code_label, regvars, vcall_this]
undefined4 FUN_00756c70(void *this, int param_1)
{
  extern uint LAB_012139da();
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x1c);
  piVar1 = (int *)((int)this + iVar2 * 4 + 0xb4);
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + iVar2 * 4 + 0xb4) == 0) {
    if (*(int *)((int)this + iVar2 * 4 + 0x34) == 0) {
      ExceptionList = &pvStack_c;
      FUN_006df280(piVar1,*(int **)((int)this + 0x84));
    }
    else {
      ExceptionList = &pvStack_c;
      this_00 = (void *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
      local_4 = 0;
      if (this_00 == (void *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_0040f070(this_00,**(int **)((int)this + 0x84));
      }
      local_4 = 0xffffffff;
      FUN_0041d8b0(piVar1,(int)puVar4);
      FUN_00753dc0(*piVar1,(byte)*(undefined4 *)((int)this + iVar2 * 4 + 0x34));
    }
  }
  puVar4 = (undefined4 *)*piVar1;
  piVar3 = *(int **)((int)this + 0x100);
  piVar1 = (int *)((int)this + 0x100);
  if (piVar3 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar5 = FUN_00753fe0(piVar1,puVar4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)((int)this + 0xf4);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)this + 0xf8);
    uVar5 = *(undefined4 *)((int)this + 0xfc);
    *(undefined4 *)(iVar2 + 0x10) = uVar5;
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00756d80 @ 0x00756d80 (SporeApp(V2).c:509957) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00756d80(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012126dc();
  int *piVar1;
  void *this_00;
  undefined4 *puVar2;
  int *piVar3;
  uint3 extraout_var;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012126dc;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x1c);
  piVar1 = (int *)((int)this + iVar4 * 4 + 0xb4);
  piVar5 = (int *)0x0;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + iVar4 * 4 + 0xb4) == 0) {
    if (*(int *)((int)this + iVar4 * 4 + 0x34) == 0) {
      ExceptionList = &pvStack_c;
      FUN_006df280(piVar1,*(int **)((int)this + 0x84));
    }
    else {
      ExceptionList = &pvStack_c;
      this_00 = (void *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
      local_4 = 0;
      if (this_00 == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_0040f070(this_00,**(int **)((int)this + 0x84));
      }
      local_4 = 0xffffffff;
      FUN_0041d8b0(piVar1,(int)puVar2);
      FUN_00753dc0(*piVar1,(byte)*(undefined4 *)((int)this + iVar4 * 4 + 0x34));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  local_4 = 1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = (int *)FUN_007004d0(puVar2);
  }
  local_4 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  local_4 = 2;
  FUN_006ac040(4,(int)piVar5);
  if (*(char *)((int)this + 0xb0) == '\0') {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)((int)this + 0x9c);
  }
  FUN_0072c0a0(*piVar1,(int)piVar5,-1,piVar6);
  if (*(int *)((int)this + 0x98) != 0) {
    piVar1 = (int *)piVar5[0x3d];
    piVar6 = (int *)piVar5[0x3e];
    piVar3 = FUN_006df700(piVar6,piVar6,piVar1);
    eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(piVar3,(int *)piVar5[0x3e]);
    piVar5[0x3e] = piVar5[0x3e] + ((int)piVar6 - (int)piVar1 >> 2) * -4;
    FUN_00755570(piVar5 + 0x3d,piVar5[7] - piVar5[6] >> 2,(int *)((int)this + 0x98));
  }
  if ((*(byte *)((int)this + iVar4 * 4 + 0x34) & 2) == 0) {
    if (*(char *)((int)this + 0xc4) != '\0') {
      FUN_0041f320(piVar5 + 0x42,(uint *)((int)this + 200));
    }
    if (*(char *)((int)this + 0xc5) != '\0') {
      FUN_007552e0(piVar5 + 0x38,(int *)((int)this + 0xdc));
    }
  }
  piVar1 = *(int **)((int)this + iVar4 * 4 + 0x44);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + iVar4 * 4 + 0x44) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  auStack_18[2] = *(undefined4 *)((int)this + iVar4 * 4 + 0x14);
  auStack_18[0] = *(uint *)((int)this + 0xc);
  auStack_18[1] = 0xe6bce5;
  FUN_006acfe0(auStack_18,piVar5);
  iVar4 = (uint)extraout_var << 8;
  local_4 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef auStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00756fc0 @ 0x00756fc0 (SporeApp(V2).c:510059) [code_label, regvars, vcall_this]
void FUN_00756fc0(int *param_1, int *param_2)
{
  extern uint LAB_01212712();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined4 *puVar6;
  uint uVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212712;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != param_2) {
    ExceptionList = &local_c;
    FUN_0041ee90(param_2,param_1[1] - *param_1 >> 2);
  }
  iVar4 = *param_1;
  uVar7 = 0;
  if (param_1[1] - iVar4 >> 2 != 0) {
    do {
      iVar2 = uVar7 * 4;
      puVar6 = *(undefined4 **)(iVar2 + iVar4);
      uVar5 = FUN_00732360((int)puVar6);
      if ((char)uVar5 == '\0') {
        iVar4 = *param_2;
        puVar3 = *(undefined4 **)(iVar4 + iVar2);
        if (puVar6 != puVar3) {
          if (puVar6 != (undefined4 *)0x0) {
            LOCK();
            puVar6[1] = puVar6[1] + 1;
            UNLOCK();
          }
          *(undefined4 **)(iVar4 + iVar2) = puVar6;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            LOCK();
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 == 1) {
              LOCK();
              *piVar1 = 1;
              UNLOCK();
              (**(code **)*puVar3)((void *)(puVar3), 1);
            }
          }
        }
      }
      else {
        this = (void *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
        local_4 = 0;
        if (this == (void *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = FUN_0040f070(this,(int)puVar6);
        }
        if (puVar6 != (undefined4 *)0x0) {
          LOCK();
          puVar6[1] = puVar6[1] + 1;
          UNLOCK();
        }
        local_4 = 1;
        FUN_00733f20((int)puVar6);
        FUN_007345c0((int)puVar6);
        iVar4 = *param_2;
        puVar3 = *(undefined4 **)(iVar4 + iVar2);
        if (puVar6 != puVar3) {
          if (puVar6 != (undefined4 *)0x0) {
            LOCK();
            puVar6[1] = puVar6[1] + 1;
            UNLOCK();
          }
          *(undefined4 **)(iVar4 + iVar2) = puVar6;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            LOCK();
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar4 == 1) {
              LOCK();
              *piVar1 = 1;
              UNLOCK();
              (**(code **)*puVar3)((void *)(puVar3), 1);
            }
          }
        }
        local_4 = 0xffffffff;
        if (puVar6 != (undefined4 *)0x0) {
          piVar1 = puVar6 + 1;
          LOCK();
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 == 1) {
            LOCK();
            *piVar1 = 1;
            UNLOCK();
            (**(code **)*puVar6)((void *)(puVar6), 1);
          }
        }
      }
      iVar4 = *param_1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(param_1[1] - iVar4 >> 2));
  }
  ExceptionList = local_c;
  return;
}

// FUN_007571a0 @ 0x007571a0 (SporeApp(V2).c:510179) [code_label, frame, regvars]
undefined4 FUN_007571a0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0075734e();
  extern uint LAB_01212730();
  int *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212730;
  local_c = ExceptionList;
  this = param_1 + 0x21;
  ExceptionList = &local_c;
  local_10 = param_1;
  FUN_00756fc0(this,this);
  if ((uint)(param_1[0x22] - *this >> 2) < 2) {
    if (*this != param_1[0x22]) goto LAB_0075734e;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
    if (puVar2 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    else {
      local_10 = FUN_0040d160(puVar2);
    }
    if (local_10 != (undefined4 *)0x0) {
      LOCK();
      local_10[1] = local_10[1] + 1;
      UNLOCK();
    }
    piVar1 = (int *)param_1[0x22];
    local_4 = 1;
    if (piVar1 < (int *)param_1[0x23]) {
      param_1[0x22] = piVar1 + 1;
      if ((piVar1 != (int *)0x0) && (*piVar1 = (int)local_10, local_10 != (undefined4 *)0x0)) {
        LOCK();
        local_10[1] = local_10[1] + 1;
        UNLOCK();
      }
    }
    else {
      FUN_00424430(this,piVar1,(int *)&local_10);
    }
    local_4 = 0xffffffff;
    if (local_10 == (undefined4 *)0x0) goto LAB_0075734e;
    piVar1 = local_10 + 1;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 != 1) goto LAB_0075734e;
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    puVar2 = (undefined4 *)*local_10;
  }
  else {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_013ef094;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_FUN_013eb8d0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      puVar2[1] = puVar2[1] + 1;
      UNLOCK();
    }
    local_4 = 0;
    local_10 = puVar2;
    FUN_007391f0(this,(int)puVar2);
    FUN_0041ee90(this,1);
    FUN_006df280((void *)*this,(int *)&local_10);
    local_4 = 0xffffffff;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0075734e;
    piVar1 = puVar2 + 1;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 != 1) goto LAB_0075734e;
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    puVar2 = (undefined4 *)*puVar2;
  }
  local_4 = 0xffffffff;
  (*(code *)*puVar2)(1);
LAB_0075734e: ;
  iVar3 = FUN_007361e0(*(int *)*this);
  if (*(char *)((int)param_1 + 0xc5) == '\0') {
    iVar3 = FUN_00734970(*(int *)*this);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00757d10 @ 0x00757d10 (SporeApp(V2).c:510736)
void FUN_00757d10(int param_1)
{
  *(undefined ***)(param_1 + 4) = &PTR_FUN_013ef094;
  return;
}

// FUN_00757d20 @ 0x00757d20 (SporeApp(V2).c:510745) [ci_lift, code_label, frame, regvars]
uint FUN_00757d20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  void *this;
  uint uVar1;
  uint extraout_EAX;
  uint uVar2;
  undefined4 extraout_EAX_00;
  undefined **ppuVar3;
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  this = *(void **)(param_1 + 0x18);
  ppuVar3 = (undefined **)0x0;
  ExceptionList = &local_c;
  uVar1 = FUN_011e23a0((int)this);
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    do {
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4 = 0;
      FUN_011e28e0(this,ppuVar3,local_44);
      local_4 = 0xffffffff;
      if (local_44[0] == 0x200af) {
        _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
      }
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      uVar2 = extraout_EAX;
    } while ((int)ppuVar3 < (int)uVar1);
  }
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00757e20 @ 0x00757e20 (SporeApp(V2).c:510797) [vcall_this]
undefined2 * FUN_00757e20(void *this, undefined2 *param_1, undefined4 *param_2, int param_3)
{
  *(undefined2 *)((int)this + 2) = 0;
  *(undefined2 *)this = 0;
  *(undefined4 *)((int)this + 4) = DAT_0162f028;
  *(undefined4 *)((int)this + 8) = DAT_0162f02c;
  *(undefined4 *)((int)this + 0xc) = DAT_0162f030;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x14),&DAT_0162f16c);
  *(undefined2 *)((int)this + 0x38) = *param_1;
  *(undefined2 *)((int)this + 0x3a) = param_1[1];
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x4c),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x70) = 0xffffffff;
  *(undefined4 **)((int)this + 0x74) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(int *)((int)this + 0x78) = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  return this;
}

// FUN_00757ee0 @ 0x00757ee0 (SporeApp(V2).c:510828) [code_label, frame, regvars]
void * FUN_00757ee0(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00422fd0(param_3,param_1);
    }
    param_1 = param_1 + 0x3e;
    param_3 = (void *)((int)param_3 + 0x7c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00757f70 @ 0x00757f70 (SporeApp(V2).c:510858)
int FUN_00757f70(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0041f2d0(param_1);
    param_1 = param_1 + 0x7c;
    param_3 = param_3 + 0x7c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00757fb0 @ 0x00757fb0 (SporeApp(V2).c:510874)
void * FUN_00757fb0(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x3e;
    param_3 = (void *)((int)param_3 + -0x7c);
    FUN_00429370(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00757ff0 @ 0x00757ff0 (SporeApp(V2).c:510890) [code_label, regvars, vcall_this]
undefined4 * FUN_00757ff0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_012127eb();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012127eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140da78;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140da74;
  local_4 = 0;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  iVar1 = *param_2;
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  *(int *)((int)this + 0x14) = param_2[1];
  *(int *)((int)this + 0x18) = param_2[2];
  *(int *)((int)this + 0x1c) = param_2[3];
  *(int *)((int)this + 0x20) = param_2[4];
  *(int *)((int)this + 0x24) = param_2[5];
  ExceptionList = local_c;
  return this;
}

// FUN_007580a0 @ 0x007580a0 (SporeApp(V2).c:510928) [code_label, regvars, vcall_this]
undefined4 FUN_007580a0(int param_1)
{
  extern uint LAB_0120ee28();
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = (int *)FUN_0067dd70();
  iVar6 = FUN_0071ddc0(param_1,0x15,0,6,0xe);
  if (-1 < iVar6) {
    iVar1 = *(int *)(param_1 + 8);
    iVar6 = iVar6 * 0x20;
    piVar2 = *(int **)(iVar6 + 0x1c + iVar1);
    puVar3 = *(undefined4 **)(iVar6 + 0x14 + iVar1);
    iVar6 = *(int *)(iVar6 + 0x10 + iVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    local_4 = 0;
    if (iVar6 != 0) {
      iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), *puVar3);
      if (iVar6 != 0) {
        uVar4 = *(undefined4 *)(iVar6 + 4);
        local_4 = 0xffffffff;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        ExceptionList = local_c;
        return uVar4;
      }
    }
    local_4 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  ExceptionList = local_c;
  return 0;
}

// FUN_007581a0 @ 0x007581a0 (SporeApp(V2).c:510980) [code_label, regvars, vcall_this]
void FUN_007581a0(int param_1)
{
  extern uint LAB_01212816();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01212816;
  pvStack_c = ExceptionList;
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &pvStack_c;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  local_4 = local_4 & 0xffffff00;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
  }
  *(undefined ***)(param_1 + 4) = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00758220 @ 0x00758220 (SporeApp(V2).c:511022)
int FUN_00758220(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007581a0((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00758240 @ 0x00758240 (SporeApp(V2).c:511034) [vcall_this]
int * FUN_00758240(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)*param_1;
  puVar4 = *(undefined4 **)this;
  if (puVar3 != puVar4) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_007582b0 @ 0x007582b0 (SporeApp(V2).c:511075) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007582b0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01212842();
  int iVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01212842;
  local_c = ExceptionList;
  local_24 = (undefined4 *)0x0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_00732220(&local_24,(int *)((int)this + 0x20),param_1);
  if ((char)piVar2 != '\0') {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (this_00 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00757ff0(this_00,this,(int *)&local_24);
    }
    *param_2 = puVar3;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    piVar2 = (int *)(**(code **)*puVar3)((void *)(puVar3));
    local_4 = 0xffffffff;
    if (local_24 != (undefined4 *)0x0) {
      piVar2 = local_24 + 1;
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        *piVar2 = 1;
        UNLOCK();
        if (local_24 != (undefined4 *)0x0) {
          piVar2 = (int *)(**(code **)*local_24)((void *)(local_24), 1);
        }
      }
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  local_4 = 0xffffffff;
  if (local_24 != (undefined4 *)0x0) {
    piVar2 = local_24 + 1;
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      if (local_24 != (undefined4 *)0x0) {
        piVar2 = (int *)(**(code **)*local_24)((void *)(local_24), 1);
      }
    }
  }
  ExceptionList = local_c;
  return (uint)piVar2 & 0xffffff00;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007583e0 @ 0x007583e0 (SporeApp(V2).c:511156) [code_label, regvars]
undefined4 * FUN_007583e0(void *this, int *param_1)
{
  extern uint LAB_01212858();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  puStack_8 = &LAB_01212858;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140da88;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140da84;
  local_4 = 0;
  FUN_00733070((undefined4 *)((int)this + 0xc),param_1[1] - *param_1 >> 2);
  uninitialized_copy_impl(&param_1,(int *)*piVar1,(int *)piVar1[1],*(int **)((int)this + 0xc));
  *(int **)((int)this + 0x10) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00758480 @ 0x00758480 (SporeApp(V2).c:511182)
undefined4 FUN_00758480(void *this, float *param_1, float *param_2)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (float *)0x0) {
    *param_1 = 3.4028235e+38;
    param_1[1] = 3.4028235e+38;
    param_1[2] = 3.4028235e+38;
    param_1[3] = -3.4028235e+38;
    param_1[4] = -3.4028235e+38;
    param_1[5] = -3.4028235e+38;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = 0.0;
  }
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  pfVar1 = param_2;
  if (0 < iVar3) {
    do {
      pfVar1 = (float *)FUN_00729c60(*(int *)(*(int *)((int)this + 0xc) + iVar2 * 4),param_1,param_2
                                    );
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return CONCAT31((int3)((uint)pfVar1 >> 8),1);
}

// FUN_00758540 @ 0x00758540 (SporeApp(V2).c:511215) [code_label, regvars]
void FUN_00758540(undefined4 *param_1)
{
  extern uint LAB_01212858();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212858;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140da88;
  param_1[1] = &PTR_LAB_0140da84;
  local_4 = 0;
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007585a0 @ 0x007585a0 (SporeApp(V2).c:511236)
undefined4 * FUN_007585a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00758540(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007585c0 @ 0x007585c0 (SporeApp(V2).c:511248) [code_label, regvars]
undefined4 * FUN_007585c0(int *param_1)
{
  extern uint LAB_01212aea();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007583e0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00758630 @ 0x00758630 (SporeApp(V2).c:511274)
void * FUN_00758630(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00758680 @ 0x00758680 (SporeApp(V2).c:511291)
void FUN_00758680(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Graphics",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}
