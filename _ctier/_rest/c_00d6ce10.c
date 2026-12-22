/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d6ddd0 @ 0x00d6ddd0 (SporeApp(V2).c:1514878) [vcall_this]
void FUN_00d6ddd0(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00bcb430(param_1[0x2d3]);
  return;
}

// FUN_00d6e1a0 @ 0x00d6e1a0 (SporeApp(V2).c:1515020) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00d6e1a0_ghidra(int param_1, void *param_2)
{
  char cVar1;
  float *in_EAX;
  undefined3 extraout_var;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  uint *puVar5;
  float *pfVar6;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar3 = (float *)0x0;
  }
  else {
    in_EAX = (float *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), 0x1186577);
    pfVar3 = in_EAX;
  }
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar6 = (float *)0x0;
  }
  else {
    in_EAX = (float *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), 0x398420d);
    pfVar6 = in_EAX;
  }
  if (((pfVar3 != (float *)0x0) && (*(char *)(param_1 + 4) != '\0')) &&
     (*(char *)(pfVar3 + 0x1c) != '\0')) {
    cVar1 = FUN_00c13c60(param_2,(int *)pfVar3,'\0','\x01');
    in_EAX = (float *)CONCAT31(extraout_var,cVar1);
    if ((cVar1 != '\0') &&
       (((pfVar6 == (float *)0x0 || (in_EAX = (float *)ghidra_f2p(pfVar6[0x42]), in_EAX == (float *)0x0)) ||
        (in_EAX == param_2)))) {
      iVar2 = FUN_00c04590((int)param_2);
      pfVar3 = (float *)(**(code **)((int)*pfVar3 + 0x2c))();
      in_EAX = (float *)FUN_00c6acc0(iVar2);
      if ((100.0 <= (in_EAX[2] - pfVar3[2]) * (in_EAX[2] - pfVar3[2]) +
                    (in_EAX[1] - pfVar3[1]) * (in_EAX[1] - pfVar3[1]) +
                    (*in_EAX - *pfVar3) * (*in_EAX - *pfVar3)) &&
         ((pfVar6 == (float *)0x0 ||
          ((in_EAX = (float *)ghidra_f2p(pfVar6[0x44]), in_EAX != (float *)&DAT_00000001 &&
           (in_EAX != (float *)0x3)))))) {
        piVar4 = (int *)FUN_00c9f060((int *)pfVar6);
        puVar5 = FUN_00bc97f0((void *)(*(int *)((int)param_2 + 0xb4c) + 8),0,0x40000,0x41200000,
                              piVar4);
        in_EAX = (float *)0x0;
        if (puVar5 != (uint *)0x0) {
          puVar5[3] = 4;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d6eeb0 @ 0x00d6eeb0 (SporeApp(V2).c:1515580) [code_label, frame]
float10 FUN_00d6eeb0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00c0f570((int)param_1);
  if (iVar1 < 1) {
    local_c = *(int **)((int)param_1 + 0x140c);
    local_8 = *(int **)((int)param_1 + 0x1410);
    if (local_c != local_8) {
      uVar2 = FUN_00c03520(*local_c);
      if ((char)uVar2 == '\0') {
        FUN_00b3d870((int *)&local_c);
      }
      if (local_c != local_8) {
        do {
          uVar2 = FUN_00d6e1a0(*local_c,param_1);
          if ((char)uVar2 != '\0') {
            return (float10)1;
          }
          do {
            local_c = local_c + 1;
            if (local_c == local_8) return (float10)0;
            uVar2 = FUN_00c03520(*local_c);
          } while ((char)uVar2 == '\0');
        } while (local_c != local_8);
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d6ef50 @ 0x00d6ef50 (SporeApp(V2).c:1515618) [code_label, frame, vcall_this]
float10 FUN_00d6ef50(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00c0f570((int)param_1);
  if (0 < iVar1) {
    uVar2 = FUN_00c0f780((int)param_1);
    piVar3 = (int *)FUN_00c0f8a0(param_1,uVar2);
    if (((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x398420d), iVar1 == 0))
       || (*(int *)(iVar1 + 0x110) != 4)) {
      local_c = *(int **)((int)param_1 + 0x1124);
      local_8 = *(int **)((int)param_1 + 0x1128);
      if (local_c != local_8) {
        uVar4 = FUN_00c02600(*local_c);
        if ((char)uVar4 == '\0') {
          FUN_00b3d850((int *)&local_c);
        }
        if (local_c != local_8) {
          do {
            iVar1 = *local_c;
            piVar3 = *(int **)(iVar1 + 8);
            if ((((piVar3[0x2c8] != *(int *)((int)param_1 + 0xb20)) &&
                 (uVar4 = FUN_00c0b860(param_1,piVar3), (char)uVar4 != '\0')) &&
                ((*(char *)(iVar1 + 4) != '\0' &&
                 ((*(char *)((int)piVar3 + 0xb5e) == '\0' || (DAT_01582df6 != '\0')))))) &&
               (puVar5 = FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000,
                                      0x41200000,piVar3), puVar5 != (uint *)0x0)) {
              puVar5[3] = 3;
              return (float10)1;
            }
            do {
              local_c = local_c + 1;
              if (local_c == local_8) return (float10)0;
              uVar4 = FUN_00c02600(*local_c);
            } while ((char)uVar4 == '\0');
          } while (local_c != local_8);
        }
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d6f090 @ 0x00d6f090 (SporeApp(V2).c:1515671) [code_label, frame]
float10 FUN_00d6f090(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar2 = FUN_00c0f570((int)param_1);
  if (0 < iVar2) {
    local_c = *(int **)((int)param_1 + 0x1124);
    local_8 = *(int **)((int)param_1 + 0x1128);
    if (local_c != local_8) {
      uVar3 = FUN_00c02600(*local_c);
      if ((char)uVar3 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        do {
          iVar2 = *local_c;
          piVar1 = *(int **)(iVar2 + 8);
          if ((((piVar1[0x2c8] != *(int *)((int)param_1 + 0xb20)) &&
               ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) == 0)) &&
              (uVar3 = FUN_00c0e8d0(param_1,piVar1,4), (char)uVar3 != '\0')) &&
             (((((uint)piVar1[0x2d6] >> 9 & 1) != 0 && (*(char *)(iVar2 + 4) != '\0')) &&
              (puVar4 = FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000,
                                     0x7f7fffff,piVar1), puVar4 != (uint *)0x0)))) {
            puVar4[3] = 6;
            uVar5 = FUN_00c0f780((int)param_1);
            puVar4[4] = uVar5;
            return (float10)1;
          }
          do {
            local_c = local_c + 1;
            if (local_c == local_8) return (float10)0;
            uVar3 = FUN_00c02600(*local_c);
          } while ((char)uVar3 == '\0');
        } while (local_c != local_8);
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d6f7d0 @ 0x00d6f7d0 (SporeApp(V2).c:1515853) [vcall_this]
void FUN_00d6f7d0(int *param_1)
{
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x40000000);
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  return;
}

// FUN_00d6fd70 @ 0x00d6fd70 (SporeApp(V2).c:1516035) [code_label, vcall_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
float10 FUN_00d6fd70(int param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  iVar5 = FUN_00c04590(param_1);
  if (iVar5 != 0) {
    iVar5 = FUN_00c04590(param_1);
    if (*(char *)(iVar5 + 0x192) != '\0') return (float10)0;
  }
  cVar3 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))((void *)(param_1 + 0xc0));
  if (cVar3 == '\0') {
    fVar7 = DAT_01582e0c * 3.0;
    pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fVar9 = *pfVar6;
    fVar2 = 1.0 / SQRT(fVar9 * fVar9 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] + 1e-08);
    fVar1 = pfVar6[1];
    fVar10 = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar8 = *pfVar6 * fVar9 * fVar2 + pfVar6[2] * fVar2 * fVar10 + pfVar6[1] * fVar2 * fVar1;
    fVar10 = pfVar6[2] - fVar8 * fVar2 * fVar10;
    fVar11 = *pfVar6 - fVar9 * fVar2 * fVar8;
    fVar9 = pfVar6[1] - fVar8 * fVar2 * fVar1;
    if (fVar7 * fVar7 < fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) {
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d6fef0 @ 0x00d6fef0 (SporeApp(V2).c:1516080) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
uint FUN_00d6fef0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  uint uVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float *pfVar9;
  char cVar10;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar1 = FUN_00d9a360(local_c,&local_40);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    piVar6 = (int *)((int)param_1 + 0xc0);
    fVar7 = (float10)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x74))((void *)(iVar2 + 0xc0));
    param_1 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
    fStack_44 = (float)(fVar7 + (float10)param_1 + (float10)DAT_01582e0c);
    param_1 = SQRT(fStack_3c * fStack_3c + local_40 * local_40 + fStack_38 * fStack_38);
    if (1.5258789e-05 < param_1) {
      fVar8 = 1.0 / param_1;
      local_40 = fVar8 * local_40;
      fStack_3c = fVar8 * fStack_3c;
      fStack_38 = fStack_38 * fVar8;
    }
    pfVar3 = &param_1;
    if (param_1 <= fStack_44) {
      pfVar3 = &fStack_44;
    }
    fStack_2c = *pfVar3;
    fStack_34 = local_40 * fStack_2c;
    fStack_30 = fStack_3c * fStack_2c;
    fStack_2c = fStack_38 * fStack_2c;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    fStack_28 = *pfVar3 - fStack_34;
    fStack_24 = pfVar3[1] - fStack_30;
    fStack_20 = pfVar3[2] - fStack_2c;
    cVar10 = '\0';
    pfVar3 = &fStack_28;
    pfVar9 = afStack_18;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b82970(pvVar4,pfVar9,pfVar3,cVar10);
    iVar2 = *piVar6;
    pfVar3 = afStack_18;
    pfVar9 = &fStack_28;
    pvVar4 = (void *)FUN_00b3d350();
    puVar5 = FUN_00b7f190(pvVar4,pfVar9,pfVar3);
    uVar1 = (**(code **)(iVar2 + 0x44))(afStack_18,puVar5);
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_18
#undef local_c
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d70b10 @ 0x00d70b10 (SporeApp(V2).c:1516473) [vcall_this]
#undef _DAT_01582e60
#define _DAT_01582e60 (*(undefined4 *)GIMG(0x1582e60))
void FUN_00d70b10(double param_1_, void *param_2, int param_3)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (((param_3 != 0) && (iVar1 = *(int *)(param_3 + 4), iVar1 != 0)) && (param_2 != (void *)0x0)) {
    fVar3 = DAT_01687a40 * param_1;
    *(float *)(iVar1 + 0xb84) = *(float *)(iVar1 + 0xb84) - fVar3;
    FUN_00d85ad0(param_2,fVar3,0x333b8596,*(char *)(param_3 + 8));
    if (*(char *)(param_3 + 9) != '\0') {
      fVar3 = _DAT_01582e60 * param_1 + *(float *)((int)param_2 + 0x5e0);
      fVar2 = (float10)(**(code **)(*(int *)((int)param_2 + 0x5a8) + 0x58))((void *)((int)param_2 + 0x5a8));
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      if ((float)fVar2 <= fVar3) {
        fVar3 = (float)fVar2;
      }
      FUN_00f924e0((void *)((int)param_2 + 0x5a8),fVar3);
    }
  }
  return;
}
#undef _DAT_01582e60

// FUN_00d716e0 @ 0x00d716e0 (SporeApp(V2).c:1516869) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d716e0_ghidra(int *param_1)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
  }
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  in_stack_00000018[3] = 0;
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x80,0);
  if (puVar2 != (uint *)0x0) {
    piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x2a0349a);
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)in_stack_00000018[2];
      if (piVar3 != piVar1) {
        (**(code **)*piVar3)((void *)(piVar3));
        in_stack_00000018[2] = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar4 = (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar3 + 0x48,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return 0;
}

// FUN_00d72480 @ 0x00d72480 (SporeApp(V2).c:1517161)
undefined4 * FUN_00d72480(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d79fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d724f0 @ 0x00d724f0 (SporeApp(V2).c:1517173) [vcall_this]
undefined4 FUN_00d724f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), 0xe69e1e);
    return uVar1;
  }
  return 0;
}

// FUN_00d72520 @ 0x00d72520 (SporeApp(V2).c:1517187) [frame]
float10 FUN_00d72520(float *param_1, float *param_2, double param_3_, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_00b3d350();
  fVar5 = FUN_00b7e390(iVar4);
  fVar1 = (float)fVar5;
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  fVar6 = param_3;
  while( true ) {
    if (param_4 <= fVar6) {
      return (float10)3.4028235e+38;
    }
    local_18 = *param_1 + *param_2 * fVar6;
    local_14 = param_1[1] + fVar6 * param_2[1];
    local_10 = param_1[2] + fVar6 * param_2[2];
    fVar5 = FUN_00b7ef70(iVar4,&local_18);
    fVar2 = (float)fVar5;
    fVar3 = local_14 * local_14 + local_10 * local_10;
    if (fVar5 < (float10)fVar1) break;
    fVar3 = 1.0 / SQRT(local_18 * local_18 + fVar3 + 1e-08);
    local_c = fVar3 * local_18 * fVar2;
    local_8 = local_14 * fVar3 * fVar2;
    fVar6 = fVar6 + param_3;
    local_4 = local_10 * fVar3 * fVar2;
  }
  fVar2 = 1.0 / SQRT(local_18 * local_18 + fVar3);
  *param_5 = fVar2 * local_18 * fVar1;
  param_5[1] = local_14 * fVar2 * fVar1;
  param_5[2] = local_10 * fVar2 * fVar1;
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return (float10)fVar6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d726e0 @ 0x00d726e0 (SporeApp(V2).c:1517240)
void FUN_00d726e0(int param_1, uint param_2)
{
  if (param_1 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40)) / 0x1c)) {
      *(undefined1 *)(*(int *)(param_1 + 0x40) + param_2 * 0x1c) = 0;
    }
  }
  return;
}

