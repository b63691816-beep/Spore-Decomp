/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0083d020 @ 0x0083d020 (SporeApp(V2).c:659476)
undefined4 * FUN_0083d020(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = param_1[4];
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return this;
}

// FUN_0083d080 @ 0x0083d080 (SporeApp(V2).c:659507)
void FUN_0083d080(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00f47380(iVar2);
    }
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0083d0c0 @ 0x0083d0c0 (SporeApp(V2).c:659530) [code_label, regvars]
void * FUN_0083d0c0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_0083d020(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0083d140 @ 0x0083d140 (SporeApp(V2).c:659554) [frame]
void FUN_0083d140(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0083d1af: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0083d0c0(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0083d1af;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0083d240 @ 0x0083d240 (SporeApp(V2).c:659616) [ci_lift, frame]
void FUN_0083d240_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != param_2) {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return;
}
#undef local_10

// FUN_0083d290 @ 0x0083d290 (SporeApp(V2).c:659633) [ci_lift, frame]
undefined1 FUN_0083d290_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  char cVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_1);
  cVar1 = *(char *)*param_1;
  if (cVar1 == '\0') {
    return 0;
  }
  if (cVar1 != param_2) {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return 1;
}
#undef local_10

// FUN_0083d2f0 @ 0x0083d2f0 (SporeApp(V2).c:659655) [ci_lift, frame, regvars]
void FUN_0083d2f0_ghidra(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  void *in_ECX;
  float10 fVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '(') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  fVar1 = FUN_0083e470(in_ECX,param_1);
  *param_2 = (float)fVar1;
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ',') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  fVar1 = FUN_0083e470(in_ECX,param_1);
  *param_3 = (float)fVar1;
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ')') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return;
}
#undef local_10

// FUN_0083d3d0 @ 0x0083d3d0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar10 = FUN_00571cc0((float)fVar8); */
float10 FUN_0083d3d0_ghidra(void *param_1, int *param_2)
{
  ghidra_unimplemented("FUN_0083d3d0_ghidra");
  return (float10)0;
}
#if 0
  byte bVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 auVar10 [10];
  double dVar11;
  float local_2c [4];
  int local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0083ce90(param_2);
  iVar5 = isdigit((uint)*(byte *)*piVar3);
  if ((iVar5 != 0) || (bVar1 = *(byte *)*piVar3, bVar1 == 0x2e)) {
    fVar8 = FUN_0092dc50((byte *)*piVar3,&param_2);
    *piVar3 = (int)param_2;
    ExceptionList = local_c;
    return fVar8;
  }
  if (bVar1 == 0x28) {
    fVar8 = FUN_0083e560(param_1,piVar3);
    ExceptionList = local_c;
    return fVar8;
  }
  iVar5 = isalpha((uint)bVar1);
  if (iVar5 == 0) {
    EA_ArgScript_cError_cError((int *)local_2c,"Bad real expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  pvVar2 = (void *)*piVar3;
  pbVar6 = (byte *)((int)pvVar2 + 1);
  *piVar3 = (int)pbVar6;
  while( true ) {
    bVar1 = *pbVar6;
    iVar5 = isalnum((uint)bVar1);
    if ((iVar5 == 0) && (bVar1 != 0x5f)) break;
    *piVar3 = *piVar3 + 1;
    pbVar6 = (byte *)*piVar3;
  }
  FUN_005e96a0(local_1c,pvVar2,*piVar3 - (int)pvVar2);
  local_4 = 0;
  cVar4 = FUN_00555020(local_1c,"pi");
  if (cVar4 == '\0') {
    cVar4 = FUN_00555020(local_1c,"e");
    if (cVar4 == '\0') {
      cVar4 = FUN_00555020(local_1c,"sqrt");
      if (cVar4 != '\0') {
        fVar8 = FUN_0083e560(param_1,piVar3);
        param_2 = (int *)(float)fVar8;
        FUN_00530670(local_1c);
        ExceptionList = local_c;
        return SQRT((float10)(float)param_2);
      }
      cVar4 = FUN_00555020(local_1c,"exp");
      if (cVar4 != '\0') {
        fVar8 = FUN_0083e560(param_1,piVar3);
        auVar10 = FUN_00571cc0((float)fVar8);
LAB_0083d5bc:
        param_2 = (int *)(float)(float10)auVar10;
        FUN_00530670(local_1c);
        ExceptionList = local_c;
        return (float10)(float)param_2;
      }
      cVar4 = FUN_00555020(local_1c,"log");
      if (cVar4 != '\0') {
        fVar8 = FUN_0083e560(param_1,piVar3);
        param_2 = (int *)(float)fVar8;
        FUN_00530670(local_1c);
        ExceptionList = local_c;
        return (float10)0.6931471805599453 * (float10)(float)param_2;
      }
      cVar4 = FUN_00555020(local_1c,"abs");
      if (cVar4 != '\0') {
        fVar8 = FUN_0083e560(param_1,piVar3);
        param_2 = (int *)(float)fVar8;
        FUN_00530670(local_1c);
        ExceptionList = local_c;
        return ABS((float10)(float)param_2);
      }
      cVar4 = FUN_00555020(local_1c,"sin");
      if (cVar4 != '\0') {
        fVar8 = FUN_0083e560(param_1,piVar3);
LAB_0083d68a:
        param_2 = (int *)(float)fVar8;
        FUN_00530670(local_1c);
        fVar8 = (float10)fsin((float10)(float)param_2);
        ExceptionList = local_c;
        return fVar8;
      }
      cVar4 = FUN_00555020(local_1c,"cos");
      if (cVar4 != '\0') {
        fVar8 = FUN_0083e560(param_1,piVar3);
LAB_0083d6ce:
        param_2 = (int *)(float)fVar8;
        FUN_00530670(local_1c);
        fVar8 = (float10)fcos((float10)(float)param_2);
        ExceptionList = local_c;
        return fVar8;
      }
      cVar4 = FUN_00555020(local_1c,"tan");
      if (cVar4 == '\0') {
        cVar4 = FUN_00555020(local_1c,"asin");
        if (cVar4 != '\0') {
          fVar8 = FUN_0083e560(param_1,piVar3);
          param_2 = (int *)(float)fVar8;
          FUN_00530670(local_1c);
          fVar8 = (float10)_CIasin();
          ExceptionList = local_c;
          return fVar8;
        }
        cVar4 = FUN_00555020(local_1c,"acos");
        if (cVar4 != '\0') {
          fVar8 = FUN_0083e560(param_1,piVar3);
          param_2 = (int *)(float)fVar8;
          FUN_00530670(local_1c);
          fVar8 = (float10)_CIacos();
          ExceptionList = local_c;
          return fVar8;
        }
        cVar4 = FUN_00555020(local_1c,"atan");
        if (cVar4 != '\0') {
          fVar8 = FUN_0083e560(param_1,piVar3);
          param_2 = (int *)(float)fVar8;
          FUN_00530670(local_1c);
          fVar8 = (float10)fpatan((float10)(float)param_2,(float10)1);
          ExceptionList = local_c;
          return fVar8;
        }
        cVar4 = FUN_00555020(local_1c,"sind");
        if (cVar4 != '\0') {
          fVar8 = FUN_0083e560(param_1,piVar3);
          fVar8 = fVar8 * (float10)(float)DAT_01548a1c * (float10)0.0055555557;
          goto LAB_0083d68a;
        }
        cVar4 = FUN_00555020(local_1c,"cosd");
        if (cVar4 != '\0') {
          fVar8 = FUN_0083e560(param_1,piVar3);
          fVar8 = fVar8 * (float10)(float)DAT_01548a1c * (float10)0.0055555557;
          goto LAB_0083d6ce;
        }
        cVar4 = FUN_00555020(local_1c,"tand");
        if (cVar4 == '\0') {
          cVar4 = FUN_00555020(local_1c,"dasin");
          if (cVar4 == '\0') {
            cVar4 = FUN_00555020(local_1c,"dacos");
            if (cVar4 == '\0') {
              cVar4 = FUN_00555020(local_1c,"datan");
              if (cVar4 == '\0') {
                cVar4 = FUN_00555020(local_1c,"floor");
                if (cVar4 != '\0') {
                  fVar8 = FUN_0083e560(param_1,piVar3);
                  param_2 = (int *)(float)fVar8;
                  FUN_00530670(local_1c);
                  dVar11 = floor((double)(float)param_2);
                  ExceptionList = local_c;
                  return (float10)dVar11;
                }
                cVar4 = FUN_00555020(local_1c,"ceil");
                if (cVar4 == '\0') {
                  cVar4 = FUN_00555020(local_1c,"sqr");
                  if (cVar4 != '\0') {
                    fVar8 = FUN_0083e560(param_1,piVar3);
                    param_2 = (int *)(float)fVar8;
                    FUN_00530670(local_1c);
                    ExceptionList = local_c;
                    return (float10)(float)param_2 * (float10)(float)param_2;
                  }
                  cVar4 = FUN_00555020(local_1c,"pow");
                  if (cVar4 != '\0') {
                    FUN_0083d2f0(piVar3,(float *)&param_2,local_2c);
                    FUN_00530670(local_1c);
                    fVar8 = (float10)_CIpow();
                    ExceptionList = local_c;
                    return fVar8;
                  }
                  cVar4 = FUN_00555020(local_1c,"atan2");
                  if (cVar4 != '\0') {
                    FUN_0083d2f0(piVar3,(float *)&param_2,local_2c);
                    FUN_00530670(local_1c);
                    fVar8 = (float10)fpatan((float10)(float)param_2,(float10)local_2c[0]);
                    ExceptionList = local_c;
                    return fVar8;
                  }
                  cVar4 = FUN_00555020(local_1c,"datan2");
                  if (cVar4 == '\0') {
                    piVar7 = (int *)find_fa76b0(param_1,local_2c,local_1c);
                    if (*piVar7 ==
                        *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
                      EA_ArgScript_cError_cError((int *)local_2c,"Unknown function \'%s\'");
                    // WARNING: Subroutine does not return
                      _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
                    }
                    auVar10 = (undefined1  [10])
                              (**(code **)**(undefined4 **)(*piVar7 + 0x10))(piVar3,param_1);
                  }
                  else {
                    FUN_0083d2f0(piVar3,(float *)&param_2,local_2c);
                    fVar8 = (float10)fpatan((float10)(float)param_2,(float10)local_2c[0]);
                    auVar10 = (undefined1  [10])
                              ((fVar8 / (float10)(float)DAT_01548a1c) * (float10)180.0);
                  }
                }
                else {
                  fVar8 = FUN_0083e560(param_1,piVar3);
                  auVar10 = (undefined1  [10])FUN_0083ce70((float)fVar8);
                }
                goto LAB_0083d5bc;
              }
              fVar8 = FUN_0083e560(param_1,piVar3);
              fVar8 = (float10)fpatan(fVar8,(float10)1);
            }
            else {
              FUN_0083e560(param_1,piVar3);
              fVar8 = (float10)_CIacos();
            }
          }
          else {
            FUN_0083e560(param_1,piVar3);
            fVar8 = (float10)_CIasin();
          }
          param_2 = (int *)(float)((fVar8 / (float10)(float)DAT_01548a1c) * (float10)180.0);
          FUN_00530670(local_1c);
          ExceptionList = local_c;
          return (float10)(float)param_2;
        }
        fVar8 = FUN_0083e560(param_1,piVar3);
        fVar8 = fVar8 * (float10)(float)DAT_01548a1c * (float10)0.0055555557;
      }
      else {
        fVar8 = FUN_0083e560(param_1,piVar3);
      }
      param_2 = (int *)(float)fVar8;
      FUN_00530670(local_1c);
      fVar8 = (float10)fptan((float10)(float)param_2);
      ExceptionList = local_c;
      return fVar8;
    }
    fVar8 = ROUND((float10)1.4426950408889634 * (float10)1);
    fVar9 = (float10)f2xm1((float10)1.4426950408889634 * (float10)1 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
    param_2 = (int *)(float)fVar8;
    if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
      ExceptionList = local_c;
      return (float10)(float)param_2;
    }
  }
  else {
    param_2 = DAT_01548a1c;
    if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
  }
  ExceptionList = local_c;
  return (float10)(float)param_2;
#endif

// FUN_0083db70 @ 0x0083db70 (SporeApp(V2).c:659967) [ci_lift, frame, regvars]
ulong FUN_0083db70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  ulong uVar1;
  void *in_ECX;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '(') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar1 = FUN_0083eb00(in_ECX,param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ')') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return uVar1;
}
#undef local_10

// FUN_0083dc00 @ 0x0083dc00 (SporeApp(V2).c:659994) [ci_lift, frame]
void FUN_0083dc00_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char *pcVar2;
  char *pcVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 == '(') {
    *param_1 = (int)((char *)*param_1 + 1);
    FUN_0083dc00(param_1,param_2);
    FUN_0083ce90(param_1);
    if (*(char *)*param_1 == ')') {
      *param_1 = (int)((char *)*param_1 + 1);
      return;
    }
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_0083ce90(param_1);
  pcVar2 = (char *)*param_1;
  cVar1 = *pcVar2;
  if (cVar1 == '\"') {
    pcVar2 = pcVar2 + 1;
    *param_1 = (int)pcVar2;
    cVar1 = *pcVar2;
    pcVar3 = pcVar2;
    while ((cVar1 != '\0' && (*pcVar3 != '\"'))) {
      pcVar3 = pcVar3 + 1;
      *param_1 = (int)pcVar3;
      cVar1 = *pcVar3;
    }
    FUN_00454cb0(param_2,pcVar2,(undefined1 *)*param_1);
    FUN_0083d240(param_1,'\"');
    return;
  }
  while (cVar1 != '\0') {
    cVar1 = *(char *)*param_1;
    if (((cVar1 == ')') || (cVar1 == ' ')) || (cVar1 == ',')) break;
    pcVar3 = (char *)*param_1 + 1;
    *param_1 = (int)pcVar3;
    cVar1 = *pcVar3;
  }
  FUN_00454cb0(param_2,pcVar2,(undefined1 *)*param_1);
  return;
}
#undef local_10

