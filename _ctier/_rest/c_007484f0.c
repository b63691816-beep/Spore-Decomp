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
          uVar3 = SegmentIntersectsSphere(param_1,param_2,&fStack_1044,(float)piVar4[0x1d] * local_1070,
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
          uVar3 = SegmentIntersectsSphere(param_1,param_2,&fStack_1044,(float)piVar4[0x1d] * local_1070,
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
            uVar5 = SegmentIntersectsSphere(param_1,param_2,local_10c0 + 3,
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
          uVar5 = SegmentIntersectsSphere(param_1,param_2,local_10c0 + 3,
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

// CopyModelProps6 @ 0x00753e00 (SporeApp(V2).c:507392) [ci_lift, frame, regvars]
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

// ModelSlotHelper_PrepareFallback @ 0x00754110 (SporeApp(V2).c:507551) [regvars]
undefined4 ModelSlotHelper_PrepareFallback(int param_1)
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

// UpdateModelSlotEntry @ 0x007541b0 (SporeApp(V2).c:507591) [frame]
void UpdateModelSlotEntry(int param_1, undefined4 param_2, undefined4 param_3)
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

// Variant3D_InitBoundingBox @ 0x00754250 (SporeApp(V2).c:507626) [code_label, regvars]
void * Variant3D_InitBoundingBox(void *this, void *param_1)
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

// BuildPartModelJob @ 0x007542b0 (SporeApp(V2).c:507646) [code_label]
undefined4 BuildPartModelJob(int param_1, int param_2)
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

// GameModelAllocProxy @ 0x007544e0 (SporeApp(V2).c:507775) [ci_lift, code_label, regvars, vcall_this]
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

// ModelPreloadState_OnKDTreeReady @ 0x007545b0 (SporeApp(V2).c:507818) [regvars, vcall_this]
undefined4 ModelPreloadState_OnKDTreeReady(void *this, int param_1)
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

// UnregisterModelById @ 0x00754620 (SporeApp(V2).c:507852) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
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

// ModelTextureBatch_ProcessSlot @ 0x00754c20 (SporeApp(V2).c:508171) [code_label, vcall_this]
void ModelTextureBatch_ProcessSlot(void *this, void *param_1)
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

// RefPtrVector_Resize @ 0x00755570 (SporeApp(V2).c:508647)
void RefPtrVector_Resize(void *this, uint param_1, int *param_2)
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
        piVar3 = (int *)CopyRefPtrRange(local_b8,local_b8,local_bc);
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

// ModelMeshLoaderOwner_LoadMesh @ 0x00755fe0 (SporeApp(V2).c:509197) [vcall_this]
void ModelMeshLoaderOwner_LoadMesh(int param_1)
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

// StartModelBakeTask @ 0x007565a0 (SporeApp(V2).c:509525) [ci_lift, code_label, regvars, vcall_this]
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
  uVar3 = StartModelBakeTask(puVar1,*(int *)((int)this + 0x108));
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

// ModelRegionBuilder_BuildKDTree @ 0x00756c70 (SporeApp(V2).c:509897) [code_label, regvars, vcall_this]
undefined4 ModelRegionBuilder_BuildKDTree(void *this, int param_1)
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

// FindMorphMaterial @ 0x007580a0 (SporeApp(V2).c:510928) [code_label, regvars, vcall_this]
undefined4 FindMorphMaterial(int param_1)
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
      pfVar1 = (float *)ComputeMeshBounds(*(int *)(*(int *)((int)this + 0xc) + iVar2 * 4),param_1,param_2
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