// FUN_00d72720 @ 0x00d72720 (SporeApp(V2).c:1517253)
void FUN_00d72720(uint param_1, uint param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_00c94430(param_1);
  if (puVar1 != (uint *)0x0) {
    if (param_2 < (uint)((int)(puVar1[0x11] - puVar1[0x10]) / 0x1c)) {
      *(undefined1 *)(puVar1[0x10] + param_2 * 0x1c) = 0;
    }
  }
  return;
}

// FUN_00d72770 @ 0x00d72770 (SporeApp(V2).c:1517269)
int FUN_00d72770(int param_1, uint param_2)
{
  if (param_1 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40)) / 0x1c)) {
      return *(int *)(param_1 + 0x40) + param_2 * 0x1c;
    }
  }
  return 0;
}

// FUN_00d727b0 @ 0x00d727b0 (SporeApp(V2).c:1517282)
undefined4 FUN_00d727b0(float *param_1, float *param_2, int param_3, uint *param_4)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = param_3;
  fVar7 = 3.4028235e+38;
  *param_4 = 0xffffffff;
  uVar2 = (*(int *)(param_3 + 0x44) - *(int *)(param_3 + 0x40)) / 0x1c;
  uVar5 = 0;
  if (3 < (int)uVar2) {
    param_3 = 0;
    do {
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + param_3);
      if ((*pcVar3 == '\0') &&
         (fVar6 = *(float *)(pcVar3 + 4) - *param_2, fVar8 = *(float *)(pcVar3 + 4) - *param_1,
         fVar11 = *(float *)(pcVar3 + 0xc) - param_2[2],
         fVar12 = *(float *)(pcVar3 + 0xc) - param_1[2], fVar9 = *(float *)(pcVar3 + 8) - param_2[1]
         , fVar10 = *(float *)(pcVar3 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5;
        fVar7 = fVar6;
      }
      iVar4 = param_3 + 0x1c + *(int *)(iVar1 + 0x40);
      if ((*(char *)(param_3 + 0x1c + *(int *)(iVar1 + 0x40)) == '\0') &&
         (fVar6 = *(float *)(iVar4 + 4) - *param_2, fVar8 = *(float *)(iVar4 + 4) - *param_1,
         fVar11 = *(float *)(iVar4 + 0xc) - param_2[2],
         fVar12 = *(float *)(iVar4 + 0xc) - param_1[2], fVar9 = *(float *)(iVar4 + 8) - param_2[1],
         fVar10 = *(float *)(iVar4 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5 + 1;
        fVar7 = fVar6;
      }
      iVar4 = param_3 + 0x38 + *(int *)(iVar1 + 0x40);
      if ((*(char *)(param_3 + 0x38 + *(int *)(iVar1 + 0x40)) == '\0') &&
         (fVar6 = *(float *)(iVar4 + 4) - *param_2, fVar8 = *(float *)(iVar4 + 4) - *param_1,
         fVar11 = *(float *)(iVar4 + 0xc) - param_2[2],
         fVar12 = *(float *)(iVar4 + 0xc) - param_1[2], fVar9 = *(float *)(iVar4 + 8) - param_2[1],
         fVar10 = *(float *)(iVar4 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5 + 2;
        fVar7 = fVar6;
      }
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + param_3 + 0x54);
      if ((*pcVar3 == '\0') &&
         (fVar6 = *(float *)(pcVar3 + 4) - *param_2, fVar8 = *(float *)(pcVar3 + 4) - *param_1,
         fVar11 = *(float *)(pcVar3 + 0xc) - param_2[2],
         fVar12 = *(float *)(pcVar3 + 0xc) - param_1[2], fVar9 = *(float *)(pcVar3 + 8) - param_2[1]
         , fVar10 = *(float *)(pcVar3 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5 + 3;
        fVar7 = fVar6;
      }
      param_3 = param_3 + 0x70;
      uVar5 = uVar5 + 4;
    } while (uVar5 < uVar2 - 3);
  }
  if (uVar5 < uVar2) {
    iVar4 = uVar5 * 0x1c;
    do {
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + iVar4);
      if ((*pcVar3 == '\0') &&
         (fVar6 = *(float *)(pcVar3 + 4) - *param_2, fVar8 = *(float *)(pcVar3 + 4) - *param_1,
         fVar11 = *(float *)(pcVar3 + 0xc) - param_2[2],
         fVar12 = *(float *)(pcVar3 + 0xc) - param_1[2], fVar9 = *(float *)(pcVar3 + 8) - param_2[1]
         , fVar10 = *(float *)(pcVar3 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5;
        fVar7 = fVar6;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (uVar5 < uVar2);
  }
  if (*param_4 == 0xffffffff) {
    return 0xffffff00;
  }
  iVar1 = *(int *)(iVar1 + 0x40);
  *(undefined1 *)(iVar1 + *param_4 * 0x1c) = 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00d72bb0 @ 0x00d72bb0 (SporeApp(V2).c:1517382)
undefined1 * FUN_00d72bb0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (undefined4 *)(param_3 + 0xc);
    puVar1 = (undefined4 *)(param_1 + 0xc);
    do {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
      }
      param_1 = param_1 + 0x1c;
      puVar1 = puVar1 + 7;
      param_3 = param_3 + 0x1c;
      puVar2 = puVar2 + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00d72d50 @ 0x00d72d50 (SporeApp(V2).c:1517463) [ci_lift, partial_var, unknown_ret]
undefined4 FUN_00d72d50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if (((param_4 != '\0') || (param_2 == (undefined4 *)((int)this + 4))) ||
     (param_4 = 1, *param_3 < (uint)param_2[4])) {
    param_4 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x48,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    puVar3 = (uint *)(piVar1 + 4);
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d72de0 @ 0x00d72de0 (SporeApp(V2).c:1517492) [code_label]
undefined4 * FUN_00d72de0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d72e35();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d72e35;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d72e35: ;
  FUN_00d72d50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d72f50 @ 0x00d72f50 (SporeApp(V2).c:1517572) [vcall_this]
undefined4 * FUN_00d72f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147be28;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147be14;
  if (*(int **)((int)this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xbc) + 4))((void *)(*(int *)((int)this + 0xbc)));
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x80));
  FUN_00d79fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d72fd0 @ 0x00d72fd0 (SporeApp(V2).c:1517590)
void FUN_00d72fd0(void *this, uint param_1)
{
  int iVar1;
  undefined1 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"Simulator",0);
    }
    FUN_00d72bb0(*(undefined1 **)this,*(undefined1 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined1 **)this = puVar2;
    *(undefined1 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x1c) * 0x1c;
    *(undefined1 **)((int)this + 8) = puVar2 + param_1 * 0x1c;
  }
  return;
}

// FUN_00d73090 @ 0x00d73090 (SporeApp(V2).c:1517618)
undefined4 * FUN_00d73090(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 7;
    puVar6 = puVar2 + 7;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 7; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00d73100 @ 0x00d73100 (SporeApp(V2).c:1517652)
void FUN_00d73100(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined1 *)puVar1 = *(undefined1 *)(puVar1 + -7);
      puVar1[1] = puVar1[-6];
      puVar1[2] = puVar1[-5];
      puVar1[3] = puVar1[-4];
      puVar1[4] = puVar1[-3];
      puVar1[5] = puVar1[-2];
      puVar1[6] = puVar1[-1];
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -7;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -7;
      puVar5 = puVar5 + -7;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined1 *)0x0;
      goto LAB_00d731f4;
    }
  }
  puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00d731f4: ;
  puVar3 = FUN_00d72bb0(*(undefined1 **)this,(undefined1 *)param_1,puVar2);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *(undefined1 *)param_2;
    *(undefined4 *)(puVar3 + 4) = param_2[1];
    *(undefined4 *)(puVar3 + 8) = param_2[2];
    *(undefined4 *)(puVar3 + 0xc) = param_2[3];
    *(undefined4 *)(puVar3 + 0x10) = param_2[4];
    *(undefined4 *)(puVar3 + 0x14) = param_2[5];
    *(undefined4 *)(puVar3 + 0x18) = param_2[6];
  }
  puVar3 = FUN_00d72bb0((undefined1 *)param_1,*(undefined1 **)((int)this + 4),puVar3 + 0x1c);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined1 **)this = puVar2;
  *(undefined1 **)((int)this + 4) = puVar3;
  *(undefined1 **)((int)this + 8) = puVar2 + local_4 * 0x1c;
  return;
}