// FUN_0083dd00 @ 0x0083dd00 (SporeApp(V2).c:660046)
void FUN_0083dd00(int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      piVar4 = *(int **)(param_1 + uVar5 * 4);
      while (piVar4 != (int *)0x0) {
        iVar2 = piVar4[4];
        piVar3 = (int *)piVar4[5];
        if (iVar2 != 0) {
          piVar1 = (int *)(iVar2 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00f47380(iVar2);
          }
        }
        iVar2 = *piVar4;
        if ((1 < piVar4[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        FUN_00f47380((int)piVar4);
        piVar4 = piVar3;
      }
      *(undefined4 *)(param_1 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  return;
}

// FUN_0083dd70 @ 0x0083dd70 (SporeApp(V2).c:660085)
float10 FUN_0083dd70(void *param_1, int *param_2)
{
  char cVar1;
  float10 fVar2;
  
  while( true ) {
    FUN_0083ce90(param_2);
    cVar1 = *(char *)*param_2;
    if (cVar1 != '+') break;
    *param_2 = (int)((char *)*param_2 + 1);
  }
  if (cVar1 != '-') {
    fVar2 = FUN_0083d3d0(param_1,param_2);
    return fVar2;
  }
  *param_2 = *param_2 + 1;
  fVar2 = FUN_0083dd70(param_1,param_2);
  return -fVar2;
}

// FUN_0083ddb0 @ 0x0083ddb0 (SporeApp(V2).c:660108) [code_label, frame, regvars]
int FUN_0083ddb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217530();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217530;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_0083cef0(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083d140(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  if ((local_10 != 0) &&
     (*(int *)(local_10 + 4) = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) == 0)) {
    FUN_00f47380(local_10);
  }
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  ExceptionList = local_c;
  return iVar2;
}
#undef local_2c
#undef local_20
#undef local_18
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083dea0 @ 0x0083dea0 (SporeApp(V2).c:660151)
int FUN_0083dea0(void *this, int *param_1)
{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  
  pbVar8 = (byte *)*param_1;
  uVar7 = 0x811c9dc5;
  bVar2 = *pbVar8;
  while (bVar2 != 0) {
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar8;
  }
  uVar7 = uVar7 % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar7 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar7 * 4) != 0) {
    do {
      piVar4 = (int *)*piVar9;
      cVar6 = FUN_00554fb0(param_1,piVar4);
      if (cVar6 != '\0') break;
      piVar9 = piVar4 + 5;
    } while (piVar4[5] != 0);
    iVar5 = *piVar9;
    while (iVar5 != 0) {
      piVar4 = (int *)*piVar9;
      cVar6 = FUN_00554fb0(param_1,piVar4);
      if (cVar6 == '\0') break;
      *piVar9 = piVar4[5];
      iVar5 = piVar4[4];
      if (iVar5 != 0) {
        piVar1 = (int *)(iVar5 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00f47380(iVar5);
        }
      }
      iVar5 = *piVar4;
      if ((1 < piVar4[2] - iVar5) && (iVar5 != 0)) {
        FUN_00f47380(iVar5);
      }
      FUN_00f47380((int)piVar4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar5 = *piVar9;
    }
  }
  return iVar3 - *(int *)((int)this + 0xc);
}

// FUN_0083df90 @ 0x0083df90 (SporeApp(V2).c:660210) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_0083df90_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  char *pcVar2;
  undefined *_Dst;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pcVar2 = param_1;
  if (param_2 == 0) {
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    uVar1 = ((int)pcVar5 - (int)param_1) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      puVar6 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
      puVar6 = _Dst + uVar1;
    }
    local_1c = _Dst;
    local_14 = puVar6;
    memcpy(_Dst,param_1,(int)pcVar5 - (int)param_1);
    local_18 = _Dst + ((int)pcVar5 - (int)param_1);
    *local_18 = 0;
    FUN_0083dea0(this,(int *)&local_1c);
    iVar4 = (int)puVar6 - (int)_Dst;
  }
  else {
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    _Size = (int)pcVar5 - (int)param_1;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,param_1,_Size);
    local_18 = _Dst + ((int)pcVar5 - (int)param_1);
    *local_18 = 0;
    local_4 = 0;
    piVar3 = (int *)FUN_0083ddb0(this,(int *)&local_1c);
    iVar4 = *piVar3;
    if (param_2 != iVar4) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      *piVar3 = param_2;
      if (iVar4 != 0) {
        piVar3 = (int *)(iVar4 + 4);
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          FUN_00f47380(iVar4);
        }
      }
    }
    iVar4 = (int)local_14 - (int)_Dst;
  }
  if ((1 < iVar4) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083e140 @ 0x0083e140 (SporeApp(V2).c:660301)
void FUN_0083e140(int param_1)
{
  FUN_0083dd00(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

// FUN_0083e160 @ 0x0083e160 (SporeApp(V2).c:660311) [ci_lift]
float10 FUN_0083e160_ghidra(void *param_1, int *param_2)
{
  float10 fVar1;
  
  fVar1 = FUN_0083dd70(param_1,param_2);
  FUN_0083ce90(param_2);
  if (*(char *)*param_2 == '^') {
    *param_2 = (int)((char *)*param_2 + 1);
    FUN_0083e160(param_1,param_2);
    fVar1 = (float10)ghidra_CIpow();
    return fVar1;
  }
  return (float10)(float)fVar1;
}

// FUN_0083e1c0 @ 0x0083e1c0 (SporeApp(V2).c:660329) [ci_lift]
float10 FUN_0083e1c0_ghidra(void *param_1, int *param_2)
{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  double dVar6;
  
  piVar3 = param_2;
  fVar5 = FUN_0083e160(param_1,param_2);
  do {
    param_2 = (int *)ghidra_f2p((float)fVar5);
    while( true ) {
      iVar4 = isspace((uint)*(byte *)*piVar3);
      while (iVar4 != 0) {
        *piVar3 = *piVar3 + 1;
        iVar4 = isspace((uint)*(byte *)*piVar3);
      }
      pcVar2 = (char *)*piVar3;
      cVar1 = *pcVar2;
      if (cVar1 == '%') break;
      if (cVar1 == '*') {
        *piVar3 = (int)(pcVar2 + 1);
        iVar4 = isspace((uint)(byte)pcVar2[1]);
        while (iVar4 != 0) {
          *piVar3 = *piVar3 + 1;
          iVar4 = isspace((uint)*(byte *)*piVar3);
        }
        pcVar2 = (char *)*piVar3;
        if (*pcVar2 == '+') {
          *piVar3 = (int)(pcVar2 + 1);
          fVar5 = FUN_0083dd70(param_1,piVar3);
        }
        else if (*pcVar2 == '-') {
          *piVar3 = (int)(pcVar2 + 1);
          fVar5 = FUN_0083dd70(param_1,piVar3);
          fVar5 = -fVar5;
        }
        else {
          fVar5 = FUN_0083d3d0(param_1,piVar3);
        }
        iVar4 = isspace((uint)*(byte *)*piVar3);
        while (iVar4 != 0) {
          *piVar3 = *piVar3 + 1;
          iVar4 = isspace((uint)*(byte *)*piVar3);
        }
        if (*(char *)*piVar3 == '^') {
          *piVar3 = (int)((char *)*piVar3 + 1);
          FUN_0083e160(param_1,piVar3);
          fVar5 = (float10)ghidra_CIpow();
        }
        param_2 = (int *)ghidra_f2p(((float)fVar5 * ghidra_p2f((void *)(param_2))));
      }
      else {
        if (cVar1 != '/') {
          return (float10)ghidra_p2f((void *)(param_2));
        }
        *piVar3 = (int)(pcVar2 + 1);
        fVar5 = FUN_0083dd70(param_1,piVar3);
        iVar4 = isspace((uint)*(byte *)*piVar3);
        while (iVar4 != 0) {
          *piVar3 = *piVar3 + 1;
          iVar4 = isspace((uint)*(byte *)*piVar3);
        }
        if (*(char *)*piVar3 == '^') {
          *piVar3 = (int)((char *)*piVar3 + 1);
          FUN_0083e160(param_1,piVar3);
          fVar5 = (float10)ghidra_CIpow();
        }
        param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) / (float)fVar5));
      }
    }
    *piVar3 = (int)(pcVar2 + 1);
    iVar4 = isspace((uint)(byte)pcVar2[1]);
    while (iVar4 != 0) {
      *piVar3 = *piVar3 + 1;
      iVar4 = isspace((uint)*(byte *)*piVar3);
    }
    pcVar2 = (char *)*piVar3;
    if (*pcVar2 == '+') {
      *piVar3 = (int)(pcVar2 + 1);
      fVar5 = FUN_0083dd70(param_1,piVar3);
    }
    else if (*pcVar2 == '-') {
      *piVar3 = (int)(pcVar2 + 1);
      fVar5 = FUN_0083dd70(param_1,piVar3);
      fVar5 = -fVar5;
    }
    else {
      fVar5 = FUN_0083d3d0(param_1,piVar3);
    }
    iVar4 = isspace((uint)*(byte *)*piVar3);
    while (iVar4 != 0) {
      *piVar3 = *piVar3 + 1;
      iVar4 = isspace((uint)*(byte *)*piVar3);
    }
    if (*(char *)*piVar3 == '^') {
      *piVar3 = (int)((char *)*piVar3 + 1);
      FUN_0083e160(param_1,piVar3);
      fVar5 = (float10)ghidra_CIpow();
    }
    dVar6 = floor((double)(ghidra_p2f((void *)(param_2)) / (float)fVar5));
    fVar5 = (float10)ghidra_p2f((void *)(param_2)) - (float10)dVar6 * (float10)(float)fVar5;
  } while( true );
}

// FUN_0083e430 @ 0x0083e430 (SporeApp(V2).c:660439)
void FUN_0083e430(int param_1)
{
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 **)(param_1 + 4) = &DAT_0154df28;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_0083e470 @ 0x0083e470 (SporeApp(V2).c:660453)
float10 FUN_0083e470(void *param_1, int *param_2)
{
  float fVar1;
  char *pcVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = FUN_0083e1c0(param_1,param_2);
  while( true ) {
    while( true ) {
      fVar1 = (float)fVar4;
      iVar3 = isspace((uint)*(byte *)*param_2);
      while (iVar3 != 0) {
        *param_2 = *param_2 + 1;
        iVar3 = isspace((uint)*(byte *)*param_2);
      }
      pcVar2 = (char *)*param_2;
      if (*pcVar2 != '+') break;
      *param_2 = (int)(pcVar2 + 1);
      fVar4 = FUN_0083e1c0(param_1,param_2);
      fVar4 = fVar4 + (float10)fVar1;
    }
    if (*pcVar2 != '-') break;
    *param_2 = (int)(pcVar2 + 1);
    fVar4 = FUN_0083e1c0(param_1,param_2);
    fVar4 = (float10)fVar1 - fVar4;
  }
  return (float10)fVar1;
}

