/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_0083ce90 @ 0x0083ce90 (SporeApp(V2).c:659362)
void FUN_0083ce90(int *param_1)
{
  int iVar1;
  
  iVar1 = isspace((uint)*(byte *)*param_1);
  while (iVar1 != 0) {
    *param_1 = *param_1 + 1;
    iVar1 = isspace((uint)*(byte *)*param_1);
  }
  return;
}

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