// FUN_00d73280 @ 0x00d73280 (SporeApp(V2).c:1517735) [frame]
undefined4 * FUN_00d73280(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d72d50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d72d50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d72d50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d72de0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d73350 @ 0x00d73350 (SporeApp(V2).c:1517766) [frame, regvars]
void FUN_00d73350(int param_1, int param_2, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x110);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  undefined2 extraout_var;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *this;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(void *, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FARR(float, [4], 0xdc)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FARR(int, [26], 0x94)
#define local_2c GHIDRA_FARR(undefined4, [10], 0x2c)
  
  if ((param_2 != 0) &&
     (this = (int *)(param_2 + 0x40), *(int *)(param_2 + 0x40) == *(int *)(param_2 + 0x44))) {
    local_f0 = (void *)FUN_00b3d350();
    fVar11 = FUN_00b7e390((int)local_f0);
    local_dc[3] = (float)(fVar11 * fVar11);
    FUN_00d73090(this,(undefined4 *)*this,*(undefined4 **)(param_2 + 0x44));
    FUN_00d72fd0(this,(int)ROUND((param_4 / param_5) * 2.0));
    local_c0 = param_5 * param_5;
    fVar14 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
    fVar12 = 1.0 / fVar14;
    local_ec = fVar14 * 0.0078125 * 0.5 + param_5;
    fVar14 = *param_3;
    local_fc = ABS(fVar14);
    local_cc = fVar14 * fVar12;
    fVar13 = param_3[1];
    local_c8 = fVar13 * fVar12;
    fVar4 = ABS(fVar13);
    local_f4 = param_3[2];
    local_c4 = local_f4 * fVar12;
    local_f8 = ABS(local_f4);
    local_b8 = fVar12 * param_4 * fVar12 * param_4;
    if ((local_f8 < local_fc) || (local_f8 < fVar4)) {
      if (fVar4 < local_fc) {
        local_108 = (float)(int)((fVar13 / fVar14 + 1.0) * 128.0);
        local_104 = (float)(int)((param_3[2] / local_fc + 1.0) * 128.0);
        local_100 = 2.8026e-45;
        if (*param_3 < 0.0) {
          local_100 = 4.2039e-45;
        }
      }
      else {
        local_108 = (float)(int)((local_f4 / fVar13 + 1.0) * 128.0);
        local_104 = (float)(int)((*param_3 / fVar4 + 1.0) * 128.0);
        if (param_3[1] < 0.0) {
          local_100 = 7.00649e-45;
        }
        else {
          local_100 = 5.60519e-45;
        }
      }
    }
    else {
      local_108 = (float)(int)((fVar14 / local_f4 + 1.0) * 128.0);
      local_104 = (float)(int)((param_3[1] / local_f8 + 1.0) * 128.0);
      if (param_3[2] < 0.0) {
        local_100 = 1.4013e-45;
      }
      else {
        local_100 = 0.0;
      }
    }
    if (local_108 == 3.58732e-43) {
      local_108 = 3.57331e-43;
    }
    if (local_104 == 3.58732e-43) {
      local_104 = 3.57331e-43;
    }
    local_10c = FUN_00685450(0x100,(int *)&local_108,(int)ROUND(fVar12 * 256.0 * param_4),&local_98)
    ;
    if (0 < local_10c) {
      piVar10 = local_94;
      do {
        local_f8 = (float)piVar10[1];
        if ((int)local_f8 < piVar10[3]) {
          do {
            iVar9 = *piVar10;
            if (iVar9 < piVar10[2]) {
              fVar14 = ((float)(int)local_f8 + 0.5) * 0.0078125 - 1.0;
              local_bc = fVar14 * fVar14;
              local_f4 = fVar14;
              do {
                iVar7 = (piVar10[-1] >> 1) * 4;
                local_b4 = ((float)iVar9 + 0.5) * 0.0078125 - 1.0;
                local_fc = 1.0 / SQRT(local_b4 * local_b4 + local_bc + 1.0);
                fVar13 = local_fc;
                if ((piVar10[-1] & 1U) != 0) {
                  fVar13 = -local_fc;
                }
                bVar1 = (&DAT_0147bd65)[iVar7];
                local_dc[(byte)(&DAT_0147bd64)[iVar7]] = fVar13 * local_b4;
                bVar2 = (&DAT_0147bd66)[iVar7];
                local_dc[bVar1] = local_fc * fVar14;
                local_dc[bVar2] = fVar13;
                if (((((local_dc[0] - local_cc) * (local_dc[0] - local_cc) +
                       (local_dc[2] - local_c4) * (local_dc[2] - local_c4) +
                       (local_dc[1] - local_c8) * (local_dc[1] - local_c8) <= local_b8) &&
                     (FUN_00b815a0(local_f0,&local_108,local_dc), fVar14 = local_f4,
                     local_dc[3] <=
                     local_108 * local_108 + local_104 * local_104 + local_100 * local_100)) &&
                    (uVar6 = FUN_00b88590(local_f0,&local_108), fVar14 = local_f4,
                    CONCAT22(extraout_var,uVar6) == param_1)) &&
                   (cVar5 = FUN_00b88f60(local_f0,&local_108,local_ec,&local_b0), fVar14 = local_f4,
                   cVar5 != '\0')) {
                  local_a4 = -local_b0;
                  local_a0 = local_ac ^ 0x80000000;
                  local_9c = local_a8 ^ 0x80000000;
                  fVar11 = FUN_00d72520(&local_108,&local_a4,0.1,local_ec,&local_e8);
                  fVar14 = local_f4;
                  if (fVar11 != (float10)3.4028235e+38) {
                    iVar7 = *this;
                    if (iVar7 != *(int *)(param_2 + 0x44)) {
                      pfVar8 = (float *)(iVar7 + 0xc);
                      do {
                        if (((pfVar8[-2] - local_108) * (pfVar8[-2] - local_108) +
                             (*pfVar8 - local_100) * (*pfVar8 - local_100) +
                             (pfVar8[-1] - local_104) * (pfVar8[-1] - local_104) < local_c0) ||
                           ((pfVar8[3] - local_e0) * (pfVar8[3] - local_e0) +
                            (pfVar8[2] - local_e4) * (pfVar8[2] - local_e4) +
                            (pfVar8[1] - local_e8) * (pfVar8[1] - local_e8) < local_c0))
                        goto LAB_00d7397f;
                        iVar7 = iVar7 + 0x1c;
                        pfVar8 = pfVar8 + 7;
                      } while (iVar7 != *(int *)(param_2 + 0x44));
                    }
                    puVar3 = *(undefined4 **)(param_2 + 0x44);
                    if (puVar3 < *(undefined4 **)(param_2 + 0x48)) {
                      *(undefined4 **)(param_2 + 0x44) = puVar3 + 7;
                    }
                    else {
                      FUN_00d73100(this,puVar3,local_2c);
                    }
                    iVar7 = *(int *)(param_2 + 0x44);
                    *(undefined1 *)(iVar7 + -0x1c) = 0;
                    *(float *)(iVar7 + -0x18) = local_108;
                    *(float *)(iVar7 + -0x14) = local_104;
                    *(float *)(iVar7 + -0xc) = local_e8;
                    *(float *)(iVar7 + -0x10) = local_100;
                    *(float *)(iVar7 + -8) = local_e4;
                    *(float *)(iVar7 + -4) = local_e0;
                    fVar14 = local_f4;
                  }
                }
LAB_00d7397f: ;
                iVar9 = iVar9 + 1;
              } while (iVar9 < piVar10[2]);
            }
            local_f8 = (float)((int)local_f8 + 1);
          } while ((int)local_f8 < piVar10[3]);
        }
        piVar10 = piVar10 + 5;
        local_10c = local_10c + -1;
      } while (local_10c != 0);
    }
  }
  return;
}
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_2c

// FUN_00d73bc0 @ 0x00d73bc0 (SporeApp(V2).c:1518043) [frame]
int * FUN_00d73bc0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_68 GHIDRA_FARR(undefined4, [4], 0x68)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3f GHIDRA_FVAR(undefined1, 0x3f)
#define local_3e GHIDRA_FVAR(undefined1, 0x3e)
#define local_38 GHIDRA_FARR(uint, [2], 0x38)
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar1 = (int *)((int)this + 4);
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar5 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar5 != piVar1) && ((uint)piVar5[4] <= *param_1)) {
    return piVar5 + 6;
  }
  local_38[0] = *param_1;
  local_68[1] = 0xffffffff;
  local_68[2] = 0xffffffff;
  local_48 = 0xffffffff;
  local_68[0] = 0;
  local_58 = 0;
  local_54 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3f = 0;
  local_50 = 0;
  local_4c = 0;
  local_3e = 1;
  puVar6 = local_68;
  puVar7 = local_30;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00d73280(this,&param_1,piVar5,local_38);
  return (int *)(param_1 + 6);
}
#undef local_68
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3f
#undef local_3e
#undef local_38
#undef local_30