// FUN_0083e4f0 @ 0x0083e4f0 (SporeApp(V2).c:660486) [ci_lift, frame]
void FUN_0083e4f0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*param_1 == '\0') {
    EA_ArgScript_cError_cError(local_10,"empty expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_0083e470(this,(int *)&param_1);
  if (*param_1 != '\0') {
    EA_ArgScript_cError_cError(local_10,"Garbage at end of real expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}
#undef local_10

// FUN_0083e560 @ 0x0083e560 (SporeApp(V2).c:660507) [ci_lift, frame]
float10 FUN_0083e560_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_2);
  if (*(char *)*param_2 != '(') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_2 = (int)((char *)*param_2 + 1);
  fVar1 = FUN_0083e470(param_1,param_2);
  FUN_0083ce90(param_2);
  if (*(char *)*param_2 != ')') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_2 = (int)((char *)*param_2 + 1);
  return (float10)(float)fVar1;
}
#undef local_10

// FUN_0083e5f0 @ 0x0083e5f0 (SporeApp(V2).c:660533) [ci_lift, code_label, frame, regvars, vcall_this]
ulong FUN_0083e5f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218738();
  byte bVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined *_Dst;
  uint uVar8;
  int *piVar9;
  size_t sVar10;
  undefined *puVar11;
  float10 fVar12;
#define local_2c GHIDRA_FARR(size_t, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0083ce90(param_1);
  iVar5 = isdigit((uint)*(byte *)*piVar3);
  if (iVar5 != 0) {
    cVar4 = *(char *)*piVar3;
    while ((cVar4 == '0' && (iVar5 = isdigit((uint)*(byte *)(*piVar3 + 1)), iVar5 != 0))) {
      *piVar3 = *piVar3 + 1;
      cVar4 = *(char *)*piVar3;
    }
    uVar6 = strtoul((char *)*piVar3,(char **)&param_1,0);
    *piVar3 = (int)param_1;
    ExceptionList = local_c;
    return uVar6;
  }
  if (*(byte *)*piVar3 == 0x28) {
    uVar6 = FUN_0083db70(piVar3);
    ExceptionList = local_c;
    return uVar6;
  }
  iVar5 = isalpha((uint)*(byte *)*piVar3);
  if (iVar5 == 0) {
    EA_ArgScript_cError_cError((int *)&local_1c,"Bad integer expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  piVar9 = (int *)*piVar3;
  pbVar7 = (byte *)((int)piVar9 + 1);
  *piVar3 = (int)pbVar7;
  param_1 = piVar9;
  while( true ) {
    bVar1 = *pbVar7;
    iVar5 = isalnum((uint)bVar1);
    if ((iVar5 == 0) && (bVar1 != 0x5f)) break;
    *piVar3 = *piVar3 + 1;
    pbVar7 = (byte *)*piVar3;
  }
  sVar10 = *piVar3 - (int)piVar9;
  uVar8 = sVar10 + 1;
  local_2c[0] = sVar10;
  if (uVar8 < 2) {
    _Dst = &_Src_01667bac;
    puVar11 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar8,"ArgScript",0);
    puVar11 = _Dst + uVar8;
  }
  local_1c = _Dst;
  local_14 = puVar11;
  memcpy(_Dst,param_1,local_2c[0]);
  iVar5 = (int)piVar9 + (sVar10 - (int)param_1);
  _Dst[iVar5] = 0;
  local_18 = _Dst + iVar5;
  local_4 = 0;
  cVar4 = FUN_00555020((int *)&local_1c,"abs");
  if (cVar4 == '\0') {
    cVar4 = FUN_00555020((int *)&local_1c,"floor");
    if (cVar4 == '\0') {
      cVar4 = FUN_00555020((int *)&local_1c,"ceil");
      if (cVar4 == '\0') {
        cVar4 = FUN_00555020((int *)&local_1c,"round");
        if (cVar4 != '\0') {
          fVar12 = FUN_0083e560(this,piVar3);
          param_1 = (int *)ghidra_f2p((float)fVar12);
          fVar2 = ROUND(ghidra_p2f((void *)(param_1)));
          FUN_00530670((int *)&local_1c);
          ExceptionList = local_c;
          return (int)fVar2;
        }
        cVar4 = FUN_00555020((int *)&local_1c,"sqr");
        if (cVar4 != '\0') {
          iVar5 = FUN_0083db70(piVar3);
          FUN_00530670((int *)&local_1c);
          ExceptionList = local_c;
          return iVar5 * iVar5;
        }
        cVar4 = FUN_00555020((int *)&local_1c,"true");
        if ((cVar4 != '\0') || (cVar4 = FUN_00555020((int *)&local_1c,"on"), cVar4 != '\0')) {
          FUN_00530670((int *)&local_1c);
          ExceptionList = local_c;
          return 1;
        }
        cVar4 = FUN_00555020((int *)&local_1c,"false");
        if ((cVar4 == '\0') && (cVar4 = FUN_00555020((int *)&local_1c,"off"), cVar4 == '\0')) {
          piVar9 = (int *)find_fa76b0(this,local_2c,(int *)&local_1c);
          if (*piVar9 != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
            uVar6 = (**(code **)(**(int **)(*piVar9 + 0x10) + 4))((void *)(*(int *)(*piVar9 + 0x10)), piVar3,this);
            FUN_00530670((int *)&local_1c);
            ExceptionList = local_c;
            return uVar6;
          }
          EA_ArgScript_cError_cError((int *)local_2c,"Unknown int function \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        FUN_00530670((int *)&local_1c);
        ExceptionList = local_c;
        return 0;
      }
      fVar12 = FUN_0083e560(this,piVar3);
      local_1c = (undefined *)ghidra_f2p((float)fVar12);
      uVar6 = (ulong)ROUND(ghidra_p2f((void *)(local_1c)));
      if ((float)(int)uVar6 < ghidra_p2f((void *)(local_1c))) {
        uVar6 = uVar6 + 1;
      }
    }
    else {
      fVar12 = FUN_0083e560(this,piVar3);
      local_1c = (undefined *)ghidra_f2p((float)fVar12);
      uVar6 = (ulong)ROUND(ghidra_p2f((void *)(local_1c)));
      if (ghidra_p2f((void *)(local_1c)) < (float)(int)uVar6) {
        uVar6 = uVar6 - 1;
      }
    }
  }
  else {
    uVar8 = FUN_0083db70(piVar3);
    uVar6 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
  }
  if ((1 < (int)puVar11 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return uVar6;
}
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083e9d0 @ 0x0083e9d0 (SporeApp(V2).c:660689)
ulong FUN_0083e9d0(void *this, int *param_1)
{
  char cVar1;
  ulong uVar2;
  
  while( true ) {
    FUN_0083ce90(param_1);
    cVar1 = *(char *)*param_1;
    if (cVar1 != '+') break;
    *param_1 = (int)((char *)*param_1 + 1);
  }
  if (cVar1 != '-') {
    uVar2 = FUN_0083e5f0(this,param_1);
    return uVar2;
  }
  *param_1 = *param_1 + 1;
  uVar2 = FUN_0083e9d0(this,param_1);
  return -uVar2;
}

// FUN_0083ea10 @ 0x0083ea10 (SporeApp(V2).c:660712)
ulong FUN_0083ea10(void *this, int *param_1)
{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = FUN_0083e9d0(this,param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '^') {
    return uVar1;
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar2 = FUN_0083ea10(this,param_1);
  uVar3 = 1;
  for (; 0 < (int)uVar2; uVar2 = (int)uVar2 >> 1) {
    if ((uVar2 & 1) != 0) {
      uVar3 = uVar3 * uVar1;
    }
    uVar1 = uVar1 * uVar1;
  }
  return uVar3;
}

// FUN_0083ea70 @ 0x0083ea70 (SporeApp(V2).c:660738)
ulong FUN_0083ea70(void *this, int *param_1)
{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  
  uVar3 = FUN_0083ea10(this,param_1);
  while( true ) {
    while( true ) {
      while( true ) {
        iVar4 = isspace((uint)*(byte *)*param_1);
        while (iVar4 != 0) {
          *param_1 = *param_1 + 1;
          iVar4 = isspace((uint)*(byte *)*param_1);
        }
        pcVar2 = (char *)*param_1;
        cVar1 = *pcVar2;
        if (cVar1 != '%') break;
        *param_1 = (int)(pcVar2 + 1);
        uVar5 = FUN_0083ea10(this,param_1);
        uVar3 = (int)uVar3 % (int)uVar5;
      }
      if (cVar1 != '*') break;
      *param_1 = (int)(pcVar2 + 1);
      uVar5 = FUN_0083ea10(this,param_1);
      uVar3 = uVar3 * uVar5;
    }
    if (cVar1 != '/') break;
    *param_1 = (int)(pcVar2 + 1);
    uVar5 = FUN_0083ea10(this,param_1);
    uVar3 = (int)uVar3 / (int)uVar5;
  }
  return uVar3;
}

// FUN_0083eb00 @ 0x0083eb00 (SporeApp(V2).c:660778)
ulong FUN_0083eb00(void *this, int *param_1)
{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar2 = FUN_0083ea70(this,param_1);
  while( true ) {
    while( true ) {
      iVar3 = isspace((uint)*(byte *)*param_1);
      while (iVar3 != 0) {
        *param_1 = *param_1 + 1;
        iVar3 = isspace((uint)*(byte *)*param_1);
      }
      pcVar1 = (char *)*param_1;
      if (*pcVar1 != '+') break;
      *param_1 = (int)(pcVar1 + 1);
      uVar4 = FUN_0083ea70(this,param_1);
      uVar2 = uVar2 + uVar4;
    }
    if (*pcVar1 != '-') break;
    *param_1 = (int)(pcVar1 + 1);
    uVar4 = FUN_0083ea70(this,param_1);
    uVar2 = uVar2 - uVar4;
  }
  return uVar2;
}

// FUN_0083eb70 @ 0x0083eb70 (SporeApp(V2).c:660810) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_0083eb70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01218738();
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined *_Dst;
  int *piVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined *puVar10;
#define local_24 GHIDRA_FARR(byte *, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  if (*(byte *)*param_1 == 0x28) {
    ExceptionList = &local_c;
    uVar5 = FUN_0083f480(param_1);
    ExceptionList = local_c;
    return uVar5;
  }
  ExceptionList = &local_c;
  iVar6 = isalpha((uint)*(byte *)*param_1);
  if (iVar6 != 0) {
    pbVar2 = (byte *)*param_1;
    pbVar9 = pbVar2;
    local_24[0] = pbVar2;
    do {
      do {
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
        iVar6 = isalnum((uint)bVar1);
      } while (iVar6 != 0);
    } while (bVar1 == 0x5f);
    uVar5 = ((int)pbVar9 - (int)pbVar2) + 1;
    if (uVar5 < 2) {
      _Dst = &_Src_01667bac;
      puVar10 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar5,"ArgScript",0);
      puVar10 = _Dst + uVar5;
    }
    pbVar3 = local_24[0];
    local_1c = _Dst;
    local_14 = puVar10;
    memcpy(_Dst,local_24[0],(int)pbVar9 - (int)pbVar2);
    local_18 = pbVar9 + ((int)_Dst - (int)pbVar3);
    *local_18 = 0;
    local_4 = 0;
    cVar4 = FUN_00555020((int *)&local_1c,"true");
    if ((cVar4 != '\0') || (cVar4 = FUN_00555020((int *)&local_1c,"on"), cVar4 != '\0')) {
      *param_1 = (int)pbVar9;
      if ((1 < (int)puVar10 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      ExceptionList = local_c;
      return 1;
    }
    cVar4 = FUN_00555020((int *)&local_1c,"false");
    if ((cVar4 != '\0') || (cVar4 = FUN_00555020((int *)&local_1c,"off"), cVar4 != '\0')) {
      *param_1 = (int)pbVar9;
      if ((1 < (int)puVar10 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      ExceptionList = local_c;
      return 0;
    }
    piVar7 = (int *)find_fa76b0(this,local_24,(int *)&local_1c);
    iVar6 = *piVar7;
    if (iVar6 != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
      *param_1 = (int)pbVar9;
      uVar5 = (**(code **)(**(int **)(iVar6 + 0x10) + 8))((void *)(*(int *)(iVar6 + 0x10)), param_1,this);
      FUN_00530670((int *)local_24);
      ExceptionList = local_14;
      return uVar5 & 0xff;
    }
    local_4 = 0xffffffff;
    FUN_00530670((int *)&local_1c);
  }
  uVar8 = FUN_0083eb00(this,param_1);
  ExceptionList = local_c;
  return uVar8;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083ee30 @ 0x0083ee30 (SporeApp(V2).c:660907) [ci_lift, frame]
uint FUN_0083ee30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar2 = FUN_0083eb70(this,param_1);
  do {
    iVar3 = isspace((uint)*(byte *)*param_1);
    while (iVar3 != 0) {
      *param_1 = *param_1 + 1;
      iVar3 = isspace((uint)*(byte *)*param_1);
    }
    puVar1 = (undefined1 *)*param_1;
    switch(*puVar1) {
    case 0x21: ;
      *param_1 = (int)(puVar1 + 1);
      if (puVar1[1] != '=') {
        EA_ArgScript_cError_cError(local_20,"Illegal operator %c%c");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_20,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      *param_1 = (int)(puVar1 + 2);
      uVar4 = FUN_0083ee30(this,param_1);
      uVar2 = (uint)(uVar2 != uVar4);
      break;
    default: ;
      return uVar2;
    case 0x3c: ;
      *param_1 = (int)(puVar1 + 1);
      if (puVar1[1] == '=') {
        *param_1 = (int)(puVar1 + 2);
        uVar4 = FUN_0083ee30(this,param_1);
        uVar2 = (uint)((int)uVar2 <= (int)uVar4);
      }
      else {
        uVar4 = FUN_0083ee30(this,param_1);
        uVar2 = (uint)((int)uVar2 < (int)uVar4);
      }
      break;
    case 0x3d: ;
      *param_1 = (int)(puVar1 + 1);
      if (puVar1[1] != '=') {
        EA_ArgScript_cError_cError(local_10,"Illegal operator %c%c");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      *param_1 = (int)(puVar1 + 2);
      uVar4 = FUN_0083ee30(this,param_1);
      uVar2 = (uint)(uVar2 == uVar4);
      break;
    case 0x3e: ;
      *param_1 = (int)(puVar1 + 1);
      if (puVar1[1] == '=') {
        *param_1 = (int)(puVar1 + 2);
        uVar4 = FUN_0083ee30(this,param_1);
        uVar2 = (uint)((int)uVar4 <= (int)uVar2);
      }
      else {
        uVar4 = FUN_0083ee30(this,param_1);
        uVar2 = (uint)((int)uVar4 < (int)uVar2);
      }
    }
  } while( true );
}
#undef local_20
#undef local_10

// FUN_0083efd0 @ 0x0083efd0 (SporeApp(V2).c:660979) [code_label, frame, regvars]
uint FUN_0083efd0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  void *_Src;
  char cVar1;
  int iVar2;
  undefined *_Dst;
  uint uVar3;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0083ce90(param_1);
  iVar2 = isalpha((uint)*(byte *)*param_1);
  if (iVar2 != 0) {
    _Src = (void *)*param_1;
    *param_1 = (int)_Src + 1;
    iVar2 = isalpha((uint)*(byte *)((int)_Src + 1));
    while (iVar2 != 0) {
      *param_1 = *param_1 + 1;
      iVar2 = isalpha((uint)*(byte *)*param_1);
    }
    _Size = *param_1 - (int)_Src;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,_Src,_Size);
    local_18 = _Dst + _Size;
    *local_18 = 0;
    local_4 = 0;
    cVar1 = FUN_00555020((int *)&local_1c,"not");
    if (cVar1 != '\0') {
      uVar3 = FUN_0083efd0(this,param_1);
      if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      ExceptionList = local_c;
      return (uint)(uVar3 == 0);
    }
    *param_1 = (int)_Src;
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  uVar3 = FUN_0083ee30(this,param_1);
  ExceptionList = local_c;
  return uVar3;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083f140 @ 0x0083f140 (SporeApp(V2).c:661045) [code_label, frame, regvars]
uint FUN_0083f140(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  void *_Src;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined *_Dst;
  uint uVar4;
  size_t _Size;
  bool bVar5;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1 = (int *)FUN_0083efd0(this,param_1);
  while( true ) {
    iVar3 = isspace((uint)*(byte *)*piVar1);
    while (iVar3 != 0) {
      *piVar1 = *piVar1 + 1;
      iVar3 = isspace((uint)*(byte *)*piVar1);
    }
    iVar3 = isalpha((uint)*(byte *)*piVar1);
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return (uint)param_1;
    }
    _Src = (void *)*piVar1;
    *piVar1 = (int)_Src + 1;
    iVar3 = isalpha((uint)*(byte *)((int)_Src + 1));
    while (iVar3 != 0) {
      *piVar1 = *piVar1 + 1;
      iVar3 = isalpha((uint)*(byte *)*piVar1);
    }
    _Size = *piVar1 - (int)_Src;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,_Src,_Size);
    local_18 = _Dst + _Size;
    *local_18 = 0;
    local_4 = 0;
    cVar2 = FUN_00555020((int *)&local_1c,"and");
    if (cVar2 == '\0') break;
    uVar4 = FUN_0083efd0(this,piVar1);
    if ((uVar4 == 0) || (bVar5 = param_1 == (int *)0x0, param_1 = (int *)&DAT_00000001, bVar5)) {
      param_1 = (int *)0x0;
    }
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  *piVar1 = (int)_Src;
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return (uint)param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083f2e0 @ 0x0083f2e0 (SporeApp(V2).c:661122) [code_label, frame, regvars]
uint FUN_0083f2e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  void *_Src;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined *_Dst;
  uint uVar4;
  size_t _Size;
  bool bVar5;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1 = (int *)FUN_0083f140(this,param_1);
  while( true ) {
    iVar3 = isspace((uint)*(byte *)*piVar1);
    while (iVar3 != 0) {
      *piVar1 = *piVar1 + 1;
      iVar3 = isspace((uint)*(byte *)*piVar1);
    }
    iVar3 = isalpha((uint)*(byte *)*piVar1);
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return (uint)param_1;
    }
    _Src = (void *)*piVar1;
    *piVar1 = (int)_Src + 1;
    iVar3 = isalpha((uint)*(byte *)((int)_Src + 1));
    while (iVar3 != 0) {
      *piVar1 = *piVar1 + 1;
      iVar3 = isalpha((uint)*(byte *)*piVar1);
    }
    _Size = *piVar1 - (int)_Src;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,_Src,_Size);
    local_18 = _Dst + _Size;
    *local_18 = 0;
    local_4 = 0;
    cVar2 = FUN_00555020((int *)&local_1c,"or");
    if (cVar2 == '\0') break;
    uVar4 = FUN_0083f140(this,piVar1);
    if ((uVar4 != 0) || (bVar5 = param_1 != (int *)0x0, param_1 = (int *)0x0, bVar5)) {
      param_1 = (int *)&DAT_00000001;
    }
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  *piVar1 = (int)_Src;
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return (uint)param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083f480 @ 0x0083f480 (SporeApp(V2).c:661199) [ci_lift, frame, regvars]
uint FUN_0083f480_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  void *in_ECX;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '(') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar1 = FUN_0083f2e0(in_ECX,param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ')') {
    EA_ArgScript_cError_cError(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return uVar1;
}
#undef local_10

// FUN_0083f510 @ 0x0083f510 (SporeApp(V2).c:661226) [ci_lift, frame]
bool FUN_0083f510_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*param_1 == '\0') {
    EA_ArgScript_cError_cError(local_10,"empty expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar1 = FUN_0083f2e0(this,(int *)&param_1);
  if (*param_1 != '\0') {
    EA_ArgScript_cError_cError(local_10,"Garbage at end of bool expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return uVar1 != 0;
}
#undef local_10

// EA_ArgScript_cBlockCommandBase_AddRef @ 0x0083f5d0 (SporeApp(V2).c:661248)
undefined4 EA_ArgScript_cBlockCommandBase_AddRef(int param_1)
{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}

// FUN_0083f630 @ 0x0083f630 (SporeApp(V2).c:661257) [regvars, vcall_this]
undefined4 FUN_0083f630(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    piVar1 = (int *)GetServer();
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + 4,0x6f41f272);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0083f660 @ 0x0083f660 (SporeApp(V2).c:661278) [ci_lift, unknown_ret]
undefined4 FUN_0083f660_ghidra(int param_1)
{
  *(undefined1 *)(param_1 + 0x28) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0083f680 @ 0x0083f680 (SporeApp(V2).c:661287) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0083f680_ghidra(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    piVar1 = (int *)GetServer();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 1,0x6f41f272,0xffffd8f1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc))();
      piVar1 = (int *)param_1[4];
      if (piVar1 != (int *)0x0) {
        param_1[4] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// SetParser @ 0x0083f6f0 (SporeApp(V2).c:661316) [vcall_this]
void SetParser(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)));
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
  }
  return;
}

// FUN_0083f790 @ 0x0083f790 (SporeApp(V2).c:661342) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_0083f790_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01217540();
  undefined4 stack0xffffffa4;
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
#define auStack_50 GHIDRA_FARR(uint, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_30 GHIDRA_FVAR(LARGE_INTEGER, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217540;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa4;
  local_15 = '\0';
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    ExceptionList = &pvStack_10;
    local_28 = param_1;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    local_1c = 0;
    iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
    iVar2 = iVar5 >> 0x1f;
    local_20 = 0;
    if (iVar5 / 0x14 + iVar2 != iVar2) {
      if (*(int *)(param_1 + 0x50) == 0 && *(int *)(param_1 + 0x54) == 0) {
        if (*(int *)(param_1 + 0x60) == 1) {
          uVar1 = rdtsc();
          local_30.s.LowPart = (DWORD)uVar1;
          *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar1 >> 0x20);
        }
        else {
          QueryPerformanceCounter(&local_30);
          *(LONG *)(param_1 + 0x54) = local_30.s.HighPart;
        }
        *(undefined4 *)(param_1 + 0x50) = local_30.s.LowPart;
      }
      local_24 = *(undefined4 **)(param_1 + 0x14);
      local_8 = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)), *local_24);
      local_8 = 0xffffffff;
      uVar3 = FUN_0083f86c();
      return uVar3;
    }
    piVar4 = (int *)GetServer();
    if (piVar4 != (int *)0x0) {
      uStack_40 = *(undefined4 *)(param_1 + 0x10);
      auStack_50[0] = (uint)(local_15 != '\0');
      iStack_48 = param_1;
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4b3bc676,auStack_50,0);
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  ExceptionList = pvStack_10;
  return (uint)(local_15 == '\0');
}
#undef auStack_50
#undef iStack_48
#undef uStack_40
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef pvStack_10
#undef puStack_c
#undef local_8

// FUN_0083f86c @ 0x0083f86c (SporeApp(V2).c:661426) [ci_lift, regvars, vcall_this]
uint FUN_0083f86c_ghidra(void)
{
  undefined4 *puVar1;
  longlong lVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int unaff_EBX;
  uint uVar10;
  int unaff_EBP;
  int unaff_ESI;
  undefined8 uVar11;
  
  uVar11 = FUN_0093a3a0((uint *)(unaff_ESI + 0x50));
  *(undefined8 *)(unaff_EBP + -0x34) = uVar11;
  lVar2 = *(longlong *)(unaff_EBP + -0x34);
  uVar10 = unaff_EBX + 1;
  *(uint *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  fVar3 = *(float *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(float *)(unaff_EBP + -0x18) = (float)lVar2 * *(float *)(unaff_ESI + 100) + fVar3;
  iVar5 = *(int *)(unaff_ESI + 0x18);
  iVar6 = *(int *)(unaff_ESI + 0x14);
  *(uint *)(unaff_EBP + -0x1c) = uVar10;
  if (uVar10 < (uint)((iVar5 - iVar6) / 0x14)) {
    if (*(int *)(unaff_ESI + 0x50) == 0 && *(int *)(unaff_ESI + 0x54) == 0) {
      if (*(int *)(unaff_ESI + 0x60) == 1) {
        uVar11 = rdtsc();
        uVar8 = (undefined4)uVar11;
        *(int *)(unaff_ESI + 0x54) = (int)((ulonglong)uVar11 >> 0x20);
      }
      else {
        QueryPerformanceCounter((LARGE_INTEGER *)(unaff_EBP + -0x2c));
        uVar8 = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(unaff_EBP + -0x28);
      }
      *(undefined4 *)(unaff_ESI + 0x50) = uVar8;
    }
    puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x14) + uVar10 * 0x14);
    iVar5 = **(int **)(unaff_ESI + 0x10);
    *(undefined4 **)(unaff_EBP + -0x20) = puVar1;
    uVar8 = *puVar1;
    pcVar7 = *(code **)(iVar5 + 0x38);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    (*pcVar7)(uVar8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar10 = FUN_0083f86c();
    return uVar10;
  }
  piVar9 = (int *)GetServer();
  if (piVar9 != (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_ESI + 0x10);
    *(int *)(unaff_EBP + -0x44) = unaff_ESI;
    *(uint *)(unaff_EBP + -0x4c) = (uint)(*(char *)(unaff_EBP + -0x11) != '\0');
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x4b3bc676,unaff_EBP + -0x4c,0);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  cVar4 = *(char *)(unaff_EBP + -0x11);
  *(undefined1 *)(unaff_ESI + 0x28) = 0;
  return (uint)(cVar4 == '\0');
}

// FUN_0083f8f0 @ 0x0083f8f0 (SporeApp(V2).c:661497) [vcall_this]
void FUN_0083f8f0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x90], puVar1[0x90] = iVar2 + -1, iVar2 + -1 == 0)) {
    puVar1[0x90] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return;
}

// FUN_0083f920 @ 0x0083f920 (SporeApp(V2).c:661514)
undefined4 * FUN_0083f920(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0092fc50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// sym_4_AutoRefCount_126f90 @ 0x0083f940 (SporeApp(V2).c:661526) [vcall_this]
int * sym_4_AutoRefCount_126f90(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x90] = puVar1[0x90] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[0x90], puVar2[0x90] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[0x90] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return this;
}

// FUN_0083f990 @ 0x0083f990 (SporeApp(V2).c:661551)
undefined4 * FUN_0083f990(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = param_1[4];
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x240) = *(int *)(iVar1 + 0x240) + 1;
  }
  return this;
}

// FUN_0083fa00 @ 0x0083fa00 (SporeApp(V2).c:661582) [code_label, frame, regvars, vcall_this]
void FUN_0083fa00(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c028();
  undefined4 *puVar1;
  int iVar2;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c028;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)param_1[4];
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x90], ExceptionList = &pvStack_c, puVar1[0x90] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[0x90] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0083fa80 @ 0x0083fa80 (SporeApp(V2).c:661612)
undefined4 * FUN_0083fa80(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = *param_2;
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x240) = *(int *)(iVar1 + 0x240) + 1;
  }
  return this;
}

// FUN_0083fae0 @ 0x0083fae0 (SporeApp(V2).c:661643)
undefined4 * FUN_0083fae0(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 4);
  return this;
}

// FUN_0083fb40 @ 0x0083fb40 (SporeApp(V2).c:661670) [code_label, regvars]
void * FUN_0083fb40(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_0083f990(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0083fbc0 @ 0x0083fbc0 (SporeApp(V2).c:661694) [code_label, frame, regvars]
int * FUN_0083fbc0(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215f01();
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void **ppvVar3;
  int iVar4;
  size_t _Size;
  undefined1 *puVar5;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      iVar2 = param_1[1];
      _Src = (void *)*param_1;
      _Size = iVar2 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bad;
      }
      else {
        iVar4 = DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
        *param_3 = iVar4;
        param_3[1] = iVar4;
        param_3[2] = iVar4 + uVar1;
      }
      _Dst = (void *)*param_3;
      memcpy(_Dst,_Src,_Size);
      puVar5 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
      param_3[1] = (int)puVar5;
      *puVar5 = 0;
      *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
    ppvVar3 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083fcd0 @ 0x0083fcd0 (SporeApp(V2).c:661754)
undefined4 * FUN_0083fcd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0083fd20 @ 0x0083fd20 (SporeApp(V2).c:661773)
undefined4 * FUN_0083fd20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -5;
    this = param_3 + -5;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-4]);
    }
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -1);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_0083fd70 @ 0x0083fd70 (SporeApp(V2).c:661797)
void FUN_0083fd70(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_0083fdb0 @ 0x0083fdb0 (SporeApp(V2).c:661813)
void FUN_0083fdb0(int *param_1)
{
  int iVar1;
  
  FUN_0083fd70((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0083fde0 @ 0x0083fde0 (SporeApp(V2).c:661828) [frame]
void FUN_0083fde0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0083fe4f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0083fb40(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0083fe4f;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0083fee0 @ 0x0083fee0 (SporeApp(V2).c:661890)
void FUN_0083fee0(int param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[5];
        FUN_0083fa00(piVar2);
        FUN_00f47380((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0083ff30 @ 0x0083ff30 (SporeApp(V2).c:661916) [code_label, frame, regvars]
int FUN_0083ff30(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217560();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217560;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_0083fa80(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_0083fde0(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0083fa00(local_20);
  ExceptionList = local_c;
  return iVar2;
}
#undef local_2c
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083fff0 @ 0x0083fff0 (SporeApp(V2).c:661952) [code_label, regvars]
void FUN_0083fff0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_0083fae0(piVar1,piVar1 + -5);
    }
    local_4 = 0xffffffff;
    FUN_0083fd20(param_1,*(undefined4 **)((int)this + 4) + -5,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    *(short *)(param_1 + 4) = (short)param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &local_c;
      goto LAB_008400f2;
    }
  }
  ExceptionList = &local_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 0x14,"ArgScript",0);
LAB_008400f2: ;
  piVar1 = *(int **)this;
  this_00 = FUN_0083fbc0(piVar1,param_1,local_18);
  FUN_009fc390(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (int *)0x0) {
    FUN_0083fae0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar3 = FUN_0083fbc0(param_1,piVar1,this_00 + 5);
  FUN_009fc390(param_1,piVar1,(int)(this_00 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 5;
  ExceptionList = local_c;
  return;
}

// FUN_008401a0 @ 0x008401a0 (SporeApp(V2).c:662028) [code_label, regvars]
void FUN_008401a0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 5;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_0083fae0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0083fff0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00840220 @ 0x00840220 (SporeApp(V2).c:662060)
void FUN_00840220(int param_1)
{
  FUN_0083fee0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00840250 @ 0x00840250 (SporeApp(V2).c:662073) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00840250_ghidra(int *param_1)
{
  extern uint LAB_012175ec();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012175ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_0141b854;
  param_1[1] = (int)&PTR_LAB_0141b844;
  local_4 = 3;
  if ((char)param_1[3] != '\0') {
    FUN_0083f680(param_1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_0083fee0(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  FUN_0083fd70((int *)param_1[5],(int *)param_1[6]);
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = (int)&PTR_FUN_013eb394;
  ExceptionList = local_c;
  return;
}

// FUN_00840420 @ 0x00840420 (SporeApp(V2).c:662112) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00840420_ghidra(void *this, char *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0083f580();
  extern uint LAB_012175b2();
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined *_Dst;
  undefined4 *puVar8;
  void *this_00;
  undefined4 **ppuVar9;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(char *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(char *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  puStack_8 = &LAB_012175b2;
  local_c = ExceptionList;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_4 = 0;
  uStack_3 = 0;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  ExceptionList = &local_c;
  FUN_00454cb0(&local_20,param_1,pcVar4);
  puVar6 = param_2;
  local_10 = SUB42(param_2,0);
  FUN_008401a0((void *)((int)this + 0x14),(int *)&local_20);
  if (((uint)puVar6 & 2) != 0) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bad;
    local_4 = 1;
    FUN_008428b0(local_20,&local_40);
    iVar2 = *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4);
    piVar5 = (int *)find_fa76b0((void *)((int)this + 0x2c),&local_50,(int *)&local_40);
    pcVar3 = local_40;
    if (*piVar5 == iVar2) {
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x244,"ArgScript",0);
      local_4 = 2;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_0092f960(puVar6);
        *puVar6 = &PTR_FUN_0141b838;
        puVar6[0x90] = 0;
      }
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[0x90] = puVar6[0x90] + 1;
      }
      local_4 = 3;
      param_2 = puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        Init_083a40((int)puVar6);
        SetNotificationCallback(puVar6,&LAB_0083f580,this);
        local_50 = (undefined *)0x0;
        local_4c = (char *)0x0;
        local_48 = (undefined *)0x0;
        pcVar4 = pcVar3;
        do {
          pcVar7 = pcVar4;
          pcVar4 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        uVar1 = ((int)pcVar7 - (int)pcVar3) + 1;
        if (uVar1 < 2) {
          _Dst = &_Src_01667bac;
          local_48 = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
          local_48 = _Dst + uVar1;
        }
        local_50 = _Dst;
        local_4c = _Dst;
        memcpy(_Dst,pcVar3,(int)pcVar7 - (int)pcVar3);
        local_4c = pcVar7 + ((int)_Dst - (int)pcVar3);
        *local_4c = '\0';
        local_4 = 4;
        puVar8 = FUN_0093c6d0(local_30,&local_50);
        local_4 = 5;
        FUN_0092fa50(puVar6,(short *)*puVar8);
        local_4 = 4;
        if ((2 < (int)(local_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
          FUN_00f47380(local_30[0]);
        }
        FUN_0092fa90(puVar6,8);
        FUN_0092fac0(puVar6,5);
        FUN_0092faf0((int)puVar6);
        ppuVar9 = &param_2;
        this_00 = (void *)FUN_0083ff30((void *)((int)this + 0x2c),(int *)&local_40);
        sym_4_AutoRefCount_126f90(this_00,(int *)ppuVar9);
        if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
          FUN_00f47380((int)local_50);
        }
      }
      local_4 = 1;
      if ((puVar6 != (undefined4 *)0x0) &&
         (iVar2 = puVar6[0x90], puVar6[0x90] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar6[0x90] = 1;
        (**(code **)*puVar6)((void *)(puVar6), 1);
      }
    }
    if ((1 < (int)local_38 - (int)pcVar3) && (pcVar3 != (char *)0x0)) {
      FUN_00f47380((int)pcVar3);
    }
  }
  *(undefined1 *)((int)this + 0x28) = 1;
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef uStack_3

// FUN_00840700 @ 0x00840700 (SporeApp(V2).c:662249) [code_label, regvars]
undefined4 * FUN_00840700(undefined4 *param_1)
{
  extern uint LAB_012175ec();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012175ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0141b854;
  param_1[1] = &PTR_LAB_0141b844;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  local_4 = 3;
  FUN_0093a560(param_1 + 0x14,5,'\0');
  ExceptionList = local_c;
  return param_1;
}

// FUN_008407a0 @ 0x008407a0 (SporeApp(V2).c:662284)
int * FUN_008407a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00840250(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_ArgScript_ParseEnum_039b80 @ 0x008407c0 (SporeApp(V2).c:662296)
undefined4 EA_ArgScript_ParseEnum_039b80(char *param_1, undefined4 *param_2, undefined4 *param_3)
{
  char *_Str2;
  undefined4 uVar1;
  int iVar2;
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      return 0;
    }
    iVar2 = _stricmp(param_1,_Str2);
    if (iVar2 == 0) break;
    _Str2 = (char *)param_2[2];
    param_2 = param_2 + 2;
  }
  uVar1 = param_2[1];
  *param_3 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00840810 @ 0x00840810 (SporeApp(V2).c:662320)
int FUN_00840810(int param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = *param_2;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == param_2[1]) break;
    param_2 = param_2 + 2;
    iVar1 = *param_2;
  }
  return *param_2;
}

// FUN_00840840 @ 0x00840840 (SporeApp(V2).c:662339)
undefined4 FUN_00840840(char *param_1, undefined4 *param_2, undefined4 *param_3)
{
  char *_Str2;
  undefined4 uVar1;
  int iVar2;
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      return 0;
    }
    iVar2 = _stricmp(param_1,_Str2);
    if (iVar2 == 0) break;
    _Str2 = (char *)param_2[3];
    param_2 = param_2 + 3;
  }
  uVar1 = param_2[1];
  *param_3 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00840890 @ 0x00840890 (SporeApp(V2).c:662363)
uint FUN_00840890(char *param_1, int *param_2, char *param_3)
{
  size_t sVar1;
  size_t sVar2;
  
  sVar1 = strspn(param_1,param_3);
  sVar2 = strcspn(param_1 + sVar1,param_3);
  *param_2 = (sVar2 + sVar1) - sVar1;
  return -(uint)(sVar1 != sVar2 + sVar1) & (uint)(param_1 + sVar1);
}

// FUN_008408d0 @ 0x008408d0 (SporeApp(V2).c:662377) [code_label, regvars]
undefined4 * FUN_008408d0(void)
{
  extern uint LAB_0121761a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121761a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c0,"ArgScript",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00847490(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00840940 @ 0x00840940 (SporeApp(V2).c:662402) [code_label, regvars]
undefined4 * FUN_00840940(void)
{
  extern uint LAB_0121761a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121761a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"ArgScript",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00840700(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// EA_ArgScript_MakeCaseInsensitive @ 0x008409b0 (SporeApp(V2).c:662427) [ci_lift, unknown_ret]
undefined4 EA_ArgScript_MakeCaseInsensitive_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  if (param_1[1] != iVar2) {
    do {
      iVar1 = tolower((int)*(char *)(iVar2 + uVar3));
      *(char *)(iVar2 + uVar3) = (char)iVar1;
      iVar2 = *param_1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[1] - iVar2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008409f0 @ 0x008409f0 (SporeApp(V2).c:662449) [code_label, frame, regvars]
undefined4 * FUN_008409f0(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  void *pvVar2;
  undefined *_Dst;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pvVar2 = (void *)*param_2;
  iVar5 = param_2[1];
  sVar6 = iVar5 - (int)pvVar2;
  if (sVar6 + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst = (undefined *)DoAllocateBuckets_e68c90(sVar6 + 1,"ArgScript",0);
    local_14 = _Dst + sVar6 + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pvVar2,sVar6);
  local_18 = _Dst + (iVar5 - (int)pvVar2);
  *local_18 = 0;
  local_4 = 0;
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != param_3 + 1) {
      uVar4 = FUN_00838a60(&local_1c,param_3,0);
      if (uVar4 != 0xffffffff) {
        FUN_0061e200(param_2,0,uVar4 + 1);
        FUN_0061e200(&local_1c,uVar4,0xffffffff);
        FUN_0057cb10(param_1,&local_1c);
        if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
          FUN_00f47380((int)local_1c);
        }
        ExceptionList = local_c;
        return param_1;
      }
      if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
        *(undefined1 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      FUN_0057cb10(param_1,&local_1c);
      iVar5 = (int)local_14 - (int)_Dst;
      goto joined_r0x00840b84;
    }
  }
  sVar6 = (int)local_18 - (int)_Dst;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,sVar6 + 1);
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,_Dst,sVar6);
  iVar5 = (int)local_14 - (int)_Dst;
  param_1[1] = local_18 + ((int)pvVar2 - (int)_Dst);
  local_18[(int)pvVar2 - (int)_Dst] = 0;
joined_r0x00840b84: ;
  if ((1 < iVar5) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// EA_ArgScript_ParseEnum @ 0x00840bb0 (SporeApp(V2).c:662534) [ci_lift, frame]
undefined4 EA_ArgScript_ParseEnum_ghidra(char *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  char *_Str2;
  int iVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      EA_ArgScript_cError_cError(local_10,"Unknown enum \'%s\'");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    iVar1 = _stricmp(param_1,_Str2);
    if (iVar1 == 0) break;
    _Str2 = (char *)param_2[2];
    param_2 = param_2 + 2;
  }
  return param_2[1];
}
#undef local_10

// EA_ArgScript_Sprintf @ 0x00840c20 (SporeApp(V2).c:662558) [ci_lift, regvars, reloc_const, stackref]
void EA_ArgScript_Sprintf_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  char *pcVar1;
  char *pcVar2;
  
  Vsnprintf8(((int)GIMG(0x164f780)),0x400,param_2,(uint *)&stack0x0000000c);
  pcVar1 = &DAT_0164f780;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0(param_1,&DAT_0164f780,pcVar2);
  return;
}

// FUN_00840c70 @ 0x00840c70 (SporeApp(V2).c:662576) [ci_lift, regvars, reloc_const, stackref]
void FUN_00840c70_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  char *pcVar1;
  char *pcVar2;
  
  Vsnprintf8(((int)GIMG(0x164fb80)),0x400,param_2,(uint *)&stack0x0000000c);
  pcVar1 = &DAT_0164fb80;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00455d60(param_1,&DAT_0164fb80,pcVar2);
  return;
}

// FUN_00840cc0 @ 0x00840cc0 (SporeApp(V2).c:662594)
void FUN_00840cc0(char *param_1, int *param_2)
{
  void *_Dst;
  char cVar1;
  void *_Src;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Src = (void *)param_2[1];
  uVar4 = (int)pcVar3 - (int)(param_1 + 1);
  uVar6 = (int)_Src - *param_2;
  if (uVar4 < uVar6) {
    _Dst = (void *)(*param_2 + uVar4);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      param_2[1] = (int)_Dst + (param_2[1] - (int)_Src);
    }
  }
  else if (uVar6 < uVar4) {
    FUN_0047bf30(param_2,uVar4 - uVar6,0);
  }
  uVar4 = 0;
  if (param_2[1] != *param_2) {
    do {
      iVar2 = *param_2;
      iVar5 = tolower((int)*param_1);
      *(char *)(iVar2 + uVar4) = (char)iVar5;
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (uVar4 < (uint)(param_2[1] - *param_2));
  }
  return;
}

// ParseRangedFloat @ 0x00840d50 (SporeApp(V2).c:662639) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 ParseRangedFloat_ghidra(int *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  afStack_14[0] = param_2;
  fVar1 = (float10)(**(code **)(*param_1 + 0x98))((void *)(param_1));
  if (((float10)param_2 <= fVar1) && ((float)fVar1 <= param_3)) {
    return GHIDRA_UNKNOWN_RET;
  }
  EA_ArgScript_cError_cError((int *)afStack_14,"argument out of range: expecting [%g..%g], got %g");
                    // WARNING: Subroutine does not return
  return (undefined4)_CxxThrowException(afStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef afStack_14

// FUN_00840dc0 @ 0x00840dc0 (SporeApp(V2).c:662657) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00840dc0_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  aiStack_14[0] = param_2;
  iVar1 = (**(code **)(*param_1 + 0x9c))((void *)(param_1));
  if ((param_2 <= iVar1) && (iVar1 <= param_3)) {
    return GHIDRA_UNKNOWN_RET;
  }
  EA_ArgScript_cError_cError(aiStack_14,"argument out of range: expecting [%d..%d], got %d");
                    // WARNING: Subroutine does not return
  return (undefined4)_CxxThrowException(aiStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef aiStack_14

// FUN_00840e10 @ 0x00840e10 (SporeApp(V2).c:662675) [ci_lift, frame, vcall_this]
float * FUN_00840e10_ghidra(float *param_1, int *param_2, undefined4 param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
#define aiStack_58 GHIDRA_FARR(int, [21], 0x58)
  
  (**(code **)(*param_2 + 0xa8))((void *)(param_2), param_1,param_3);
  if ((((param_4 <= *param_1) && (*param_1 <= param_5)) && (param_4 <= param_1[1])) &&
     (((param_1[1] <= param_5 && (param_4 <= param_1[2])) && (param_1[2] <= param_5)))) {
    return param_1;
  }
  EA_ArgScript_cError_cError(aiStack_58,"argument out of range: expecting components (%g..%g), got (%g, %g, %g)");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_58,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef aiStack_58

// FUN_00840ec0 @ 0x00840ec0 (SporeApp(V2).c:662693) [ci_lift, frame]
bool FUN_00840ec0_ghidra(byte *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  byte *_Buf;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  pbVar2 = param_1;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  do {
    pbVar3 = pbVar2;
    pbVar2 = pbVar3 + 1;
  } while (*pbVar3 != 0);
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    for (; param_1 < pbVar3; param_1 = param_1 + 1) {
      iVar1 = isspace((uint)*param_1);
      if (iVar1 == 0) goto joined_r0x00840f1f;
    }
  }
LAB_00840f38: ;
  pbVar2 = memchr(param_1,0x23,(int)pbVar3 - (int)param_1);
  while ((pbVar4 = pbVar3, pbVar2 != (byte *)0x0 &&
         (_Buf = pbVar2 + 1, pbVar4 = pbVar2, _Buf != pbVar3))) {
    if (*_Buf == 0x3c) {
      if (((param_3 == (int *)0x0) || (*param_3 == 0)) && (param_1 < pbVar2)) {
        FUN_00455d60(param_2,param_1,pbVar2);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *param_3 + 1;
      }
    }
    else {
      if (*_Buf != 0x3e) break;
      if (param_3 != (int *)0x0) {
        if (*param_3 == 0) {
          EA_ArgScript_cError_cError(local_10,"\'#>\' without matching \'#<\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        iVar1 = *param_3 + -1;
        *param_3 = iVar1;
        if (iVar1 == 0) {
          param_1 = pbVar2 + 2;
        }
      }
    }
    pbVar2 = memchr(_Buf,0x23,(int)pbVar3 - (int)_Buf);
  }
  if (((param_3 == (int *)0x0) || (*param_3 == 0)) && (pbVar4 != param_1)) {
    FUN_00455d60(param_2,param_1,pbVar4);
  }
  return *param_2 != param_2[1];
joined_r0x00840f1f: ;
  while ((param_1 < pbVar3 && (iVar1 = isspace((uint)pbVar3[-1]), iVar1 != 0))) {
    pbVar3 = pbVar3 + -1;
  }
  goto LAB_00840f38;
}
#undef local_10

// FUN_00841000 @ 0x00841000 (SporeApp(V2).c:662760) [ci_lift, code_label, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
undefined4 FUN_00841000_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  undefined4 stack0x0000000c;
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  if ((param_1 != (int *)0x0) &&
     (ExceptionList = &local_c, piVar2 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1)),
     piVar2 != (int *)0x0)) {
    uVar3 = Vsnprintf8(((int)GIMG(0x164ff80)),0x400,param_2,(uint *)&stack0x0000000c);
    if (uVar3 < 0x400) {
      pcVar1 = &DAT_0164ff80;
      do {
        pcVar4 = pcVar1;
        pcVar1 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &DAT_0164ff80,pcVar4 + -((int)GIMG(0x164ff80)));
      ExceptionList = puStack_14;
      return GHIDRA_UNKNOWN_RET;
    }
    puStack_1c = &_Src_01667bac;
    puStack_14 = &DAT_01667bad;
    uStack_4 = 0;
    puStack_18 = &_Src_01667bac;
    FUN_00475930(&puStack_1c,param_2,(uint *)&stack0x0000000c);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), puStack_1c,(int)puStack_18 - (int)puStack_1c);
    if ((1 < (int)puStack_14 - (int)puStack_1c) && (puStack_1c != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_1c);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00841150 @ 0x00841150 (SporeApp(V2).c:662807) [ci_lift]
undefined4 FUN_00841150_ghidra(void *this, int *param_1)
{
  FUN_0083d240(param_1,'(');
  FUN_0083d240(param_1,')');
  return *(undefined4 *)(*(int *)((int)this + 8) + 0x1c);
}

// FUN_00841190 @ 0x00841190 (SporeApp(V2).c:662817) [ci_lift]
undefined4 FUN_00841190_ghidra(void *this, int *param_1)
{
  FUN_0083d240(param_1,'(');
  FUN_0083d240(param_1,')');
  return *(undefined4 *)(*(int *)((int)this + 8) + 0x20);
}

// FUN_00841220 @ 0x00841220 (SporeApp(V2).c:662827) [code_label, regvars, vcall_this]
undefined4 FUN_00841220(void *this, undefined4 param_1)
{
  extern uint LAB_01217630();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217630;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00841290 @ 0x00841290 (SporeApp(V2).c:662854) [code_label, regvars, vcall_this]
undefined4 FUN_00841290(void *this, undefined4 param_1)
{
  extern uint LAB_01217640();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217640;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x3c))((void *)(this), param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00841300 @ 0x00841300 (SporeApp(V2).c:662881) [code_label, regvars, vcall_this]
undefined4 FUN_00841300(void *this, undefined4 param_1)
{
  extern uint LAB_01217650();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217650;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x40))((void *)(this), param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00841370 @ 0x00841370 (SporeApp(V2).c:662908) [code_label, regvars, vcall_this]
undefined4 FUN_00841370(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_01217660();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217660;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x44))((void *)(this), param_1,param_2);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_008413e0 @ 0x008413e0 (SporeApp(V2).c:662935) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_008413e0_ghidra(void *this, char *param_1)
{
  return (undefined4)FUN_0083f510((void *)((int)this + 0x4c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008413f0 @ 0x008413f0 (SporeApp(V2).c:662944) [ci_lift, unknown_ret]
undefined4 FUN_008413f0_ghidra(void *this, char *param_1)
{
  FUN_0083e4f0((void *)((int)this + 0x4c),param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// thunk_FUN_0083c750 @ 0x? (SporeApp(V2).c:662953)
void thunk_FUN_0083c750(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5ac;
  return;
}

// thunk_FUN_0083c7c0 @ 0x? (SporeApp(V2).c:662962)
void thunk_FUN_0083c7c0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5c4;
  return;
}

// EA_ArgScript_cParser_LineLocationInfo @ 0x008414c0 (SporeApp(V2).c:662971)
undefined4 EA_ArgScript_cParser_LineLocationInfo(int param_1)
{
  return *(undefined4 *)(param_1 + 0x154);
}

// FUN_00841540 @ 0x00841540 (SporeApp(V2).c:662979) [ci_lift, regvars, stackref]
float * FUN_00841540_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  char cVar1;
  float10 fVar2;
  
  fVar2 = FUN_0083e470((void *)((int)this + 0x4c),(int *)&stack0x00000008);
  *param_1 = (float)fVar2;
  cVar1 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar1 != '\0') {
    fVar2 = FUN_0083e470((void *)((int)this + 0x4c),(int *)&stack0x00000008);
    param_1[1] = (float)fVar2;
    return param_1;
  }
  param_1[1] = *param_1;
  return param_1;
}

// FUN_00841590 @ 0x00841590 (SporeApp(V2).c:662999) [ci_lift, regvars, stackref]
float * FUN_00841590_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  void *pvVar1;
  char cVar2;
  float10 fVar3;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar3;
  cVar2 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar2 != '\0') {
    fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[1] = (float)fVar3;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[2] = (float)fVar3;
    return param_1;
  }
  param_1[1] = *param_1;
  param_1[2] = *param_1;
  return param_1;
}

// FUN_00841610 @ 0x00841610 (SporeApp(V2).c:663025) [ci_lift, regvars, stackref]
float * FUN_00841610_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  void *pvVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar4;
  cVar3 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar3 != '\0') {
    fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[1] = (float)fVar4;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[2] = (float)fVar4;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[3] = (float)fVar4;
    return param_1;
  }
  fVar2 = *param_1;
  param_1[1] = fVar2;
  param_1[2] = fVar2;
  param_1[3] = fVar2;
  return param_1;
}

// FUN_008416b0 @ 0x008416b0 (SporeApp(V2).c:663057) [ci_lift, regvars, stackref]
float * FUN_008416b0_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  void *pvVar1;
  char cVar2;
  float10 fVar3;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar3;
  FUN_0083d240((int *)&stack0x00000008,',');
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  param_1[1] = (float)fVar3;
  FUN_0083d240((int *)&stack0x00000008,',');
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  param_1[2] = (float)fVar3;
  cVar2 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar2 != '\0') {
    fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[3] = (float)fVar3;
    return param_1;
  }
  param_1[3] = 1.0;
  return param_1;
}

// FUN_008417c0 @ 0x008417c0 (SporeApp(V2).c:663085) [ci_lift]
uint FUN_008417c0_ghidra(void *this, uint param_1, uint param_2, byte *param_3)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2) - param_1;
  pbVar6 = param_3;
  do {
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar7 = (int)pbVar6 - (int)(param_3 + 1);
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  pbVar6 = (byte *)(iVar2 + uVar3);
  uVar3 = (iVar2 - (int)pbVar6) + uVar3 + *puVar4;
  param_1 = uVar3;
  param_2 = uVar7;
  puVar4 = &param_2;
  if ((int)uVar3 <= (int)uVar7) {
    puVar4 = &param_1;
  }
  uVar5 = FUN_005f7870(pbVar6,param_3,*puVar4);
  if (uVar5 == 0) {
    if ((int)uVar3 < (int)uVar7) {
      return 0xffffffff;
    }
    uVar5 = (uint)((int)uVar7 < (int)uVar3);
  }
  return uVar5;
}

// FUN_008418b0 @ 0x008418b0 (SporeApp(V2).c:663129) [ci_lift, vcall_unknown_this]
void FUN_008418b0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(iVar1 + 0x40))(*puVar2);
  return;
}

// FUN_00841900 @ 0x00841900 (SporeApp(V2).c:663143) [code_label, regvars]
undefined4 * FUN_00841900(undefined4 *param_1)
{
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_0141befc;
  FUN_00837ff0(param_1 + 4);
  ExceptionList = local_c;
  return param_1;
}

// FUN_008419d0 @ 0x008419d0 (SporeApp(V2).c:663164) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_008419d0_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  void *unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x8c))((void *)(*(int *)(param_1 + 4)), param_1);
  iVar1 = **(int **)(param_1 + 4);
  puVar2 = (undefined4 *)FUN_00838320(unaff_retaddr,1);
  (**(code **)(iVar1 + 0x7c))(*puVar2);
  return;
}

// FUN_00841a50 @ 0x00841a50 (SporeApp(V2).c:663180) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00841a50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01217698();
  undefined4 stack0xffffffa8;
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [60], 0x50)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217698;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  FUN_008386d0(local_50,(byte *)puVar1[1]);
  local_4 = 0;
  (**(code **)(**(int **)((int)this + 0xc) + 0x44))((void *)(*(int *)((int)this + 0xc)), *puVar1,local_50);
  pvStack_c = (void *)0xffffffff;
  FUN_00837fa0((int *)&stack0xffffffa8);
  ExceptionList = pvStack_14;
  return;
}
#undef local_50
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00841ae0 @ 0x00841ae0 (SporeApp(V2).c:663206) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00841ae0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01217698();
  undefined4 stack0xffffffa8;
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [60], 0x50)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217698;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  FUN_008386d0(local_50,(byte *)puVar1[1]);
  local_4 = 0;
  (**(code **)(**(int **)((int)this + 0xc) + 0x54))((void *)(*(int *)((int)this + 0xc)), *puVar1,local_50);
  pvStack_c = (void *)0xffffffff;
  FUN_00837fa0((int *)&stack0xffffffa8);
  ExceptionList = pvStack_14;
  return;
}
#undef local_50
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00841b70 @ 0x00841b70 (SporeApp(V2).c:663232) [ci_lift]
void FUN_00841b70_ghidra(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_00841000(*(int **)((int)this + 4),"Arguments:\n");
  iVar2 = 0;
  iVar1 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (0 < iVar1) {
    do {
      EA_ArgScript_cArguments_operator(param_1,iVar2);
      FUN_00841000(*(int **)((int)this + 4),"%d: %s\n");
      iVar2 = iVar2 + 1;
      iVar1 = EA_ArgScript_cArguments_NumArguments((int)param_1);
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00841bf0 @ 0x00841bf0 (SporeApp(V2).c:663254) [ci_lift]
void FUN_00841bf0_ghidra(void *this, void *param_1)
{
  FUN_00838320(param_1,1);
  FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
  return;
}

// FUN_00841c30 @ 0x00841c30 (SporeApp(V2).c:663264) [code_label, regvars]
undefined4 * FUN_00841c30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00837fa0((int *)((int)this + 0x10));
  local_4 = 0xffffffff;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00841c90 @ 0x00841c90 (SporeApp(V2).c:663287) [frame]
void FUN_00841c90(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  int iVar1;
  int *piVar2;
  void *_Src;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x144) + -4);
  local_8[0] = (*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130)) - iVar1;
  local_8[1] = 0xffffffff;
  piVar2 = local_8;
  if (local_8[0] == -1) {
    piVar2 = local_8 + 1;
  }
  _Dst = (void *)(*(int *)(param_1 + 0x130) + iVar1);
  _Src = (void *)(*piVar2 + (int)_Dst);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(*(int *)(param_1 + 0x134) - (int)_Src) + 1);
    *(int *)(param_1 + 0x134) = (int)_Dst + (*(int *)(param_1 + 0x134) - (int)_Src);
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -4;
  return;
}
#undef local_8