// FUN_00d75450 @ 0x00d75450 (SporeApp(V2).c:1518932) [vcall_this]
void FUN_00d75450(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d754a6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// FUN_00d75700 @ 0x00d75700 (SporeApp(V2).c:1519082) [vcall_this]
void FUN_00d75700(undefined4 param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x108);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x108) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_2 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_2 + 4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d7573b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00d75740 @ 0x00d75740 (SporeApp(V2).c:1519109) [frame, vcall_this]
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(int *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(int *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(int *)GIMG(0x169ef48))
uint FUN_00d75740(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  void *this;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  longlong lVar6;
  uint *puVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar7 = (uint *)((int)param_2 + 0x5c);
  local_10 = 0xffffffff;
  local_14 = 3.4028235e+38;
  this = (void *)FUN_00b3d420();
  iVar1 = FUN_00b90410(this,puVar7);
  iVar1 = FUN_00ad2830(iVar1);
  uVar4 = 0;
  uVar2 = FUN_004d9070(iVar1);
  if (uVar2 == 0) {
    return 0xffffffff;
  }
  do {
    lVar6 = __allshl((byte)uVar4,0);
    if (((uint)lVar6 & *(uint *)((int)param_2 + 0x48)) != 0 ||
        ((uint)((ulonglong)lVar6 >> 0x20) & *(uint *)((int)param_2 + 0x4c)) != 0) {
      local_c = DAT_0169ef40;
      local_8 = DAT_0169ef44;
      local_4 = DAT_0169ef48;
      FUN_00b02b90(param_2,&local_c,uVar4);
      pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      fVar5 = (pfVar3[2] - local_4) * (pfVar3[2] - local_4) +
              (pfVar3[1] - local_8) * (pfVar3[1] - local_8) +
              (*pfVar3 - local_c) * (*pfVar3 - local_c);
      if (fVar5 < local_14) {
        local_14 = fVar5;
        local_10 = uVar4;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar2);
  return local_10;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(undefined4 *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(undefined4 *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(undefined4 *)GIMG(0x169ef48))

// FUN_00d759a0 @ 0x00d759a0 (SporeApp(V2).c:1519206) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(int *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(int *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(int *)GIMG(0x169ef48))
int * FUN_00d759a0_ghidra(int *param_1, int param_2, int param_3, float *param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  piVar4 = param_1;
  iVar2 = *(int *)(param_2 + 0xb4c);
  *param_1 = DAT_0169ef40;
  param_1[1] = DAT_0169ef44;
  param_1[2] = DAT_0169ef48;
  piVar5 = (int *)FUN_00bca2c0(iVar2);
  if ((piVar5 != (int *)0x0) && (*piVar5 == 2)) {
    if ((int *)piVar5[10] == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)(**(code **)(*(int *)piVar5[10] + 0xc))(0x2c9cc8e);
    }
    if ((int *)piVar5[10] == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)piVar5[10] + 0xc))(0x581147f);
    }
    piVar6 = *(int **)(param_3 + 8);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(undefined4 *)(param_3 + 8) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)(param_3 + 4) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    if (param_1 != (int *)0x0) {
      if (param_1[0x5b] == 0) {
        piVar6 = (int *)FUN_00b058a0((int)param_1);
        FUN_00b5f950((undefined4 *)(param_3 + 8),piVar6);
      }
      else {
        FUN_00b5f950((undefined4 *)(param_3 + 4),param_1);
      }
    }
    fVar7 = (float10)(**(code **)(*(int *)(param_2 + 0xc0) + 0x74))((void *)(param_2 + 0xc0));
    *param_4 = (float)(fVar7 + fVar7);
    if (piVar5 != (int *)0x0) {
      iVar2 = piVar5[5];
      fVar1 = (float)piVar5[0x1b];
      *piVar4 = piVar5[4];
      iVar3 = piVar5[6];
      piVar4[1] = iVar2;
      *param_4 = fVar1 + (float)(fVar7 + fVar7);
      piVar4[2] = iVar3;
      return piVar4;
    }
    if (param_1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      *piVar4 = *piVar5;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
    }
  }
  return piVar4;
}
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(undefined4 *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(undefined4 *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(undefined4 *)GIMG(0x169ef48))

// FUN_00d77400 @ 0x00d77400 (SporeApp(V2).c:1519488) [vcall_this]
float10 FUN_00d77400(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  float10 fVar13;
  
  iVar8 = FUN_00cee330(param_1 + 0x34);
  if (iVar8 == 0) {
    cVar7 = FUN_00c0ba30(param_1);
    if (cVar7 == '\0') {
      iVar8 = FUN_00c22f50(param_1);
      cVar7 = FUN_00b1e4d0();
      if (cVar7 != '\0') {
        iVar9 = FUN_00c22f50(param_1);
        pfVar10 = (float *)(**(code **)(*(int *)(iVar9 + 0x120) + 0x2c))((void *)(iVar9 + 0x120));
        pfVar11 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar1 = *pfVar11;
        fVar2 = *pfVar10;
        fVar3 = pfVar11[1];
        fVar4 = pfVar10[1];
        fVar5 = pfVar11[2];
        fVar6 = pfVar10[2];
        piVar12 = (int *)FUN_00c22f50(param_1);
        fVar13 = (float10)(**(code **)(*piVar12 + 0x60))((void *)(piVar12));
        if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar3 - fVar4) * (fVar3 - fVar4) < (float)fVar13 * (float)fVar13) {
          *(uint *)(param_1 + 0xb58) = *(uint *)(param_1 + 0xb58) | 0x10;
          FUN_00c8e6b0(iVar8);
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d78e20 @ 0x00d78e20 (SporeApp(V2).c:1519608) [ci_lift, regvars, stackref]
void FUN_00d78e20_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    piVar6 = param_1;
    piVar5 = param_1;
    while( true ) {
      piVar5 = piVar5 + -1;
      if (*piVar5 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*piVar5 + 0xc0);
      }
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(iVar1 + 0xc0);
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (!bVar2) break;
      *piVar6 = *piVar5;
      piVar6 = piVar6 + -1;
    }
    *piVar6 = iVar1;
  }
  return;
}

// FUN_00d79080 @ 0x00d79080 (SporeApp(V2).c:1519719) [ci_lift, unknown_ret]
undefined4 FUN_00d79080_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d79110 @ 0x00d79110 (SporeApp(V2).c:1519748) [code_label]
undefined4 * FUN_00d79110(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d79165();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d79165;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d79165: ;
  FUN_00d79080(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d791f0 @ 0x00d791f0 (SporeApp(V2).c:1519815)
undefined4 * FUN_00d791f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147bf58;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147bf44;
  FUN_00afbad0((int)this + 0x9c);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x80));
  FUN_00d79fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d79350 @ 0x00d79350 (SporeApp(V2).c:1519831) [frame]
int * FUN_00d79350(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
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
  local_10[0] = *param_1;
  local_10[1] = 0;
  local_14 = local_14 & 0xffffff00;
  local_10[3] = local_14;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_10[2] = 0;
  FUN_01011280(this,&param_1,piVar4,local_10);
  return (int *)(param_1 + 5);
}
#undef local_14
#undef local_10

// FUN_00d79fd0 @ 0x00d79fd0 (SporeApp(V2).c:1519871)
void FUN_00d79fd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147bda8;
  param_1[1] = &PTR_LAB_0147bd98;
  FUN_00abf190(param_1);
  return;
}

// FUN_00d79ff0 @ 0x00d79ff0 (SporeApp(V2).c:1519882)
void * FUN_00d79ff0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x181957b) {
    pvVar1 = (void *)FUN_00abe880(this,param_1);
    return pvVar1;
  }
  return this;
}

// thunk_FUN_00abf640 @ 0x00d7a010 (SporeApp(V2).c:1519896) [regvars, vcall_this]
uint thunk_FUN_00abf640(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  uint in_EAX;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    bVar2 = FUN_00abece0((int *)((int)this + 0x2c),(int *)&param_1);
    uVar3 = extraout_var;
    if (!bVar2) {
      param_1 = piVar1;
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      FUN_00abf500((int *)((int)this + 0x2c),(int *)&param_1);
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), this,0);
      uVar3 = extraout_var_00;
    }
    return CONCAT31(uVar3,1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d7a070 @ 0x00d7a070 (SporeApp(V2).c:1519942)
void FUN_00d7a070(int param_1, int param_2)
{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    if ((piVar2 != (int *)0x0) && ((param_2 == 0 || (piVar2[0x2c8] == param_2)))) {
      FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
    }
  }
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    if (((piVar2 != (int *)0x0) && (puVar1[3] == 1)) && (puVar1[4] == 0)) {
      puVar1 = FUN_00bc96a0((void *)(piVar2[0x2d3] + 8),0x400,0);
      piVar2 = FUN_00d999d0((int)puVar1);
      if ((piVar2 != (int *)0x0) && ((param_2 == 0 || (piVar2[0x2c8] == param_2)))) {
        FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200,0);
      }
    }
  }
  return;
}

// FUN_00d7a3e0 @ 0x00d7a3e0 (SporeApp(V2).c:1519971) [code_label]
float10 FUN_00d7a3e0(int param_1)
{
  extern uint LAB_00d7a408();
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = FUN_00b3d4d0();
  iVar1 = *(int *)(iVar2 + 0x2c);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    if ((iVar1 != 2) && (iVar1 != 1)) goto LAB_00d7a408;
  }
  else if (iVar1 != 2) goto LAB_00d7a408;
  if ((*(char *)(iVar2 + 0x28) == '\0') &&
     ((*(char *)(iVar2 + 0x29) == '\0' || ((*(uint *)(param_1 + 0xb58) >> 9 & 1) == 0)))) {
    return (float10)1;
  }
LAB_00d7a408: ;
  return (float10)0;
}

// FUN_00d7ab10 @ 0x00d7ab10 (SporeApp(V2).c:1519995) [ci_lift, regvars, vcall_this]
float10 FUN_00d7ab10_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  char cVar7;
  undefined4 uStack_8;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x4000);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99a10((int)puVar1);
    piVar2 = FUN_00d998f0(piVar2);
    if (piVar2 != (int *)0x0) {
      cVar7 = '\x01';
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      fVar5 = FUN_00d99ac0((int *)(param_1 + 0xc0),piVar3,cVar7);
      if ((float10)10.0 < fVar5) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        uVar4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        in_stack_00000014[2] = uVar4;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
        fVar5 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
        fVar6 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
        in_stack_00000014[7] = 1;
        in_stack_00000014[8] = 0;
        uStack_8 = (undefined4)(longlong)ROUND(fVar6 + (float10)(float)fVar5 + (float10)5.0);
        in_stack_00000014[6] = uStack_8;
        *in_stack_00000018 = 1;
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00d7b1a0 @ 0x00d7b1a0 (SporeApp(V2).c:1520116) [code_label]
float10 FUN_00d7b1a0(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  undefined4 uVar3;
  
  iVar2 = param_1;
  iVar1 = FUN_00c02c70(param_1);
  if (0 < iVar1) {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00989360(iVar1);
    iVar2 = FUN_00c04590(iVar2);
    if (iVar2 == iVar1) {
      iVar2 = FUN_00b3d300();
      this = (void *)FUN_00f67d90(iVar2);
      if (this != (void *)0x0) {
        param_1 = 0;
        uVar3 = FUN_00c77380(this,0x514a219,&param_1);
        if ((char)uVar3 != '\0') return (float10)0;
      }
    }
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00d7b200 @ 0x00d7b200
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary != (have 'float' and 'float *') @@ if (((*pfVar3 != DAT_0169f03c) || (pfVar3[1] != DAT_0169f040)) || (pfVar3[2] != DAT_0169f044)) { */
float10 FUN_00d7b200_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00d7b200_ghidra");
  return (float10)0;
}
#if 0
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *this;
  undefined4 uVar4;
  int *piVar5;
  
  iVar2 = FUN_00c04590(param_1);
  pfVar3 = (float *)FUN_00c6bdc0(iVar2);
  if (((*pfVar3 != DAT_0169f03c) || (pfVar3[1] != DAT_0169f040)) || (pfVar3[2] != DAT_0169f044)) {
    piVar5 = (int *)0x0;
    uVar4 = 0;
    this = (void *)FUN_00af13b0();
    cVar1 = FUN_00af0af0(this,param_1,uVar4,piVar5);
    if (cVar1 != '\0') {
      return (float10)1.0;
    }
  }
  return (float10)0.0;
#endif

// FUN_00d7b310 @ 0x00d7b310 (SporeApp(V2).c:1520173)
bool FUN_00d7b310(int param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00bc9b50(param_1);
  if ((char)uVar1 == '\0') {
    iVar2 = SP_FIGHT_memory_block_GetPrimaryAgent(param_1);
    iVar2 = FUN_00c04590(iVar2);
    iVar3 = FUN_00c04590(param_2);
    return iVar2 == iVar3;
  }
  return false;
}

// FUN_00d7b350 @ 0x00d7b350 (SporeApp(V2).c:1520192) [vcall_this, vcall_this_var]
bool FUN_00d7b350(void *param_1)
{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  pcVar1 = *(code **)(*(int *)((int)param_1 + 0xc0) + 0xf8);
  *(uint *)((int)param_1 + 0xb58) = *(uint *)((int)param_1 + 0xb58) | 4;
  cVar2 = (*pcVar1)((void *)((int)param_1 + 0xc0));
  FUN_00c14750(param_1,cVar2 == '\0');
  iVar3 = (**(code **)(*(int *)((int)param_1 + 0x58) + 0x20))((void *)((int)param_1 + 0x58));
  return iVar3 != 0;
}

// SP_LOUNGE_memory_block_FindAnotherAgent @ 0x00d7bcb0 (SporeApp(V2).c:1520319)
int SP_LOUNGE_memory_block_FindAnotherAgent(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  if (*(uint *)(param_1 + 0x18) != 0) {
    piVar2 = (int *)(param_1 + 0x24);
    while (((iVar1 = *piVar2, param_2 == iVar1 || ((char)piVar2[-1] == '\0')) || (iVar1 == 0))) {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 3;
      if (*(uint *)(param_1 + 0x18) <= uVar3) {
        return 0;
      }
    }
  }
  return iVar1;
}

// FUN_00d7bd00 @ 0x00d7bd00 (SporeApp(V2).c:1520343)
void FUN_00d7bd00(void *param_1)
{
  FUN_00c0d0c0(param_1,6,'\0');
  FUN_00bcb430(*(int *)((int)param_1 + 0xb4c));
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x40000000,0);
  return;
}

// FUN_00d7c340 @ 0x00d7c340 (SporeApp(V2).c:1520354) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d7c340_ghidra(int *param_1)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  float10 fVar4;
  float10 fVar5;
  float *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x1000);
  if (puVar2 != (uint *)0x0) {
    uVar1 = puVar2[3];
    fVar4 = (float10)(**(code **)(param_1[0x30] + 0x34))((void *)(param_1 + 0x30));
    *in_stack_00000018 = (float)fVar4;
    FUN_00c1aed0(param_1,'\0','\0');
    uVar3 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    fVar4 = FUN_00c0b440(uVar1);
    fVar5 = FUN_00c0b440(uVar3);
    in_stack_00000018[2] = 0.0;
    in_stack_00000018[3] = 3.6666667;
    in_stack_00000018[4] = 0.0;
    *(undefined1 *)(in_stack_00000018 + 5) = 0;
    in_stack_00000018[1] = (float)((float10)(float)fVar4 / fVar5);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  return 0;
}

// FUN_00d7c5e0 @ 0x00d7c5e0 (SporeApp(V2).c:1520477) [ci_lift, regvars, vcall_this]
void FUN_00d7c5e0_ghidra(int param_1)
{
  undefined4 *in_stack_00000018;
  
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x1000);
  (**(code **)(*(int *)(param_1 + 0xc0) + 0x40))((void *)(param_1 + 0xc0), *in_stack_00000018);
  return;
}