// FUN_00841d00 @ 0x00841d00 (SporeApp(V2).c:663315)
int FUN_00841d00(void *this, char *param_1, int param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = *(int *)this;
  iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  pcVar3 = *(char **)((int)this + 4);
  if ((uint)(iVar4 + param_2) <= (uint)((int)pcVar3 - iVar2)) {
    pcVar5 = FUN_00609d90((char *)(iVar2 + param_2),pcVar3,param_1,param_1 + iVar4);
    if ((pcVar5 != pcVar3) || (iVar4 == 0)) {
      return (int)pcVar5 - iVar2;
    }
  }
  return -1;
}

// FUN_00841d60 @ 0x00841d60 (SporeApp(V2).c:663343) [code_label, regvars]
undefined4 * FUN_00841d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0120c028();
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)*param_2;
  local_4 = 0;
  iVar1 = param_2[1];
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00841e30 @ 0x00841e30 (SporeApp(V2).c:663392)
void FUN_00841e30(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"ArgScript",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[8];
        puVar2[8] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00841f00 @ 0x00841f00 (SporeApp(V2).c:663441) [code_label, regvars]
undefined4 * FUN_00841f00(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c028();
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  local_4 = 0;
  iVar1 = param_1[5];
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00841fd0 @ 0x00841fd0 (SporeApp(V2).c:663490) [code_label, frame, regvars]
void FUN_00841fd0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012177ab();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012177ab;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x80);
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < *(int *)(param_1 + 0x88) - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00837fa0((int *)(param_1 + 0x14));
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00842080 @ 0x00842080 (SporeApp(V2).c:663526) [ci_lift, frame, vcall_unknown_this]
void FUN_00842080_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar5 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,0,1);
  local_8 = "*";
  if (0 < local_4) {
    local_8 = (char *)*puVar5;
  }
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = *(int **)(iVar2 + 0x30);
  puVar5 = (undefined4 *)*piVar9;
  iVar8 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar9 = piVar9 + 1;
    iVar3 = *piVar9;
    while (iVar3 == 0) {
      piVar9 = piVar9 + 1;
      iVar3 = *piVar9;
    }
    puVar5 = (undefined4 *)*piVar9;
  }
  if (puVar5 != *(undefined4 **)(*(int *)(iVar2 + 0x30) + *(int *)(iVar2 + 0x34) * 4)) {
    do {
      uVar6 = FUN_0093d5d0((char *)*puVar5,local_8,'\0');
      if ((char)uVar6 != '\0') {
        iVar8 = iVar8 + 1;
      }
      puVar5 = (undefined4 *)puVar5[5];
      while (puVar5 == (undefined4 *)0x0) {
        piVar1 = piVar9 + 1;
        piVar9 = piVar9 + 1;
        puVar5 = (undefined4 *)*piVar1;
      }
    } while (puVar5 != *(undefined4 **)
                        (*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                        *(int *)(*(int *)((int)this + 0xc) + 0x34) * 4));
    if (0 < iVar8) {
      uVar7 = HasFlag(param_1,"full");
      uVar4 = (char)uVar7 != '\0' || iVar8 == 1;
      uVar7 = HasFlag(param_1,"html");
      if ((char)uVar7 != '\0') {
        uVar4 = 2;
      }
      iVar2 = *(int *)((int)this + 0xc);
      piVar9 = *(int **)(iVar2 + 0x30);
      puVar5 = (undefined4 *)*piVar9;
      if (puVar5 == (undefined4 *)0x0) {
        piVar9 = piVar9 + 1;
        iVar8 = *piVar9;
        while (iVar8 == 0) {
          piVar9 = piVar9 + 1;
          iVar8 = *piVar9;
        }
        puVar5 = (undefined4 *)*piVar9;
      }
      if (puVar5 == *(undefined4 **)(*(int *)(iVar2 + 0x30) + *(int *)(iVar2 + 0x34) * 4)) {
        return;
      }
      do {
        uVar6 = FUN_0093d5d0((char *)*puVar5,local_8,'\0');
        if ((char)uVar6 != '\0') {
          (**(code **)(*(int *)puVar5[4] + 4))(uVar4);
          FUN_00841000(*(int **)((int)this + 4),"%-20s: %s\n");
        }
        puVar5 = (undefined4 *)puVar5[5];
        while (puVar5 == (undefined4 *)0x0) {
          piVar1 = piVar9 + 1;
          piVar9 = piVar9 + 1;
          puVar5 = (undefined4 *)*piVar1;
        }
      } while (puVar5 != *(undefined4 **)
                          (*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                          *(int *)(*(int *)((int)this + 0xc) + 0x34) * 4));
      return;
    }
  }
  FUN_00841000(*(int **)((int)this + 4),
               "No matches! You may want to include wildcards. (*, ?, etc.)\n");
  return;
}
#undef local_8
#undef local_4