// FUN_00d7c880 @ 0x00d7c880 (SporeApp(V2).c:1520489) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d7c880_ghidra(int *param_1)
{
  undefined4 uVar1;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  *in_stack_00000018 = *in_stack_00000018 - in_stack_00000020;
  uVar1 = FUN_00c42e20(param_1 + 0x30);
  if (((char)uVar1 != '\0') || (*in_stack_00000018 <= 0.0 && *in_stack_00000018 != 0.0)) {
    uVar1 = (**(code **)(*param_1 + 200))((void *)(param_1), 0);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00d7ca90 @ 0x00d7ca90 (SporeApp(V2).c:1520508)
#undef _DAT_0169f114
#undef _DAT_0169f158
#undef _DAT_0169f19c
#undef _DAT_0169f1e0
#define _DAT_0169f114 (*(undefined4 *)GIMG(0x169f114))
#define _DAT_0169f158 (*(undefined4 *)GIMG(0x169f158))
#define _DAT_0169f19c (*(undefined4 *)GIMG(0x169f19c))
#define _DAT_0169f1e0 (*(undefined4 *)GIMG(0x169f1e0))
void FUN_00d7ca90(int param_1)
{
  if (DAT_0169f200 == '\0') {
    DAT_0169f200 = '\x01';
    _DAT_0169f114 = 0;
    _DAT_0169f158 = 1;
    _DAT_0169f19c = 2;
    _DAT_0169f1e0 = 3;
  }
  if (*(void **)(param_1 + 0xb48) != (void *)0x0) {
    FUN_00bc9a30(*(void **)(param_1 + 0xb48),1,&DAT_0169f0f0);
  }
  return;
}
#undef _DAT_0169f114
#undef _DAT_0169f158
#undef _DAT_0169f19c
#undef _DAT_0169f1e0

// FUN_00d7cae0 @ 0x00d7cae0 (SporeApp(V2).c:1520526)
float10 FUN_00d7cae0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c04590(param_1);
  if (((*(int *)(param_1 + 0xb20) != *(int *)(iVar1 + 0xa4)) && (*(char *)(iVar1 + 0x191) == '\0'))
     && (*(char *)(iVar1 + 400) == '\0')) {
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00d7cdd0 @ 0x00d7cdd0 (SporeApp(V2).c:1520541) [ci_lift]
void FUN_00d7cdd0_ghidra(void *param_1, undefined4 *param_2)
{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00c0c0e0((int)param_1);
  if ((char)uVar2 != '\0') {
    param_2[1] = 2;
    uVar2 = FUN_00c12310(param_1,(int *)0x7c7a30d);
    *param_2 = uVar2;
    return;
  }
  bVar1 = FUN_00c0b770((int)param_1);
  if (!bVar1) {
    param_2[1] = 0;
    uVar2 = FUN_00c12310(param_1,(int *)0x7c7a30c);
    *param_2 = uVar2;
    return;
  }
  param_2[1] = 1;
  uVar2 = FUN_00c12310(param_1,(int *)0x7c7a30b);
  *param_2 = uVar2;
  return;
}

// FUN_00d7cf50 @ 0x00d7cf50 (SporeApp(V2).c:1520569)
int * FUN_00d7cf50(int *param_1)
{
  undefined4 uVar1;
  
  do {
    *param_1 = *param_1 + 4;
    if ((int *)*param_1 == (int *)param_1[1]) {
      return param_1;
    }
    uVar1 = FUN_00c02650(*(int *)*param_1);
  } while ((char)uVar1 == '\0');
  return param_1;
}

// FUN_00d7cf70 @ 0x00d7cf70 (SporeApp(V2).c:1520586) [vcall_this]
undefined4 FUN_00d7cf70(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x2c9cc8e);
    return uVar1;
  }
  return 0;
}

// FUN_00d7cf90 @ 0x00d7cf90 (SporeApp(V2).c:1520600) [vcall_this]
undefined4 FUN_00d7cf90(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x398420d);
    return uVar1;
  }
  return 0;
}