// FUN_00842310 @ 0x00842310 (SporeApp(V2).c:663621) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00842310_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  int iVar1;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x70))((void *)(*(int *)((int)this + 8)), local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return iVar1 != 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_008423c0 @ 0x008423c0 (SporeApp(V2).c:663654) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_008423c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x68))((void *)(*(int *)((int)this + 8)), local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00842470 @ 0x00842470 (SporeApp(V2).c:663687) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00842470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 100))((void *)(*(int *)((int)this + 8)), local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00842520 @ 0x00842520 (SporeApp(V2).c:663720) [ci_lift, code_label, frame, regvars]
bool FUN_00842520_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012176c0();
  char cVar1;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012176c0;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,',');
  FUN_0083dc00(param_1,&local_2c);
  FUN_0083d240(param_1,')');
  cVar1 = FUN_00554fb0((int *)&local_1c,(int *)&local_2c);
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return cVar1 != '\0';
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00842620 @ 0x00842620 (SporeApp(V2).c:663762) [ci_lift, code_label, frame, regvars]
bool FUN_00842620_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012176c0();
  uint uVar1;
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012176c0;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,',');
  FUN_0083dc00(param_1,&local_2c);
  FUN_0083d240(param_1,')');
  uVar1 = FUN_0093d5d0(local_1c,local_2c,'\0');
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (char *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return (char)uVar1 != '\0';
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00842720 @ 0x00842720 (SporeApp(V2).c:663804)
void FUN_00842720(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00842760 @ 0x00842760 (SporeApp(V2).c:663822)
int * FUN_00842760(void *this, int param_1, undefined4 *param_2)
{
  FUN_0068c9e0(this,(void *)(*(int *)this + param_1),(void *)*param_2,param_2[1]);
  return this;
}

// FUN_00842790 @ 0x00842790 (SporeApp(V2).c:663831) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00842790_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_008427fb();
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_008427ed: ;
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_008427fb: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    cVar3 = FUN_00554fb0(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_008427fb;
      goto LAB_008427ed;
    }
    local_8 = (int *)local_8[8];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00842830 @ 0x00842830 (SporeApp(V2).c:663876) [code_label, regvars]
void * FUN_00842830(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x24,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00841f00(this,param_1);
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_008428b0 @ 0x008428b0 (SporeApp(V2).c:663900)
void FUN_008428b0(char *param_1, void *param_2)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0(param_2,param_1,pcVar2);
  iVar3 = FUN_0091bec0(param_2,"\\/",0xffffffff);
  if (iVar3 != -1) {
    FUN_0061e200(param_2,iVar3 + 1,0xffffffff);
    return;
  }
  FUN_00454cb0(param_2,&DAT_0141b840,&DAT_0141b842);
  return;
}

// FUN_00842910 @ 0x00842910 (SporeApp(V2).c:663924) [ci_lift, frame, vcall_this]
void FUN_00842910_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_00838320(param_1,0);
  if (*(int *)(*(int *)((int)this + 0xc) + 0x108) == *(int *)(*(int *)((int)this + 0xc) + 0x10c)) {
    EA_ArgScript_cError_cError(local_10,"Not inside a block");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  piVar2 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + 0x10c) + -4);
  piVar1 = (int *)(*(int *)((int)this + 0xc) + 0x10c);
  *piVar1 = *piVar1 + -4;
                    // WARNING: Could not recover jumptable at 0x00842979. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  return;
}
#undef local_10

// FUN_00842980 @ 0x00842980 (SporeApp(V2).c:663948) [ci_lift, frame, vcall_unknown_this]
void FUN_00842980_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar4 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar2 = (char *)*puVar4;
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((1 < (uint)((int)pcVar5 - (int)(pcVar2 + 1))) &&
     (pcVar2[((int)pcVar5 - (int)(pcVar2 + 1)) - 1] == ':')) {
    iVar3 = **(int **)((int)this + 4);
    puVar4 = (undefined4 *)FUN_00838320(param_1,1);
    (**(code **)(iVar3 + 0x84))(*puVar4);
    return;
  }
  EA_ArgScript_cError_cError(local_10,"Bad scope \'%s\' specified");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_10