// FUN_00d7d020 @ 0x00d7d020 (SporeApp(V2).c:1520647) [vcall_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
uint FUN_00d7d020(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint3 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  pfVar7 = (float *)0x0;
  if (iVar5 != 0) {
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    pfVar7 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
    fVar11 = *pfVar7 - *pfVar6;
    fVar9 = pfVar7[2] - pfVar6[2];
    fVar12 = pfVar7[1] - pfVar6[1];
    fVar10 = fVar9 * fVar9 + fVar11 * fVar11 + fVar12 * fVar12;
    if (fVar10 < DAT_01582e0c * DAT_01582e0c) {
      pfVar7 = (float *)FUN_00d20610(iVar5 + 0xc0);
      fVar1 = pfVar7[1];
      fVar2 = pfVar7[2];
      fVar3 = *pfVar7;
      if ((fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 <= 0.5) ||
         (fVar2 * fVar9 + fVar3 * fVar11 + fVar1 * fVar12 <= 0.0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      uVar8 = (uint3)((uint)pfVar7 >> 8);
      if (DAT_01582e08 * DAT_01582e08 <= fVar10) {
        pfVar7 = (float *)((uint)uVar8 << 8);
      }
      else {
        pfVar7 = (float *)CONCAT31(uVar8,1);
      }
      if ((!bVar4) || ((char)pfVar7 != '\0')) {
        return CONCAT31((int3)((uint)pfVar7 >> 8),1);
      }
    }
  }
  return (uint)pfVar7 & 0xffffff00;
}
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d7d160 @ 0x00d7d160 (SporeApp(V2).c:1520704) [ci_lift, code_label, frame, regvars]
#undef _DAT_01582e14
#define _DAT_01582e14 (*(undefined4 *)GIMG(0x1582e14))
uint FUN_00d7d160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d995c0();
  uint uVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  int *piVar4;
  int *extraout_EAX;
  int *piVar5;
  float10 fVar6;
  undefined *puVar7;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar1 = FUN_00d7d020(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    uVar1 = 0;
    if (iVar2 != 0) {
      if (param_1 == 0) {
        local_8[0] = 0;
      }
      else {
        local_8[0] = param_1 + 0x5a8;
      }
      piVar5 = local_8;
      puVar7 = &LAB_00d995c0;
      iVar2 = 0x60995fc;
      local_8[1] = 0;
      this = (void *)FUN_00bc9b00();
      puVar3 = FUN_00bca620(this,iVar2,puVar7,piVar5);
      piVar4 = FUN_00c0ee90(param_1);
      piVar5 = piVar4;
      if (puVar3 != (undefined4 *)0x0) {
        fVar6 = FUN_00bfc490((int *)(param_1 + 0x5a8));
        piVar5 = extraout_EAX;
        if ((fVar6 < (float10)_DAT_01582e14) &&
           ((1 < (uint)puVar3[4] ||
            ((piVar4 != (int *)0x0 &&
             (*(float *)(param_1 + 0x5e0) <= (float)piVar4[0x178] &&
              (float)piVar4[0x178] != *(float *)(param_1 + 0x5e0))))))) {
          return (uint)extraout_EAX & 0xffffff00;
        }
      }
      return CONCAT31((int3)((uint)piVar5 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_8
#undef _DAT_01582e14

// FUN_00d7d220 @ 0x00d7d220 (SporeApp(V2).c:1520757) [ci_lift, vcall_this, vcall_this_var]
#undef DAT_0169f03c
#undef DAT_016c7aa4
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d7d220_ghidra(int *param_1)
{
  code *pcVar1;
  int *piVar2;
  void *this;
  undefined *puVar3;
  
  pcVar1 = *(code **)(*param_1 + 0xb8);
  param_1[0x14] = param_1[0x14] | 0x100;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  piVar2 = (int *)(*pcVar1)((void *)(param_1), 0x398420d);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1);
  }
  this = (void *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
  if (this != (void *)0x0) {
    *(undefined1 *)((int)this + 0x268) = 0;
    FUN_00c41d60(this,&DAT_0169f03c);
    *(undefined4 *)((int)this + 0x1f0) = 3;
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    if (piVar2 != (int *)0x0) {
      FUN_00f1aff0(*(void **)(DAT_016c7aa4 + 0x78),(int)param_1,piVar2);
    }
  }
  return;
}
#undef DAT_0169f03c
#undef DAT_016c7aa4
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d7d2c0 @ 0x00d7d2c0 (SporeApp(V2).c:1520790) [ci_lift, vcall_this, vcall_this_var]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d7d2c0_ghidra(int *param_1)
{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  pcVar1 = *(code **)(*param_1 + 0xb8);
  param_1[0x14] = param_1[0x14] & 0xfffffeff;
  piVar2 = (int *)(*pcVar1)((void *)(param_1), 0x398420d);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1);
  }
  iVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
  if (iVar3 != 0) {
    iVar4 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar3 + 0x268) = 1;
    }
    *(undefined1 *)(iVar3 + 0x77) = 0;
    *(undefined4 *)(iVar3 + 0x1f0) = 3;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c10) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    if (piVar2 != (int *)0x0) {
      FUN_00f1b180(*(void **)(DAT_016c7aa4 + 0x78),param_1,piVar2);
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d7d370 @ 0x00d7d370
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'float *' @@ local_1c = DAT_0169f03c; */
int FUN_00d7d370_ghidra(void *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_00d7d370_ghidra");
  return (int)0;
}
#if 0
  int iVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [4];
  
  this = param_1;
  iVar3 = *(int *)((int)param_1 + 0xe44) - *(int *)((int)param_1 + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  uVar4 = 0;
  local_20 = -1;
  local_24 = 3.4028235e+38;
  if (iVar3 != iVar1) {
    param_1 = (void *)0x0;
    do {
      uVar2 = FUN_00c0f510(this,uVar4);
      if ((char)uVar2 != '\0') {
        piVar5 = (int *)(*(int *)((int)this + 0xe40) + (int)param_1);
        local_1c = DAT_0169f03c;
        local_18 = DAT_0169f040;
        local_14 = DAT_0169f044;
        uVar2 = FUN_00c11b50(this,&local_1c,local_10,*piVar5,'\x01');
        if ((char)uVar2 != '\0') {
          fVar6 = (local_14 - param_2[2]) * (local_14 - param_2[2]) +
                  (local_1c - *param_2) * (local_1c - *param_2) +
                  (local_18 - param_2[1]) * (local_18 - param_2[1]);
          if (fVar6 < local_24) {
            local_20 = *piVar5;
            local_24 = fVar6;
          }
        }
      }
      param_1 = (void *)((int)param_1 + 0x24);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar3 - iVar1));
    return local_20;
  }
  return -1;
#endif

// FUN_00d7ddd0 @ 0x00d7ddd0 (SporeApp(V2).c:1520988) [vcall_this]
float10 FUN_00d7ddd0(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint *puVar8;
  int *piVar9;
  float *pfVar10;
  float10 fVar11;
  
  puVar8 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x2000000,0);
  piVar9 = FUN_00d999d0((int)puVar8);
  piVar9 = FUN_00d99470(piVar9);
  if ((piVar9 != (int *)0x0) && (piVar9 != param_1)) {
    fVar1 = (float)puVar8[3];
    fVar7 = (float)puVar8[6];
    fVar2 = (float)puVar8[4];
    fVar3 = (float)puVar8[5];
    pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    fVar4 = *pfVar10;
    fVar5 = pfVar10[1];
    fVar6 = pfVar10[2];
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    if ((fVar3 - fVar6) * (fVar3 - fVar6) + (fVar2 - fVar5) * (fVar2 - fVar5) +
        (fVar1 - fVar4) * (fVar1 - fVar4) <
        (float)(fVar11 + (float10)fVar7) * (float)(fVar11 + (float10)fVar7)) {
      return (float10)1;
    }
  }
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x2000000,0);
  return (float10)0;
}

// FUN_00d7df80 @ 0x00d7df80 (SporeApp(V2).c:1521028) [ci_lift, regvars, vcall_this]
float10 FUN_00d7df80_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00b1fdb0(iVar7);
  FUN_00c0ee90(iVar7);
  puVar8 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
  if (puVar8 != (uint *)0x0) {
    piVar9 = FUN_00d99980((int)puVar8);
    pfVar10 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    pfVar11 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
    fVar1 = pfVar11[2];
    fVar2 = pfVar10[2];
    fVar3 = *pfVar11;
    fVar4 = *pfVar10;
    fVar5 = pfVar11[1];
    fVar6 = pfVar10[1];
    fVar13 = DAT_01582e08 * DAT_01582e08;
    if ((((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0xb5e) == '\0')) &&
        (uVar12 = FUN_00d7d020(param_1), (char)uVar12 != '\0')) &&
       ((fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4) +
        (fVar5 - fVar6) * (fVar5 - fVar6) < fVar13)) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      *in_stack_00000018 = 1;
      in_stack_00000014[1] = piVar9 + 0x16a;
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d7e340 @ 0x00d7e340 (SporeApp(V2).c:1521100) [ci_lift, regvars, vcall_this]
float10 FUN_00d7e340_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  float fVar14;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00b1fdb0(iVar7);
  if (iVar7 != 0) {
    iVar8 = FUN_00c04590(iVar7);
    iVar9 = FUN_00c04590(param_1);
    if (iVar8 == iVar9) {
      puVar10 = FUN_00bc96a0((void *)(*(int *)(iVar7 + 0xb4c) + 8),0x400,0);
      if (puVar10 != (uint *)0x0) {
        fVar14 = DAT_01582ec0 * DAT_01582ec0;
        iVar8 = FUN_00c04590(iVar7);
        pfVar11 = (float *)FUN_00c6acc0(iVar8);
        pfVar12 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar1 = *pfVar12;
        fVar2 = *pfVar11;
        fVar3 = pfVar12[1];
        fVar4 = pfVar11[1];
        fVar5 = pfVar12[2];
        fVar6 = pfVar11[2];
        pfVar12 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
        if (((pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
             (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]) +
             (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) < fVar14) &&
           ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar5 - fVar6) * (fVar5 - fVar6) < fVar14)) {
          piVar13 = FUN_00d999d0((int)puVar10);
          piVar13 = FUN_00d99470(piVar13);
          if ((piVar13 != (int *)0x0) && (piVar13[0x2c8] != *(int *)(param_1 + 0xb20))) {
            if (in_stack_00000014 != (undefined4 *)0x0) {
              FUN_00d997e0(in_stack_00000014);
            }
            *in_stack_00000018 = 1;
            in_stack_00000014[1] = piVar13 + 0x16a;
            return (float10)1;
          }
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d7e580 @ 0x00d7e580 (SporeApp(V2).c:1521202) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01572070
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
float10 FUN_00d7e580_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  float fVar10;
  float fVar11;
  char cVar12;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = FUN_00d998f0(*(int **)(param_1 + 0x1698));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (*(char *)(iVar2 + 0x77) == '\0') {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      pfVar4 = afStack_c;
      this = (void *)FUN_00b3d350();
      pfVar4 = (float *)FUN_00b81630(this,pfVar4,pfVar5);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    cVar12 = '\x01';
    piVar7 = (int *)(param_1 + 0xc0);
    fVar8 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
    fVar11 = (float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
    fVar10 = (float)fVar8;
    pfVar5 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fVar8 = FUN_00d99a60(pfVar5,fVar10,pfVar4,fVar11,cVar12);
    if ((float10)DAT_01572070 + (float10)DAT_01572070 + (float10)40.0 < fVar8) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      uVar6 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      in_stack_00000014[2] = uVar6;
      piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      fVar8 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
      fVar9 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      in_stack_00000014[7] = 3;
      in_stack_00000014[8] = 0;
      afStack_c[0] = (float)(longlong)ROUND(fVar9 + (float10)(float)fVar8 + (float10)5.0);
      in_stack_00000014[6] = afStack_c[0];
      *in_stack_00000018 = 1;
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef afStack_c
#undef DAT_01572070
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// SP_BABY_LOUNGE_Decide @ 0x00d7e860 (SporeApp(V2).c:1521314) [ci_lift, regvars, vcall_unknown_this]
float10 FUN_00d7e860_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar1 = (undefined4 *)
           FUN_00d99420(*(int *)((int)param_1 + 0xb4c) + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar1,in_stack_00000014);
  iVar2 = FUN_00c04590((int)param_1);
  if (param_1 == *(void **)(iVar2 + 0x164)) {
    iVar2 = FUN_00c04590((int)param_1);
    if (*(int **)(iVar2 + 0x168) != (int *)(iVar2 + 0x168)) {
      uVar3 = 1;
      goto LAB_00d7e8c8;
    }
  }
  uVar3 = 0;
LAB_00d7e8c8: ;
  in_stack_00000014[6] = uVar3;
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xce9f6639);
  }
  piVar4 = FUN_00d99470(piVar4);
  if (piVar4 != (int *)0x0) {
    uVar3 = FUN_00c0b860(param_1,piVar4);
    if ((char)uVar3 != '\0') {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d81220 @ 0x00d81220 (SporeApp(V2).c:1522694) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d81220_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *in_stack_00000018;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)in_stack_00000018[1];
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xa9) != '\0')) {
    in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if ((char)in_EAX == '\0') {
      iVar2 = *in_stack_00000018;
      if (iVar2 == 0) {
        pfVar3 = (float *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
        pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
        fStack_18 = *pfVar3 - *pfVar4;
        fStack_14 = pfVar3[1] - pfVar4[1];
        fStack_10 = pfVar3[2] - pfVar4[2];
        FUN_00449c20(afStack_c,&fStack_18);
        FUN_00c1c5c0(param_1,2,pfVar3,afStack_c,in_stack_00000018[4],0x40000000);
        iVar2 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
        if ((char)iVar2 != '\0') {
          *in_stack_00000018 = 1;
        }
      }
      else if (iVar2 == 1) {
        if (in_stack_00000018[2] == 0) {
          iVar2 = FUN_00c12190(param_1,(int *)in_stack_00000018[3]);
          in_stack_00000018[2] = iVar2;
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
        iVar2 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if ((char)iVar2 != '\0') {
          *in_stack_00000018 = 2;
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
      }
      else {
        iVar2 = iVar2 + -2;
        in_EAX = 0;
        if (iVar2 == 0) return in_EAX & 0xffffff00;
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d84dc0 @ 0x00d84dc0 (SporeApp(V2).c:1524154) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_00d84dc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  undefined4 stack0xffffffe0;
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  uint *in_stack_00000018;
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  puVar3 = in_stack_00000018;
  uVar4 = thunk_FUN_00c0e2c0(param_1,*in_stack_00000018);
  iVar7 = 0;
  puVar1 = in_stack_00000018 + 1;
  in_stack_00000018 = (uint *)0x0;
  if ((char)*puVar1 == '\0') {
    uVar5 = FUN_00c14ef0(param_1,DAT_01590c3c,&stack0x00000018,-1,0);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(puVar3 + 1) = 1;
      piVar6 = (int *)FUN_00c0f8a0(param_1,puVar3[2]);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 0xb8))((void *)(piVar6), &PTR_LAB_013f94d4);
        if (piVar6 != (int *)0x0) {
          if (param_1 != (void *)0x0) {
            iVar7 = (int)param_1 + 0x5a8;
          }
          (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), auStack_10);
          iVar2 = *piVar6;
          fVar8 = (float10)(**(code **)(iVar2 + 0x58))(0xffffffff,2,&stack0xffffffe0,iVar7);
          (**(code **)(iVar2 + 0x18))((float)(fVar8 * (float10)0.25));
        }
      }
    }
  }
  return (char)uVar4 == '\0';
}
#undef auStack_10

// FUN_00d84ec0 @ 0x00d84ec0 (SporeApp(V2).c:1524197) [frame, regvars, vcall_this]
uint FUN_00d84ec0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = (int *)param_1[0x5a6];
  if (piVar5 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  pfVar2 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_c = *pfVar3 - *pfVar2;
  fStack_8 = pfVar3[1] - pfVar2[1];
  fVar6 = pfVar3[2] - pfVar2[2];
  pfVar2 = &fStack_c;
  fStack_4 = 1.0 / SQRT(fVar6 * fVar6 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  uVar8 = 0x40000000;
  fStack_c = fStack_4 * fStack_c;
  uVar7 = 0x3f800000;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar6;
  pfVar3 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar7,uVar8);
  iVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
  (**(code **)(*param_1 + 0x48))((void *)(param_1), iVar4);
  this = (void *)FUN_00b3d300();
  piVar5 = FUN_00b25f40(this,iVar4);
  uVar7 = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*param_1 + 0xe4))((void *)(param_1), piVar5 + 0x31);
    uVar7 = FUN_00c0d950(param_1,1);
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d85000 @ 0x00d85000 (SporeApp(V2).c:1524247) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00d85000_ghidra(int *param_1)
{
  uint in_EAX;
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  
  if ((int *)param_1[0x5a6] == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*(int *)param_1[0x5a6] + 0x10))();
  (**(code **)(*param_1 + 0x48))((void *)(param_1), iVar1);
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b25f40(this,iVar1);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*param_1 + 0xe4))((void *)(param_1), piVar2 + 0x31);
    uVar3 = FUN_00c0d950(param_1,1);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00d851c0 @ 0x00d851c0 (SporeApp(V2).c:1524312) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d851c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float fVar11;
  float unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar4 = FUN_00d51660();
  if (*(char *)(iVar4 + 0x10) == '\0') {
    uVar5 = FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x80000000);
    return uVar5 & 0xffffff00;
  }
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  piVar9 = (int *)(iVar4 + 0xc0);
  pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  fVar1 = *pfVar7;
  fVar2 = *pfVar6;
  fVar11 = pfVar7[1];
  fVar3 = pfVar6[1];
  fStack_1c = pfVar7[2] - pfVar6[2];
  fVar10 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  uVar8 = (**(code **)(*piVar9 + 0x74))((void *)(piVar9));
  if ((float)(extraout_ST0 + (float10)(float)fVar10 + (float10)3.0) + 2.0 <
      (fVar11 - fVar3) * (fVar11 - fVar3) + (fVar1 - fVar2) * (fVar1 - fVar2) +
      fStack_1c * fStack_1c) {
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x5c))((void *)(piVar9), auStack_c);
    fVar11 = *pfVar6 * unaff_retaddr;
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fStack_1c = *pfVar6 + fVar11;
    fStack_18 = pfVar6[1] + fVar1 * unaff_retaddr;
    fStack_14 = pfVar6[2] + fVar2 * unaff_retaddr;
    uVar8 = FUN_00c1c1d0((void *)param_1,2,&fStack_1c,0x3f800000,0x40000000);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_c

// FUN_00d851ed @ 0x00d851ed (SporeApp(V2).c:1524368) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d851ed_ghidra(undefined4 param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0x00000018;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float in_stack_00000024;
  void *in_stack_00000028;
  
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  this = in_stack_00000028;
  pfVar6 = (float *)(**(code **)(*(int *)((int)in_stack_00000028 + 0xc0) + 0x2c))((void *)((int)in_stack_00000028 + 0xc0));
  piVar9 = (int *)(iVar5 + 0xc0);
  pfVar7 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
  fVar1 = *pfVar7;
  fVar2 = *pfVar6;
  fVar3 = pfVar7[1];
  fVar4 = pfVar6[1];
  param_2 = pfVar7[2] - pfVar6[2];
  fVar10 = (float10)(**(code **)(*(int *)((int)in_stack_00000028 + 0xc0) + 0x74))((void *)((int)in_stack_00000028 + 0xc0));
  in_stack_00000028 = (void *)ghidra_f2p((float)fVar10);
  uVar8 = (**(code **)(*piVar9 + 0x74))((void *)(piVar9));
  in_stack_00000028 =
       (void *)ghidra_f2p((float)(extraout_ST0 + (float10)ghidra_p2f((void *)(in_stack_00000028)) + (float10)3.0));
  if (ghidra_p2f((void *)(in_stack_00000028)) + 2.0 <
      (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) + param_2 * param_2) {
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x5c))((void *)(piVar9), &stack0x00000018);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    param_2 = *pfVar6 + fVar1 * in_stack_00000024;
    param_3 = pfVar6[1] + fVar2 * in_stack_00000024;
    param_4 = pfVar6[2] + fVar3 * in_stack_00000024;
    uVar8 = FUN_00c1c1d0(this,2,&param_2,0x3f800000,0x40000000);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// FUN_00d85540 @ 0x00d85540 (SporeApp(V2).c:1524479) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d85540_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = param_1;
  local_24 = 5.0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x40a00000;
  iVar3 = FUN_00c0c140(param_1);
  if ((iVar3 != -1) && (iVar3 = (**(code **)(*piVar1 + 0xb4))((void *)(piVar1), iVar3), iVar3 != 0)) {
    if ((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
       ((cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0xc96f8475,&param_1), cVar2 != '\0'
        && (*(short *)((int)param_1 + 0x12) == 0xd)))) {
      pfVar4 = (float *)FUN_0041ea70(param_1);
      local_24 = *pfVar4;
    }
    if (((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0x59d21726,&param_1), cVar2 != '\0'
        )) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(param_1);
      local_30 = *puVar5;
    }
    if (((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0x5c542ce7,&param_1), cVar2 != '\0'
        )) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(param_1);
      local_2c = *puVar5;
    }
    if (((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0x34bcf3d4,&param_1), cVar2 != '\0'
        )) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(param_1);
      local_28 = *puVar5;
    }
  }
  local_20 = local_30;
  local_1c = local_2c;
  local_18 = local_28;
  uStack_14 = 0;
  return (undefined4)FUN_00bca810((void *)piVar1[0x2d2],0,1,piVar1,local_24,&local_20,(int *)0x0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_14

// FUN_00d856e0 @ 0x00d856e0 (SporeApp(V2).c:1524538) [frame, vcall_this]
undefined4 FUN_00d856e0(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  piVar1 = param_1 + 0x30;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  fStack_8 = pfVar6[1] - pfVar5[1];
  fStack_c = *pfVar6 - *pfVar5;
  fStack_4 = pfVar6[2] - pfVar5[2];
  fVar2 = SQRT(fStack_4 * fStack_4 + fStack_c * fStack_c + fStack_8 * fStack_8);
  fStack_10 = fStack_4;
  fStack_14 = fStack_8;
  fStack_18 = fStack_c;
  if (1.5258789e-05 < fVar2) {
    fStack_10 = 1.0 / fVar2;
    fStack_14 = fStack_8 * fStack_10;
    fStack_18 = fStack_10 * fStack_c;
    fStack_10 = fStack_10 * fStack_4;
  }
  if ((30.0 < fVar2) && (cVar3 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1)), cVar3 == '\0')) {
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    uVar7 = (**(code **)(*param_1 + 200))((void *)(param_1), 0);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  fStack_c = fStack_18 * 20.0;
  fStack_8 = fStack_14 * 20.0;
  fStack_4 = fStack_10 * 20.0;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_18 = *pfVar5 - fStack_c;
  fStack_14 = pfVar5[1] - fStack_8;
  fStack_10 = pfVar5[2] - fStack_4;
  uVar7 = FUN_00c1c1d0(param_1,2,&fStack_18,0x3f800000,0x40000000);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d858a0 @ 0x00d858a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary == (have 'float' and 'float *') @@ if (((fStack_24 == DAT_0169f03c) && (fStack_20 == DAT_0169f040)) && (fStack_1c == DAT_0169f044)) { */
undefined4 FUN_00d858a0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  ghidra_unimplemented("FUN_00d858a0_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *this;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  iVar3 = FUN_00c04590((int)param_1);
  iVar3 = *(int *)(iVar3 + 0x160);
  piVar1 = param_1 + 0x30;
  cVar2 = (**(code **)(param_1[0x30] + 0xf8))();
  FUN_00c14750(param_1,cVar2 == '\0');
  piVar7 = (int *)(iVar3 + 0x34);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))();
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
  fStack_20 = pfVar5[1] - pfVar4[1];
  fStack_24 = *pfVar5 - *pfVar4;
  fVar10 = pfVar5[2] - pfVar4[2];
  fStack_1c = 1.0 / SQRT(fVar10 * fVar10 + fStack_24 * fStack_24 + fStack_20 * fStack_20 + 1e-08);
  fStack_24 = fStack_1c * fStack_24;
  fStack_20 = fStack_1c * fStack_20;
  fStack_1c = fStack_1c * fVar10;
  if (((fStack_24 == DAT_0169f03c) && (fStack_20 == DAT_0169f040)) && (fStack_1c == DAT_0169f044)) {
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))(&fStack_18);
    fStack_24 = *pfVar4;
    fStack_20 = pfVar4[1];
    fStack_1c = pfVar4[2];
  }
  fVar8 = (float10)(**(code **)(*piVar1 + 0x74))();
  fVar9 = (float10)(**(code **)(*piVar7 + 0x74))();
  fStack_10 = (float)(fVar9 + (float10)(float)fVar8);
  fStack_18 = fStack_24 * fStack_10;
  fStack_14 = fStack_20 * fStack_10;
  fStack_10 = fStack_1c * fStack_10;
  pfVar4 = (float *)(**(code **)(*piVar7 + 0x2c))();
  fStack_24 = *pfVar4 + fStack_18;
  fStack_20 = pfVar4[1] + fStack_14;
  fStack_1c = pfVar4[2] + fStack_10;
  pfVar4 = &fStack_24;
  pfVar5 = afStack_c;
  this = (void *)FUN_00b3d350();
  FUN_00b81630(this,pfVar5,pfVar4);
  FUN_00c1c1d0(param_1,2,afStack_c,0x3f800000,0x40000000);
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + 0x5a8;
  }
  uVar6 = (**(code **)(*param_1 + 0x84))(iVar3,1,0);
  *param_3 = 0x40a00000;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
#endif

// FUN_00d85e40 @ 0x00d85e40 (SporeApp(V2).c:1524831) [ci_lift, frame, regvars, stackref, vcall_this]
#undef _DAT_01582e7c
#define _DAT_01582e7c (*(undefined4 *)GIMG(0x1582e7c))
undefined4 FUN_00d85e40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar1 = FUN_00c1d290(param_1,0xf6ceaad6);
  if (piVar1 != (int *)0x0) {
    local_34 = DAT_0169f0d4;
    local_30 = DAT_0169f0d8;
    local_36 = 0;
    local_2c = (float)DAT_0169f0dc;
    local_38 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_0169f0b0);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &local_38);
    fVar3 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    local_2c = (float)(fVar3 * (float10)_DAT_01582e7c);
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffc4);
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  }
  uVar2 = FUN_00c12310(param_1,(int *)0x65d31ac);
  *(uint *)((int)param_1 + 0xb58) = *(uint *)((int)param_1 + 0xb58) | 4;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef _DAT_01582e7c