// FUN_00842a00 @ 0x00842a00 (SporeApp(V2).c:663979) [ci_lift, regvars, stackref, vcall_this]
void FUN_00842a00_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(int *)(*(int *)((int)this + 0xc) + 0x24) = iVar2;
  if (iVar2 < *(int *)(*(int *)((int)this + 0xc) + 0x1c)) {
    EA_ArgScript_cError_cError((int *)&stack0xffffffec,
                 "Script version no longer supported: have %d, need at least %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int *)(*(int *)((int)this + 0xc) + 0x20) < iVar2) {
    EA_ArgScript_cError_cError((int *)&stack0xffffffec,
                 "Script version more recent than code: have %d, can only handle up to %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}

// FUN_00842a90 @ 0x00842a90 (SporeApp(V2).c:664005) [ci_lift, frame]
void FUN_00842a90_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  EA_ArgScript_cError_cError(local_10,"boolean function");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_10

// FUN_00842ac0 @ 0x00842ac0 (SporeApp(V2).c:664017) [code_label, regvars]
undefined4 * FUN_00842ac0(undefined4 *param_1)
{
  extern uint LAB_012176ee();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012176ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0083c840(param_1);
  puVar1 = param_1 + 10;
  *param_1 = &PTR_LAB_0141c440;
  param_1[8] = puVar1;
  param_1[5] = puVar1;
  param_1[4] = puVar1;
  param_1[6] = param_1 + 0xe;
  puVar1 = param_1 + 0x14;
  param_1[0x12] = puVar1;
  param_1[0xf] = puVar1;
  param_1[0xe] = puVar1;
  param_1[0x10] = param_1 + 0x18;
  local_4 = 2;
  FUN_00837ff0(param_1 + 0x18);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00842b70 @ 0x00842b70 (SporeApp(V2).c:664049) [code_label, regvars]
void FUN_00842b70(undefined4 *param_1)
{
  extern uint LAB_012176ee();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012176ee;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  FUN_00837fa0(param_1 + 0x18);
  iVar1 = param_1[0xe];
  if ((iVar1 != 0) && (iVar1 != param_1[0x12])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (iVar1 != param_1[8])) {
    FUN_00f47380(iVar1);
  }
  local_4 = 0xffffffff;
  FUN_0083c7c0(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_00842bf0 @ 0x00842bf0 (SporeApp(V2).c:664078)
undefined4 * FUN_00842bf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00842b70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00842c60 @ 0x00842c60 (SporeApp(V2).c:664090) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00842c60_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x890);
  extern uint LAB_01217710();
  undefined4 stack0xfffff764;
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
#define local_890 GHIDRA_FARR(char, [2064], 0x890)
#define local_80 GHIDRA_FARR(int, [4], 0x80)
#define local_70 GHIDRA_FARR(int, [4], 0x70)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(FILE *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217710;
  local_10 = ExceptionList;
  local_14 = &stack0xfffff764;
  ExceptionList = &local_10;
  local_24 = this;
  local_1c = fopen(param_1,"r");
  if (local_1c == (FILE *)0x0) {
    EA_ArgScript_Sprintf((undefined4 *)((int)this + 0x154),"File not found: \'%s\'");
    EA_ArgScript_cError_cError(local_60,*(undefined4 *)((int)this + 0x154));
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_0057cb10(&local_50,(undefined4 *)((int)this + 0xd0));
  local_8 = 0;
  FUN_008428b0(param_1,(undefined4 *)((int)this + 0xd0));
  iVar5 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  iVar4 = *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3;
  local_18 = 1;
  local_30 = iVar5;
  local_28 = iVar4;
  while( true ) {
    iVar2 = feof(local_1c);
    if (iVar2 != 0) break;
    local_890[0] = '\0';
    fgets(local_890,0x800,local_1c);
    local_2c = param_1 + 1;
    local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00454cb0((void *)((int)this + 0xe0),param_1,param_1 + ((int)pcVar3 - (int)local_2c));
    *(int *)((int)this + 0xf0) = local_18;
    (**(code **)(*(int *)this + 0x40))((void *)(this), local_890);
    local_18 = local_18 + 1;
    local_8 = 0;
  }
  fclose(local_1c);
  if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != iVar5) {
    EA_ArgScript_cError_cError(local_70,"Unbalanced block command in \'%s\': too many or two few \'end\'s.\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_70,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3 != iVar4) {
    EA_ArgScript_cError_cError(local_80,
                 "Unbalanced meta command in \'%s\': look for missing close tag (e.g. endif/enddef)\n"
                );
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_80,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (&local_50 != (void **)((int)this + 0xd0)) {
    FUN_00454cb0((void **)((int)this + 0xd0),local_50,local_4c);
  }
  if ((1 < local_48 - (int)local_50) && (local_50 != (void *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  ExceptionList = local_10;
  return;
}
#undef local_890
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00842f50 @ 0x00842f50 (SporeApp(V2).c:664222) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_00842f50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x888);
  extern uint LAB_01217730();
  undefined4 stack0xfffff76c;
  code *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
#define local_888 GHIDRA_FARR(char, [2048], 0x888)
#define local_88 GHIDRA_FARR(int, [4], 0x88)
#define local_78 GHIDRA_FARR(int, [4], 0x78)
#define local_68 GHIDRA_FARR(int, [12], 0x68)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217730;
  local_10 = ExceptionList;
  local_14 = &stack0xfffff76c;
  ExceptionList = &local_10;
  local_20 = this;
  puVar2 = &stack0xfffff76c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    uVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    puVar2 = local_14;
    if ((uVar3 & 1) != 0) {
      pcVar4 = (char *)DoAllocateBuckets_e68c90(7,"ArgScript",0);
      local_28 = pcVar4 + 7;
      builtin_strncpy(pcVar4,"stream",7);
      local_2c = pcVar4 + 6;
      iVar6 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
      local_38 = *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3;
      local_18 = 1;
      local_34 = iVar6;
      local_30 = pcVar4;
      while( true ) {
        local_8 = 0;
        iVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
        if (iVar5 != 0) break;
        iVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
        if (iVar5 == 0) break;
        local_888[0] = '\0';
        ReadLine(param_1,local_888);
        local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
        if (&local_30 != (char **)((int)this + 0xe0)) {
          FUN_00454cb0((char **)((int)this + 0xe0),pcVar4,local_2c);
        }
        pcVar1 = *(code **)(*(int *)this + 0x40);
        *(int *)((int)this + 0xf0) = local_18;
        (*pcVar1)((void *)(this), local_888);
        local_18 = local_18 + 1;
      }
      if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != iVar6) {
        EA_ArgScript_cError_cError(local_88,"Unbalanced block command in \'%s\': too many or two few \'end\'s.\n")
        ;
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_88,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3 != local_38) {
        EA_ArgScript_cError_cError(local_68,
                     "Unbalanced meta command in \'%s\': look for missing close tag (e.g. endif/enddef)\n"
                    );
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_68,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if ((1 < (int)local_28 - (int)pcVar4) && (pcVar4 != (char *)0x0)) {
        FUN_00f47380((int)pcVar4);
      }
      ExceptionList = local_10;
      return;
    }
  }
  local_14 = puVar2;
  FUN_00454cb0((undefined4 *)((int)this + 0x154),"Bad input stream","");
  EA_ArgScript_cError_cError(local_78,*(undefined4 *)((int)this + 0x154));
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_78,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_888
#undef local_88
#undef local_78
#undef local_68
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00843240 @ 0x00843240 (SporeApp(V2).c:664353)
void FUN_00843240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)((int)this + 0xe0) != param_1)) {
    FUN_00454cb0(param_1,*(void **)((int)this + 0xe0),*(undefined1 **)((int)this + 0xe4));
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)this + 0xf0);
  }
  return;
}

// FUN_00843320 @ 0x00843320 (SporeApp(V2).c:664367) [ci_lift, code_label, frame, regvars, vcall_this]
int FUN_00843320_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01218738();
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char **ppcVar8;
  char *_Src;
  char *pcVar9;
#define local_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FARR(char *, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Src = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pcVar9 = param_1;
  if (*param_1 == ':') {
    _Src = param_1 + 1;
    pcVar9 = param_1 + 2;
    pcVar3 = _Src;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_1 = _Src + (int)(pcVar3 + (-(int)_Src - (int)pcVar9));
    if (param_1 + 1 < (char *)0x2) {
      puVar4 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar4 = (undefined *)DoAllocateBuckets_e68c90((uint)(param_1 + 1),"ArgScript",0);
      local_14 = param_1 + 1 + (int)puVar4;
    }
    local_1c = puVar4;
    memcpy(puVar4,_Src,(size_t)param_1);
    local_18 = pcVar3 + -(int)pcVar9 + (int)puVar4;
    *local_18 = '\0';
    piVar5 = (int *)FUN_00842790((void *)((int)this + 0x8c),local_24,(int *)&local_1c);
    local_28 = piVar5[1];
    iVar7 = *piVar5;
    iVar6 = (int)local_14 - (int)puVar4;
  }
  else {
    do {
      pcVar3 = pcVar9;
      pcVar9 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    ExceptionList = &local_c;
    FUN_0057cb10(&local_1c,(undefined4 *)((int)this + 0x130));
    local_4 = 0;
    local_34[0] = pcVar3;
    FUN_00455d60(&local_1c,_Src,pcVar3);
    iVar6 = *(int *)((int)this + 0x144) - *(int *)((int)this + 0x140) >> 2;
    piVar5 = (int *)FUN_00842790((void *)((int)this + 0x8c),local_24,(int *)&local_1c);
    iVar7 = *piVar5;
    local_28 = piVar5[1];
    if (iVar7 == *(int *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
      do {
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) break;
        local_38 = *(char **)(*(int *)((int)this + 0x140) + iVar6 * 4);
        pvVar2 = *(void **)((int)this + 0x130);
        param_1 = (char *)(*(int *)((int)this + 0x134) - (int)pvVar2);
        ppcVar8 = &param_1;
        if (local_38 <= param_1) {
          ppcVar8 = &local_38;
        }
        FUN_00454cb0(&local_1c,pvVar2,*ppcVar8 + (int)pvVar2);
        FUN_00455d60(&local_1c,_Src,local_34[0]);
        piVar5 = (int *)FUN_00842790((void *)((int)this + 0x8c),local_24,(int *)&local_1c);
        iVar7 = *piVar5;
        local_28 = piVar5[1];
      } while (iVar7 == *(int *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4));
    }
    iVar6 = (int)local_14 - (int)local_1c;
    local_4 = 0xffffffff;
    puVar4 = local_1c;
  }
  if ((1 < iVar6) && (puVar4 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar4);
  }
  pcVar9 = _Src;
  if (iVar7 != *(int *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
    ExceptionList = local_c;
    return *(int *)(iVar7 + 0x10);
  }
  do {
    pcVar3 = pcVar9;
    pcVar9 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  param_1 = pcVar3 + -(int)_Src;
  pcVar9 = param_1 + 1;
  if (pcVar9 < (char *)0x2) {
    puVar4 = &_Src_01667bac;
    pcVar9 = &DAT_01667bad;
  }
  else {
    puVar4 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar9,"ArgScript",0);
    pcVar9 = pcVar9 + (int)puVar4;
  }
  local_1c = puVar4;
  local_14 = pcVar9;
  memcpy(puVar4,_Src,(size_t)param_1);
  local_18 = puVar4 + ((int)pcVar3 - (int)_Src);
  *local_18 = 0;
  piVar5 = (int *)FUN_00842790((void *)((int)this + 0xac),local_34,(int *)&local_1c);
  local_2c = *piVar5;
  local_28 = piVar5[1];
  if ((1 < (int)pcVar9 - (int)puVar4) && (puVar4 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar4);
  }
  if (local_2c != *(int *)(*(int *)((int)this + 0xb0) + *(int *)((int)this + 0xb4) * 4)) {
    ExceptionList = local_c;
    return *(int *)(local_2c + 0x10);
  }
  if ((*(undefined4 **)((int)this + 0xcc) == (undefined4 *)0x0) ||
     (iVar7 = (**(code **)**(undefined4 **)((int)this + 0xcc))((void *)(*(int *)((int)this + 0xcc)), _Src), iVar7 == 0)) {
    iVar7 = 0;
  }
  ExceptionList = local_c;
  return iVar7;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00843650 @ 0x00843650 (SporeApp(V2).c:664508) [ci_lift, frame, vcall_this_var]
void FUN_00843650_ghidra(undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x818);
  char param_2 = (char)param_2_;
  byte bVar1;
  char cVar2;
  code *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
#define local_814 GHIDRA_FARR(int, [4], 0x814)
#define local_804 GHIDRA_FVAR(int *, 0x804)
#define local_800 GHIDRA_FARR(byte, [2048], 0x800)
  
  pcVar7 = (char *)*param_1;
  uVar11 = param_1[1] - (int)pcVar7;
  if (uVar11 != 0) {
    for (pcVar4 = pcVar7; (pcVar4 != pcVar7 + uVar11 && (*pcVar4 != '$')); pcVar4 = pcVar4 + 1) {
    }
    uVar5 = (int)pcVar4 - (int)pcVar7;
    if (uVar5 != uVar11) {
      if (0x7ff < uVar11) {
        EA_ArgScript_cError_cError(local_814,"buffer overflow");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      memcpy(local_800,pcVar7,uVar11 + 1);
      FUN_00478930(param_1,0);
      uVar10 = 0;
      if (uVar11 != 0) {
        do {
          FUN_00455d60(param_1,local_800 + uVar10,local_800 + uVar10 + (uVar5 - uVar10));
          if (uVar5 == uVar11) {
            return;
          }
          uVar9 = uVar5 + 1;
          bVar12 = local_800[uVar5 + 1] == 0x7b;
          if (bVar12) {
            uVar9 = uVar5 + 2;
          }
          if (uVar11 <= uVar9) {
            EA_ArgScript_cError_cError(local_814,"missing variable name");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          bVar1 = local_800[uVar9];
          iVar6 = isalpha((uint)bVar1);
          if (((((iVar6 == 0) && (iVar6 = isdigit((uint)bVar1), iVar6 == 0)) && (bVar1 != 0x5f)) &&
              (bVar1 != 0x3a)) ||
             (iVar6 = isdigit((uint)local_800[uVar9]), uVar10 = uVar9, iVar6 != 0)) {
            EA_ArgScript_cError_cError(local_814,"bad variable name");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          do {
            uVar5 = uVar10;
            uVar10 = uVar5 + 1;
            if (uVar11 <= uVar10) break;
            bVar1 = local_800[uVar10];
            iVar6 = isalpha((uint)bVar1);
          } while (((iVar6 != 0) || (iVar6 = isdigit((uint)bVar1), iVar6 != 0)) ||
                  ((bVar1 == 0x5f || (bVar1 == 0x3a))));
          if ((bVar12) && ((uVar11 <= uVar10 || (local_800[uVar10] != 0x7d)))) {
            EA_ArgScript_cError_cError(local_814,"missing \'}\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          bVar1 = local_800[uVar10];
          pcVar3 = *(code **)(*local_804 + 0x70);
          local_800[uVar10] = 0;
          pcVar7 = (char *)(*pcVar3)((void *)(local_804), local_800 + uVar9);
          if (pcVar7 == (char *)0x0) {
            EA_ArgScript_cError_cError(local_814,"Unknown variable: \'%s\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          local_800[uVar10] = bVar1;
          if ((!bVar12) && (param_2 != '\0')) {
            FUN_00455d60(param_1,&DAT_0141c5b0,&DAT_0141c5b1);
          }
          pcVar4 = pcVar7;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          FUN_00455d60(param_1,pcVar7,pcVar7 + ((int)pcVar4 - (int)(pcVar7 + 1)));
          if (bVar12) {
            uVar10 = uVar5 + 2;
          }
          else if (param_2 != '\0') {
            FUN_00455d60(param_1,(undefined1 *)&DAT_0141c5ac,(undefined1 *)((int)&DAT_0141c5ac + 1))
            ;
          }
          for (pbVar8 = local_800 + uVar10; (pbVar8 != local_800 + uVar11 && (*pbVar8 != 0x24));
              pbVar8 = pbVar8 + 1) {
          }
          uVar5 = (int)pbVar8 - (int)local_800;
        } while (uVar10 < uVar11);
      }
    }
  }
  return;
}
#undef local_814
#undef local_804
#undef local_800

// FUN_00843920 @ 0x00843920 (SporeApp(V2).c:664619) [frame, vcall_this]
int FUN_00843920(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)((int)this + 0x1b0);
  FUN_00840cc0(param_1,piVar1);
  iVar3 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      find_fa76b0((void *)((int)this + 0x2c),local_8,piVar1);
      if (local_8[0] == *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4)) {
        return 0;
      }
      return *(int *)(local_8[0] + 0x10);
    }
    iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x108) + iVar3 * 4) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x108) + iVar3 * 4)), *piVar1);
  } while (iVar2 == 0);
  return iVar2;
}
#undef local_8

// FUN_008439b0 @ 0x008439b0 (SporeApp(V2).c:664646) [frame]
void FUN_008439b0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_00843a1f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_00842830(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_00841e30(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x20) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_00843a1f;
    }
    piVar3 = (int *)piVar3[8];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00843ab0 @ 0x00843ab0 (SporeApp(V2).c:664708)
void FUN_00843ab0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00843b50;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"ArgScript",0);
LAB_00843b50: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00843bc0 @ 0x00843bc0 (SporeApp(V2).c:664765)
void FUN_00843bc0(void *this, undefined1 *param_1, undefined1 *param_2)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint local_4;
  
  puVar3 = *(undefined1 **)((int)this + 4);
  if (puVar3 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    iVar1 = *(int *)((int)this + 4) + -1;
    memmove(param_1 + (*(int *)((int)this + 4) - iVar1),param_1,iVar1 - (int)param_1);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    return;
  }
  if ((int)puVar3 - *(int *)this == 0) {
    local_4 = 1;
  }
  else {
    local_4 = ((int)puVar3 - *(int *)this) * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00843c53;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4,"ArgScript",0);
LAB_00843c53: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(_Dst,*(void **)this,sVar4);
  puVar3 = (undefined1 *)((int)pvVar2 + sVar4);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *param_2;
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy(puVar3 + 1,param_1,sVar4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(void **)this = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + local_4;
  *(size_t *)((int)this + 4) = (int)pvVar2 + sVar4;
  return;
}

// FUN_00843cc0 @ 0x00843cc0 (SporeApp(V2).c:664821) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00843cc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217748();
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  size_t _Size;
  byte *_Dst;
  bool bVar8;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(byte *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217748;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  _Dst = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  pcVar1 = (char *)*puVar3;
  local_4 = 0;
  pcVar7 = pcVar1;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    local_14 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_18 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_18 = 0;
  if ((1 < (uint)((int)local_18 - (int)_Dst)) && (_Dst[1] == 0x3a)) {
    iVar5 = isalpha((uint)*_Dst);
    if (iVar5 != 0) {
      bVar8 = false;
      goto LAB_00843daa;
    }
  }
  iVar5 = FUN_00841d00(&local_1c,"\\/",0);
  bVar8 = iVar5 != 0;
LAB_00843daa: ;
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (bVar8) {
    ppuVar6 = (undefined **)(*(int *)((int)this + 0xc) + 0xd0);
    if (ppuVar6 != &local_2c) {
      FUN_00454cb0(&local_2c,*ppuVar6,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xd4));
    }
  }
  pcVar1 = (char *)*puVar3;
  do {
    pcVar7 = pcVar1;
    pcVar1 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  FUN_00455d60(&local_2c,(char *)*puVar3,pcVar7);
  puVar2 = local_2c;
  (**(code **)(**(int **)((int)this + 4) + 0x38))((void *)(*(int *)((int)this + 4)), local_2c);
  if ((1 < (int)local_28 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  ExceptionList = pvStack_10;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00843e50 @ 0x00843e50 (SporeApp(V2).c:664909) [code_label, frame, regvars, vcall_this]
void FUN_00843e50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01217458();
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  size_t _Size;
  byte *_Dst;
  bool bVar8;
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(byte *, 0x4c)
#define local_48 GHIDRA_FVAR(byte *, 0x48)
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_3c GHIDRA_FARR(undefined1, [48], 0x3c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  _Dst = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_58 = &_Src_01667bac;
  local_54 = &DAT_01667bad;
  pcVar1 = (char *)*puVar3;
  local_4 = 0;
  pcVar7 = pcVar1;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    local_44 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_44 = _Dst + _Size + 1;
  }
  local_4c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_48 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_48 = 0;
  if ((1 < (uint)((int)local_48 - (int)_Dst)) && (_Dst[1] == 0x3a)) {
    iVar5 = isalpha((uint)*_Dst);
    if (iVar5 != 0) {
      bVar8 = false;
      goto LAB_00843f3a;
    }
  }
  iVar5 = FUN_00841d00(&local_4c,"\\/",0);
  bVar8 = iVar5 != 0;
LAB_00843f3a: ;
  if ((1 < (int)local_44 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (bVar8) {
    ppuVar6 = (undefined **)(*(int *)((int)this + 0xc) + 0xd0);
    if (ppuVar6 != &local_5c) {
      FUN_00454cb0(&local_5c,*ppuVar6,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xd4));
    }
  }
  pcVar1 = (char *)*puVar3;
  do {
    pcVar7 = pcVar1;
    pcVar1 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  FUN_00455d60(&local_5c,(char *)*puVar3,pcVar7);
  puVar2 = local_5c;
  iVar5 = stat64i32(local_5c,local_3c);
  if (iVar5 == 0) {
    (**(code **)(**(int **)((int)this + 4) + 0x38))((void *)(*(int *)((int)this + 4)), puVar2);
  }
  if ((1 < (int)local_54 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00843ff0 @ 0x00843ff0 (SporeApp(V2).c:665000) [vcall_this]
bool FUN_00843ff0(void *this, int *param_1)
{
  void *this_00;
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = FUN_008417c0(param_1,0,2,&DAT_0141ba18);
  if (uVar3 == 0) {
    return false;
  }
  cVar1 = FUN_00555020(param_1,"else");
  if (cVar1 == '\0') {
    uVar3 = FUN_008417c0(param_1,0,6,(byte *)"elseif");
    if (uVar3 != 0) {
      return *(char *)(*(int *)((int)this + 0x14) + -1) == '\0';
    }
    if (*(char *)(*(int *)((int)this + 0x3c) + -1) == '\0') {
      FUN_00843650(param_1,'\x01');
      this_00 = (void *)((int)this + 0x60);
      EA_ArgScript_cArguments_SplitIntoArguments(this_00,(byte *)*param_1);
      FUN_00837ed0((int)this_00);
      puVar4 = (undefined4 *)FUN_00838320(this_00,1);
      uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar4);
      *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = uVar2;
      *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = uVar2;
      return true;
    }
  }
  else if (*(char *)(*(int *)((int)this + 0x3c) + -1) == '\0') {
    *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = 1;
    return true;
  }
  *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = 0;
  return true;
}

// FUN_008440d0 @ 0x008440d0 (SporeApp(V2).c:665042) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_008440d0_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01217768();
  undefined4 stack0xffffffa8;
  void *this_00;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FVAR(byte *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puStack_c = &LAB_01217768;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  ExceptionList = &local_10;
  *(int *)((int)this + 0x168) = *(int *)((int)this + 0x168) + 1;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_8 = 1;
  local_18 = this;
  bVar1 = FUN_00840ec0(param_1,(int *)&local_2c,(int *)((int)this + 0x104));
  if (bVar1) {
    if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
      iVar4 = *(int *)((int)this + 0x120);
      uVar3 = FUN_005f79e0(&local_2c,*(byte **)(iVar4 + -4));
      iVar4 = **(int **)(iVar4 + -8);
      if (uVar3 == 0) {
        (**(code **)(iVar4 + 0x18))(0);
        *(int *)((int)this + 0x120) = *(int *)((int)this + 0x120) + -8;
        goto LAB_008441fe;
      }
      cVar2 = (**(code **)(iVar4 + 0x14))(&local_2c);
      if (cVar2 != '\0') goto LAB_008441fe;
    }
    FUN_00843650(&local_2c,'\x01');
    this_00 = (void *)((int)this + 0x16c);
    EA_ArgScript_cArguments_SplitIntoArguments(this_00,local_2c);
    iVar4 = EA_ArgScript_cArguments_NumArguments((int)this_00);
    if (iVar4 != 0) {
      pcVar5 = (char *)EA_ArgScript_cArguments_operator(this_00,0);
      puVar6 = (undefined4 *)FUN_00843920(this,pcVar5);
      if (puVar6 == (undefined4 *)0x0) {
        EA_ArgScript_cError_cError(local_3c,"Unknown command");
                      // WARNING: Subroutine does not return
        _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      FUN_00837ed0((int)this_00);
      (**(code **)*puVar6)((void *)(puVar6), this_00);
      FUN_00837f40((int)this_00);
    }
  }
LAB_008441fe: ;
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (byte *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  ExceptionList = local_10;
  return;
}
#undef local_3c
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00844270 @ 0x00844270 (SporeApp(V2).c:665127) [ci_lift, code_label, frame, regvars]
void FUN_00844270_ghidra(void *param_1, void *param_2, undefined1 **param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00844481();
  extern uint LAB_01217790();
  byte bVar1;
  char cVar2;
  undefined1 **this;
  uint uVar3;
  undefined1 ***pppuVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
#define local_40 GHIDRA_FVAR(undefined1 **, 0x40)
#define local_3c GHIDRA_FVAR(char *, 0x3c)
#define local_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FVAR(char *, 0x34)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_3;
  puStack_8 = &LAB_01217790;
  local_c = ExceptionList;
  pcVar10 = param_3[1];
  pcVar8 = *param_3;
  uVar3 = (int)pcVar10 - (int)pcVar8;
  if ((uVar3 != 0) && (pcVar13 = pcVar8, pcVar8 != pcVar10)) {
    do {
      if (*pcVar13 == '&') break;
      pcVar13 = pcVar13 + 1;
    } while (pcVar13 != pcVar10);
    if ((pcVar13 != pcVar10) && (iVar14 = (int)pcVar13 - (int)pcVar8, iVar14 != -1)) {
      local_2c = &_Src_01667bac;
      local_28 = &_Src_01667bac;
      local_24 = &DAT_01667bad;
      uVar12 = 0;
      local_4 = 0;
      ExceptionList = &local_c;
      do {
        param_3 = (undefined1 **)(uVar3 - uVar12);
        local_40 = (undefined1 **)(iVar14 - uVar12);
        pppuVar4 = &param_3;
        if ((undefined1 **)(iVar14 - uVar12) <= param_3) {
          pppuVar4 = &local_40;
        }
        FUN_00455d60(&local_2c,pcVar8 + uVar12,(char *)((int)*pppuVar4 + (int)pcVar8) + uVar12);
        if (iVar14 == -1) break;
        puVar5 = *this;
        uVar3 = iVar14 + 1;
        param_3 = (undefined1 **)CONCAT31(GHIDRA_PART(uint3, param_3, 1),puVar5[uVar3] == '{');
        if (puVar5[uVar3] == '{') {
          uVar3 = iVar14 + 2;
        }
        if ((uint)((int)this[1] - (int)puVar5) <= uVar3) {
          EA_ArgScript_cError_cError((int *)&local_3c,"missing parameter name");
                    // WARNING: Subroutine does not return
          _CxxThrowException(&local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        bVar1 = puVar5[uVar3];
        iVar14 = isalpha((uint)bVar1);
        if ((((iVar14 == 0) && (iVar14 = isdigit((uint)bVar1), iVar14 == 0)) && (bVar1 != 0x5f)) ||
           (iVar14 = isdigit((uint)(byte)(*this)[uVar3]), iVar14 != 0)) {
          EA_ArgScript_cError_cError(local_1c,"bad parameter name");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        puVar5 = *this;
        uVar12 = uVar3 + 1;
        if (uVar12 < (uint)((int)this[1] - (int)puVar5)) {
          do {
            bVar1 = puVar5[uVar12];
            iVar14 = isalpha((uint)bVar1);
            if (((iVar14 == 0) && (iVar14 = isdigit((uint)bVar1), iVar14 == 0)) && (bVar1 != 0x5f))
            break;
            puVar5 = *this;
            uVar12 = uVar12 + 1;
          } while (uVar12 < (uint)((int)this[1] - (int)puVar5));
        }
        if (((char)param_3 != '\0') &&
           (((uint)((int)this[1] - (int)*this) <= uVar12 || ((*this)[uVar12] != '}')))) {
          EA_ArgScript_cError_cError((int *)&local_3c,"missing \'}\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(&local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        iVar11 = 0;
        iVar14 = EA_ArgScript_cArguments_NumArguments((int)param_1);
        if (0 < iVar14) {
          local_40 = (undefined1 **)(uVar12 - uVar3);
LAB_00844406: ;
          pbVar6 = (byte *)EA_ArgScript_cArguments_operator(param_1,iVar11);
          uVar7 = FUN_008417c0(this,uVar3,(uint)local_40,pbVar6);
          if (uVar7 != 0) goto code_r0x00844422;
          if ((char)param_3 == '\0') {
            FUN_005306c0(&local_2c,0x28);
          }
          pcVar8 = (char *)EA_ArgScript_cArguments_operator(param_2,iVar11);
          local_40 = (undefined1 **)(pcVar8 + 1);
          pcVar10 = pcVar8;
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          FUN_00455d60(&local_2c,pcVar8,pcVar8 + ((int)pcVar10 - (int)local_40));
          if ((char)param_3 == '\0') {
            FUN_005306c0(&local_2c,0x29);
          }
        }
LAB_00844481: ;
        iVar14 = EA_ArgScript_cArguments_NumArguments((int)param_1);
        if (iVar11 == iVar14) {
          local_3c = (char *)0x0;
          local_38 = (char *)0x0;
          local_34 = (char *)0x0;
          local_3c = (char *)DoAllocateBuckets_e68c90(0x14,"ArgScript",0);
          local_34 = local_3c + 0x14;
          builtin_strncpy(local_3c,"Unknown parameter: ",0x14);
          local_38 = local_3c + 0x13;
          puVar5 = *this;
          param_3 = (undefined1 **)(this[1] + (-uVar3 - (int)puVar5));
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          local_40 = (undefined1 **)(uVar12 - uVar3);
          pppuVar4 = &param_3;
          if ((undefined1 **)(uVar12 - uVar3) <= param_3) {
            pppuVar4 = &local_40;
          }
          piVar9 = FUN_00455d60(&local_3c,puVar5 + uVar3,
                                (undefined1 *)((int)*pppuVar4 + (int)puVar5) + uVar3);
          EA_ArgScript_cError_cError(local_1c,*piVar9);
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        if ((char)param_3 != '\0') {
          uVar12 = uVar12 + 1;
        }
        iVar14 = FUN_00607580(this,'&',uVar12);
        pcVar8 = *this;
        uVar3 = (int)this[1] - (int)pcVar8;
      } while (uVar12 < uVar3);
      if (&local_2c != this) {
        FUN_00454cb0(this,local_2c,local_28);
      }
      if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
        FUN_00f47380((int)local_2c);
      }
    }
  }
  ExceptionList = local_c;
  return;
code_r0x00844422: ;
  iVar11 = iVar11 + 1;
  iVar14 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar14 <= iVar11) goto LAB_00844481;
  goto LAB_00844406;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00844650 @ 0x00844650 (SporeApp(V2).c:665294)
void FUN_00844650(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      FUN_00841fd0((int)piVar1);
      FUN_00f47380((int)piVar1);
      return;
    }
    *piVar1 = *piVar1 + -1;
  }
  return;
}

// FUN_00844680 @ 0x00844680 (SporeApp(V2).c:665313) [code_label, regvars]
void FUN_00844680(int *param_1)
{
  extern uint LAB_0120c028();
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[4];
  local_4 = 0;
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      ExceptionList = &local_c;
      FUN_00841fd0((int)piVar1);
      FUN_00f47380((int)piVar1);
    }
    else {
      ExceptionList = &local_c;
      *piVar1 = *piVar1 + -1;
    }
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00844700 @ 0x00844700 (SporeApp(V2).c:665348) [ci_lift, unknown_ret]
undefined4 FUN_00844700_ghidra(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = piVar3[4];
        piVar2 = (int *)piVar3[8];
        if ((1 < piVar3[6] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *piVar3;
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00844860 @ 0x00844860 (SporeApp(V2).c:665382) [code_label, regvars]
undefined4 * FUN_00844860(undefined4 *param_1)
{
  extern uint LAB_012177ab();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &DAT_01667bad;
  local_4 = 0;
  FUN_00837ff0(param_1 + 5);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &DAT_01667bad;
  param_1[0x24] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}

// FUN_008448f0 @ 0x008448f0 (SporeApp(V2).c:665414)
void FUN_008448f0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_0084499a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"ArgScript",0);
LAB_0084499a: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00844a00 @ 0x00844a00 (SporeApp(V2).c:665475)
undefined4 * FUN_00844a00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar3;
  *puVar3 = 0;
  piVar2 = (int *)*param_2;
  *(int **)((int)this + 0x10) = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  return this;
}

// FUN_00844a60 @ 0x00844a60 (SporeApp(V2).c:665507)
undefined4 * FUN_00844a60(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar3;
  *puVar3 = 0;
  piVar2 = (int *)param_1[4];
  *(int **)((int)this + 0x10) = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  return this;
}
