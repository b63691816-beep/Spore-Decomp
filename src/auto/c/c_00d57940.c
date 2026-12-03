/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d57940 @ 0x00d57940 (SporeApp(V2).c:1504272) [ci_lift, vcall_this]
void FUN_00d57940_ghidra(int *param_1)
{
  uint *puVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  (**(code **)(*param_1 + 0x48))((void *)(param_1), 0xffffffff);
  if ((param_1[0x2d5] != 0) && (iVar2 = *(int *)(param_1[0x2d5] + 0x180), iVar2 != 0)) {
    puVar1 = (uint *)(iVar2 + 4);
    *puVar1 = *puVar1 & 0xfffff7ff;
  }
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb3d0((undefined4 *)param_1[0x2d3]);
  piVar3 = param_1;
  this = (void *)FUN_00b3d480();
  FUN_00accf80(this,piVar3);
  FUN_00c227c0((int)param_1);
  return;
}

// FUN_00d579a0 @ 0x00d579a0 (SporeApp(V2).c:1504296) [vcall_this]
int FUN_00d579a0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0xa64);
    do {
      if (*piVar3 == param_1) {
        return *(int *)((int)this + 0xb6c) + iVar2 * 0xc;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  return iVar1;
}

// FUN_00d57a00 @ 0x00d57a00 (SporeApp(V2).c:1504321) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int FUN_00d57a00(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar3 = FUN_006a2710(DAT_015fd918,1.9074339e-35);
  local_8 = (float)fVar3;
  iVar1 = GetAtmosphereType(*(int *)(param_1 + 0xaf0));
  fVar4 = (float)iVar1 * local_8;
  local_4 = (int)fVar4;
  local_8 = 2.10195e-44;
  pfVar2 = &local_8;
  if (0xe < (int)fVar4) {
    pfVar2 = (float *)&local_4;
  }
  return (int)*pfVar2;
}
#undef local_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00d57a60 @ 0x00d57a60 (SporeApp(V2).c:1504346) [ci_lift, regvars, vcall_this]
void FUN_00d57a60_ghidra(void *this, int *param_1, int param_2)
{
  uint *puVar1;
  int *this_00;
  undefined4 uVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  char unaff_retaddr;
  
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  iVar4 = *(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2;
  iVar3 = 0;
  param_1 = (int *)(uint)*(byte *)(param_2 + 0x89);
  if (0 < iVar4) {
    do {
      this_00 = *(int **)(*(int *)((int)this + 0xa64) + iVar3 * 4);
      (**(code **)(*this_00 + 0x48))((void *)(this_00), uVar2);
      this_00[0x3fc] = unaff_EBX;
      if (unaff_retaddr == '\0') {
        (**(code **)(*this_00 + 0xe4))((void *)(this_00), param_1);
        FUN_00c0d950(this_00,1);
        puVar1 = (uint *)(*(int *)(this_00[0x2d5] + 0x180) + 4);
        *puVar1 = *puVar1 | 0x800;
      }
      else {
        (**(code **)(*this_00 + 0xe4))((void *)(this_00), &DAT_01583e08);
        FUN_00c0d950(this_00,0);
        puVar1 = (uint *)(*(int *)(this_00[0x2d5] + 0x180) + 4);
        *puVar1 = *puVar1 & 0xfffff7ff;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00d57b50 @ 0x00d57b50 (SporeApp(V2).c:1504386) [frame, vcall_this]
void FUN_00d57b50(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *this_00;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  local_38 = 0;
  this_00 = (void *)((int)this + 0x488);
  do {
    iVar1 = cCity_GetCultureTarget(*(void **)((int)this + 0xaf0),local_38);
    if (*(int **)(iVar1 + 0x78) != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(**(int **)(iVar1 + 0x78) + 0x2c))((void *)(*(int *)(iVar1 + 0x78)));
      fStack_30 = *pfVar2;
      fStack_2c = pfVar2[1];
      fStack_28 = pfVar2[2];
      pfVar2 = (float *)FUN_00bd9480(*(void **)((int)this + 0xaf0),auStack_c);
      fStack_10 = fStack_28 - pfVar2[2];
      fStack_14 = fStack_2c - pfVar2[1];
      fStack_18 = fStack_30 - *pfVar2;
      fStack_24 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10 +
                             1e-08);
      fStack_20 = fStack_14 * fStack_24;
      fStack_1c = fStack_10 * fStack_24;
      fStack_24 = fStack_24 * fStack_18;
      fStack_30 = fStack_24 * -5.0 + fStack_30;
      fStack_2c = fStack_20 * -5.0 + fStack_2c;
      fStack_28 = fStack_1c * -5.0 + fStack_28;
      FUN_00af9cf0(this_00,&fStack_30,0x40400000,&fStack_24,0);
      FUN_00afdfe0(this_00,1.5);
      fStack_30 = fStack_24 * -7.0 + fStack_30;
      fStack_2c = fStack_20 * -7.0 + fStack_2c;
      fStack_28 = fStack_1c * -7.0 + fStack_28;
      FUN_00af9cf0((void *)((int)this_00 + -100),&fStack_30,0x40e00000,&fStack_24,0);
      FUN_00afdfe0((void *)((int)this_00 + -100),1.5);
      cCity_SetCultureTargetBuckets(*(void **)((int)this + 0xaf0),local_38,
                   (*(int *)((int)this_00 + -0x10) - *(int *)((int)this_00 + -0x14)) / 0x18,
                   (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18);
      puVar3 = (undefined4 *)((int)this_00 + 0x8c);
      puVar4 = (undefined4 *)(iVar1 + 8);
      iVar1 = 2;
      do {
        if (param_1 == '\0') {
          *puVar3 = 0;
          puVar3[2] = 0;
        }
        else {
          *puVar3 = *puVar4;
        }
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(undefined4 *)((int)this_00 + -0xf8) = 0;
      *(undefined4 *)((int)this_00 + -0xf0) = 0;
      *(undefined4 *)((int)this_00 + -0xec) = 0;
      FUN_00bc3170((int)this_00 + -0xe8);
      FUN_00af9cf0((void *)((int)this_00 + -200),&fStack_30,0x40e00000,&fStack_24,0);
      FUN_00afdfe0((void *)((int)this_00 + -200),1.5);
    }
    local_38 = local_38 + 1;
    this_00 = (void *)((int)this_00 + 0x198);
  } while ((int)local_38 < 4);
  return;
}
#undef local_38
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c

// FUN_00d57e20 @ 0x00d57e20 (SporeApp(V2).c:1504467)
void FUN_00d57e20(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  *(undefined4 *)((int)this + 0x9f0) = 0;
  if (*(char *)(*(int *)((int)this + 0xaf0) + 0x2a0) == '\0') {
    local_4 = 0;
    iVar5 = (int)this + 0x390;
    do {
      iVar2 = cCity_GetCultureTarget(*(void **)((int)this + 0xaf0),local_4);
      if (*(int *)(iVar2 + 0x78) != 0) {
        iVar3 = 0;
        do {
          if (*(char *)(iVar2 + 0x20) == '\0') {
            iVar4 = *(int *)(iVar2 + 8 + iVar3 * 4);
            if (param_1 == '\0') {
              iVar4 = *(int *)(iVar2 + 0x18 + iVar3 * 4);
              iVar6 = *(int *)(iVar2 + 0x10 + iVar3 * 4);
              if ((0 < iVar4) && (iVar3 == 0)) {
                *(int *)((int)this + 0x9f0) = *(int *)((int)this + 0x9f0) + iVar4;
              }
            }
            else {
              *(int *)((int)this + 0x9f0) = *(int *)((int)this + 0x9f0) + iVar4;
              iVar6 = 0;
            }
            piVar1 = (int *)(iVar5 + 0x184 + iVar3 * 4);
            *piVar1 = *piVar1 + iVar4;
            piVar1 = (int *)(iVar5 + 0x18c + iVar3 * 4);
            *piVar1 = *piVar1 + iVar6;
          }
          else {
            *(undefined4 *)(iVar5 + 0x184 + iVar3 * 4) = 0;
            *(undefined4 *)(iVar5 + 0x18c + iVar3 * 4) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 2);
      }
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 0x198;
    } while (local_4 < 4);
  }
  return;
}

// FUN_00d57ef0 @ 0x00d57ef0 (SporeApp(V2).c:1504521)
void FUN_00d57ef0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xaf0);
  if ((*(char *)(iVar1 + 0x648) == '\0') || (*(char *)(iVar1 + 0x2a0) != '\0')) {
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x648) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaf0) + 0x640);
    if (iVar1 == 0) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,3);
      *(int *)(param_1 + 0x9f4) = iVar1 + 1;
      return;
    }
    if (iVar1 == 1) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,2);
      *(int *)(param_1 + 0x9f4) = iVar1 + 3;
      return;
    }
  }
  return;
}

// FUN_00d57f80 @ 0x00d57f80 (SporeApp(V2).c:1504549) [ci_lift, vcall_this]
void FUN_00d57f80_ghidra(void *this, int param_1)
{
  char cVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar6 = 0;
  iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  if (0 < iVar5) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 8) + iVar6 * 4);
      if ((piVar3 == (int *)0x0) || (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4f176642), iVar2 == 0))
      {
        piVar3 = *(int **)(*(int *)(param_1 + 8) + iVar6 * 4);
        if ((piVar3 != (int *)0x0) &&
           (this_00 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xd0036e08), this_00 != (void *)0x0)) {
          FUN_00c12310(this_00,(int *)0x2481db0);
          if ((*(int **)((int)this + 0xaf0) != (int *)0x0) &&
             (cVar1 = (**(code **)(**(int **)((int)this + 0xaf0) + 0x2c))((void *)(*(int *)((int)this + 0xaf0))), cVar1 == '\0')) {
            piVar3 = (int *)FUN_00bd9b40(*(int *)((int)this + 0xaf0));
            uVar8 = 0x40000000;
            uVar7 = 0x3f800000;
            puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x8c))((void *)(piVar3));
            FUN_00c1c1d0(this_00,2,puVar4,uVar7,uVar8);
          }
        }
      }
      else {
        FUN_00bc97f0((void *)(*(int *)(iVar2 + 0xb4c) + 8),0x800,0,0x7f7fffff,(int *)0x0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}

// FUN_00d58080 @ 0x00d58080 (SporeApp(V2).c:1504594)
void FUN_00d58080(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar1 = 0;
  if (0 < (*(int *)(param_1 + 0xbc0) - *(int *)(param_1 + 0xbbc)) / 0x1c) {
    local_4 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0xbbc) + local_4;
      if (0 < (int)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) & 0xfffffffcU)) {
        iVar3 = 0;
        do {
          FUN_00bc97f0((void *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + iVar3 * 4) + 0xb4c) + 8),
                       0x8000,0,0x3f800000,(int *)0x0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2);
      }
      local_4 = local_4 + 0x1c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (*(int *)(param_1 + 0xbc0) - *(int *)(param_1 + 0xbbc)) / 0x1c);
  }
  return;
}

// FUN_00d58130 @ 0x00d58130 (SporeApp(V2).c:1504624) [vcall_this]
uint FUN_00d58130(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  this_00 = (void *)FUN_00bd7f40(*(int *)((int)this + 0xaf0));
  iVar1 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
  uVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00af9ff0(this_00,uVar4);
      piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar2);
      if (piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba);
      }
      if (param_1 == iVar2) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar1);
  }
  return 0xffffffff;
}

// FUN_00d581b0 @ 0x00d581b0 (SporeApp(V2).c:1504657) [vcall_this]
void FUN_00d581b0(int param_1)
{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  if (*(int **)(param_1 + 0xa58) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa58) + 0xc))((void *)(*(int *)(param_1 + 0xa58)));
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if ((cVar2 != '\0') || (iVar5 = FUN_008e7f80(*(int *)(param_1 + 0xa58)), iVar5 == 2)) {
      piVar4 = *(int **)(param_1 + 0xa58);
      *(undefined4 *)(param_1 + 0xa58) = 0;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 100))((void *)(piVar4));
      }
    }
  }
  if ((*(int *)(param_1 + 0xa58) == 0) &&
     (iVar5 = *(int *)(param_1 + 0xacc) - *(int *)(param_1 + 0xac8) >> 2, 0 < iVar5)) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0xac8) + iVar7 * 4);
      if ((piVar4 != (int *)0x0) &&
         (((cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), cVar2 == '\0' &&
           (iVar6 = FUN_008e7f80((int)(piVar4 + 0x16a)), iVar6 != 2)) &&
          ((*(uint *)(piVar4[0x2d3] + 0x5fc) & 0x80000) != 0)))) {
        FUN_00ae6690((void *)(param_1 + 0xa58),piVar4 + 0x16a);
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  if (*(int *)(param_1 + 0xa58) == 0) {
    iVar7 = 0;
    iVar5 = *(int *)(param_1 + 0xae0) - *(int *)(param_1 + 0xadc) >> 2;
    if (0 < iVar5) {
      do {
        piVar4 = *(int **)(*(int *)(param_1 + 0xadc) + iVar7 * 4);
        if (((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), cVar2 == '\0')) &&
           ((iVar6 = FUN_008e7f80((int)(piVar4 + 0x16a)), iVar6 != 2 &&
            ((bVar3 = FUN_00c0b780((int)piVar4), bVar3 &&
             (bVar3 = FUN_00c0b7a0((int)piVar4), !bVar3)))))) {
          piVar1 = *(int **)(param_1 + 0xa58);
          piVar4 = piVar4 + 0x16a;
          if (piVar4 != piVar1) {
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
            }
            *(int **)(param_1 + 0xa58) = piVar4;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 100))((void *)(piVar1));
            }
          }
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
  }
  *(uint *)(param_1 + 0xa60) = -(uint)(*(int *)(param_1 + 0xa58) != 0) & 5;
  return;
}

// FUN_00d58330 @ 0x00d58330 (SporeApp(V2).c:1504727)
void FUN_00d58330(void *this, undefined4 param_1, uint param_2)
{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  int local_60;
  
  iVar6 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  local_60 = 0;
  fVar1 = (float)((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001);
  if (0 < iVar6) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 4) + local_60 * 4);
      if ((*(char *)(iVar2 + 0xb63) == '\0') && (**(int **)(iVar2 + 0xb4c) != 0)) {
        iVar4 = FUN_00bc9980(*(int **)(iVar2 + 0xb4c) + 2,fVar1);
        iVar5 = FUN_00b3d380();
        uVar7 = FUN_00b316c0(iVar5);
        puVar3 = *(undefined4 **)(iVar2 + 0xb4c);
        ForwardWalkTree(fVar1,(-(double)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
                           (double)(uVar7 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                     (int *)*puVar3,iVar2,puVar3 + 0x74,puVar3[0x17a],0,iVar4);
      }
      local_60 = local_60 + 1;
    } while (local_60 < iVar6);
  }
  return;
}

// FUN_00d58460 @ 0x00d58460 (SporeApp(V2).c:1504763) [vcall_this]
void FUN_00d58460(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar2 * 4);
      if (*(char *)((int)piVar1 + 0x137) == '\0') {
        (**(code **)(*piVar1 + 200))((void *)(piVar1), 1);
      }
      else {
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return;
}

// FUN_00d584b0 @ 0x00d584b0 (SporeApp(V2).c:1504788) [vcall_this]
undefined4 * FUN_00d584b0(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0147b9b4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147b9a4;
  *(undefined4 *)((int)this + 0x10) = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(undefined4 **)((int)this + 0x10) = param_1;
  }
  *(undefined1 *)((int)this + 0x14) = 0;
  return this;
}

// FUN_00d58510 @ 0x00d58510 (SporeApp(V2).c:1504808) [frame, vcall_this]
float * FUN_00d58510(float *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  void *this;
  float *pfVar3;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (0.0 < *param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_4 = param_3[2] - pfVar1[2];
    fStack_c = *param_3 - *pfVar1;
    fStack_8 = param_3[1] - pfVar1[1];
    if (0.0 < fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) {
      pfVar1 = &fStack_c;
      pfVar2 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
      pfVar3 = param_1;
      this = (void *)FUN_00b3d350();
      FUN_00b7f250(this,pfVar3,pfVar2,pfVar1);
      return param_1;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d58610 @ 0x00d58610 (SporeApp(V2).c:1504843) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d58610_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      for (; piVar2 != param_1; piVar2 = piVar2 + -1) {
        if (piVar2[-1] == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(piVar2[-1] + 0xc0);
        }
        if (piVar1 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = piVar1 + 0x30;
        }
        bVar4 = FUN_00ac0730(&stack0x0000000c,piVar5,piVar6);
        if (!bVar4) break;
        piVar6 = (int *)piVar2[-1];
        piVar5 = (int *)*piVar2;
        if (piVar6 != piVar5) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *piVar2 = (int)piVar6;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
      }
      piVar6 = (int *)*piVar2;
      if (piVar1 != piVar6) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar2 = (int)piVar1;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00d58700 @ 0x00d58700 (SporeApp(V2).c:1504908) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d58700_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    piVar5 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    while( true ) {
      if (piVar5[-1] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(piVar5[-1] + 0xc0);
      }
      if (piVar1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = piVar1 + 0x30;
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (!bVar2) break;
      piVar4 = (int *)piVar5[-1];
      piVar3 = (int *)*piVar5;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar5 = (int)piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar5 = piVar5 + -1;
    }
    piVar4 = (int *)*piVar5;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00d587e0 @ 0x00d587e0 (SporeApp(V2).c:1504970) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d587e0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  
  while (iVar2 = param_3, param_2 < iVar2) {
    param_3 = iVar2 + -1 >> 1;
    if (param_4 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_4 + 0x30;
    }
    iVar1 = *(int *)(param_1 + param_3 * 4);
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0xc0);
    }
    bVar3 = FUN_00ac0730(&stack0x00000014,piVar4,piVar5);
    if (!bVar3) break;
    piVar5 = *(int **)(param_1 + param_3 * 4);
    piVar4 = *(int **)(param_1 + iVar2 * 4);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + iVar2 * 4) = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  piVar5 = *(int **)(param_1 + iVar2 * 4);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar2 * 4) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d5889d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00d588a0 @ 0x00d588a0 (SporeApp(V2).c:1505029) [ci_lift, frame, regvars, vcall_this]
void FUN_00d588a0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  float unaff_ESI;
  int **ppiVar6;
  float *unaff_retaddr;
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)param_1[0x157];
  local_c = (float)param_1[0x155];
  local_8 = (float)param_1[0x156];
  pfVar5 = &local_8;
  if ((float)param_1[0x156] <= (float)param_1[0x155]) {
    pfVar5 = &local_c;
  }
  local_10 = *pfVar5;
  local_18 = 0.75;
  local_1c = (undefined4 *)0x3fa00000;
  param_1 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar6 = &param_1;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0xb6a5c63d);
  if ((cVar1 != '\0') && (local_4 != (int *)0x0)) {
    cVar1 = (**(code **)(*local_4 + 0x24))((void *)(local_4), 0x4dbf457,&local_1c);
    if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_1c);
      *param_2 = *puVar3;
    }
    if (local_4 != (int *)0x0) {
      cVar1 = (**(code **)(*local_4 + 0x24))((void *)(local_4), 0x4dbf458,&local_1c);
      if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
        piVar4 = FUN_0041ea70(local_1c);
        *param_1 = *piVar4;
      }
      if (local_4 != (int *)0x0) {
        cVar1 = (**(code **)(*local_4 + 0x24))((void *)(local_4), 0x4dbf459,&local_1c);
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          pfVar5 = (float *)FUN_0041ea70(local_1c);
          unaff_ESI = *pfVar5;
        }
        if (((local_4 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_4 + 0x24))((void *)(local_4), 0x4dbf45a,&local_1c), cVar1 != '\0')) &&
           (*(short *)((int)local_1c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_1c);
          ppiVar6 = (int **)*puVar3;
        }
      }
    }
  }
  if (unaff_ESI <= local_18) {
    if (ghidra_p2f((void *)(ppiVar6)) < local_18) {
      *unaff_retaddr = ghidra_p2f((void *)(ppiVar6)) / local_18;
    }
  }
  else {
    *unaff_retaddr = unaff_ESI / local_18;
  }
  if (local_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d58a6e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*local_4 + 4))((void *)(local_4));
  return;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d58a80 @ 0x00d58a80 (SporeApp(V2).c:1505112) [vcall_this]
void FUN_00d58a80(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = (int *)(param_1 + 0x184);
  iVar3 = 1;
  do {
    piVar1 = (int *)piVar2[-4];
    piVar4 = piVar2 + -5;
    piVar2 = piVar2 + -5;
    for (piVar4 = (int *)*piVar4; piVar4 < piVar1; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar5 = *piVar2;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      FUN_00f47380(iVar5);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1 + 0x15c;
  iVar5 = 1;
  do {
    iVar3 = iVar3 + -100;
    FUN_00afbad0(iVar3);
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  FUN_00afbad0(param_1 + 0x30);
  FUN_00b638b0((undefined4 *)(param_1 + 0x10));
  return;
}

// FUN_00d58b10 @ 0x00d58b10 (SporeApp(V2).c:1505152) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d58b10_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2 != 0) {
    piVar3 = *(int **)((int)this + 0xa64);
    piVar2 = piVar3;
    do {
      if (*piVar2 == param_1) {
        piVar2 = *(int **)(*(int *)((int)this + 0xa68) + -4);
        piVar1 = (int *)piVar3[uVar5];
        if (piVar2 != piVar1) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          piVar3[uVar5] = (int)piVar2;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        *(int *)((int)this + 0xa68) = *(int *)((int)this + 0xa68) + -4;
        if ((int *)**(int **)((int)this + 0xa68) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0xa68) + 4))();
        }
        break;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar5 < (uint)(*(int *)((int)this + 0xa68) - (int)piVar3 >> 2));
  }
  uVar5 = 0;
  if (*(int *)((int)this + 0xacc) - *(int *)((int)this + 0xac8) >> 2 != 0) {
    piVar3 = *(int **)((int)this + 0xac8);
    piVar2 = piVar3;
    do {
      if (*piVar2 == param_1) {
        piVar2 = *(int **)(*(int *)((int)this + 0xacc) + -4);
        piVar1 = (int *)piVar3[uVar5];
        if (piVar2 != piVar1) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          piVar3[uVar5] = (int)piVar2;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        *(int *)((int)this + 0xacc) = *(int *)((int)this + 0xacc) + -4;
        if ((int *)**(int **)((int)this + 0xacc) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0xacc) + 4))();
        }
        break;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar5 < (uint)(*(int *)((int)this + 0xacc) - (int)piVar3 >> 2));
  }
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 0x58;
  }
  piVar3 = (int *)FUN_00b3d260();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), iVar4);
  return;
}

// FUN_00d58c50 @ 0x00d58c50 (SporeApp(V2).c:1505228) [ci_lift, reloc_const, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00d58c50_ghidra(void *this, int *param_1)
{
  int *this_00;
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  
  param_1[0x44] = param_1[0x44] | 0x80;
  this_00 = param_1 + 0x30;
  piVar3 = param_1;
  pvVar2 = (void *)FUN_00b3d310();
  FUN_00b48770(pvVar2,piVar3);
  *(undefined1 *)(param_1 + 0x3ef) = 1;
  piVar3 = (int *)FUN_00b3d260();
  (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), param_1 + 0x16);
  param_1[0x3ee] = (int)this;
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb660((void *)param_1[0x2d3],((int)GIMG(0x1592928)));
  *(undefined4 *)(param_1[0x2d3] + 0x5fc) = 0;
  iVar4 = FUN_00c0bbd0((int)param_1);
  if (0.0 < *(float *)(iVar4 + 0x54c)) {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x615eda4);
    if (bVar1) {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator/cCitizenLocomotion",0);
      if (pvVar2 != (void *)0x0) {
        piVar3 = FUN_00d584b0(pvVar2,param_1);
        FUN_00c421b0(this_00,piVar3);
        return;
      }
      FUN_00c421b0(this_00,(int *)0x0);
      return;
    }
  }
  FUN_00b3d310();
  piVar3 = FUN_00c14350();
  FUN_00c421b0(this_00,piVar3);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00d58d50 @ 0x00d58d50 (SporeApp(V2).c:1505271) [code_label, vcall_this]
int * FUN_00d58d50(int param_1)
{
  extern uint LAB_00d58e48();
  int *piVar1;
  uint uVar2;
  char cVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_4;
  
  this = (void *)FUN_00bd7f40(*(int *)(param_1 + 0xaf0));
  iVar7 = *(int *)((int)this + 0x54) - *(int *)((int)this + 0x50);
  uVar2 = iVar7 / 0x18;
  if (uVar2 == 0) {
    return (int *)(iVar7 * 0x2aaaaaab);
  }
  uVar5 = *(uint *)(param_1 + 0xa44);
  if ((uVar5 != 0xffffffff) && ((int)uVar5 < (int)uVar2)) {
    iVar7 = FUN_00af9ff0(this,uVar5);
    piVar4 = (int *)EA_XML_XmlReader_GetResultCode(iVar7);
    if ((piVar4 != (int *)0x0) &&
       (((piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xe9cb8ba), piVar4 != (int *)0x0 &&
         (cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), cVar3 == '\0')) &&
        (iVar7 = FUN_008e7f80((int)(piVar4 + 0x48)), iVar7 == 2)))) goto LAB_00d58e48;
  }
  *(undefined4 *)(param_1 + 0xa44) = 0xffffffff;
  local_4 = 0;
  do {
    uVar5 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar7 = FUN_00af9ff0(this,uVar5);
    piVar4 = (int *)EA_XML_XmlReader_GetResultCode(iVar7);
    if (((piVar4 != (int *)0x0) && (iVar7 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xe9cb8ba), iVar7 != 0)) &&
       (iVar7 = FUN_008e7f80(iVar7 + 0x120), iVar7 == 2)) {
      *(uint *)(param_1 + 0xa44) = uVar5;
      break;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
LAB_00d58e48: ;
  *(undefined1 *)(param_1 + 0xa48) = 0;
  piVar6 = (int *)FUN_00c8e810(*(int *)(param_1 + 0xaf0));
  piVar4 = (int *)*piVar6;
  piVar1 = (int *)piVar6[1];
  if (piVar4 != piVar1) {
    while( true ) {
      if (*piVar4 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*piVar4 + 0x120);
      }
      piVar6 = (int *)FUN_00d91320(piVar6);
      if ((char)piVar6 != '\0') break;
      piVar4 = piVar4 + 1;
      if (piVar4 == piVar1) {
        return piVar6;
      }
    }
    *(undefined1 *)(param_1 + 0xa48) = 1;
  }
  return piVar6;
}

// FUN_00d58ea0 @ 0x00d58ea0 (SporeApp(V2).c:1505339) [ci_lift, frame, reloc_const_func, vcall_this, vcall_unknown_this]
void FUN_00d58ea0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar11 = *(int *)(param_1 + 0xae0) - *(int *)(param_1 + 0xadc) >> 2;
  if (0 < iVar11) {
    FUN_00bd9480(*(void **)(param_1 + 0xaf0),&local_c);
    piVar8 = (int *)FUN_00bd9b40(*(int *)(param_1 + 0xaf0));
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x8c))((void *)(piVar8));
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    iVar10 = (**(code **)(**(int **)(param_1 + 0xaf0) + 0x6c))((void *)(*(int *)(param_1 + 0xaf0)));
    fVar4 = *(float *)(iVar10 + 0x25c);
    iStack_38 = 0;
    local_3c = iVar11;
    if (0 < iVar11) {
      do {
        piVar8 = *(int **)(*(int *)(param_1 + 0xadc) + iStack_38 * 4);
        cVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
        if ((cVar6 == '\0') && (*(char *)((int)piVar8 + 0xb5e) == '\0')) {
          bVar7 = FUN_00c0b7a0((int)piVar8);
          if (bVar7) {
            pfVar9 = (float *)(**(code **)(piVar8[0x30] + 0x2c))((void *)(piVar8 + 0x30));
            fVar14 = pfVar9[2] - fStack_4;
            fVar13 = pfVar9[1] - fStack_8;
            fVar12 = *pfVar9 - local_c;
            if ((fVar4 < SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14)) ||
               (fVar12 = *pfVar9 - fVar1, fVar13 = pfVar9[1] - fVar2, fVar14 = pfVar9[2] - fVar3,
               SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12) < 4.0)) {
              (**(code **)(*piVar8 + 200))((void *)(piVar8), 1);
              goto LAB_00d59024;
            }
          }
          iStack_38 = iStack_38 + 1;
        }
        else {
LAB_00d59024: ;
          FUN_00c42140(piVar8 + 0x30,((int)FUN_00b4c7c0));
          iVar11 = *(int *)(param_1 + 0xae0);
          piVar8 = *(int **)(*(int *)(param_1 + 0xadc) + iStack_38 * 4);
          piVar5 = *(int **)(iVar11 + -4);
          if (piVar8 != piVar5) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
            *(int **)(iVar11 + -4) = piVar8;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          *(int *)(param_1 + 0xae0) = *(int *)(param_1 + 0xae0) + -4;
          if ((int *)**(int **)(param_1 + 0xae0) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)(param_1 + 0xae0) + 4))();
          }
          iVar11 = local_3c + -1;
          local_3c = iVar11;
        }
      } while (iStack_38 < iVar11);
    }
  }
  return;
}
#undef local_3c
#undef iStack_38
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00d590b0 @ 0x00d590b0 (SporeApp(V2).c:1505424) [vcall_this]
void FUN_00d590b0(void *this, uint param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  uint *puVar5;
  int *piVar6;
  
  piVar2 = *(int **)((int)this + 0xa68);
  for (piVar6 = *(int **)((int)this + 0xa64); piVar6 != piVar2; piVar6 = piVar6 + 1) {
    iVar3 = *piVar6;
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
    if (SQRT((pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]) +
             (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
             (*pfVar4 - *param_2) * (*pfVar4 - *param_2)) < param_3) {
      puVar5 = FUN_00bc97f0((void *)(*(int *)(iVar3 + 0xb4c) + 8),0x4000,0,0x3e800000,(int *)0x0);
      puVar5[3] = (uint)*param_2;
      puVar5[4] = (uint)param_2[1];
      fVar1 = param_2[2];
      puVar5[6] = param_1;
      puVar5[5] = (uint)fVar1;
    }
  }
  return;
}

// FUN_00d59170 @ 0x00d59170 (SporeApp(V2).c:1505454)
int FUN_00d59170(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc);
  iVar2 = iVar6 >> 0x1f;
  iVar6 = iVar6 / 0x1c + iVar2;
  uVar5 = 0;
  if (iVar6 != iVar2) {
    piVar4 = (int *)(*(int *)((int)this + 0xbbc) + 8);
    do {
      if (((((char)piVar4[-1] == '\x01') && (piVar4 != (int *)0x0)) &&
          (piVar3 = (int *)*piVar4, piVar3 != (int *)piVar4[1])) &&
         (piVar1 = (int *)piVar4[1], piVar3 != piVar1)) {
        do {
          if (*piVar3 == param_1) break;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar1);
        if (piVar3 != piVar1) {
          return param_1;
        }
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 7;
    } while (uVar5 < (uint)(iVar6 - iVar2));
  }
  return 0;
}

// FUN_00d59200 @ 0x00d59200 (SporeApp(V2).c:1505491) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d59200_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar3 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  uVar5 = 0;
  if (uVar3 != 0) {
    piVar1 = *(int **)((int)this + 4);
    piVar4 = piVar1;
    while (param_1 != *piVar4) {
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    piVar4 = *(int **)(*(int *)((int)this + 8) + -4);
    piVar2 = (int *)piVar1[uVar5];
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      piVar1[uVar5] = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 4))();
    }
  }
  return;
}

// FUN_00d59280 @ 0x00d59280 (SporeApp(V2).c:1505533)
int * FUN_00d59280(void *this, int param_1, int param_2)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 4);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0xc;
  return this;
}

// FUN_00d59410 @ 0x00d59410 (SporeApp(V2).c:1505631)
undefined4 * FUN_00d59410(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  FUN_00951740(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00d59470 @ 0x00d59470 (SporeApp(V2).c:1505648) [vcall_this]
void FUN_00d59470(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00d592e0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d5950e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d59520 @ 0x00d59520 (SporeApp(V2).c:1505687) [vcall_this]
void FUN_00d59520(void *this, float *param_1)
{
  float fVar1;
  float *pfVar2;
  
  if (*(int *)((int)this + 0xaf0) != 0) {
    pfVar2 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0xaf0) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0xaf0) + 0x120));
    fVar1 = SQRT((pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
                 (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]) +
                 (*pfVar2 - *param_1) * (*pfVar2 - *param_1));
    if (fVar1 < 200.0) {
      FUN_00d590b0(this,0,param_1,fVar1);
      return;
    }
  }
  return;
}

// FUN_00d59580 @ 0x00d59580 (SporeApp(V2).c:1505708) [ci_lift, unknown_ret]
undefined4 FUN_00d59580_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147b9e4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d595a0 @ 0x00d595a0 (SporeApp(V2).c:1505720)
undefined4 * FUN_00d595a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147b9e4;
  FUN_00ae6970((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d595d0 @ 0x00d595d0 (SporeApp(V2).c:1505733) [vcall_this]
void FUN_00d595d0(uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    piVar1 = *(int **)(param_1 + 0xc);
    for (piVar3 = *(int **)(param_1 + 8); piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00d59630 @ 0x00d59630 (SporeApp(V2).c:1505757)
undefined4 * FUN_00d59630(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  FUN_00b93c60((int *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  FUN_00829110((int *)&param_1,(int *)puVar1[2],(int *)puVar1[3],*(int *)((int)this + 8));
  *(undefined4 **)((int)this + 0xc) = param_1;
  return this;
}

// FUN_00d596a0 @ 0x00d596a0 (SporeApp(V2).c:1505775)
int * FUN_00d596a0(void *this, int param_1, undefined4 *param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00d59280(this,param_1,param_3);
  puVar1 = *(undefined4 **)this;
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
    }
    puVar1 = puVar1 + 3;
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0xc;
  return this;
}

// FUN_00d596f0 @ 0x00d596f0 (SporeApp(V2).c:1505797)
int FUN_00d596f0(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00c266c0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00d59750 @ 0x00d59750 (SporeApp(V2).c:1505814)
undefined4 * FUN_00d59750(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00d59280(this,(param_1[1] - *param_1) / 0xc,(int)(param_1 + 3));
  FUN_00951740(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00d597b0 @ 0x00d597b0 (SporeApp(V2).c:1505828) [vcall_this]
void FUN_00d597b0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00d592e0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00d59820 @ 0x00d59820 (SporeApp(V2).c:1505859)
void FUN_00d59820(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00d59470(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00d59890 @ 0x00d59890 (SporeApp(V2).c:1505874)
void * FUN_00d59890(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00d59630(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d598d0 @ 0x00d598d0 (SporeApp(V2).c:1505892) [vcall_this]
int FUN_00d598d0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    do {
      piVar1 = *(int **)(param_1 + 0xc);
      for (piVar3 = *(int **)(param_1 + 8); piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = *(int *)(param_1 + 8);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0x1c;
      param_3 = param_3 + 0x1c;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00d59940 @ 0x00d59940 (SporeApp(V2).c:1505921)
int FUN_00d59940(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b63890((undefined4 *)(param_1 + 0x10));
  FUN_00afba10((undefined4 *)(param_1 + 0x30));
  puVar2 = (undefined4 *)(param_1 + 0x94);
  iVar1 = 1;
  do {
    FUN_00afba10(puVar2);
    puVar2 = puVar2 + 0x19;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return param_1;
}

// FUN_00d599a0 @ 0x00d599a0 (SporeApp(V2).c:1505947) [frame, regvars, vcall_this]
undefined4 FUN_00d599a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 extraout_ST0;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xaf0) + 0x68))((void *)(*(int *)((int)this + 0xaf0)));
  FUN_00b93c60(&piStack_14,piVar5[1] - *piVar5 >> 2);
  piVar4 = piStack_14;
  FUN_00bdaa40((int *)&piStack_18,(int *)*piVar5,(int *)piVar5[1],(int)piStack_14);
  piVar9 = piStack_18;
  iVar8 = (int)piStack_18 - (int)piStack_14 >> 2;
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  piStack_14 = (int *)ghidra_f2p(*pfVar6);
  fStack_10 = pfVar6[1];
  fStack_c = pfVar6[2];
  iVar7 = 0;
  piVar5 = piVar4;
  if (0 < iVar8) {
    do {
      piVar9 = (int *)piVar4[iVar7];
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fVar1 = *pfVar6 - ghidra_p2f((void *)(piStack_14));
      fVar2 = pfVar6[1] - fStack_10;
      fVar3 = pfVar6[2] - fStack_c;
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
      if ((float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) < extraout_ST0) {
        for (; piVar5 < piStack_18; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            pfVar6 = (float *)(**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
          }
        }
        if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
          pfVar6 = (float *)FUN_00f47380((int)piVar4);
        }
        return (uint)pfVar6 & 0xffffff00;
      }
      iVar7 = iVar7 + 1;
      piVar9 = piStack_18;
    } while (iVar7 < iVar8);
  }
  for (; piVar5 < piVar9; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
    pfVar6 = (float *)FUN_00f47380((int)piVar4);
  }
  return CONCAT31((int3)((uint)pfVar6 >> 8),1);
}
#undef piStack_18
#undef piStack_14
#undef fStack_10
#undef fStack_c

// FUN_00d59b00 @ 0x00d59b00 (SporeApp(V2).c:1506013) [ci_lift, frame, regvars, stackref, vcall_this]
float10 FUN_00d59b00_ghidra(int *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffffbc;
  int *piVar1;
  float *pfVar2;
  int **ppiVar3;
  int **ppiVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar1 = param_1;
  FUN_00d58510(&local_20,param_1,param_2);
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_3c);
  pfVar2 = (float *)FUN_0059aed0(&fStack_34,(float *)&DAT_0169ec80,&fStack_24);
  param_1 = (int *)ghidra_f2p((fStack_38 * pfVar2[2] + local_3c * pfVar2[1] + fStack_40 * *pfVar2));
  ppiVar3 = &param_1;
  if (1.0 <= ghidra_p2f((void *)(param_1))) {
    ppiVar3 = (int **)register0x00000010;
  }
  if (ghidra_p2f((void *)(*ppiVar3)) <= -1.0) {
    ppiVar3 = (int **)&stack0xffffffbc;
  }
  param_1 = (int *)0x0;
  ppiVar4 = (int **)register0x00000010;
  if (ghidra_p2f((void *)(*ppiVar3)) <= 0.0) {
    ppiVar4 = &param_1;
  }
  param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(*ppiVar4)) * param_3));
  fVar6 = (float10)ghidra_CIacos();
  param_3 = (float)fVar6;
  if ((ABS((float)fVar6) == 0.0) || (((int)(float)fVar6 - 0x800000U & 0x7f800000) < 0x7f000000)) {
    if (param_3 <= 0.0) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = (ghidra_p2f((void *)(param_2)) * param_4) / param_3;
      param_3 = 1.0;
      pfVar2 = (float *)register0x00000010;
      if (1.0 <= fVar7) {
        pfVar2 = &param_3;
      }
      fVar7 = *pfVar2;
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    pfVar2 = FUN_005b2500(afStack_14,pfVar2,&fStack_24,fVar7);
    fStack_34 = *pfVar2;
    fStack_30 = pfVar2[1];
    fStack_2c = pfVar2[2];
    fStack_28 = pfVar2[3];
    fStack_24 = fStack_34;
    local_20 = fStack_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    uVar5 = FUN_00b3d550((uint *)&fStack_24);
    if ((char)uVar5 != '\0') {
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_24);
    }
  }
  return (float10)ghidra_p2f((void *)(param_1));
}
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14

// FUN_00d59d00 @ 0x00d59d00 (SporeApp(V2).c:1506089) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00d59d00_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  while( true ) {
    while( true ) {
      if (param_3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_3 + 0x30;
      }
      if (*param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(*param_1 + 0xc0);
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
      if (!bVar1) break;
      param_1 = param_1 + 1;
    }
    do {
      piVar3 = param_2 + -1;
      param_2 = param_2 + -1;
      if (*piVar3 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*piVar3 + 0xc0);
      }
      if (param_3 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = param_3 + 0x30;
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
    } while (bVar1);
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00d59f00 @ 0x00d59f00 (SporeApp(V2).c:1506207)
void FUN_00d59f00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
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
      goto LAB_00d59faa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Simulator",0);
LAB_00d59faa: ;
  puVar4 = FUN_004554f0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar4 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00d5a010 @ 0x00d5a010 (SporeApp(V2).c:1506267)
int * FUN_00d5a010(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_00d59410(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00951740(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_00d5a140 @ 0x00d5a140 (SporeApp(V2).c:1506312)
void FUN_00d5a140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00d5a1ea;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00d5a1ea: ;
  puVar4 = (undefined4 *)FUN_00d577b0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = FUN_00d577b0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00d5aae0 @ 0x00d5aae0 (SporeApp(V2).c:1506374) [vcall_this]
int FUN_00d5aae0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar5 != piVar1) {
    do {
      if (*piVar5 == *param_2) break;
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar1);
  }
  local_8 = piVar5;
  if (piVar5 != piVar1) {
    do {
      piVar2 = (int *)*piVar5;
      piVar4 = local_8;
      if (piVar2 != (int *)*param_2) {
        piVar3 = (int *)*local_8;
        piVar4 = local_8 + 1;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *local_8 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      local_8 = piVar4;
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar1);
    if (local_8 != piVar1) {
      FUN_00e25bd0(param_1,local_8,piVar1);
      return (int)piVar1 - (int)local_8 >> 2;
    }
  }
  return 0;
}

// FUN_00d5acc0 @ 0x00d5acc0 (SporeApp(V2).c:1506460) [frame]
void FUN_00d5acc0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((int *)((int)this + 0xc) == param_1 + 3) {
    iVar1 = *(int *)this;
    *(int *)this = *param_1;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  FUN_00d59750(local_18,this);
  FUN_00d5a010(this,param_1);
  FUN_00d5a010(param_1,local_18);
  if ((local_18[0] != 0) && (local_18[0] != local_8)) {
    FUN_00f47380(local_18[0]);
  }
  return;
}
#undef local_18
#undef local_8

// FUN_00d5ad40 @ 0x00d5ad40 (SporeApp(V2).c:1506490)
int FUN_00d5ad40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00d5a140(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_00d5adb0 @ 0x00d5adb0 (SporeApp(V2).c:1506516)
void * FUN_00d5adb0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00c278e0(param_3,param_1);
    }
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d5adf0 @ 0x00d5adf0 (SporeApp(V2).c:1506534) [vcall_this]
void FUN_00d5adf0(int *param_1)
{
  undefined4 uVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (int)(param_1[1] - *param_1 & 0xfffffffcU)) {
    do {
      uVar1 = *(undefined4 *)(*param_1 + iVar3 * 4);
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,0);
        (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1] - *param_1 >> 2);
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00d5ae80 @ 0x00d5ae80 (SporeApp(V2).c:1506566) [frame, vcall_this]
void FUN_00d5ae80(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *this;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar10 = *(float *)(param_1 + 0x160) - *(float *)(param_1 + 0x140);
  fVar9 = *(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x13c);
  fVar8 = *(float *)(param_1 + 0x158) - *(float *)(param_1 + 0x138);
  pfVar5 = (float *)(param_1 + 0x138);
  if (4.0 < fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8) {
    *(float *)(param_1 + 0x158) = *pfVar5;
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x13c);
    this = (undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x140);
    FUN_0050f740(this,(undefined4 *)*this,*(undefined4 **)(param_1 + 0x148));
    pfVar11 = &local_18;
    pvVar2 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar2,pfVar11,pfVar5);
    piVar3 = (int *)FUN_00c8e810(*(int *)(param_1 + 0xaf0));
    iVar4 = *piVar3;
    uVar6 = 0;
    if (piVar3[1] - iVar4 >> 2 != 0) {
      do {
        iVar4 = *(int *)(iVar4 + uVar6 * 4);
        piVar1 = (int *)(iVar4 + 0x34);
        fVar7 = (float10)(**(code **)(*(int *)(iVar4 + 0x34) + 0x70))((void *)(iVar4 + 0x34));
        fVar8 = (float)fVar7;
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fStack_28 = pfVar5[2] - fStack_10;
        fStack_2c = pfVar5[1] - fStack_14;
        fStack_30 = *pfVar5 - local_18;
        fVar9 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 +
                           1e-08);
        fStack_24 = fVar9 * fStack_30 * fVar8;
        fStack_20 = fStack_2c * fVar9 * fVar8;
        fStack_1c = fStack_28 * fVar9 * fVar8;
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fStack_3c = *pfVar5 + fStack_24;
        fStack_38 = pfVar5[1] + fStack_20;
        fStack_34 = pfVar5[2] + fStack_1c;
        pfVar5 = &fStack_3c;
        pfVar11 = afStack_c;
        pvVar2 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b815a0(pvVar2,pfVar11,pfVar5);
        fStack_3c = *pfVar5;
        fStack_38 = pfVar5[1];
        fStack_34 = pfVar5[2];
        pfVar5 = *(float **)(param_1 + 0x148);
        if (pfVar5 < *(float **)(param_1 + 0x14c)) {
          *(float **)(param_1 + 0x148) = pfVar5 + 3;
          if (pfVar5 != (float *)0x0) {
            *pfVar5 = fStack_3c;
            pfVar5[1] = fStack_38;
            pfVar5[2] = fStack_34;
          }
        }
        else {
          FUN_004b5ad0(this,pfVar5,&fStack_3c);
        }
        iVar4 = *piVar3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(piVar3[1] - iVar4 >> 2));
    }
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d5b0c0 @ 0x00d5b0c0 (SporeApp(V2).c:1506659) [ci_lift, code_label, frame, vcall_this]
void FUN_00d5b0c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00d5b2ef();
  float fVar1;
  void *_Src;
  void *_Dst;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  undefined *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  longlong lVar17;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(int *)(param_1 + 0xa64) == *(int *)(param_1 + 0xa68)) {
    return;
  }
  local_20 = 1;
  bVar3 = false;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  uVar5 = FUN_00bd7df0(*(int *)(param_1 + 0xaf0));
  if ((char)uVar5 != '\0') {
    local_20 = 2;
  }
  fVar16 = FUN_00bd7d00(*(int *)(param_1 + 0xaf0));
  if ((float10)*(float *)(param_1 + 0xb18) < fVar16) {
    local_20 = 3;
  }
  if (*(int *)(param_1 + 0xb20) < 8) {
    fVar16 = FUN_00bd7d00(*(int *)(param_1 + 0xaf0));
    fVar1 = (float)(fVar16 - (float10)*(float *)(param_1 + 0xb58));
    fVar16 = FUN_00bd7d00(*(int *)(param_1 + 0xaf0));
    *(float *)(param_1 + 0xb58) = (float)fVar16;
    if (fVar1 <= 2.0) {
      if (fVar1 < -2.0) {
        *(undefined4 *)(param_1 + 0xb20) = 6;
        *(undefined4 *)(param_1 + 0xb48) = 3000;
        goto LAB_00d5b1cd;
      }
      if (*(int *)(param_1 + 0x38c) != 0) {
        *(undefined4 *)(param_1 + 0xb20) = 7;
        *(undefined4 *)(param_1 + 0xb48) = 2000;
        goto LAB_00d5b1cd;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xb20) = 5;
      *(undefined4 *)(param_1 + 0xb48) = 3000;
LAB_00d5b1cd: ;
      FUN_00bc3130(param_1 + 0xb28);
    }
    uVar5 = FUN_00c004c0(*(void **)(param_1 + 0xaf0),0);
    if ((char)uVar5 != '\0') {
      local_20 = 4;
    }
  }
  cVar4 = FUN_00bd8f30(*(int *)(param_1 + 0xaf0));
  if (cVar4 == '\0') {
    *(undefined4 *)(param_1 + 0xb1c) = 0xffffffff;
  }
  else {
    FUN_00b3d300();
    iVar6 = FUN_00b1f9d0();
    iVar12 = -1;
    iVar15 = 0;
    bVar2 = false;
    iVar13 = -1;
    do {
      iVar7 = FUN_00bd8d60(*(void **)(param_1 + 0xaf0),iVar15);
      iVar14 = iVar13;
      if (*(int *)(iVar7 + 0x1d8) == 2) {
        if (iVar15 == *(int *)(param_1 + 0xb1c)) {
          bVar2 = true;
        }
        iVar14 = iVar15;
        if (*(int *)(iVar7 + 0x1dc) == iVar6) {
          iVar12 = iVar15;
          iVar14 = iVar13;
        }
      }
      iVar15 = iVar15 + 1;
      iVar13 = iVar14;
    } while (iVar15 < 4);
    if ((iVar12 < 0) && (iVar12 = iVar14, bVar2)) {
      iVar12 = *(int *)(param_1 + 0xb1c);
    }
    *(int *)(param_1 + 0xb1c) = iVar12;
    iVar12 = FUN_00bd8d60(*(void **)(param_1 + 0xaf0),iVar12);
    if (*(float *)(iVar12 + 0x20c) <= 0.85) {
      if (*(float *)(iVar12 + 0x210) <= 0.85) goto LAB_00d5b2ef;
      local_20 = 0xc;
    }
    else {
      local_20 = 0xb;
    }
    bVar3 = true;
    pfVar8 = (float *)(**(code **)(*(int *)(iVar12 + 0x100) + 0x2c))((void *)(iVar12 + 0x100));
    local_18 = *pfVar8;
    local_14 = pfVar8[1];
    local_10 = pfVar8[2];
  }
LAB_00d5b2ef: ;
  piVar9 = (int *)FUN_00c8e810(*(int *)(param_1 + 0xaf0));
  if (((uint)(piVar9[1] - *piVar9 >> 2) < 2) &&
     (puVar10 = (undefined *)FUN_00b5b800(), puVar10 == &DAT_01654c05)) {
    local_20 = 0;
  }
  iVar12 = *(int *)(param_1 + 0xb50);
  if ((iVar12 != 0) &&
     ((piVar9 = (int *)EA_Audio_GetSystemAT(), piVar9 == (int *)0x0 ||
      (cVar4 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9), iVar12), cVar4 == '\0')))) {
    *(undefined4 *)(param_1 + 0xb50) = 0;
    *(undefined1 *)(param_1 + 0xb54) = 0;
  }
  if ((*(int *)(param_1 + 0xb50) != 0) && (*(char *)(param_1 + 0xb54) != '\0')) {
    iVar12 = FUN_00b3d4d0();
    if ((*(int *)(iVar12 + 0x2c) != 1) && (*(int *)(iVar12 + 0x2c) != 2)) {
      FUN_00572020();
      *(undefined1 *)(param_1 + 0xb54) = 0;
      *(undefined4 *)(param_1 + 0xb50) = 0;
    }
  }
  if (*(char *)(*(int *)(param_1 + 0xaf0) + 0x2a0) != '\0') {
    iVar12 = FUN_00b3d4d0();
    if ((*(int *)(iVar12 + 0x2c) == 1) || (*(int *)(iVar12 + 0x2c) == 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    *(int *)(param_1 + 0xb20) = *(int *)(*(int *)(param_1 + 0xaf0) + 0x29c) + 8;
    *(undefined4 *)(param_1 + 0xb48) = 10000;
    FUN_00bc3130(param_1 + 0xb28);
    piVar9 = (int *)EA_Audio_GetSystemAT();
    if (piVar9 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
    }
    *(undefined4 *)(param_1 + 0xb50) = uVar5;
    if (bVar2) {
      FUN_00435ed0(*(undefined4 *)(&DAT_0147b9f8 + *(int *)(*(int *)(param_1 + 0xaf0) + 0x29c) * 4),
                   uVar5);
      *(undefined1 *)(param_1 + 0xb54) = 1;
    }
    else {
      cVar4 = (**(code **)(*(int *)(*(int *)(param_1 + 0xaf0) + 0x120) + 0x58))((void *)(*(int *)(param_1 + 0xaf0) + 0x120));
      if (cVar4 == '\0') {
        FUN_00bd9480(*(void **)(param_1 + 0xaf0),auStack_c);
        FUN_00571f80();
      }
    }
  }
  lVar17 = FUN_00bc3190(param_1 + 0xb28);
  if ((((int)((ulonglong)lVar17 >> 0x20) != 0) || (*(uint *)(param_1 + 0xb48) <= (uint)lVar17)) ||
     (iVar12 = *(int *)(param_1 + 0xb20), *(int *)(param_1 + 0xb20) == 0)) {
    *(undefined4 *)(param_1 + 0xb20) = 0;
    iVar12 = local_20;
  }
  local_20 = iVar12;
  if (local_20 != *(int *)(param_1 + 0xb14)) {
    piVar9 = (int *)(param_1 + 0xb00);
    *(int *)(param_1 + 0xb14) = local_20;
    if (*piVar9 != *(int *)(param_1 + 0xb04)) {
      local_1c = 0;
      if (0 < (int)(*(int *)(param_1 + 0xb04) - *piVar9 & 0xfffffffcU)) {
        do {
          uVar5 = *(undefined4 *)(*piVar9 + local_1c * 4);
          piVar11 = (int *)EA_Audio_GetSystemAT();
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 0x38))((void *)(piVar11), 0x347536b);
            (**(code **)(*piVar11 + 0x40))((void *)(piVar11), 0x3475385,uVar5);
            (**(code **)(*piVar11 + 0x40))((void *)(piVar11), 0x34753a0,0);
            (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
          }
          local_1c = local_1c + 1;
        } while (local_1c < *(int *)(param_1 + 0xb04) - *piVar9 >> 2);
      }
      _Src = *(void **)(param_1 + 0xb04);
      _Dst = (void *)*piVar9;
      memcpy(_Dst,_Src,0);
      *(int *)(param_1 + 0xb04) = *(int *)(param_1 + 0xb04) + ((int)_Src - (int)_Dst >> 2) * -4;
    }
    if (local_20 != 0) {
      if (bVar3) {
        pfVar8 = &local_18;
      }
      else {
        pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0xaf0) + 0x58))((void *)(*(int *)(param_1 + 0xaf0)), auStack_c);
      }
      FUN_00c1db40((void *)**(undefined4 **)(param_1 + 0xa64),
                   (&PTR__Source_013ec47c_01583e6c)[local_20],pfVar8,piVar9);
    }
  }
  FUN_00cf74c0();
  uVar5 = FUN_00cf7a90();
  if ((char)uVar5 != '\0') {
    FUN_00c00510(*(void **)(param_1 + 0xaf0),0);
  }
  uVar5 = FUN_00c004c0(*(void **)(param_1 + 0xaf0),0);
  if ((char)uVar5 == '\0') {
    iVar12 = *(int *)(param_1 + 0xb4c);
    if (iVar12 != 0) {
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x347536b);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475385,iVar12);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a0,0);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      *(undefined4 *)(param_1 + 0xb4c) = 0;
    }
  }
  else if (*(int *)(param_1 + 0xb4c) == 0) {
    piVar9 = (int *)EA_Audio_GetSystemAT();
    if (piVar9 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
    }
    *(undefined4 *)(param_1 + 0xb4c) = uVar5;
    FUN_00bd9480(*(void **)(param_1 + 0xaf0),auStack_c);
    FUN_00571f80();
    return;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c

// FUN_00d5b6c0 @ 0x00d5b6c0 (SporeApp(V2).c:1506908) [frame]
int FUN_00d5b6c0(int param_1)
{
  GHIDRA_FRAME(0x138);
  float *pfVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
#define local_131 GHIDRA_FVAR(char, 0x131)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FARR(undefined4, [3], 0x124)
#define local_118 GHIDRA_FVAR(undefined1 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_100 GHIDRA_FARR(undefined1, [256], 0x100)
  
  iVar5 = *(int *)(param_1 + 0xc3c);
  if (-1 < iVar5) {
    *(undefined4 *)(param_1 + 0xc3c) = 0xffffffff;
    return iVar5;
  }
  local_118 = local_100;
  local_114 = local_100;
  fVar7 = FUN_00bd7d00(*(int *)(param_1 + 0xaf0));
  local_12c = (float)fVar7;
  local_128 = FUN_00bd81d0(*(int *)(param_1 + 0xaf0));
  local_128 = local_128 + 1;
  pfVar1 = (float *)FUN_00bd9480(*(void **)(param_1 + 0xaf0),local_124);
  this = (void *)FUN_00bc30b0();
  iVar2 = FUN_00bc2b80(this,pfVar1);
  iVar5 = *(int *)(param_1 + 0xaf0);
  if (*(char *)(iVar5 + 0x2a0) == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x29c) + 1;
  }
  uVar3 = FUN_00bd7df0(iVar5);
  local_131 = (char)uVar3;
  FUN_00cf74c0();
  uVar3 = FUN_00cf7a90();
  if (((char)uVar3 == '\0') ||
     (local_131 = '\0', *(char *)(*(int *)(param_1 + 0xaf0) + 0x2a0) != '\0')) {
    iVar5 = (*(int *)(param_1 + 0xbac) - *(int *)(param_1 + 0xba8)) / 0x7b4;
    local_130 = 0;
    fVar8 = local_12c;
    if (0 < iVar5) {
      do {
        iVar4 = local_130 * 0x7b4 + *(int *)(param_1 + 0xba8);
        if ((((*(float *)(iVar4 + 0x78c) <= fVar8) &&
             (fVar8 < *(float *)(iVar4 + 0x790) || fVar8 == *(float *)(iVar4 + 0x790))) &&
            ((*(int *)(iVar4 + 0x794) == 0 || (local_128 == *(int *)(iVar4 + 0x794))))) &&
           ((((*(int *)(iVar4 + 0x7a0) == 0 || (*(int *)(iVar4 + 0x7a0) == 2 - (uint)(iVar2 != 0)))
             && (*(int *)(iVar4 + 0x798) == iVar6)) && (*(char *)(iVar4 + 0x79c) == local_131)))) {
          FUN_00422380(&local_118,&local_130);
          fVar8 = local_12c;
        }
        local_130 = local_130 + 1;
      } while (local_130 < iVar5);
    }
    if (local_118 != local_114) {
      iVar5 = FUN_00a68fb0(&DAT_01601760,(int)local_114 - (int)local_118 >> 2);
      iVar5 = *(int *)(local_118 + iVar5 * 4);
      if ((local_118 != (undefined1 *)0x0) && (local_118 != local_100)) {
        FUN_00f47380((int)local_118);
      }
      return iVar5;
    }
    if ((local_118 != (undefined1 *)0x0) && (local_118 != local_100)) {
      FUN_00f47380((int)local_118);
    }
  }
  else if ((local_118 != (undefined1 *)0x0) && (local_118 != local_100)) {
    FUN_00f47380((int)local_118);
    return -1;
  }
  return -1;
}
#undef local_131
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_118
#undef local_114
#undef local_100

// FUN_00d5b8d0 @ 0x00d5b8d0 (SporeApp(V2).c:1506994) [ci_lift, vcall_this]
void FUN_00d5b8d0_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *local_10;
  int local_c;
  
  if (*(char *)(param_1 + 0xaf5) != '\0') {
    FUN_00b3d480();
    local_10 = (undefined4 *)(param_1 + 0x394);
    puVar6 = (uint *)(param_1 + 0xa7c);
    local_c = 4;
    do {
      piVar7 = (int *)puVar6[-1];
      if (piVar7 != (int *)*puVar6) {
        piVar2 = (int *)*puVar6;
        for (; piVar7 != piVar2; piVar7 = piVar7 + 1) {
          piVar3 = (int *)*piVar7;
          (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0xffffffff);
          if ((piVar3[0x2d5] != 0) && (iVar4 = *(int *)(piVar3[0x2d5] + 0x180), iVar4 != 0)) {
            puVar1 = (uint *)(iVar4 + 4);
            *puVar1 = *puVar1 & 0xfffff7ff;
          }
          FUN_00c0d3a0((int)piVar3);
          FUN_00bcb3d0((undefined4 *)piVar3[0x2d3]);
          piVar5 = piVar3;
          this = (void *)FUN_00b3d480();
          FUN_00accf80(this,piVar5);
          FUN_00c227c0((int)piVar3);
        }
        *local_10 = 0;
        piVar7 = (int *)puVar6[-1];
        piVar2 = (int *)*puVar6;
        piVar5 = FUN_006782c0(piVar2,piVar2,piVar7);
        piVar3 = (int *)*puVar6;
        for (; piVar5 < piVar3; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
          }
        }
        *puVar6 = *puVar6 + ((int)piVar2 - (int)piVar7 >> 2) * -4;
      }
      local_10 = local_10 + 0x66;
      puVar6 = puVar6 + 5;
      local_c = local_c + -1;
    } while (local_c != 0);
    *(undefined1 *)(param_1 + 0xaf5) = 0;
  }
  return;
}

// FUN_00d5b9f0 @ 0x00d5b9f0 (SporeApp(V2).c:1507054) [ci_lift, frame, regvars, vcall_this]
void FUN_00d5b9f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  int iVar7;
  undefined1 *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define auStack_24 GHIDRA_FARR(undefined1, [8], 0x24)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  FUN_004b5ad0(&local_14,(undefined4 *)0x0,(undefined4 *)(param_1 + 0x20));
  iVar2 = FUN_00bd7f40(*(int *)(param_1 + 0xaf0));
  local_30 = (*(int *)(iVar2 + 0x54) - *(int *)(iVar2 + 0x50)) / 0x18;
  if (0 < local_30) {
    iVar7 = 0;
    puVar5 = local_10;
    do {
      pcVar3 = (char *)(*(int *)(iVar2 + 0x50) + iVar7);
      puVar6 = puVar5;
      if (*pcVar3 == '\0') {
        if (puVar5 < local_c) {
          local_10 = puVar5 + 3;
          puVar6 = local_10;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *(undefined4 *)(pcVar3 + 0xc);
            puVar5[1] = *(undefined4 *)(pcVar3 + 0x10);
            puVar5[2] = *(undefined4 *)(pcVar3 + 0x14);
          }
        }
        else {
          FUN_004b5ad0(&local_14,puVar5,(undefined4 *)(pcVar3 + 0xc));
          puVar6 = local_10;
        }
      }
      iVar7 = iVar7 + 0x18;
      local_30 = local_30 + -1;
      puVar5 = puVar6;
    } while (local_30 != 0);
  }
  piVar1 = *(int **)(param_1 + 0xaf0);
  (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  uVar4 = (**(code **)(piVar1[0x48] + 0x5c))((void *)(piVar1 + 0x48), auStack_2c,0);
  puVar8 = auStack_24;
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_00af9cf0((void *)(param_1 + 0xbd4),puVar5,puVar8,unaff_EBP,uVar4);
  FUN_00afec00((void *)(param_1 + 0xbd4),aiStack_1c,0x40800000);
  if ((aiStack_1c[0] != 0) && (*(int *)(aiStack_1c[0] + -4) != 0)) {
    FUN_00f47380(aiStack_1c[0]);
  }
  return;
}
#undef local_30
#undef auStack_2c
#undef auStack_24
#undef aiStack_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00d5bb30 @ 0x00d5bb30 (SporeApp(V2).c:1507121)
void FUN_00d5bb30(int param_1)
{
  FUN_00e25bd0((void *)(param_1 + 4),*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  return;
}

// FUN_00d5bb50 @ 0x00d5bb50 (SporeApp(V2).c:1507130) [ci_lift]
void FUN_00d5bb50_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00d5ab90(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00d58610(param_1,param_1 + 0x1c);
      FUN_00d58700(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00d58610(param_1,param_2);
  }
  return;
}

// FUN_00d5bc30 @ 0x00d5bc30 (SporeApp(V2).c:1507157) [frame]
void FUN_00d5bc30(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar1 = *(undefined4 **)this;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < param_1) {
    FUN_00d596a0(local_18,param_1,param_2,(int)this + 0xc);
    FUN_00d5acc0(this,local_18);
    if ((local_18[0] != 0) && (local_18[0] != local_8)) {
      FUN_00f47380(local_18[0]);
      return;
    }
  }
  else {
    if ((uint)(((int)*(undefined4 **)((int)this + 4) - (int)puVar1) / 0xc) < param_1) {
      FUN_00a177f0(puVar1,*(undefined4 **)((int)this + 4),param_2);
      FUN_006a4100(*(undefined4 **)((int)this + 4),
                   param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc,param_2);
      *(uint *)((int)this + 4) =
           *(int *)((int)this + 4) +
           (param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc;
      return;
    }
    FUN_00cca0e0(puVar1,param_1,param_2);
    FUN_009e0480(this,(undefined4 *)(*(int *)this + param_1 * 0xc),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_18
#undef local_8

// FUN_00d5bd50 @ 0x00d5bd50 (SporeApp(V2).c:1507191) [ci_lift, unknown_ret]
undefined4 FUN_00d5bd50_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00e23ee0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00d5ad40(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d5bdb0 @ 0x00d5bdb0 (SporeApp(V2).c:1507214)
uint * FUN_00d5bdb0(void *this, uint *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined1 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x18;
    puVar1 = *(undefined1 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x18) < uVar3) {
      iVar6 = FUN_00d596f0(uVar3,puVar7,(undefined1 *)param_1[1]);
      FUN_00afa150(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x18;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar3 * 0x18;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x18;
    if (uVar4 < uVar3) {
      FUN_00afa430(puVar7,puVar7 + uVar4 * 0x18,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00c266c0((int *)&param_1,
                   (undefined1 *)
                   (*puVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18),
                   (undefined1 *)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
      return this;
    }
    puVar7 = FUN_00afa430(puVar7,(undefined1 *)param_1[1],puVar1);
    FUN_00afa150((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
  }
  return this;
}

// FUN_00d5bf00 @ 0x00d5bf00 (SporeApp(V2).c:1507262)
undefined4 * FUN_00d5bf00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)((int)param_1 + 5);
    *(undefined1 *)((int)param_3 + 6) = *(undefined1 *)((int)param_1 + 6);
    FUN_01011cc0(param_3 + 2,param_1 + 2);
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d5bf50 @ 0x00d5bf50 (SporeApp(V2).c:1507282)
undefined4 * FUN_00d5bf50(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x1c;
    puVar2 = param_3 + -7;
    *puVar2 = *(undefined4 *)(param_2 + -0x1c);
    *(undefined1 *)(param_3 + -6) = *(undefined1 *)(param_2 + -0x18);
    *(undefined1 *)((int)param_3 + -0x17) = *(undefined1 *)(param_2 + -0x17);
    *(undefined1 *)((int)param_3 + -0x16) = *(undefined1 *)(param_2 + -0x16);
    FUN_01011cc0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00d5bfa0 @ 0x00d5bfa0 (SporeApp(V2).c:1507307) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00d5bfa0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x258);
  char param_1 = (char)param_1_;
  uint *puVar1;
  int *this_00;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined4 unaff_EBP;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int unaff_EDI;
  float10 fVar20;
#define iStack_254 GHIDRA_FVAR(int, 0x254)
#define local_250 GHIDRA_FVAR(int *, 0x250)
#define piStack_24c GHIDRA_FVAR(int *, 0x24c)
#define piStack_248 GHIDRA_FVAR(int *, 0x248)
#define piStack_244 GHIDRA_FVAR(int *, 0x244)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define uStack_238 GHIDRA_FVAR(undefined4, 0x238)
#define uStack_234 GHIDRA_FVAR(undefined4, 0x234)
#define uStack_230 GHIDRA_FVAR(undefined4, 0x230)
#define pvStack_22c GHIDRA_FVAR(void *, 0x22c)
#define uStack_228 GHIDRA_FVAR(undefined4, 0x228)
#define uStack_224 GHIDRA_FVAR(undefined4, 0x224)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
#define puStack_218 GHIDRA_FVAR(undefined1 *, 0x218)
#define puStack_214 GHIDRA_FVAR(undefined1 *, 0x214)
#define auStack_200 GHIDRA_FARR(undefined1, [512], 0x200)
  
  if (*(int *)((int)this + 0xaf0) != 0) {
    this_00 = (int *)((int)this + 0xa64);
    iVar17 = *(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2;
    local_250 = (int *)FUN_00d57a00((int)this);
    uVar6 = (int)local_250 - iVar17;
    uVar13 = (int)uVar6 >> 0x1f;
    piVar15 = (int *)((uVar6 ^ uVar13) - uVar13);
    bVar4 = iVar17 < (int)local_250;
    piVar7 = (int *)FUN_00bd9e40(*(int *)((int)this + 0xaf0));
    if (piVar7 == (int *)0x0) {
      pvVar8 = (void *)FUN_00401090();
      piVar7 = (int *)FUN_004df420(pvVar8);
    }
    if (piVar15 != (int *)0x0) {
      pvStack_22c = (void *)FUN_00b3d480();
      if (bVar4) {
        piStack_244 = (int *)0x3fc00000;
        uStack_23c = 0x3e4ccccd;
        uStack_240 = 0x3f800000;
        FUN_00d588a0(piVar7,&uStack_240);
        FUN_00bd7f70(*(void **)((int)this + 0xaf0),&uStack_228,&uStack_21c);
        piStack_248 = (int *)FUN_00c8e810(*(int *)((int)this + 0xaf0));
        if (0 < (int)piVar15) {
          do {
            piStack_24c = piVar15;
            piVar15 = (int *)FUN_00ad11f0(pvStack_22c,0x18eb4b7);
            if ((piVar15 != (int *)0x0) &&
               (piVar9 = (int *)(**(code **)(*piVar15 + 0xc))((void *)(piVar15), 0x4f176642), piVar15 = piStack_248,
               piVar9 != (int *)0x0)) {
              if (*piStack_248 == piStack_248[1]) {
                uStack_238 = uStack_228;
                uStack_234 = uStack_224;
                uStack_230 = uStack_220;
              }
              else {
                iVar17 = FUN_00a68fb0(&DAT_01601760,piStack_248[1] - *piStack_248 >> 2);
                puVar10 = (undefined4 *)
                          (**(code **)(*(int *)(*(int *)(*piVar15 + iVar17 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar15 + iVar17 * 4) + 0x34));
                uStack_238 = *puVar10;
                uStack_234 = puVar10[1];
                uStack_230 = puVar10[2];
              }
              local_250 = piVar9;
              (**(code **)*piVar9)((void *)(piVar9));
              piVar15 = *(int **)((int)this + 0xa68);
              if (piVar15 < *(int **)((int)this + 0xa6c)) {
                *(int **)((int)this + 0xa68) = piVar15 + 1;
                piVar16 = piVar9;
                if (piVar15 != (int *)0x0) {
                  *piVar15 = (int)piVar9;
                  (**(code **)*piVar9)((void *)(piVar9));
                }
              }
              else {
                FUN_00aea5d0(this_00,piVar15,(int *)&local_250);
                piVar16 = local_250;
              }
              if (piVar16 != (int *)0x0) {
                (**(code **)(*piVar16 + 4))((void *)(piVar16));
              }
              (**(code **)(*piVar9 + 0xe8))((void *)(piVar9), *(undefined4 *)((int)this + 0xaf0),0,1,&uStack_238);
              FUN_00d58c50(this,piVar9);
              fVar20 = FUN_009360d0((int *)&DAT_01601760);
              (**(code **)(piVar9[0x30] + 0x40))
                        ((void *)(piVar9 + 0x30), (float)(((fVar20 * (float10)ghidra_p2f((void *)(piStack_24c)) + (float10)ghidra_p2f((void *)(local_250)))
                                 - (float10)ghidra_p2f((void *)(piStack_24c)) * (float10)0.5) *
                                (float10)ghidra_p2f((void *)(piVar7))));
              piVar15 = (int *)FUN_00bd9bf0(*(int *)((int)this + 0xaf0));
              uVar11 = (**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
              (**(code **)(*piVar9 + 0x48))((void *)(piVar9), uVar11);
              pcVar3 = *(code **)(piVar9[0x30] + 0x58);
              piVar9[0x3fc] = unaff_EDI;
              cVar5 = (*pcVar3)((void *)(piVar9 + 0x30));
              if (cVar5 == '\0') {
                puVar1 = (uint *)(*(int *)(piVar9[0x2d5] + 0x180) + 4);
                *puVar1 = *puVar1 | 0x800;
              }
            }
            piVar15 = (int *)((int)piStack_24c + -1);
          } while ((float)((int)piStack_24c + -1) != 0.0);
          piStack_24c = (int *)0x0;
        }
      }
      else if ((-1 < (int)local_250) &&
              ((int)local_250 < *(int *)((int)this + 0xa68) - *this_00 >> 2)) {
        puVar10 = *(undefined4 **)((int)this + 0xa68);
        piStack_248 = (int *)((int)local_250 * 4);
        for (puVar18 = (undefined4 *)(*this_00 + (int)piStack_248); puVar18 != puVar10;
            puVar18 = puVar18 + 1) {
          FUN_00d57940((int *)*puVar18);
        }
        FUN_00e25bd0(this_00,(int *)(*this_00 + (int)piStack_248),*(int **)((int)this + 0xa68));
      }
    }
    iVar19 = 0;
    iVar17 = *(int *)((int)this + 0xa68) - *this_00 >> 2;
    if (0 < iVar17) {
      do {
        piVar15 = (int *)FUN_00c0bbd0(*(int *)(*this_00 + iVar19 * 4));
        if (piVar15 != piVar7) {
          FUN_00c222f0(*(void **)(*this_00 + iVar19 * 4),(int)piVar7);
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar17);
    }
    if (param_1 != '\0') {
      puStack_218 = auStack_200;
      puStack_214 = puStack_218;
      FUN_00bdf750(*(void **)((int)this + 0xaf0),&puStack_218);
      piVar15 = (int *)(*(int *)((int)this + 0xa68) - *this_00 >> 2);
      iStack_254 = 0;
      local_250 = piVar15;
      piVar7 = (int *)FUN_00bd9bf0(*(int *)((int)this + 0xaf0));
      piStack_24c = (int *)(**(code **)(*piVar7 + 0x4c))((void *)(piVar7));
      FUN_00b3d300();
      FUN_00b1f9d0();
      iVar17 = 0;
      if (0 < (int)piVar15) {
joined_r0x00d5c345: ;
        do {
          if (iStack_254 == 0) {
            if (puStack_218 != puStack_214) {
              piStack_244 = *(int **)(puStack_214 + -8);
              iStack_254 = *(int *)(puStack_214 + -4);
              puStack_214 = puStack_214 + -8;
              goto joined_r0x00d5c345;
            }
            piStack_244 = piStack_24c;
            iStack_254 = 999;
          }
          (**(code **)(**(int **)(*this_00 + iVar17 * 4) + 0x48))((void *)(*(int *)(*this_00 + iVar17 * 4)), piStack_24c);
          *(int **)(*(int *)(*this_00 + iVar17 * 4) + 0xff0) = piStack_248;
          if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
            piStack_24c = *(int **)(*this_00 + iVar17 * 4);
            iVar19 = *piStack_24c;
            puVar12 = FUN_00bd99e0(*(int *)((int)this + 0xaf0));
            (**(code **)(iVar19 + 0xe4))(puVar12);
            FUN_00c0d950(*(void **)(*this_00 + iVar17 * 4),1);
            piVar15 = local_250;
          }
          else {
            (**(code **)(**(int **)(*this_00 + iVar17 * 4) + 0xe4))((void *)(*(int *)(*this_00 + iVar17 * 4)), &DAT_01583e08);
            FUN_00c0d950(*(void **)(*this_00 + iVar17 * 4),0);
          }
          iStack_254 = iStack_254 + -1;
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)piVar15);
      }
      if ((puStack_218 != (undefined1 *)0x0) && (*(int *)(puStack_218 + -4) != 0)) {
        FUN_00f47380((int)puStack_218);
      }
    }
    iVar17 = FUN_00bd8160(*(int *)((int)this + 0xaf0));
    iVar14 = 0;
    iVar19 = *(int *)((int)this + 0xa68) - *this_00 >> 2;
    if (0 < iVar19) {
      do {
        iVar2 = iVar14 * 4;
        bVar4 = iVar14 < iVar17;
        iVar14 = iVar14 + 1;
        *(bool *)(*(int *)(*this_00 + iVar2) + 0xb62) = bVar4;
      } while (iVar14 < iVar19);
    }
  }
  return;
}
#undef iStack_254
#undef local_250
#undef piStack_24c
#undef piStack_248
#undef piStack_244
#undef uStack_240
#undef uStack_23c
#undef uStack_238
#undef uStack_234
#undef uStack_230
#undef pvStack_22c
#undef uStack_228
#undef uStack_224
#undef uStack_220
#undef uStack_21c
#undef puStack_218
#undef puStack_214
#undef auStack_200

// FUN_00d5c470 @ 0x00d5c470 (SporeApp(V2).c:1507521) [code_label, vcall_this]
uint FUN_00d5c470(void *this, int *param_1, undefined4 param_2)
{
  extern uint LAB_00d5c56a();
  char cVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int local_4;
  
  cVar1 = *(char *)(*(int *)((int)this + 0xaf0) + 0x2a0);
  iVar5 = *(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc);
  uVar3 = iVar5 * -0x6db6db6d;
  iVar5 = iVar5 / 0x1c;
  iVar6 = 0;
  if (0 < iVar5) {
    local_4 = 0;
    do {
      piVar7 = (int *)(*(int *)((int)this + 0xbbc) + local_4);
      iVar9 = *piVar7;
      pvVar2 = (void *)FUN_00b3d4e0();
      uVar3 = FUN_00bc3db0(pvVar2,iVar9);
      if ((uVar3 != 0) && ((cVar1 == '\0' || ((char)piVar7[1] != '\0')))) {
        piVar8 = (int *)*piVar7;
        piVar4 = param_1;
        uVar10 = param_2;
        pvVar2 = (void *)FUN_00b3d4e0();
        uVar3 = FUN_00bc4900(pvVar2,piVar8,piVar4,(char)uVar10);
        piVar8 = param_1;
        if ((char)uVar3 != '\0') {
          *(int *)((int)this + 0xbd0) = *(int *)((int)this + 0xbd0) + -1;
          if (param_1 != (int *)0x0) {
            (**(code **)*param_1)((void *)(param_1));
          }
          piVar4 = (int *)piVar7[3];
          if (piVar4 < (int *)piVar7[4]) {
            piVar7[3] = (int)(piVar4 + 1);
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)piVar8;
              if (piVar8 == (int *)0x0) goto LAB_00d5c56a;
              piVar4 = (int *)(**(code **)*piVar8)((void *)(piVar8));
            }
          }
          else {
            piVar4 = (int *)FUN_00aea5d0(piVar7 + 2,piVar4,(int *)&param_1);
            piVar8 = param_1;
          }
          if (piVar8 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
LAB_00d5c56a: ;
          return CONCAT31((int3)((uint)piVar4 >> 8),1);
        }
      }
      local_4 = local_4 + 0x1c;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return uVar3 & 0xffffff00;
}

// FUN_00d5c580 @ 0x00d5c580 (SporeApp(V2).c:1507589)
void FUN_00d5c580(void *this, void *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int local_4;
  
  pvVar2 = param_1;
  FUN_00c24f40(param_1,0,(int *)0xffffffff);
  local_4 = (*(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc)) / 0x1c;
  if (0 < local_4) {
    iVar5 = 0;
    do {
      piVar4 = (int *)(*(int *)((int)this + 0xbbc) + iVar5);
      piVar1 = (int *)piVar4[3];
      piVar3 = (int *)piVar4[2];
      if (piVar3 != piVar1) {
        do {
          if ((void *)*piVar3 == pvVar2) break;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar1);
        if (piVar3 != piVar1) {
          iVar6 = *piVar4;
          pvVar7 = pvVar2;
          this_00 = (void *)FUN_00b3d4e0();
          rw_audio_core_HELPER_ReorderForS16PolySynth(this_00,iVar6,(int)pvVar7);
          FUN_00d5aae0(piVar4 + 2,(int *)&param_1);
        }
      }
      iVar5 = iVar5 + 0x1c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_00d5c620 @ 0x00d5c620 (SporeApp(V2).c:1507633) [frame, vcall_this]
void FUN_00d5c620(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  FUN_00b93c60(local_14,*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2);
  FUN_00829110((int *)&local_18,*(int **)((int)this + 0xa64),*(int **)((int)this + 0xa68),
               (int)local_14[0]);
  piVar2 = local_18;
  FUN_00d5bb50(local_14[0],local_18,*param_1,param_1[1],param_1[2]);
  iVar3 = (int)piVar2 - (int)local_14[0] >> 2;
  iVar4 = 0;
  piVar1 = local_14[0];
  if (0 < iVar3) {
    do {
      piVar2 = local_18;
      if (param_2 < 1) break;
      FUN_00bc97f0((void *)(*(int *)(local_14[0][iVar4] + 0xb4c) + 8),0x2000,0,0x3e800000,(int *)0x0
                  );
      iVar4 = iVar4 + 1;
      param_2 = param_2 + -1;
      piVar2 = local_18;
    } while (iVar4 < iVar3);
  }
  for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00d5c720 @ 0x00d5c720 (SporeApp(V2).c:1507675) [ci_lift, frame, vcall_this]
void FUN_00d5c720_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  float fVar7;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_1 + 0xaf5) == '\0') {
    local_14 = (void *)FUN_00b3d480();
    piVar2 = (int *)FUN_00bd9e40(*(int *)(param_1 + 0xaf0));
    piVar3 = (int *)FUN_00bd9bf0(*(int *)(param_1 + 0xaf0));
    fStack_10 = (float)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    if (piVar2 == (int *)0x0) {
      pvVar4 = (void *)FUN_00401090();
      piVar2 = (int *)FUN_004df420(pvVar4);
    }
    uStack_1c = 0x3f800000;
    FUN_00d588a0(piVar2,&uStack_1c);
    puVar5 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0xaf0) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0xaf0) + 0x120));
    uStack_c = *puVar5;
    uStack_8 = puVar5[1];
    uStack_4 = puVar5[2];
    fVar7 = 0.0;
    piVar3 = (int *)(param_1 + 0xa7c);
    do {
      piVar6 = (int *)FUN_00ad11f0(local_14,0x18eb4b7);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x4f176642);
        if (piVar6 != (int *)0x0) {
          FUN_00d57800(piVar6,param_1,ghidra_p2f((void *)(piVar2)),fStack_10,fVar7,&uStack_c);
          piStack_18 = piVar6;
          (**(code **)*piVar6)((void *)(piVar6));
          piVar1 = (int *)*piVar3;
          if (piVar1 < (int *)piVar3[1]) {
            *piVar3 = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)piVar6;
              (**(code **)*piVar6)((void *)(piVar6));
            }
          }
          else {
            FUN_00aea5d0(piVar3 + -1,piVar1,(int *)&piStack_18);
          }
          if (piStack_18 != (int *)0x0) {
            (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          }
        }
      }
      fVar7 = (float)((int)fVar7 + 1);
      piVar3 = piVar3 + 5;
    } while ((int)fVar7 < 4);
    *(undefined1 *)(param_1 + 0xaf5) = 1;
  }
  return;
}
#undef uStack_1c
#undef piStack_18
#undef local_14
#undef fStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d5c8c0 @ 0x00d5c8c0 (SporeApp(V2).c:1507744) [frame, vcall_this]
void FUN_00d5c8c0(int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00bd7f70(*(void **)(param_1 + 0xaf0),&local_30,&local_44);
  piVar1 = (int *)FUN_00bd9b40(*(int *)(param_1 + 0xaf0));
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x8c))((void *)(piVar1));
  fStack_3c = *pfVar2 - local_30;
  fStack_34 = pfVar2[2] - fStack_28;
  fStack_38 = pfVar2[1] - fStack_2c;
  pfVar2 = (float *)(param_1 + 0xc);
  fStack_40 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_3c * fStack_3c +
                         1e-08);
  fStack_18 = fStack_40 * fStack_3c;
  fStack_14 = fStack_38 * fStack_40;
  fStack_10 = fStack_34 * fStack_40;
  FUN_00af9cf0(pfVar2,&local_30,local_44,&fStack_18,0);
  FUN_00afef10(pfVar2,3,2.0);
  FUN_00af9cf0((void *)(param_1 + 0x70),&local_30,local_44,pfVar2,0);
  FUN_00afd6d0((void *)(param_1 + 0x70),1.0,1.0,0xc);
  fStack_18 = -*pfVar2;
  fStack_14 = (float)(*(uint *)(param_1 + 0x10) ^ 0x80000000);
  fStack_10 = -*(float *)(param_1 + 0x14);
  FUN_00af9cf0((void *)(param_1 + 0x2fc),&local_30,local_44,&fStack_18,0);
  FUN_00afef10((void *)(param_1 + 0x2fc),4,1.0);
  fVar6 = *(float *)(param_1 + 0x20);
  fStack_40 = 1.0 / SQRT(fVar6 * fVar6 + *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) +
                         *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) + 1e-08);
  fVar5 = *(float *)(param_1 + 0x24) * fStack_40;
  fVar7 = *(float *)(param_1 + 0x28) * fStack_40;
  fStack_24 = *(float *)(param_1 + 0x10) * fVar7 - *(float *)(param_1 + 0x14) * fVar5;
  fStack_38 = *(float *)(param_1 + 0x24);
  fStack_34 = *(float *)(param_1 + 0x28);
  fStack_20 = *(float *)(param_1 + 0x14) * fVar6 * fStack_40 - *pfVar2 * fVar7;
  fStack_3c = *(float *)(param_1 + 0x20);
  fStack_1c = *pfVar2 * fVar5 - *(float *)(param_1 + 0x10) * fVar6 * fStack_40;
  fStack_14 = -fStack_20;
  fStack_18 = -fStack_24;
  fVar6 = local_44 * 0.5;
  fStack_8 = fStack_20 * fVar6 + fStack_38;
  fStack_4 = fStack_1c * fVar6 + fStack_34;
  fStack_10 = -fStack_1c;
  fStack_c = fStack_24 * fVar6 + fStack_3c;
  FUN_00af9cf0((void *)(param_1 + 0x234),&fStack_c,local_44 * 2.0,&fStack_18,0);
  FUN_00afef10((void *)(param_1 + 0x234),4,1.0);
  fVar6 = local_44 * 0.5;
  fStack_c = fStack_3c - fStack_24 * fVar6;
  fStack_8 = fStack_38 - fStack_20 * fVar6;
  fStack_4 = fStack_34 - fStack_1c * fVar6;
  FUN_00af9cf0((void *)(param_1 + 0x298),&fStack_c,local_44 * 2.0,&fStack_24,0);
  FUN_00afef10((void *)(param_1 + 0x298),4,1.0);
  piVar1 = (int *)FUN_00bd9b40(*(int *)(param_1 + 0xaf0));
  if (piVar1 != (int *)0x0) {
    pfVar2 = &fStack_18;
    pfVar3 = (float *)(**(code **)(piVar1[0xd] + 0x5c))((void *)(piVar1 + 0xd));
    puVar9 = (undefined4 *)0x0;
    pfVar8 = &fStack_10;
    fStack_10 = -*pfVar3;
    fStack_c = -pfVar3[1];
    fStack_8 = -pfVar3[2];
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x8c))((void *)(piVar1), 0x41600000);
    FUN_00af9cf0((void *)(param_1 + 0xd4),puVar4,pfVar8,puVar9,pfVar2);
    FUN_00afd6d0((void *)(param_1 + 0xd4),2.0,0.5,0x14);
  }
  FUN_00d5b9f0(param_1);
  return;
}
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d5ccf0 @ 0x00d5ccf0 (SporeApp(V2).c:1507840) [code_label, reloc_const, vcall_this]
void FUN_00d5ccf0(void *this, int *param_1)
{
  extern uint LAB_00d5cedd();
  int *this_00;
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  
  iVar2 = FUN_00bd9e40(*(int *)((int)this + 0xaf0));
  if (iVar2 == 0) {
    pvVar3 = (void *)FUN_00401090();
    iVar2 = FUN_004df420(pvVar3);
  }
  this_00 = param_1;
  (**(code **)(*param_1 + 0x54))((void *)(param_1));
  iVar4 = FUN_00c0bbd0((int)this_00);
  param_1 = this_00;
  if (iVar4 == iVar2) {
    (**(code **)*this_00)((void *)(this_00));
    RefVec_F05b40((void *)((int)this + 0xa64),*(int **)((int)this + 0xa64),(int *)&param_1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    FUN_00d58c50(this,this_00);
    FUN_00c23e50(this_00,*(int **)((int)this + 0xaf0));
    piVar5 = (int *)FUN_00bd9bf0(*(int *)((int)this + 0xaf0));
    iVar2 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    (**(code **)(*this_00 + 0x48))((void *)(this_00), iVar2);
    this_00[0x3fc] = iVar2;
    FUN_00bc97f0((void *)(this_00[0x2d3] + 8),0x1000,0,0x41200000,(int *)0x0);
    fVar13 = 12.0;
    pfVar6 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
    FUN_00d590b0(this,0,pfVar6,fVar13);
    return;
  }
  (**(code **)*this_00)((void *)(this_00));
  piVar5 = *(int **)((int)this + 0xacc);
  if (piVar5 < *(int **)((int)this + 0xad0)) {
    *(int **)((int)this + 0xacc) = piVar5 + 1;
    piVar9 = this_00;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)this_00;
      (**(code **)*this_00)((void *)(this_00));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0xac8),piVar5,(int *)&param_1);
    piVar9 = param_1;
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  FUN_00d58c50(this,this_00);
  FUN_00c23e50(this_00,*(int **)((int)this + 0xaf0));
  FUN_00c0d3a0((int)this_00);
  FUN_00bcb660((void *)this_00[0x2d3],((int)GIMG(0x1592d00)));
  *(undefined4 *)(this_00[0x2d3] + 0x5fc) = 0;
  FUN_00bc97f0((void *)(this_00[0x2d3] + 8),0x1000,0,0x41200000,(int *)0x0);
  iVar2 = FUN_01021260();
  iVar2 = FUN_00c70e00(iVar2);
  if (iVar2 == 4) {
    iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xaf0));
    if (iVar2 == 0) {
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      fVar11 = (float10)0.8;
    }
    else {
      if (iVar2 != 1) goto LAB_00d5cedd;
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      fVar11 = (float10)0.5;
    }
    if (fVar10 < fVar11) {
LAB_00d5cf7a: ;
      *(uint *)(this_00[0x2d3] + 0x5fc) = *(uint *)(this_00[0x2d3] + 0x5fc) | 0x80000;
      fVar13 = 12.0;
      pfVar6 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
      FUN_00d590b0(this,2,pfVar6,fVar13);
      return;
    }
  }
  else {
    uVar7 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
    uVar8 = (**(code **)(**(int **)((int)this + 0xaf0) + 0x4c))((void *)(*(int *)((int)this + 0xaf0)));
    if (uVar7 != 0xffffffff) {
      uVar12 = uVar7;
      uVar14 = uVar8;
      pvVar3 = (void *)FUN_00b3d2c0();
      bVar1 = FUN_00d01b50(pvVar3,uVar12,uVar14);
      if (bVar1) {
        pvVar3 = (void *)FUN_00b3d2c0();
        iVar2 = FUN_00d00a70(pvVar3,uVar7,uVar8,1);
        if (1 < iVar2) goto LAB_00d5cedd;
        goto LAB_00d5cf7a;
      }
    }
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar3,uVar8);
  }
LAB_00d5cedd: ;
  *(uint *)(this_00[0x2d3] + 0x5fc) = *(uint *)(this_00[0x2d3] + 0x5fc) | 0x40000;
  fVar13 = 12.0;
  pfVar6 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
  FUN_00d590b0(this,0,pfVar6,fVar13);
  return;
}

// FUN_00d5d360 @ 0x00d5d360 (SporeApp(V2).c:1508112) [vcall_this]
void FUN_00d5d360(void *this, int param_1)
{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x48))((void *)(param_1 + 0x34));
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0xd04) == 0)) {
    piVar4 = (int *)&DAT_00000004;
    if ((*(int *)(param_1 + 0xb1c) == 1) || (*(int *)(param_1 + 0xb1c) == 2)) {
      piVar4 = (int *)0x5;
    }
    pfVar2 = (float *)FUN_00d20610(param_1 + 0x34);
    fVar5 = *pfVar2 * 0.25;
    fVar6 = pfVar2[1] * 0.25;
    fVar7 = pfVar2[2] * 0.25;
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar8 = *pfVar2;
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    iVar3 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
    FUN_00d5cfd0(this,2,piVar4,iVar3,fVar8,fVar9,fVar10,fVar5,fVar6,fVar7);
  }
  return;
}

// FUN_00d5d430 @ 0x00d5d430 (SporeApp(V2).c:1508148) [frame]
uint * FUN_00d5d430(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_10 = *param_1;
    local_c = local_10;
    local_8 = local_10;
    local_4 = local_10;
    puVar2 = (uint *)FUN_00d5bd50(this,puVar2,&local_10);
  }
  return puVar2 + 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d5d4b0 @ 0x00d5d4b0 (SporeApp(V2).c:1508172)
undefined4 * FUN_00d5d4b0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  FUN_00b0ddd0((void *)((int)this + 0x3c),param_1 + 0xf);
  FUN_00d5bdb0((void *)((int)this + 0x50),param_1 + 0x14);
  return this;
}

// FUN_00d5d530 @ 0x00d5d530 (SporeApp(V2).c:1508197)
void * FUN_00d5d530(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00d5d4b0(param_3,param_1);
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d5d570 @ 0x00d5d570 (SporeApp(V2).c:1508213)
void * FUN_00d5d570(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x19;
    param_3 = (void *)((int)param_3 + -100);
    FUN_00d5d4b0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00d5d5b0 @ 0x00d5d5b0 (SporeApp(V2).c:1508229) [ci_lift, frame, vcall_unknown_this]
void FUN_00d5d5b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x360);
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  undefined1 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define iStack_35c GHIDRA_FVAR(int, 0x35c)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define fStack_350 GHIDRA_FVAR(float, 0x350)
#define local_348 GHIDRA_FVAR(int, 0x348)
#define local_344 GHIDRA_FVAR(float *, 0x344)
#define local_340 GHIDRA_FVAR(float *, 0x340)
#define local_33c GHIDRA_FVAR(float *, 0x33c)
#define local_334 GHIDRA_FVAR(float *, 0x334)
#define local_32c GHIDRA_FARR(float, [200], 0x32c)
#define local_c GHIDRA_FARR(float, [2], 0xc)
  
  local_348 = (*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) / 0x18;
  local_344 = local_32c;
  uVar11 = *(int *)(param_1 + 0xa68) - *(int *)(param_1 + 0xa64) >> 2;
  local_33c = local_c;
  local_340 = local_344;
  local_334 = local_344;
  FUN_00473810((void *)(param_1 + 0xb6c),uVar11);
  fVar13 = 0.0;
  if (0 < (int)uVar11) {
    do {
      pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa64) + (int)fVar13 * 4)
                                             + 0xc0) + 0x2c))();
      pfVar12 = local_340;
      fVar17 = pfVar7[1] - *(float *)(param_1 + 0x24);
      fVar15 = pfVar7[2] - *(float *)(param_1 + 0x28);
      fVar16 = *pfVar7 - *(float *)(param_1 + 0x20);
      iVar10 = (int)local_340 - (int)local_344 >> 3;
      pfVar7 = local_344;
      while (iVar6 = iVar10, 0 < iVar6) {
        iVar10 = iVar6 >> 1;
        if ((int)pfVar7[iVar10 * 2] < (int)fVar13) {
          pfVar7 = pfVar7 + iVar10 * 2 + 2;
          iVar10 = iVar6 + (-1 - iVar10);
        }
      }
      if ((pfVar7 == local_340) || ((int)fVar13 < (int)*pfVar7)) {
        fStack_350 = 0.0;
        fStack_354 = fVar13;
        if ((pfVar7 == local_340) || ((int)*pfVar7 <= (int)fVar13)) {
          iVar10 = (int)local_340 - (int)pfVar7 >> 3;
          while (iVar6 = iVar10, 0 < iVar6) {
            iVar10 = iVar6 >> 1;
            if ((int)pfVar7[iVar10 * 2] < (int)fVar13) {
              pfVar7 = pfVar7 + iVar10 * 2 + 2;
              iVar10 = iVar6 + (-1 - iVar10);
            }
          }
        }
        else {
          pfVar7 = (float *)FUN_00b41ea0((int)local_344,(int)pfVar7,(int *)&fStack_354);
        }
        if ((pfVar7 == pfVar12) || ((int)fVar13 < (int)*pfVar7)) {
          iVar10 = (int)pfVar7 - (int)local_344;
          if ((pfVar7 == pfVar12) && (pfVar12 != local_33c)) {
            local_340 = pfVar12 + 2;
            if (pfVar12 != (float *)0x0) {
              *pfVar12 = fStack_354;
              pfVar12[1] = fStack_350;
            }
          }
          else {
            FUN_00d59f00(&local_344,pfVar7,&fStack_354);
          }
          pfVar7 = local_344 + (iVar10 >> 3) * 2;
        }
      }
      fVar13 = (float)((int)fVar13 + 1);
      pfVar7[1] = fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16;
    } while ((int)fVar13 < (int)uVar11);
  }
  puVar4 = *(undefined1 **)(param_1 + 0x60);
  pfVar7 = local_340;
  for (puVar14 = *(undefined1 **)(param_1 + 0x5c); local_340 = pfVar7, puVar14 != puVar4;
      puVar14 = puVar14 + 0x18) {
    FUN_00afa0a0(puVar14);
    pfVar7 = local_340;
  }
  iVar10 = 0;
  iStack_35c = 0;
  for (pfVar12 = local_344; pfVar12 != pfVar7; pfVar12 = pfVar12 + 2) {
    fVar13 = *pfVar12;
    piVar5 = *(int **)(*(int *)(param_1 + 0xa64) + (int)fVar13 * 4);
    if (iStack_35c < local_348) {
      FUN_00afa030((void *)(*(int *)(param_1 + 0x5c) + iVar10),piVar5);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x5c) + 0xc + iVar10);
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xb6c) + (int)fVar13 * 0xc);
      *puVar1 = *puVar3;
      puVar1[1] = puVar3[1];
      puVar1[2] = puVar3[2];
    }
    else {
      pfVar2 = (float *)(*(int *)(param_1 + 0xb6c) + (int)fVar13 * 0xc);
      pfVar8 = FUN_00d917f0(&fStack_354,(int)piVar5);
      *pfVar2 = *pfVar8;
      pfVar2[1] = pfVar8[1];
      pfVar2[2] = pfVar8[2];
    }
    iStack_35c = iStack_35c + 1;
    iVar10 = iVar10 + 0x18;
  }
  FUN_00bc3130(param_1 + 0x188);
  uVar9 = FUN_00a68fb0(&DAT_01601760,3);
  *(undefined4 *)(param_1 + 0x1a8) = uVar9;
  if ((local_344 != (float *)0x0) && (local_344 != local_334)) {
    FUN_00f47380((int)local_344);
  }
  return;
}
#undef iStack_35c
#undef fStack_354
#undef fStack_350
#undef local_348
#undef local_344
#undef local_340
#undef local_33c
#undef local_334
#undef local_32c
#undef local_c

// FUN_00d5d880 @ 0x00d5d880
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'undefined1 *' {aka 'unsigned char *'} from type 'float' @@ *ppuStack_ba4 = DAT_0169ec28; */
void FUN_00d5d880_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00d5d880_ghidra");
}
#if 0
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 **ppuVar6;
  char cVar7;
  int *piVar8;
  undefined4 uVar9;
  void *this;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  int local_d2c;
  uint uStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  undefined1 *puStack_d04;
  undefined1 *puStack_d00;
  undefined1 *puStack_cfc;
  undefined1 *puStack_cf4;
  undefined1 auStack_cec [312];
  undefined4 uStack_bb4;
  undefined1 auStack_bac [4];
  undefined1 **ppuStack_ba8;
  undefined1 **ppuStack_ba4;
  undefined1 **ppuStack_ba0;
  undefined1 **ppuStack_b98;
  undefined1 *apuStack_b90 [300];
  undefined1 *puStack_6e0;
  undefined1 *puStack_6dc;
  float **ppfStack_6d8;
  undefined4 uStack_6cc;
  undefined1 auStack_6c8 [512];
  float *pfStack_4c8;
  float *pfStack_4c4;
  float afStack_4b0 [300];
  
  piVar1 = (int *)(param_1 + 0xb5c);
  if (*(int *)(param_1 + 0xb5c) == 0) {
    piVar8 = (int *)FUN_0067ddd0();
    piVar10 = (int *)*piVar1;
    if (piVar10 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar10 + 4))();
    }
    cVar7 = (**(code **)(*piVar8 + 0x2c))(0xb25264a1,0,piVar1);
    if (cVar7 != '\0') {
      ppuStack_ba8 = apuStack_b90;
      ppuStack_ba0 = &puStack_6e0;
      ppuStack_ba4 = ppuStack_ba8;
      ppuStack_b98 = ppuStack_ba8;
      FUN_00d5bc30(&ppuStack_ba8,100,&DAT_0169ec28);
      (**(code **)(*(int *)*piVar1 + 0x40))(0xd,ppuStack_ba8,100);
      (**(code **)(*(int *)*piVar1 + 0x40))(6,uStack_bb4,100);
      if ((ppuStack_ba8 != (undefined1 **)0x0) && (ppuStack_ba8 != ppuStack_b98)) {
        FUN_00f47380((int)ppuStack_ba8);
      }
    }
    if (*piVar1 == 0) {
      return;
    }
  }
  local_d2c = 0;
  FUN_00cf74c0();
  uVar9 = FUN_00cf7a90();
  if (((char)uVar9 == '\0') && (*(int *)(param_1 + 0xa64) != *(int *)(param_1 + 0xa68))) {
    puStack_6e0 = auStack_6c8;
    ppfStack_6d8 = &pfStack_4c8;
    uStack_6cc = 0;
    puStack_6dc = puStack_6e0;
    FUN_00bdf750(*(void **)(param_1 + 0xaf0),&puStack_6e0);
    puStack_d04 = auStack_cec;
    puStack_cfc = auStack_bac;
    iVar14 = 0;
    puStack_d00 = puStack_d04;
    puStack_cf4 = puStack_d04;
    if (0 < (int)((int)puStack_6dc - (int)puStack_6e0 & 0xfffffff8U)) {
      do {
        iVar15 = *(int *)(puStack_6e0 + iVar14 * 8);
        this = (void *)FUN_00b3d300();
        piVar10 = FUN_00b25f40(this,iVar15);
        if (piVar10 != (int *)0x0) {
          puVar11 = FUN_00d5d430(&puStack_d04,(uint *)(puStack_6e0 + iVar14 * 8));
          *puVar11 = piVar10[0x31];
          puVar11[1] = piVar10[0x32];
          puVar11[2] = piVar10[0x33];
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < (int)puStack_6dc - (int)puStack_6e0 >> 3);
    }
    iVar14 = 0;
    piVar10 = (int *)FUN_00bd9bf0(*(int *)(param_1 + 0xaf0));
    uVar12 = (**(code **)(*piVar10 + 0x4c))();
    piVar10 = *(int **)(param_1 + 0xa64);
    piVar8 = *(int **)(param_1 + 0xa68);
    ppuStack_ba8 = apuStack_b90;
    ppuStack_ba0 = &puStack_6e0;
    pfStack_4c8 = afStack_4b0;
    pfStack_4c4 = afStack_4b0;
    ppuStack_ba4 = ppuStack_ba8;
    ppuStack_b98 = ppuStack_ba8;
    while ((piVar10 != piVar8 && (iVar14 < 100))) {
      iVar15 = *piVar10;
      uStack_d14 = *(uint *)(iVar15 + 0xff0);
      if (uStack_d14 != uVar12) {
        pfVar13 = (float *)(**(code **)(*(int *)(iVar15 + 0xc0) + 0x2c))();
        fVar2 = *pfVar13;
        fVar3 = pfVar13[1];
        fVar4 = pfVar13[2];
        iVar14 = (**(code **)(*(int *)(iVar15 + 0xc0) + 0x68))();
        fVar16 = (*(float *)(iVar14 + 0x14) - *(float *)(iVar14 + 8)) + 2.0;
        fVar5 = 1.0 / SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 + 1e-08);
        fStack_d10 = fVar5 * fVar2 * fVar16 + fVar2;
        fStack_d0c = fVar3 * fVar5 * fVar16 + fVar3;
        fStack_d08 = fVar4 * fVar5 * fVar16 + fVar4;
        if (pfStack_4c4 < &stack0x00000000) {
          pfVar13 = pfStack_4c4 + 3;
          if (pfStack_4c4 != (float *)0x0) {
            *pfStack_4c4 = fStack_d10;
            pfStack_4c4[1] = fStack_d0c;
            pfStack_4c4[2] = fStack_d08;
          }
        }
        else {
          FUN_00ac4720(&pfStack_4c8,pfStack_4c4,&fStack_d10);
          pfVar13 = pfStack_4c4;
        }
        pfStack_4c4 = pfVar13;
        puVar11 = FUN_00d5d430(&puStack_d04,&uStack_d14);
        if (ppuStack_ba4 < ppuStack_ba0) {
          ppuVar6 = ppuStack_ba4 + 3;
          if (ppuStack_ba4 != (undefined1 **)0x0) {
            *ppuStack_ba4 = (undefined1 *)*puVar11;
            ppuStack_ba4[1] = (undefined1 *)puVar11[1];
            ppuStack_ba4[2] = (undefined1 *)puVar11[2];
          }
        }
        else {
          FUN_00ac4720(&ppuStack_ba8,ppuStack_ba4,puVar11);
          ppuVar6 = ppuStack_ba4;
        }
        ppuStack_ba4 = ppuVar6;
        iVar14 = local_d2c + 1;
        local_d2c = iVar14;
      }
      piVar10 = piVar10 + 1;
    }
    if (iVar14 < 100) {
      iVar15 = 100 - iVar14;
      do {
        if (pfStack_4c4 < &stack0x00000000) {
          pfVar13 = pfStack_4c4 + 3;
          if (pfStack_4c4 != (float *)0x0) {
            *pfStack_4c4 = (float)DAT_0169ec28;
            pfStack_4c4[1] = (float)DAT_0169ec2c;
            pfStack_4c4[2] = (float)DAT_0169ec30;
          }
        }
        else {
          FUN_00ac4720(&pfStack_4c8,pfStack_4c4,&DAT_0169ec28);
          pfVar13 = pfStack_4c4;
        }
        pfStack_4c4 = pfVar13;
        if (ppuStack_ba4 < ppuStack_ba0) {
          ppuVar6 = ppuStack_ba4 + 3;
          if (ppuStack_ba4 != (undefined1 **)0x0) {
            *ppuStack_ba4 = DAT_0169ec28;
            ppuStack_ba4[1] = DAT_0169ec2c;
            ppuStack_ba4[2] = DAT_0169ec30;
          }
        }
        else {
          FUN_00ac4720(&ppuStack_ba8,ppuStack_ba4,&DAT_0169ec28);
          ppuVar6 = ppuStack_ba4;
        }
        ppuStack_ba4 = ppuVar6;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    if (0 < iVar14) {
      (**(code **)(*(int *)*piVar1 + 0x40))(0xd,pfStack_4c8,100);
      (**(code **)(*(int *)*piVar1 + 0x40))(6,uStack_bb4,100);
    }
    if ((ppuStack_ba8 != (undefined1 **)0x0) && (ppuStack_ba8 != ppuStack_b98)) {
      FUN_00f47380((int)ppuStack_ba8);
    }
    if ((pfStack_4c8 != (float *)0x0) && (pfStack_4c8 != afStack_4b0)) {
      FUN_00f47380((int)pfStack_4c8);
    }
    if ((puStack_d04 != (undefined1 *)0x0) && (puStack_d04 != puStack_cf4)) {
      FUN_00f47380((int)puStack_d04);
    }
    if ((puStack_6e0 != (undefined1 *)0x0) && (*(int *)(puStack_6e0 + -4) != 0)) {
      FUN_00f47380((int)puStack_6e0);
    }
    if (0 < iVar14) {
      cVar7 = (**(code **)(*(int *)*piVar1 + 0x10))();
      if (cVar7 != '\0') {
        return;
      }
      (**(code **)(*(int *)*piVar1 + 8))(0);
      return;
    }
  }
  (**(code **)(*(int *)*piVar1 + 0xc))(0);
  return;
#endif

// FUN_00d5de40 @ 0x00d5de40 (SporeApp(V2).c:1508580) [ci_lift, code_label, frame, vcall_this]
void FUN_00d5de40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d5dfc5();
  int *piVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
  undefined4 uVar4;
  void *this_00;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  float *pfVar8;
  uint *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  this = (void *)(**(code **)(**(int **)(param_1 + 0xaf0) + 0x6c))((void *)(*(int *)(param_1 + 0xaf0)));
  if (*(int *)(param_1 + 0xa54) != 0) {
    pfVar3 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0xa54) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0xa54) + 0x34));
    uVar4 = FUN_00bec0f0(this,pfVar3);
    if ((char)uVar4 == '\0') {
      piVar2 = *(int **)(param_1 + 0xa54);
      *(undefined4 *)(param_1 + 0xa54) = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  this_00 = (void *)FUN_00bd7f50(*(int *)(param_1 + 0xaf0));
  iVar5 = FUN_00af9f60((int)this_00);
  if (iVar5 != 0) {
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
    uStack_28 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    iStack_34 = 0;
    if (0 < (int)uStack_28) {
      do {
        piVar2 = *(int **)(*(int *)(pcVar7 + 4) + iStack_34 * 4);
        if (piVar2[0x196] == 4) {
          piVar1 = piVar2 + 0xd;
          pfVar3 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
          uVar4 = FUN_00bec0f0(this,pfVar3);
          iVar5 = FUN_00afad30(this_00,(int)piVar2);
          bVar11 = iVar5 != -1;
          if ((char)uVar4 == '\0') {
            if (bVar11) {
              FUN_00afae50(this_00,(int)piVar2);
            }
          }
          else if (*(int *)(param_1 + 0xa54) == 0) {
            if (bVar11) {
LAB_00d5dfc5: ;
              puVar10 = (undefined4 *)(param_1 + 0x38c);
              if ((*(int *)(param_1 + 0x38c) == 0) &&
                 (fVar12 = FUN_009360d0((int *)&DAT_01601760), fVar12 < (float10)0.1)) {
                FUN_00c70110(puVar10,piVar1);
                puVar14 = auStack_c;
                puVar9 = (uint *)(**(code **)(*(int *)*puVar10 + 0x5c))((void *)(*puVar10));
                piVar2 = (int *)*puVar10;
                uStack_28 = *puVar9 ^ 0x80000000;
                puVar13 = (undefined4 *)0x0;
                uStack_24 = puVar9[1] ^ 0x80000000;
                uStack_20 = puVar9[2] ^ 0x80000000;
                puVar9 = &uStack_28;
                fVar12 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
                puVar10 = (undefined4 *)
                          (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (float)(fVar12 + (float10)1.0));
                FUN_00af9cf0((void *)(param_1 + 0x1bc),puVar10,puVar9,puVar13,puVar14);
                FUN_00afd6d0((void *)(param_1 + 0x1bc),2.0,0.5,4);
              }
            }
            else {
              pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
              pfVar3 = afStack_18;
              pvVar6 = (void *)FUN_00b3d350();
              pfVar3 = (float *)FUN_00b815a0(pvVar6,pfVar3,pfVar8);
              pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
              if (SQRT((pfVar8[2] - pfVar3[2]) * (pfVar8[2] - pfVar3[2]) +
                       (pfVar8[1] - pfVar3[1]) * (pfVar8[1] - pfVar3[1]) +
                       (*pfVar8 - *pfVar3) * (*pfVar8 - *pfVar3)) < 0.1) {
                FUN_00b5f950((void *)(param_1 + 0xa54),piVar2);
              }
            }
          }
          else if (bVar11) goto LAB_00d5dfc5;
        }
        iStack_34 = iStack_34 + 1;
      } while (iStack_34 < (int)uStack_28);
    }
  }
  return;
}
#undef iStack_34
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef afStack_18
#undef auStack_c

// FUN_00d5e0c0 @ 0x00d5e0c0 (SporeApp(V2).c:1508685) [ci_lift, code_label, frame, vcall_this]
int FUN_00d5e0c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00d5e14a();
  extern uint LAB_00d5e2d7();
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  longlong lVar15;
  undefined4 *puVar16;
  int *piVar17;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  local_30 = 0;
  lVar15 = FUN_00bc3190(param_1 + 0xc68);
  if (((int)((ulonglong)lVar15 >> 0x20) != 0) || (1000 < (uint)lVar15)) {
    FUN_00bc3130(param_1 + 0xc68);
    FUN_00d5de40(param_1);
  }
  iVar5 = FUN_01015df0();
  cVar4 = FUN_00a98020(iVar5);
  if (cVar4 == '\0') {
LAB_00d5e14a: ;
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    pfVar10 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
    pfVar7 = afStack_c;
    pvVar11 = (void *)FUN_00b3d350();
    puVar6 = (undefined4 *)FUN_00b81630(pvVar11,pfVar7,pfVar10);
    *(undefined4 *)(param_1 + 0x138) = *puVar6;
    *(undefined4 *)(param_1 + 0x13c) = puVar6[1];
    *(undefined4 *)(param_1 + 0x140) = puVar6[2];
  }
  else {
    iVar5 = FUN_01015df0();
    iVar5 = FUN_00ff0420(iVar5);
    if (iVar5 == 0) goto LAB_00d5e14a;
    iVar5 = FUN_01015df0();
    iVar5 = FUN_00ff0420(iVar5);
    puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
    *(undefined4 *)(param_1 + 0x138) = *puVar6;
    *(undefined4 *)(param_1 + 0x13c) = puVar6[1];
    *(undefined4 *)(param_1 + 0x140) = puVar6[2];
  }
  iVar5 = -1;
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0xaf0) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0xaf0) + 0x120));
  fVar1 = *pfVar7 - *(float *)(param_1 + 0x138);
  fVar2 = pfVar7[1] - *(float *)(param_1 + 0x13c);
  fVar3 = pfVar7[2] - *(float *)(param_1 + 0x140);
  if (SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) < 60.0) {
    iVar8 = FUN_00bd9bf0(*(int *)(param_1 + 0xaf0));
    puVar6 = (undefined4 *)FUN_00bef8e0(iVar8);
    iVar8 = StreamF_Get(puVar6);
    if (iVar8 == 0) {
      iVar5 = 2;
      local_30 = iVar5;
    }
    else {
      local_30 = iVar5;
      if (iVar8 == 1) {
        iVar5 = 0x10;
        local_30 = iVar5;
      }
    }
  }
  FUN_00d5ae80(param_1);
  lVar15 = FUN_00bc3190(param_1 + 0x188);
  if (((int)((ulonglong)lVar15 >> 0x20) != 0) || (5000 < (uint)lVar15)) {
    uVar9 = FUN_00a68fb0(&DAT_01601760,3);
    *(undefined4 *)(param_1 + 0x1a8) = uVar9;
    FUN_00bc3130(param_1 + 0x188);
  }
  pfVar10 = (float *)(**(code **)(**(int **)(param_1 + 0xaf0) + 0x4c))((void *)(*(int *)(param_1 + 0xaf0)));
  iVar8 = FUN_01021300();
  pfVar7 = *(float **)(iVar8 + 0x84);
  if (pfVar10 == pfVar7) {
    fStack_34 = 10.0;
  }
  else {
    piVar17 = (int *)0x0;
    pvVar11 = (void *)FUN_00b3d2c0();
    fVar14 = FUN_00d00a10(pvVar11,pfVar10,(int *)pfVar7,piVar17);
    fStack_34 = (float)fVar14;
  }
  if (iVar5 == 2) {
    if (ABS(*(float *)(param_1 + 0xaf8) - fStack_34) <= 0.5) goto LAB_00d5e2d7;
    *(float *)(param_1 + 0xaf8) = fStack_34;
  }
  else {
    if (*(float *)(param_1 + 0xaf8) == 0.0) goto LAB_00d5e2d7;
    *(undefined4 *)(param_1 + 0xaf8) = 0;
  }
  *(undefined4 *)(param_1 + 0xc60) = 0xf;
LAB_00d5e2d7: ;
  if (-1 < *(int *)(param_1 + 0xc60)) {
    if (*(int *)(param_1 + 0xc60) == 0xf) {
      FUN_00d5d5b0(param_1);
      FUN_00bc3130(param_1 + 0x168);
    }
    iStack_2c = 0;
    iVar5 = 0;
    do {
      iVar8 = iVar5;
      if (fStack_34 <= (float)(&DAT_0147bb8c)[iVar5]) break;
      iVar5 = iVar5 + 1;
      iVar8 = iStack_2c;
    } while (iVar5 < 7);
    iStack_2c = iVar8;
    uVar12 = *(int *)(param_1 + 0xa68) - *(int *)(param_1 + 0xa64) >> 2;
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    fStack_34 = 0.0;
    if (uVar12 != 0) {
      do {
        if (((uint)fStack_34 & 0xf) == *(uint *)(param_1 + 0xc60)) {
          iVar8 = *(int *)(*(int *)(param_1 + 0xa64) + (int)fStack_34 * 4);
          fVar14 = FUN_009360d0((int *)&DAT_01601760);
          if (*(float *)(&DAT_0147bb38 + iStack_2c * 0xc) <= (float)fVar14) {
            if (*(float *)(&DAT_0147bb3c + iStack_2c * 0xc) +
                *(float *)(&DAT_0147bb38 + iStack_2c * 0xc) <= (float)fVar14) {
              uVar13 = 0x20;
              if (iVar5 == 0) {
                uVar13 = 0x80;
              }
            }
            else {
              uVar13 = 0;
            }
          }
          else if (iVar5 == 0) {
            uVar13 = 0x10;
          }
          else {
            uVar13 = 0x40;
          }
          FUN_00bc97b0(*(int *)(iVar8 + 0xb4c) + 8);
          if (uVar13 != 0) {
            FUN_00bc97f0((void *)(*(int *)(iVar8 + 0xb4c) + 8),uVar13,0,0x7f7fffff,(int *)0x0);
          }
        }
        fStack_34 = (float)((int)fStack_34 + 1);
      } while ((uint)fStack_34 < uVar12);
    }
    *(int *)(param_1 + 0xc60) = *(int *)(param_1 + 0xc60) + -1;
  }
  puVar6 = &uStack_1c;
  puVar16 = &uStack_18;
  piVar17 = &iStack_20;
  iVar5 = FUN_00bd9bf0(*(int *)(param_1 + 0xaf0));
  pvVar11 = (void *)FUN_00bef8e0(iVar5);
  uVar9 = SP_cUfoReactionHelper_GetAndClearReaction(pvVar11,piVar17,puVar16,puVar6);
  if ((char)uVar9 != '\0') {
    *(undefined4 *)(param_1 + 0x1b0) = uStack_18;
    *(undefined4 *)(param_1 + 0x1b4) = uStack_14;
    *(undefined4 *)(param_1 + 0x1b8) = uStack_10;
    *(undefined1 *)(param_1 + 0xaf6) = 1;
    switch(iStack_20) {
    case 0: ;
      *(undefined4 *)(param_1 + 0x1ac) = 0x2481dd7;
      break;
    case 1: ;
      *(undefined4 *)(param_1 + 0x1ac) = 0x2481de3;
      break;
    default: ;
      *(undefined4 *)(param_1 + 0x1ac) = 0x2481de2;
      break;
    case 3: ;
      *(undefined4 *)(param_1 + 0x1ac) = 0x2481dd1;
      break;
    case 4: ;
      *(undefined4 *)(param_1 + 0x1ac) = 0x2481de0;
    }
    piVar17 = (int *)EA_Audio_GetSystemAT();
    if (piVar17 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar17 + 0x20))((void *)(piVar17));
    }
    *(undefined4 *)(param_1 + 0xafc) = uVar9;
    FUN_00bd9480(*(void **)(param_1 + 0xaf0),afStack_c);
    FUN_00571f80();
  }
  return local_30;
}
#undef fStack_34
#undef local_30
#undef iStack_2c
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c

// FUN_00d5e560 @ 0x00d5e560 (SporeApp(V2).c:1508890)
undefined4 * FUN_00d5e560(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d5bf00(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00d595d0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00d5e5c0 @ 0x00d5e5c0 (SporeApp(V2).c:1508906)
void FUN_00d5e5c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00d59630(puVar1,puVar1 + -7);
    }
    FUN_00d5bf50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -7),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
    FUN_01011cc0(param_1 + 2,param_2 + 2);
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
      local_8 = (void *)0x0;
      goto LAB_00d5e696;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00d5e696: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00d59890(puVar1,param_1,local_8);
  FUN_00d598d0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00d59630(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00d59890(param_1,puVar1,(void *)((int)this_00 + 0x1c));
  FUN_00d598d0((int)param_1,(int)puVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

// FUN_00d5e730 @ 0x00d5e730 (SporeApp(V2).c:1508968) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_00d5e730_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int iVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *param_1 = &PTR_FUN_0147bba8;
  FUN_00afba10(param_1 + 3);
  FUN_00afba10(param_1 + 0x1c);
  FUN_00afba10(param_1 + 0x35);
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  FUN_00b63890(param_1 + 0x5a);
  FUN_00b63890(param_1 + 0x62);
  FUN_00afba10(param_1 + 0x6f);
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  FUN_00afba10(param_1 + 0x8d);
  FUN_00afba10(param_1 + 0xa6);
  FUN_00afba10(param_1 + 0xbf);
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe3] = 0;
  puVar4 = param_1 + 0xe4;
  iVar5 = 3;
  do {
    FUN_00d59940((int)puVar4);
    puVar4 = puVar4 + 0x66;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  FUN_0093a560(param_1 + 0x27e,4,'\0');
  *(undefined1 *)(param_1 + 0x284) = 0;
  *(undefined1 *)((int)param_1 + 0xa51) = 0;
  param_1[0x293] = 0xffffffff;
  param_1[0x295] = 0;
  param_1[0x296] = 0;
  param_1[0x297] = 0;
  param_1[0x298] = 0;
  param_1[0x299] = 0;
  param_1[0x29a] = 0;
  param_1[0x29b] = 0;
  param_1[0x29e] = 0;
  param_1[0x29f] = 0;
  param_1[0x2a0] = 0;
  param_1[0x2a3] = 0;
  param_1[0x2a4] = 0;
  param_1[0x2a5] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2aa] = 0;
  param_1[0x2ad] = 0;
  param_1[0x2ae] = 0;
  param_1[0x2af] = 0;
  param_1[0x2b2] = 0;
  param_1[0x2b3] = 0;
  param_1[0x2b4] = 0;
  param_1[0x2b7] = 0;
  param_1[0x2b8] = 0;
  param_1[0x2b9] = 0;
  param_1[700] = 0;
  *(undefined1 *)(param_1 + 0x2bd) = 0;
  *(undefined1 *)((int)param_1 + 0xaf5) = 0;
  *(undefined1 *)((int)param_1 + 0xaf6) = 0;
  param_1[0x2be] = 0;
  param_1[0x2c0] = 0;
  param_1[0x2c1] = 0;
  param_1[0x2c2] = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c7] = 0xffffffff;
  FUN_00b63890(param_1 + 0x2ca);
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  *(undefined1 *)(param_1 + 0x2d5) = 0;
  param_1[0x2d7] = 0;
  param_1[0x2d8] = 0;
  param_1[0x2d9] = 0;
  param_1[0x2da] = 0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2dd] = 0;
  param_1[0x2e0] = 0;
  param_1[0x2e1] = 0;
  param_1[0x2e2] = 0;
  param_1[0x2e5] = 0;
  param_1[0x2e6] = 0;
  param_1[0x2e7] = 0;
  param_1[0x2ea] = 0;
  param_1[0x2eb] = 0;
  param_1[0x2ec] = 0;
  param_1[0x2ef] = 0;
  param_1[0x2f0] = 0;
  param_1[0x2f1] = 0;
  FUN_00afba10(param_1 + 0x2f5);
  param_1[0x30f] = 0xffffffff;
  FUN_00b63890(param_1 + 0x310);
  param_1[0x318] = 0xffffffff;
  FUN_00b63890(param_1 + 0x31a);
  FUN_00bc7570(0x4866db0);
  local_8 = 0x40e00000;
  local_c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_c;
  if (local_c != (int *)0x0) {
    local_c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&local_c);
  if ((((cVar2 != '\0') && (unaff_EBP != (int *)0x0)) &&
      (cVar2 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x1d37a23,&local_c), cVar2 != '\0')) &&
     (*(short *)((int)local_c + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(local_c);
    unaff_EBX = *puVar4;
  }
  param_1[0x2c6] = unaff_EBX;
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return param_1;
}
#undef local_c
#undef local_8

// FUN_00d5ea70 @ 0x00d5ea70 (SporeApp(V2).c:1509103) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d5ea70_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iStack_4;
  
  *param_1 = &PTR_FUN_0147bba8;
  FUN_00b638b0(param_1 + 0x31a);
  FUN_00b638b0(param_1 + 0x310);
  FUN_00afbad0((int)(param_1 + 0x2f5));
  FUN_00d595d0(param_1[0x2ef],param_1[0x2f0]);
  iVar2 = param_1[0x2ef];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  uVar7 = param_1[0x2eb];
  for (uVar4 = param_1[0x2ea]; uVar4 < uVar7; uVar4 = uVar4 + 0x7b4) {
    FUN_00bc4730(uVar4);
  }
  iVar2 = param_1[0x2ea];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2e5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2e0];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2db];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x2da] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2da] + 4))();
  }
  if ((int *)param_1[0x2d9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d9] + 4))();
  }
  if ((int *)param_1[0x2d8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d8] + 4))();
  }
  if ((int *)param_1[0x2d7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d7] + 4))();
  }
  FUN_00b638b0(param_1 + 0x2ca);
  iVar2 = param_1[0x2c0];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[700] != (int *)0x0) {
    (**(code **)(*(int *)param_1[700] + 4))();
  }
  FUN_00ae6970(param_1 + 0x2b7);
  piVar3 = param_1 + 0x2b2;
  FUN_00ae6970(piVar3);
  iStack_4 = 3;
  do {
    piVar1 = (int *)piVar3[-4];
    piVar5 = piVar3 + -5;
    piVar3 = piVar3 + -5;
    for (piVar5 = (int *)*piVar5; piVar5 < piVar1; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iStack_4 = iStack_4 + -1;
  } while (-1 < iStack_4);
  FUN_00ae6970(param_1 + 0x299);
  if ((int *)param_1[0x296] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x296] + 100))();
  }
  if ((int *)param_1[0x295] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x295] + 4))();
  }
  puVar6 = param_1 + 0x27c;
  iVar2 = 3;
  do {
    puVar6 = puVar6 + -0x66;
    FUN_00d58a80((int)puVar6);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0xe3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe3] + 0xc0))();
  }
  FUN_00ae6970(param_1 + 0xde);
  FUN_00ae6970(param_1 + 0xd9);
  FUN_00afbad0((int)(param_1 + 0xbf));
  FUN_00afbad0((int)(param_1 + 0xa6));
  FUN_00afbad0((int)(param_1 + 0x8d));
  uVar4 = param_1[0x89];
  for (uVar7 = param_1[0x88]; uVar7 < uVar4; uVar7 = uVar7 + 100) {
    FUN_00afbad0(uVar7);
  }
  iVar2 = param_1[0x88];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00afbad0((int)(param_1 + 0x6f));
  FUN_00b638b0(param_1 + 0x62);
  FUN_00b638b0(param_1 + 0x5a);
  iVar2 = param_1[0x51];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00afbad0((int)(param_1 + 0x35));
  FUN_00afbad0((int)(param_1 + 0x1c));
  FUN_00afbad0((int)(param_1 + 3));
  return;
}

// FUN_00d5ed70 @ 0x00d5ed70 (SporeApp(V2).c:1509228) [frame]
void FUN_00d5ed70(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      return;
    }
  }
  else {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00d5e5c0(param_1,puVar1,local_1c);
    FUN_00ae6970(local_14);
  }
  return;
}
#undef local_1c
#undef local_14

// FUN_00d5edc0 @ 0x00d5edc0 (SporeApp(V2).c:1509257)
void * FUN_00d5edc0(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00d5d530(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 100)) {
    FUN_00afbad0((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 100;
  return param_1;
}

// FUN_00d5ee20 @ 0x00d5ee20 (SporeApp(V2).c:1509276)
void FUN_00d5ee20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x19;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00c278e0(puVar1,puVar1 + -0x19);
    }
    FUN_00d5d570(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -100),
                 *(void **)((int)this + 4));
    FUN_00d5d4b0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 100;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 100;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00d5eed2;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 100,"Simulator",0);
LAB_00d5eed2: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00d5adb0(puVar1,param_1,local_8);
  FUN_00d57770((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00c278e0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00d5adb0(param_1,puVar1,(void *)((int)this_00 + 100));
  FUN_00d57770((int)param_1,(int)puVar1,(int)this_00 + 100);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 100 + (int)local_8);
  return;
}

// FUN_00d5ef60 @ 0x00d5ef60 (SporeApp(V2).c:1509334)
undefined4 * FUN_00d5ef60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d5ea70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d5ef80 @ 0x00d5ef80 (SporeApp(V2).c:1509346) [code_label, frame, vcall_this]
int FUN_00d5ef80(void *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00d5efff();
  extern uint LAB_00d5f395();
  int *this;
  char cVar1;
  bool bVar2;
  bool bVar3;
  void *this_00;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *this_01;
  float *pfVar7;
  float *pfVar8;
  void *this_02;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  ulonglong uVar16;
#define local_56 GHIDRA_FVAR(char, 0x56)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)param_1 + 0xba8) == *(int *)((int)param_1 + 0xbac)) {
    return *(int *)((int)param_1 + 0xba8);
  }
  this_00 = (void *)FUN_00b3d4e0();
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) == 1) || (bVar2 = false, *(int *)(iVar4 + 0x2c) == 2)) {
    bVar2 = true;
  }
  cVar1 = *(char *)(*(int *)((int)param_1 + 0xaf0) + 0x2a0);
  uVar5 = FUN_00bd7df0(*(int *)((int)param_1 + 0xaf0));
  if (((((char)uVar5 == '\0') || (*(char *)((int)param_1 + 0xa40) != '\0')) || (cVar1 != '\0')) ||
     (bVar2)) {
    local_56 = '\0';
    bVar3 = false;
    if (cVar1 != '\0') goto LAB_00d5efff;
  }
  else {
    local_56 = '\x01';
LAB_00d5efff: ;
    bVar3 = true;
  }
  bVar13 = *(int *)((int)param_1 + 0xa4c) != -1;
  uVar16 = FUN_00bc3190((int)param_1 + 0xc40);
  uVar10 = (uint)(uVar16 >> 0x20);
  fStack_44 = (float)(uVar10 & 0x80000000);
  local_48 = (int *)0x0;
  this = (int *)((int)param_1 + 0xbbc);
  if (((*(int *)((int)param_1 + 0xbbc) != *(int *)((int)param_1 + 0xbc0)) &&
      ((iVar4 = *(int *)((int)param_1 + 0xbc0), iVar9 = *this,
       iVar6 = GetAtmosphereType(*(int *)((int)param_1 + 0xaf0)), iVar6 / 0x14 <= (iVar4 - iVar9) / 0x1c
       || (fVar14 = FUN_009360d0((int *)&DAT_01601760),
          (float10)(float)((-(float10)(longlong)(((ulonglong)uVar10 & 0x80000000) << 0x20) +
                           (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.00025) <= fVar14))))
     || (bVar2)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar3) || (bVar13)) || (bVar2)) {
    FUN_00bc3130((int)param_1 + 0xc40);
    if (bVar13) {
      uVar5 = *(undefined4 *)((int)param_1 + 0xa4c);
      *(undefined4 *)((int)param_1 + 0xa4c) = 0xffffffff;
      FUN_00d58080((int)param_1);
      iVar4 = 0;
      if (0 < (*(int *)((int)param_1 + 0xbc0) - *this) / 0x1c) {
        local_50 = 0;
        do {
          piVar11 = (int *)(*this + local_50);
          FUN_00d57f80(param_1,(int)piVar11);
          if (*(char *)((int)piVar11 + 5) != '\0') {
            *(undefined1 *)((int)param_1 + 0xa40) = 0;
          }
          iVar9 = *piVar11;
          this_02 = (void *)FUN_00b3d4e0();
          FUN_00bc5040(this_02,iVar9);
          local_50 = local_50 + 0x1c;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (*(int *)((int)param_1 + 0xbc0) - *this) / 0x1c);
      }
      FUN_00d5e560(this,(undefined4 *)*this,*(undefined4 **)((int)param_1 + 0xbc0));
    }
    else {
      if ((*(uint *)((int)param_1 + 0xc3c) < 0x80000000) || (bVar3)) {
        this_01 = *(char **)((int)param_1 + 0xc24);
        if (*this_01 != '\0') {
          FUN_00bc5040(this_00,*(int *)(this_01 + 8));
        }
        if (cVar1 != '\0') {
          FUN_00bc4d60((int)this_00);
        }
      }
      else {
        this_01 = (char *)FUN_00aff070((int)param_1 + 0xbd4);
      }
      iVar4 = FUN_00d5b6c0((int)param_1);
      if ((this_01 == (char *)0x0) || (iVar4 == -1)) goto LAB_00d5f395;
      local_48 = *(int **)(this_01 + 0xc);
      fStack_44 = *(float *)(this_01 + 0x10);
      local_40 = *(float *)(this_01 + 0x14);
      if ((cVar1 == '\0') && (local_56 == '\0')) {
        pfVar7 = FUN_00449c20(local_24,(float *)&local_48);
        pfVar8 = (float *)FUN_00b7e560(local_18);
        fVar15 = *pfVar7 * *pfVar8 + pfVar8[1] * pfVar7[1] + pfVar8[2] * pfVar7[2];
        local_30 = *pfVar8 - *pfVar7 * fVar15;
        local_2c = pfVar8[1] - pfVar7[1] * fVar15;
        local_28 = pfVar8[2] - pfVar7[2] * fVar15;
        pfVar7 = FUN_00449c20(local_c,&local_30);
        local_3c = *pfVar7;
        local_38 = pfVar7[1];
        local_34 = pfVar7[2];
      }
      else {
        pfVar7 = (float *)(**(code **)(**(int **)((int)param_1 + 0xaf0) + 0x5c))((void *)(*(int *)((int)param_1 + 0xaf0)), local_c);
        local_30 = *pfVar7 - ghidra_p2f((void *)(local_48));
        local_2c = pfVar7[1] - fStack_44;
        local_28 = pfVar7[2] - local_40;
        pfVar7 = FUN_00449c20(local_18,&local_30);
        local_3c = *pfVar7;
        local_38 = pfVar7[1];
        local_34 = pfVar7[2];
      }
      uVar5 = FUN_00bc65f0(this_00,(undefined4 *)(iVar4 * 0x7b4 + *(int *)((int)param_1 + 0xba8)),
                           &local_48,&local_3c);
      FUN_00afa070(this_01,uVar5);
    }
    FUN_00d5ed70(this);
    *(undefined4 *)(*(int *)((int)param_1 + 0xbc0) + -0x1c) = uVar5;
    *(char *)(*(int *)((int)param_1 + 0xbc0) + -0x18) = cVar1;
    *(char *)(*(int *)((int)param_1 + 0xbc0) + -0x17) = local_56;
    *(undefined1 *)(*(int *)((int)param_1 + 0xbc0) + -0x16) = 0;
    if (local_56 != '\0') {
      *(undefined1 *)((int)param_1 + 0xa40) = 1;
    }
  }
LAB_00d5f395: ;
  *(undefined4 *)((int)param_1 + 0xbd0) = 0;
  *(undefined1 *)((int)param_1 + 0xa50) = 0;
  iVar4 = (*(int *)((int)param_1 + 0xbc0) - *this) / 0x1c;
  local_4c = 0;
  if (0 < iVar4) {
    local_50 = 0;
    do {
      piVar11 = (int *)(*this + local_50);
      uVar5 = FUN_00bc3df0(this_00,*piVar11);
      if ((char)uVar5 == '\0') {
        iVar4 = FUN_00bc3db0(this_00,*piVar11);
        *(int *)((int)param_1 + 0xbd0) = *(int *)((int)param_1 + 0xbd0) + iVar4;
        if (*(char *)((int)piVar11 + 6) != '\0') {
          *(undefined1 *)((int)param_1 + 0xa50) = 1;
        }
        local_4c = local_4c + 1;
        local_50 = local_50 + 0x1c;
      }
      else {
        FUN_00d57f80(param_1,(int)piVar11);
        FUN_00afb020((void *)((int)param_1 + 0xbd4),*piVar11);
        iVar4 = *(int *)((int)param_1 + 0xbc0);
        *piVar11 = *(int *)(iVar4 + -0x1c);
        *(undefined1 *)(piVar11 + 1) = *(undefined1 *)(iVar4 + -0x18);
        *(undefined1 *)((int)piVar11 + 5) = *(undefined1 *)(iVar4 + -0x17);
        *(undefined1 *)((int)piVar11 + 6) = *(undefined1 *)(iVar4 + -0x16);
        FUN_01011cc0(piVar11 + 2,(int *)(iVar4 + -0x14));
        *(int *)((int)param_1 + 0xbc0) = *(int *)((int)param_1 + 0xbc0) + -0x1c;
        iVar4 = *(int *)((int)param_1 + 0xbc0);
        piVar11 = *(int **)(iVar4 + 0xc);
        piVar12 = *(int **)(iVar4 + 8);
        local_48 = piVar11;
        if (piVar12 < piVar11) {
          do {
            if ((int *)*piVar12 != (int *)0x0) {
              (**(code **)(*(int *)*piVar12 + 4))((void *)(*piVar12));
              piVar11 = local_48;
            }
            piVar12 = piVar12 + 1;
          } while (piVar12 < piVar11);
        }
        iVar4 = *(int *)(iVar4 + 8);
        if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
          FUN_00f47380(iVar4);
        }
      }
      iVar9 = *(int *)((int)param_1 + 0xbc0) - *this;
      iVar4 = iVar9 * -0x6db6db6d;
    } while (local_4c < iVar9 / 0x1c);
  }
  return iVar4;
}
#undef local_56
#undef local_50
#undef local_4c
#undef local_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_c

// FUN_00d5f4d0 @ 0x00d5f4d0 (SporeApp(V2).c:1509557) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d5f4d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0x00000000;
  char *this_00;
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  void *this_01;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int unaff_retaddr;
  int iVar8;
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  FUN_00b3d4e0();
  this_00 = *(char **)((int)this + 0xc24);
  if (*this_00 != '\0') {
    local_50 = *(float *)(this_00 + 8);
    iVar6 = 0;
    if (0 < (*(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc)) / 0x1c) {
      local_58 = (void *)0x0;
      do {
        piVar5 = (int *)((int)local_58 + *(int *)((int)this + 0xbbc));
        if (*(float *)((int)local_58 + *(int *)((int)this + 0xbbc)) == local_50) {
          FUN_00d57f80(this,(int)piVar5);
          if (*(char *)((int)piVar5 + 5) != '\0') {
            *(undefined1 *)((int)this + 0xa40) = 0;
          }
          iVar8 = *piVar5;
          this_01 = (void *)FUN_00b3d4e0();
          FUN_00bc5040(this_01,iVar8);
        }
        local_58 = (void *)((int)local_58 + 0x1c);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (*(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc)) / 0x1c);
    }
  }
  local_4c = *(float *)(this_00 + 0xc);
  local_48 = *(float *)(this_00 + 0x10);
  local_44 = *(float *)(this_00 + 0x14);
  pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0xaf0) + 0x5c))((void *)(*(int *)((int)this + 0xaf0)), local_28);
  fStack_40 = pfVar4[1] - local_4c;
  fStack_3c = pfVar4[2] - local_48;
  local_44 = *pfVar4 - local_50;
  fVar3 = 1.0 / SQRT(local_44 * local_44 + fStack_3c * fStack_3c + fStack_40 * fStack_40 + 1e-08);
  local_44 = fVar3 * local_44;
  fStack_40 = fStack_40 * fVar3;
  fStack_3c = fStack_3c * fVar3;
  fStack_38 = local_44;
  fStack_34 = fStack_40;
  fStack_30 = fStack_3c;
  piVar5 = (int *)FUN_00bc64a0(local_58,unaff_retaddr,0xa080e6cd,&local_50,&fStack_38);
  FUN_00afa070(this_00,piVar5);
  *(undefined1 *)((int)this + 0xa50) = 1;
  puVar1 = *(undefined4 **)((int)this + 0xbc0);
  if (puVar1 < *(undefined4 **)((int)this + 0xbc4)) {
    *(undefined4 **)((int)this + 0xbc0) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  else {
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    FUN_00d5e5c0((void *)((int)this + 0xbbc),puVar1,auStack_20);
    piVar2 = piStack_18;
    piVar7 = piStack_18;
    if (piStack_18 < piStack_14) {
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 < piStack_14);
    }
    if ((piVar2 != (int *)0x0) && (piVar2[-1] != 0)) {
      FUN_00f47380((int)piVar2);
    }
  }
  iVar6 = *(int *)((int)this + 0xbc0);
  *(int **)(iVar6 + -0x1c) = piVar5;
  *(undefined1 *)(iVar6 + -0x17) = 0;
  *(undefined1 *)(iVar6 + -0x18) = 0;
  *(undefined1 *)(iVar6 + -0x16) = 1;
  if (param_1 != (int *)0x0) {
    FUN_00bc4900(local_58,piVar5,param_1,'\0');
    (**(code **)*param_1)((void *)(param_1));
    piVar2 = *(int **)(iVar6 + -0x10);
    if (piVar2 < *(int **)(iVar6 + -0xc)) {
      *(int **)(iVar6 + -0x10) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)param_1;
        (**(code **)*param_1)((void *)(param_1));
      }
    }
    else {
      FUN_00aea5d0((void *)(iVar6 + -0x14),piVar2,(int *)&stack0x00000000);
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  iVar6 = FUN_00bc3db0(local_58,(int)piVar5);
  FUN_00d5c620(this,&local_50,iVar6);
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef local_28
#undef auStack_20
#undef piStack_18
#undef piStack_14
#undef uStack_10

// FUN_00d5f780 @ 0x00d5f780 (SporeApp(V2).c:1509685) [code_label, frame, reloc_const_func, vcall_this]
#undef DAT_0169ec28
#undef DAT_0169ec2c
#undef DAT_0169ec30
#define DAT_0169ec28 (*(float *)GIMG(0x169ec28))
#define DAT_0169ec2c (*(undefined4 *)GIMG(0x169ec2c))
#define DAT_0169ec30 (*(undefined4 *)GIMG(0x169ec30))
void FUN_00d5f780(void *this, int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00d5f7f3();
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define afStack_48 GHIDRA_FARR(float, [3], 0x48)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_90 = param_1;
  local_58 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0xae0);
  if (piVar1 < *(int **)((int)this + 0xae4)) {
    *(int **)((int)this + 0xae0) = piVar1 + 1;
    piVar7 = param_1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      if (param_1 == (int *)0x0) goto LAB_00d5f7f3;
      (**(code **)*param_1)((void *)(param_1));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0xadc),piVar1,(int *)&local_90);
    piVar7 = local_90;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
LAB_00d5f7f3: ;
  *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x1000000;
  piVar1 = param_1 + 0x30;
  FUN_00c43fe0(piVar1,((int)FUN_00b4c7c0));
  if ((*(uint *)(param_1[0x2d3] + 0x5fc) & 0x800000) != 0) {
    iVar3 = FUN_00c04590((int)param_1);
    if (iVar3 != 0) {
      iVar3 = FUN_00c04590((int)param_1);
      *(undefined1 *)(iVar3 + 0x192) = 1;
    }
  }
  bVar2 = FUN_00c0b7a0((int)param_1);
  if (bVar2) {
    if (*(char *)((int)this + 0xa50) == '\0') {
      bVar2 = FUN_00c0b780((int)param_1);
      if (bVar2) {
        FUN_00d5f4d0(this,(int *)0xcf4034d);
      }
      else {
        FUN_00d5f4d0(this,(int *)0x4f8e9bb0);
      }
    }
    else {
      pvVar4 = (void *)(**(code **)(**(int **)((int)this + 0xaf0) + 0x6c))((void *)(*(int *)((int)this + 0xaf0)));
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_8c = *pfVar6;
      fStack_88 = pfVar6[1];
      fStack_84 = pfVar6[2];
      fStack_70 = DAT_0169ec28;
      fStack_7c = DAT_0169ec28;
      fStack_6c = DAT_0169ec2c;
      fStack_68 = DAT_0169ec30;
      fStack_78 = DAT_0169ec2c;
      fStack_74 = DAT_0169ec30;
      local_90 = (int *)0x7f7fffff;
      iVar3 = 0;
      do {
        FUN_00bec2d0(pvVar4,&fStack_64,iVar3);
        piStack_80 = (int *)ghidra_f2p(SQRT((fStack_84 - fStack_5c) * (fStack_84 - fStack_5c) +
                                 (fStack_88 - fStack_60) * (fStack_88 - fStack_60) +
                                 (fStack_8c - fStack_64) * (fStack_8c - fStack_64)));
        if (ghidra_p2f((void *)(piStack_80)) < ghidra_p2f((void *)(local_90))) {
          fStack_70 = fStack_64;
          fStack_68 = fStack_5c;
          fStack_6c = fStack_60;
          local_90 = piStack_80;
          pfVar6 = (float *)FUN_00bec1c0(pvVar4,afStack_48,iVar3);
          fStack_7c = *pfVar6;
          fStack_78 = pfVar6[1];
          fStack_74 = pfVar6[2];
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 6);
      uVar13 = 0x40000000;
      pfVar6 = &fStack_7c;
      pfVar11 = afStack_48;
      uVar12 = 0x3f800000;
      pvVar4 = (void *)FUN_00b3d350();
      puVar5 = (undefined4 *)FUN_00b815a0(pvVar4,pfVar11,pfVar6);
      FUN_00c1c1d0(param_1,3,puVar5,uVar12,uVar13);
      fVar9 = fStack_68 - fStack_74;
      fVar14 = fStack_6c - fStack_78;
      fVar10 = fStack_70 - fStack_7c;
      pfVar6 = &fStack_8c;
      pfVar11 = &fStack_54;
      piStack_80 = (int *)ghidra_f2p((1.0 / SQRT(fVar10 * fVar10 + fVar14 * fVar14 + fVar9 * fVar9 + 1e-08)));
      fStack_8c = ghidra_p2f((void *)(piStack_80)) * fVar10 * 10.0 + fStack_70;
      fStack_88 = fVar14 * ghidra_p2f((void *)(piStack_80)) * 10.0 + fStack_6c;
      fStack_84 = fVar9 * ghidra_p2f((void *)(piStack_80)) * 10.0 + fStack_68;
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar4,pfVar11,pfVar6);
      fStack_3c = fStack_54;
      uStack_38 = uStack_50;
      uStack_34 = uStack_4c;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_4 = 0;
      pvVar4 = (void *)FUN_00c41ec0((int)piVar1);
      puVar5 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar4 + 8)) {
        *(undefined4 **)((int)pvVar4 + 4) = puVar5 + 0xf;
        if (puVar5 != (undefined4 *)0x0) {
          FUN_00ac1ff0(puVar5,&fStack_3c);
        }
      }
      else {
        FUN_00ac45e0(pvVar4,puVar5,&fStack_3c);
      }
      FUN_00c12310(param_1,(int *)0x2481db0);
      this = local_58;
    }
  }
  uVar8 = 0;
  bVar2 = FUN_00c0b780((int)param_1);
  if (bVar2) {
    bVar2 = FUN_00c0b7a0((int)param_1);
    if (!bVar2) {
      uVar8 = 2;
    }
  }
  fVar14 = 12.0;
  pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  FUN_00d590b0(this,uVar8,pfVar6,fVar14);
  return;
}
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef piStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef uStack_50
#undef uStack_4c
#undef afStack_48
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_4
#undef DAT_0169ec28
#undef DAT_0169ec2c
#undef DAT_0169ec30
#define DAT_0169ec28 (*(undefined4 *)GIMG(0x169ec28))
#define DAT_0169ec2c (*(undefined1 * *)GIMG(0x169ec2c))
#define DAT_0169ec30 (*(undefined1 * *)GIMG(0x169ec30))

// FUN_00d5fb60 @ 0x00d5fb60 (SporeApp(V2).c:1509864) [ci_lift, frame, vcall_this]
#undef DAT_0169ec28
#undef DAT_0169ec2c
#undef DAT_0169ec30
#define DAT_0169ec28 (*(float *)GIMG(0x169ec28))
#define DAT_0169ec2c (*(undefined4 *)GIMG(0x169ec2c))
#define DAT_0169ec30 (*(undefined4 *)GIMG(0x169ec30))
void FUN_00d5fb60_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0xa8);
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  void *pvVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  bool bVar24;
  float10 fVar25;
  float10 fVar26;
  ulonglong uVar27;
  longlong lVar28;
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define pvStack_80 GHIDRA_FVAR(void *, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
  
  if (*(int *)((int)this + 0xaf0) != 0) {
    local_98 = (undefined4 *)(*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2);
    iVar5 = GetAtmosphereType(*(int *)((int)this + 0xaf0));
    if (local_98 != (undefined4 *)iVar5) {
      FUN_00d5bfa0(this,'\0');
      local_98 = (undefined4 *)(*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2);
    }
    uStack_74 = param_2 & 0x80000000;
    local_78 = (int *)0x0;
    local_a4 = (float)(-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                      (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff));
    local_9c = (int *)ghidra_f2p((local_a4 * 0.001));
    local_94 = (int *)FUN_00b3d4d0();
    if ((*(char *)(*(int *)((int)this + 0xaf0) + 0x192) == '\0') &&
       ((((local_94[0xb] != 1 && (local_94[0xb] != 2)) || ((char)local_94[10] != '\0')) ||
        ((local_94[0x58] == 0 || (local_94[0x58] == 2)))))) {
      *(undefined1 *)((int)this + 0xa10) = 0;
    }
    else {
      if (*(char *)((int)this + 0xa10) == '\0') {
        FUN_00571e80((DWORD *)((int)this + 0x9f8));
        *(undefined1 *)((int)this + 0xa10) = 1;
      }
      uVar27 = FUN_0093a5e0((uint *)((int)this + 0x9f8));
      uVar19 = (uint)(uVar27 >> 0x20);
      uStack_74 = uVar19 & 0x80000000;
      local_78 = (int *)0x0;
      local_a4 = (float)(-(float10)(longlong)(((ulonglong)uVar19 & 0x80000000) << 0x20) +
                        (float10)(uVar27 & 0x7fffffffffffffff));
      local_9c = (int *)ghidra_f2p((local_a4 * 0.001));
      FUN_00571e80((DWORD *)((int)this + 0x9f8));
      if (uVar27 != 0) {
        local_98 = (undefined4 *)0x0;
        if (*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2 != 0) {
          do {
            piVar18 = *(int **)(*(int *)((int)this + 0xa64) + (int)local_98 * 4);
            if (piVar18 == (int *)0x0) {
              piVar15 = (int *)0x0;
            }
            else {
              piVar15 = piVar18 + 0x30;
            }
            FUN_00b4b040(piVar15,(int)uVar27,'\x01');
            (**(code **)(*piVar18 + 0x60))((void *)(piVar18), (int)uVar27);
            local_98 = (undefined4 *)((int)local_98 + 1);
          } while (local_98 < (uint)(*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2)
                  );
        }
        local_98 = (undefined4 *)(*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2);
        piVar18 = (int *)FUN_00b33f40();
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 0x24))((void *)(piVar18), local_9c,0);
        }
      }
    }
    *(undefined1 *)((int)this + 0xaf6) = 0;
    local_a8 = 0;
    if ((local_94[0xb] == 1) || (local_94[0xb] == 2)) {
      local_a8 = 0x8000000;
    }
    if (*(char *)((int)this + 0xaf4) != '\0') {
      local_a8 = local_a8 | 1;
    }
    uVar6 = FUN_00bd7df0(*(int *)((int)this + 0xaf0));
    if (((char)uVar6 == '\0') || (*(char *)(*(int *)((int)this + 0xaf0) + 0x2a0) != '\0')) {
      *(undefined4 *)((int)this + 0xa3c) = 0;
    }
    else {
      *(int *)((int)this + 0xa3c) = (*(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0)) / 0x18
      ;
    }
    FUN_00d57e20(this,*(char *)((int)this + 0xaf4));
    FUN_00d57ef0((int)this);
    uVar19 = *(uint *)((int)this + 0xc3c);
    iVar5 = *(int *)((int)this + 0xa4c);
    FUN_00d5ef80(this);
    FUN_00d581b0((int)this);
    uVar6 = FUN_00bd8240(*(int *)((int)this + 0xaf0));
    if ((char)uVar6 != '\0') {
      local_a8 = local_a8 | 0x400000;
    }
    uVar6 = FUN_00bd8280(*(int *)((int)this + 0xaf0));
    if ((char)uVar6 != '\0') {
      local_a8 = local_a8 | 0x2000000;
    }
    uVar6 = FUN_00bd82c0(*(int *)((int)this + 0xaf0));
    if ((char)uVar6 != '\0') {
      local_a8 = local_a8 | 0x4000000;
    }
    bVar24 = false;
    *(undefined4 *)((int)this + 0xa2c) = 0;
    *(int *)((int)this + 0xa34) = (int)local_98 / 2;
    FUN_00bdf7e0(*(void **)((int)this + 0xaf0),(int *)((int)this + 0xb80));
    iVar14 = *(int *)((int)this + 0xb80);
    iVar13 = *(int *)((int)this + 0xb84);
    FUN_00d58d50((int)this);
    if (*(int *)((int)this + 0xa44) != -1) {
      local_a8 = local_a8 | 0x10000;
    }
    if (*(char *)((int)this + 0xa48) != '\0') {
      local_a8 = local_a8 | 0x20000;
    }
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c04) {
      FUN_00bdf880(*(void **)((int)this + 0xaf0),(int *)((int)this + 0xb94));
      bVar24 = *(int *)((int)this + 0xb94) != *(int *)((int)this + 0xb98);
      FUN_00d5d880((int)this);
    }
    else if (puVar7 == &DAT_01654c05) {
      uVar8 = FUN_00d5e0c0((int)this);
      local_a8 = local_a8 | uVar8;
      *(undefined4 *)((int)this + 0xa3c) = 0;
    }
    piVar18 = *(int **)(*(int *)((int)this + 0xaf0) + 0x298);
    if (piVar18 == (int *)0x0) {
      piVar18 = (int *)0x0;
      *(float *)((int)this + 0xa14) = DAT_0169ec28;
      *(float *)((int)this + 0xa18) = DAT_0169ec2c;
      fVar10 = DAT_0169ec30;
      *(undefined4 *)((int)this + 0xa24) = 0;
    }
    else {
      pfVar9 = (float *)(**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
      fStack_70 = *pfVar9;
      fStack_6c = pfVar9[1];
      fStack_68 = pfVar9[2];
      fVar25 = (float10)(**(code **)(**(int **)(*(int *)((int)this + 0xaf0) + 0x298) + 0x74))((void *)(*(int *)(*(int *)((int)this + 0xaf0) + 0x298)));
      *(float *)((int)this + 0xa24) = (float)fVar25;
      piStack_84 = local_9c;
      if (((*(float *)((int)this + 0xa14) == DAT_0169ec28) &&
          (*(float *)((int)this + 0xa18) == DAT_0169ec2c)) &&
         (*(float *)((int)this + 0xa1c) == DAT_0169ec30)) {
        piVar18 = (int *)0x0;
      }
      else {
        fVar10 = fStack_70 - *(float *)((int)this + 0xa14);
        fVar2 = fStack_6c - *(float *)((int)this + 0xa18);
        fVar3 = fStack_68 - *(float *)((int)this + 0xa1c);
        piVar18 = (int *)ghidra_f2p((SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar10 * fVar10) / ghidra_p2f((void *)(local_9c))));
        piStack_84 = piVar18;
      }
      local_a8 = local_a8 | 0x4000;
      *(float *)((int)this + 0xa14) = fStack_70;
      *(float *)((int)this + 0xa18) = fStack_6c;
      fVar10 = fStack_68;
    }
    *(int **)((int)this + 0xa20) = piVar18;
    *(float *)((int)this + 0xa1c) = fVar10;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c05) {
      uStack_90 = 0x41700000;
    }
    else {
      uStack_90 = 0x40400000;
    }
    if (0.0 < local_a4) {
      local_a4 = 0.0;
      if (0 < (int)local_98) {
        do {
          piVar18 = *(int **)(*(int *)((int)this + 0xa64) + (int)local_a4 * 4);
          local_94 = piVar18;
          cVar4 = (**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
          if (cVar4 == '\0') {
            if (*(char *)((int)this + 0xaf6) != '\0') {
              FUN_00bc97f0((void *)(piVar18[0x2d3] + 8),1,0,0x7f7fffff,(int *)0x0);
            }
            if (*(int *)((int)this + 0x38c) != 0) {
              FUN_00bc97f0((void *)(piVar18[0x2d3] + 8),0x400,0,0x40400000,(int *)0x0);
            }
            iVar11 = (*(int *)(*(int *)((int)this + 0xaf0) + 0x2a8) -
                     *(int *)(*(int *)((int)this + 0xaf0) + 0x2a4)) / 0x14;
            pfVar9 = (float *)(**(code **)(piVar18[0x30] + 0x2c))((void *)(piVar18 + 0x30));
            fStack_70 = *pfVar9;
            fStack_6c = pfVar9[1];
            fStack_68 = pfVar9[2];
            if (0 < iVar11) {
              pfVar9 = *(float **)(*(int *)((int)this + 0xaf0) + 0x2a4);
              iVar20 = 0;
              do {
                fStack_58 = *pfVar9;
                fStack_50 = pfVar9[2];
                fStack_54 = pfVar9[1];
                fStack_64 = fStack_58 - fStack_70;
                fStack_5c = fStack_50 - fStack_68;
                fStack_60 = fStack_54 - fStack_6c;
                if (SQRT(fStack_64 * fStack_64 + fStack_60 * fStack_60 + fStack_5c * fStack_5c) <
                    pfVar9[3]) {
                  puVar12 = FUN_00bc97f0((void *)(piVar18[0x2d3] + 8),4,0,0x41700000,(int *)0x0);
                  if (puVar12 != (uint *)0x0) {
                    puVar12[3] = (uint)fStack_58;
                    puVar12[4] = (uint)fStack_54;
                    puVar12[5] = (uint)fStack_50;
                    puVar12[6] = uStack_90;
                    puVar12[7] = *(uint *)(*(int *)(*(int *)((int)this + 0xaf0) + 0x2a4) + 0x10 +
                                          iVar20 * 0x14);
                  }
                  break;
                }
                iVar20 = iVar20 + 1;
                pfVar9 = pfVar9 + 5;
              } while (iVar20 < iVar11);
            }
            iVar11 = *(int *)((int)this + 0xaf0);
            iVar20 = (*(int *)(iVar11 + 700) - *(int *)(iVar11 + 0x2b8)) / 0x14;
            iVar21 = 0;
            if (0 < iVar20) {
              pfVar9 = *(float **)(iVar11 + 0x2b8);
              do {
                fStack_4c = *pfVar9 - fStack_70;
                fStack_44 = pfVar9[2] - fStack_68;
                fStack_48 = pfVar9[1] - fStack_6c;
                if (SQRT(fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_4c * fStack_4c) <
                    pfVar9[3]) {
                  FUN_00bc98f0((void *)(piVar18[0x2d3] + 8),4,0);
                  break;
                }
                iVar21 = iVar21 + 1;
                pfVar9 = pfVar9 + 5;
              } while (iVar21 < iVar20);
            }
            puVar7 = (undefined *)FUN_00b5b800();
            if ((puVar7 == &DAT_01654c05) && (iVar11 = FUN_01002bd0(), iVar11 != 0)) {
              iVar11 = FUN_01002bd0();
              iVar11 = FUN_00b1fdb0(iVar11);
              if (iVar11 != 0) {
                iVar11 = FUN_01002bd0();
                iVar11 = FUN_00b1fdb0(iVar11);
                piStack_84 = (int *)FUN_00ff5b80(iVar11);
                piVar15 = (int *)*piStack_84;
                if (piVar15 != piStack_84) {
                  do {
                    pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0xaf0) + 0x120) +
                                                  0x2c))((void *)(*(int *)((int)this + 0xaf0) + 0x120));
                    if (((float)piVar15[3] - *pfVar9) * ((float)piVar15[3] - *pfVar9) +
                        ((float)piVar15[5] - pfVar9[2]) * ((float)piVar15[5] - pfVar9[2]) +
                        ((float)piVar15[4] - pfVar9[1]) * ((float)piVar15[4] - pfVar9[1]) < 10000.0)
                    {
                      puVar12 = FUN_00bc97f0((void *)(piVar18[0x2d3] + 8),0x200,0,0x42c80000,
                                             (int *)0x0);
                      if (puVar12 != (uint *)0x0) {
                        puVar12[3] = piVar15[3];
                        puVar12[4] = piVar15[4];
                        puVar12[5] = piVar15[5];
                      }
                      puStack_88 = (undefined4 *)0x3f333333;
                      iVar11 = (**(code **)(*piVar18 + 0x98))((void *)(piVar18));
                      if (iVar11 != 5) {
                        puStack_88 = (undefined4 *)0x3e0f5c29;
                      }
                      fVar26 = FUN_009360d0((int *)&DAT_01601760);
                      fVar25 = (float10)100.0;
                      fVar26 = fVar26 * fVar25;
                      if ((fVar26 < fVar25) && (fVar25 = fVar26, fVar26 < (float10)0)) {
                        fVar25 = (float10)0;
                      }
                      if ((fVar25 < (float10)ghidra_p2f((void *)(puStack_88))) &&
                         (puVar12 = FUN_00bc97f0((void *)(local_94[0x2d3] + 8),4,0,0x42c80000,
                                                 (int *)0x0), piVar18 = local_94,
                         puVar12 != (uint *)0x0)) {
                        puVar12[3] = piVar15[3];
                        puVar12[4] = piVar15[4];
                        uVar8 = piVar15[5];
                        puVar12[6] = 0x42c80000;
                        puVar12[5] = uVar8;
                        uVar8 = FUN_01021090();
                        puVar12[7] = uVar8;
                        piVar18 = local_94;
                      }
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != piStack_84);
                }
              }
            }
            iVar11 = *(int *)((int)this + 0xaf0);
            if ((((*(float *)(iVar11 + 0x2d4) != DAT_0169ec28) ||
                 (*(float *)(iVar11 + 0x2d8) != DAT_0169ec2c)) ||
                (*(float *)(iVar11 + 0x2dc) != DAT_0169ec30)) &&
               ((fVar10 = *(float *)(iVar11 + 0x2d4) - fStack_70,
                fVar2 = *(float *)(iVar11 + 0x2d8) - fStack_6c,
                fVar3 = *(float *)(iVar11 + 0x2dc) - fStack_68,
                SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar10 * fVar10) < 10.0 &&
                (puVar12 = FUN_00bc97f0((void *)(piVar18[0x2d3] + 8),0x100,0,0x40a00000,(int *)0x0),
                puVar12 != (uint *)0x0)))) {
              puVar12[3] = *(uint *)(*(int *)((int)this + 0xaf0) + 0x2d4);
              puVar12[4] = *(uint *)(*(int *)((int)this + 0xaf0) + 0x2d8);
              puVar12[5] = *(uint *)(*(int *)((int)this + 0xaf0) + 0x2dc);
            }
            uVar8 = local_a8;
            if (*(int *)((int)this + 0xa38) < *(int *)((int)this + 0xa3c)) {
              uVar8 = local_a8 | 4;
            }
            if (*(int *)((int)this + 0x9f0) != 0) {
              uVar8 = uVar8 | 8;
            }
            if (bVar24) {
              uVar8 = uVar8 | 0x40;
            }
            if (iVar14 != iVar13) {
              uVar8 = uVar8 | 0x80;
            }
            if (*(int *)((int)this + 0x9f4) != 0) {
              uVar8 = uVar8 | 0x100;
            }
            if (*(int *)((int)this + 0xbd0) != 0) {
              if (((uVar19 < 0x80000000) || (iVar5 != -1)) ||
                 (*(char *)(*(int *)((int)this + 0xaf0) + 0x2a0) != '\0')) {
                uVar8 = uVar8 | 0x800;
              }
              else if (*(char *)((int)this + 0xa50) == '\0') {
                uVar8 = uVar8 | 0x400;
              }
              else {
                uVar8 = uVar8 | 0x100000;
              }
            }
            if (*(int *)((int)this + 0xa28) < *(int *)((int)this + 0xa2c)) {
              uVar8 = uVar8 | 0x2000;
            }
            if (*(int *)((int)this + 0xa5c) < *(int *)((int)this + 0xa60)) {
              uVar8 = uVar8 | 0x200000;
            }
            if ((char)piVar18[0x3ef] == '\0') {
              if (*(int *)((int)this + 0xa30) < *(int *)((int)this + 0xa34)) {
                uVar8 = uVar8 | 0x1000000;
              }
            }
            else {
              uVar8 = uVar8 | 0x1000;
            }
            uVar22 = uVar8;
            if (*(char *)((int)this + 8) != '\0') {
              uVar22 = uVar8 | 0x200;
              uVar6 = FUN_00d599a0(this,(int)piVar18);
              if ((char)uVar6 == '\0') {
                uVar22 = uVar8 | 0x220;
              }
            }
            if (*(int *)piVar18[0x2d3] != 0) {
              piStack_84 = (int *)FUN_00bc9980((int *)piVar18[0x2d3] + 2,ghidra_p2f((void *)(local_9c)));
              iVar11 = FUN_00b3d380();
              uVar27 = FUN_00b316c0(iVar11);
              uVar8 = (uint)(uVar27 >> 0x20);
              local_78 = (int *)uVar27;
              uStack_74 = uVar8 & 0x7fffffff;
              uStack_7c = uVar8 & 0x80000000;
              puVar23 = (undefined4 *)piVar18[0x2d3];
              pvStack_80 = (void *)0x0;
              ForwardWalkTree(local_9c,(-(double)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                                    (double)(uVar27 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                           (int *)*puVar23,piVar18,puVar23 + 0x74,puVar23[0x17a],uVar22,piStack_84);
            }
            if (piVar18[0x2d5] != 0) {
              *(undefined4 *)(piVar18[0x2d5] + 0x14c) = 0;
            }
          }
          local_a4 = (float)((int)local_a4 + 1);
        } while ((int)local_a4 < (int)local_98);
      }
      piVar18 = (int *)(*(int *)((int)this + 0xacc) - *(int *)((int)this + 0xac8) >> 2);
      local_a4 = 0.0;
      piStack_84 = piVar18;
      if (0 < (int)piVar18) {
        do {
          iVar5 = *(int *)(*(int *)((int)this + 0xac8) + (int)local_a4 * 4);
          if (**(int **)(iVar5 + 0xb4c) != 0) {
            iVar13 = FUN_00bc9980(*(int **)(iVar5 + 0xb4c) + 2,ghidra_p2f((void *)(local_9c)));
            iVar14 = FUN_00b3d380();
            uVar27 = FUN_00b316c0(iVar14);
            uVar19 = (uint)(uVar27 >> 0x20);
            local_78 = (int *)uVar27;
            uStack_74 = uVar19 & 0x7fffffff;
            uStack_7c = uVar19 & 0x80000000;
            puVar23 = *(undefined4 **)(iVar5 + 0xb4c);
            pvStack_80 = (void *)0x0;
            ForwardWalkTree(local_9c,(-(double)(longlong)(((ulonglong)uVar19 & 0x80000000) << 0x20) +
                                  (double)(uVar27 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                         (int *)*puVar23,iVar5,puVar23 + 0x74,puVar23[0x17a],puVar23[0x17f],iVar13);
            piVar18 = piStack_84;
          }
          local_a4 = (float)((int)local_a4 + 1);
        } while ((int)local_a4 < (int)piVar18);
      }
      pvStack_80 = (void *)FUN_00b3d480();
      piVar18 = (int *)FUN_00bd9e40(*(int *)((int)this + 0xaf0));
      piVar15 = (int *)FUN_00bd9bf0(*(int *)((int)this + 0xaf0));
      local_78 = (int *)(**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
      if (piVar18 == (int *)0x0) {
        pvVar16 = (void *)FUN_00401090();
        piVar18 = (int *)FUN_004df420(pvVar16);
      }
      puStack_88 = (undefined4 *)0x3fc00000;
      uStack_90 = 0x3e4ccccd;
      local_94 = (int *)0x3f800000;
      FUN_00d588a0(piVar18,&local_94);
      pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0xaf0) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0xaf0) + 0x120));
      fStack_4c = *pfVar9;
      fStack_48 = pfVar9[1];
      fStack_44 = pfVar9[2];
      puVar12 = (uint *)((int)this + 0x39c);
      local_a4 = 0.0;
      piVar15 = (int *)((int)this + 0xa7c);
      do {
        if ((int)puVar12[-2] < (int)puVar12[-1]) {
          cVar4 = FUN_00feba90((int)(puVar12 + 1));
          if (cVar4 != '\0') {
            lVar28 = FUN_00bc3190((int)(puVar12 + 1));
            if (((int)((ulonglong)lVar28 >> 0x20) == 0) && ((uint)lVar28 <= *puVar12))
            goto LAB_00d60a1a;
          }
          piVar17 = (int *)FUN_00ad11f0(pvStack_80,0x18eb4b7);
          if ((piVar17 != (int *)0x0) &&
             (piVar17 = (int *)(**(code **)(*piVar17 + 0xc))((void *)(piVar17), 0x4f176642), piVar17 != (int *)0x0)) {
            FUN_00d57800(piVar17,(int)this,ghidra_p2f((void *)(piVar18)),ghidra_p2f((void *)(local_78)),local_a4,&fStack_4c);
            piStack_84 = piVar17;
            (**(code **)*piVar17)((void *)(piVar17));
            piVar1 = (int *)*piVar15;
            if (piVar1 < (int *)piVar15[1]) {
              *piVar15 = (int)(piVar1 + 1);
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)piVar17;
                (**(code **)*piVar17)((void *)(piVar17));
              }
            }
            else {
              FUN_00aea5d0(piVar15 + -1,piVar1,(int *)&piStack_84);
            }
            if (piStack_84 != (int *)0x0) {
              (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
            }
            *puVar12 = 100;
            FUN_00bc3130((int)(puVar12 + 1));
          }
        }
LAB_00d60a1a: ;
        local_a4 = (float)((int)local_a4 + 1);
        puVar12 = puVar12 + 0x66;
        piVar15 = piVar15 + 5;
      } while ((int)local_a4 < 4);
      local_94 = (int *)(local_a8 | 0x8000);
      puVar23 = (undefined4 *)((int)this + 0xa7c);
      local_98 = (undefined4 *)((int)this + 0x398);
      local_a4 = 0.0;
      do {
        puStack_88 = puVar23;
        iVar5 = FUN_00bd8d60(*(void **)((int)this + 0xaf0),(int)local_a4);
        if ((*(int *)(iVar5 + 0x1d8) == 2) || (0 < (int)local_98[-2])) {
          *local_98 = 10;
          piStack_84 = (int *)puVar23[-1];
          piVar18 = (int *)*puVar23;
          local_78 = piVar18;
          if (piStack_84 != piVar18) {
            do {
              iVar5 = *piStack_84;
              if (*(char *)((int)this + 8) != '\0') {
                local_94 = (int *)((uint)local_94 | 0x200);
              }
              if (**(int **)(iVar5 + 0xb4c) != 0) {
                iVar13 = FUN_00bc9980(*(int **)(iVar5 + 0xb4c) + 2,ghidra_p2f((void *)(local_9c)));
                iVar14 = FUN_00b3d380();
                uVar27 = FUN_00b316c0(iVar14);
                uVar19 = (uint)(uVar27 >> 0x20);
                pvStack_80 = (void *)uVar27;
                uStack_7c = uVar19 & 0x7fffffff;
                uStack_8c = uVar19 & 0x80000000;
                puVar23 = *(undefined4 **)(iVar5 + 0xb4c);
                uStack_90 = 0;
                ForwardWalkTree(local_9c,(-(double)(longlong)(((ulonglong)uVar19 & 0x80000000) << 0x20)
                                      + (double)(uVar27 & 0x7fffffffffffffff)) *
                                      0.0010000000474974513,(int *)*puVar23,iVar5,puVar23 + 0x74,
                             puVar23[0x17a],local_94,iVar13);
                piVar18 = local_78;
              }
              piStack_84 = piStack_84 + 1;
              puVar23 = puStack_88;
            } while (piStack_84 != piVar18);
          }
        }
        local_98 = local_98 + 0x66;
        local_a4 = (float)((int)local_a4 + 1);
        puVar23 = puVar23 + 5;
        puStack_88 = puVar23;
      } while ((int)local_a4 < 4);
    }
    FUN_00d58ea0((int)this);
    FUN_00d5b0c0((int)this);
    *(undefined1 *)(*(int *)((int)this + 0xaf0) + 0x2a0) = 0;
    iVar5 = *(int *)((int)this + 0xaf0);
    iVar13 = (int)((ulonglong)
                   ((longlong)(*(int *)(iVar5 + 0x2a8) - *(int *)(iVar5 + 0x2a4)) * -0x66666667) >>
                  0x20);
    *(int *)(iVar5 + 0x2a8) = *(int *)(iVar5 + 0x2a8) + ((iVar13 >> 3) - (iVar13 >> 0x1f)) * 0x14;
    iVar5 = *(int *)((int)this + 0xaf0);
    local_78 = *(int **)(iVar5 + 0x2b8);
    iVar13 = (int)((ulonglong)((longlong)(*(int *)(iVar5 + 700) - (int)local_78) * -0x66666667) >>
                  0x20);
    *(int *)(iVar5 + 700) = *(int *)(iVar5 + 700) + ((iVar13 >> 3) - (iVar13 >> 0x1f)) * 0x14;
    iVar5 = *(int *)((int)this + 0xaf0);
    *(float *)(iVar5 + 0x2d4) = DAT_0169ec28;
    *(float *)(iVar5 + 0x2d8) = DAT_0169ec2c;
    *(float *)(iVar5 + 0x2dc) = DAT_0169ec30;
    *(undefined1 *)((int)this + 0xaf4) = 0;
    *(undefined1 *)((int)this + 8) = 0;
    piVar18 = *(int **)((int)this + 0x38c);
    *(undefined4 *)((int)this + 0x38c) = 0;
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0xc0))((void *)(piVar18));
    }
  }
  return;
}
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef uStack_90
#undef uStack_8c
#undef puStack_88
#undef piStack_84
#undef pvStack_80
#undef uStack_7c
#undef local_78
#undef uStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef DAT_0169ec28
#undef DAT_0169ec2c
#undef DAT_0169ec30
#define DAT_0169ec28 (*(undefined4 *)GIMG(0x169ec28))
#define DAT_0169ec2c (*(undefined1 * *)GIMG(0x169ec2c))
#define DAT_0169ec30 (*(undefined1 * *)GIMG(0x169ec30))

// FUN_00d60ce0 @ 0x00d60ce0 (SporeApp(V2).c:1510435) [code_label, frame, vcall_this]
void FUN_00d60ce0(int param_1)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_00d60d78();
  void *this;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  float10 fVar6;
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_70 GHIDRA_FARR(undefined4, [3], 0x70)
#define auStack_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  FUN_00d5edc0((void *)(param_1 + 0x220),*(void **)(param_1 + 0x220),
               *(undefined4 **)(param_1 + 0x224));
  this = (void *)FUN_00bd7f40(*(int *)(param_1 + 0xaf0));
  local_84 = *(float *)((int)this + 0x10);
  uVar5 = 0;
  if (0 < (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18) {
    local_a4 = 0;
    do {
      iVar1 = FUN_00af9ff0(this,uVar5);
      piVar2 = (int *)EA_XML_XmlReader_GetResultCode(iVar1);
      if (piVar2 == (int *)0x0) {
LAB_00d60d78: ;
        local_a0 = local_84;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x1186577);
        if (piVar2 == (int *)0x0) goto LAB_00d60d78;
        fVar6 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
        local_a0 = (float)fVar6;
      }
      local_9c = *(float *)(local_a4 + 0xc + *(int *)((int)this + 0x50));
      iVar1 = local_a4 + 0xc + *(int *)((int)this + 0x50);
      puVar3 = *(undefined4 **)(param_1 + 0x224);
      local_98 = *(float *)(iVar1 + 4);
      local_94 = *(float *)(iVar1 + 8);
      if (puVar3 < *(undefined4 **)(param_1 + 0x228)) {
        *(undefined4 **)(param_1 + 0x224) = puVar3 + 0x19;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00afba10(puVar3);
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_00afba10(auStack_64);
        FUN_00d5ee20((void *)(param_1 + 0x220),*(undefined4 **)(param_1 + 0x224),puVar3);
        FUN_00afbad0((int)auStack_64);
      }
      pfVar4 = (float *)FUN_00bd9480(*(void **)(param_1 + 0xaf0),auStack_70);
      fStack_8c = pfVar4[1] - local_98;
      fStack_88 = pfVar4[2] - local_94;
      fStack_90 = *pfVar4 - local_9c;
      fStack_80 = 1.0 / SQRT(fStack_90 * fStack_90 + fStack_88 * fStack_88 + fStack_8c * fStack_8c +
                             1e-08);
      fStack_7c = fStack_80 * fStack_90;
      fStack_78 = fStack_80 * fStack_8c;
      fStack_74 = fStack_80 * fStack_88;
      FUN_00af9cf0((void *)(*(int *)(param_1 + 0x224) + -100),&local_9c,local_a0,&fStack_7c,0);
      FUN_00afd6d0((void *)(*(int *)(param_1 + 0x224) + -100),2.0,1.0,0xc);
      local_a4 = local_a4 + 0x18;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18);
  }
  return;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef auStack_70
#undef auStack_64

// FUN_00d60f00 @ 0x00d60f00 (SporeApp(V2).c:1510524) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_0169ec28
#undef DAT_0169ec2c
#undef DAT_0169ec30
#define DAT_0169ec28 (*(float *)GIMG(0x169ec28))
#define DAT_0169ec2c (*(undefined4 *)GIMG(0x169ec2c))
#define DAT_0169ec30 (*(undefined4 *)GIMG(0x169ec30))
void FUN_00d60f00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  void *_Dst;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  float10 fVar21;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(uint *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  bVar20 = DAT_0169ec25 == '\0';
  *(undefined4 *)((int)this + 0xc3c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xa4c) = 0xffffffff;
  if (bVar20) {
    FUN_00bc8fa0(((int)GIMG(0x1592928)));
    FUN_00bc8fa0(((int)GIMG(0x1592d00)));
    DAT_0169ec25 = '\x01';
  }
  *(undefined1 *)((int)this + 0xaf4) = 1;
  FUN_00b3d480();
  if (param_1 != *(int **)((int)this + 0xaf0)) {
    if (*(int **)((int)this + 0xaf0) != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        if (*(int **)((int)this + 0xb60) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xb60) + 0xc))((void *)(*(int *)((int)this + 0xb60)), 1);
          piVar10 = *(int **)((int)this + 0xb60);
          if (piVar10 != (int *)0x0) {
            *(undefined4 *)((int)this + 0xb60) = 0;
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        if (*(int **)((int)this + 0xb64) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xb64) + 0xc))((void *)(*(int *)((int)this + 0xb64)), 1);
          piVar10 = *(int **)((int)this + 0xb64);
          if (piVar10 != (int *)0x0) {
            *(undefined4 *)((int)this + 0xb64) = 0;
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        if (*(int **)((int)this + 0xb68) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xb68) + 0xc))((void *)(*(int *)((int)this + 0xb68)), 1);
          piVar10 = *(int **)((int)this + 0xb68);
          if (piVar10 != (int *)0x0) {
            *(undefined4 *)((int)this + 0xb68) = 0;
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        if (*(int **)((int)this + 0xb5c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xb5c) + 0xc))((void *)(*(int *)((int)this + 0xb5c)), 1);
          piVar10 = *(int **)((int)this + 0xb5c);
          if (piVar10 != (int *)0x0) {
            *(undefined4 *)((int)this + 0xb5c) = 0;
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
      }
      piVar10 = (int *)((int)this + 0xa64);
      iVar14 = *(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2;
      iVar17 = 0;
      if (0 < iVar14) {
        do {
          FUN_00d57940(*(int **)(*piVar10 + iVar17 * 4));
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar14);
      }
      FUN_00e25bd0(piVar10,(int *)*piVar10,*(int **)((int)this + 0xa68));
      iVar14 = 0;
      iVar17 = *(int *)((int)this + 0xacc) - *(int *)((int)this + 0xac8) >> 2;
      if (0 < iVar17) {
        do {
          piVar10 = *(int **)(*(int *)((int)this + 0xac8) + iVar14 * 4);
          (**(code **)(*piVar10 + 0x48))((void *)(piVar10), 0xffffffff);
          if ((piVar10[0x2d5] != 0) && (iVar1 = *(int *)(piVar10[0x2d5] + 0x180), iVar1 != 0)) {
            puVar18 = (uint *)(iVar1 + 4);
            *puVar18 = *puVar18 & 0xfffff7ff;
          }
          FUN_00c0d3a0((int)piVar10);
          FUN_00bcb3d0((undefined4 *)piVar10[0x2d3]);
          piVar16 = piVar10;
          pvVar8 = (void *)FUN_00b3d480();
          FUN_00accf80(pvVar8,piVar16);
          FUN_00c227c0((int)piVar10);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar17);
      }
      piVar10 = *(int **)((int)this + 0xac8);
      piVar16 = *(int **)((int)this + 0xacc);
      piVar9 = FUN_006782c0(piVar16,piVar16,piVar10);
      piVar2 = *(int **)((int)this + 0xacc);
      for (; piVar9 < piVar2; piVar9 = piVar9 + 1) {
        if ((int *)*piVar9 != (int *)0x0) {
          (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
        }
      }
      *(int *)((int)this + 0xacc) =
           *(int *)((int)this + 0xacc) + ((int)piVar16 - (int)piVar10 >> 2) * -4;
      FUN_00d5b8d0((int)this);
      piVar10 = *(int **)((int)this + 0x364);
      piVar16 = *(int **)((int)this + 0x368);
      piVar9 = FUN_006782c0(piVar16,piVar16,piVar10);
      piVar2 = *(int **)((int)this + 0x368);
      for (; piVar9 < piVar2; piVar9 = piVar9 + 1) {
        if ((int *)*piVar9 != (int *)0x0) {
          (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
        }
      }
      *(int *)((int)this + 0x368) =
           *(int *)((int)this + 0x368) + ((int)piVar16 - (int)piVar10 >> 2) * -4;
      piVar10 = *(int **)((int)this + 0x378);
      piVar16 = *(int **)((int)this + 0x37c);
      piVar9 = FUN_006782c0(piVar16,piVar16,piVar10);
      piVar2 = *(int **)((int)this + 0x37c);
      for (; piVar9 < piVar2; piVar9 = piVar9 + 1) {
        if ((int *)*piVar9 != (int *)0x0) {
          (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
        }
      }
      *(int *)((int)this + 0x37c) =
           *(int *)((int)this + 0x37c) + ((int)piVar16 - (int)piVar10 >> 2) * -4;
      piVar10 = *(int **)((int)this + 0x38c);
      *(undefined4 *)((int)this + 0x38c) = 0;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0xc0))((void *)(piVar10));
      }
      FUN_00d5adf0((int *)((int)this + 0xb00));
      pvVar8 = *(void **)((int)this + 0xb04);
      _Dst = *(void **)((int)this + 0xb00);
      memcpy(_Dst,pvVar8,0);
      *(int *)((int)this + 0xb04) =
           *(int *)((int)this + 0xb04) + ((int)pvVar8 - (int)_Dst >> 2) * -4;
      iVar14 = *(int *)((int)this + 0xb4c);
      *(undefined4 *)((int)this + 0xb14) = 0;
      if (iVar14 != 0) {
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x38))((void *)(piVar10), 0x347536b);
          (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x3475385,iVar14);
          (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x34753a0,0);
          (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
        }
        *(undefined4 *)((int)this + 0xb4c) = 0;
      }
      iVar14 = *(int *)((int)this + 0xb50);
      if (iVar14 != 0) {
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x38))((void *)(piVar10), 0x347536b);
          (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x3475385,iVar14);
          (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x34753a0,0);
          (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
        }
        *(undefined4 *)((int)this + 0xb50) = 0;
        *(undefined1 *)((int)this + 0xb54) = 0;
      }
      puStack_1c = (uint *)((int)this + 0x4f0);
      iStack_20 = 0;
      do {
        cCity_GetCultureTarget(*(void **)((int)this + 0xaf0),iStack_20);
        puVar18 = puStack_1c + -0x1e;
        iStack_18 = 2;
        puVar15 = puStack_1c;
        do {
          piVar10 = (int *)puVar15[-1];
          piVar16 = (int *)*puVar15;
          piVar9 = FUN_006782c0(piVar16,piVar16,piVar10);
          piVar2 = (int *)*puVar15;
          for (; piVar9 < piVar2; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 != (int *)0x0) {
              (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
            }
          }
          *puVar15 = *puVar15 + ((int)piVar16 - (int)piVar10 >> 2) * -4;
          puVar3 = (undefined1 *)puVar18[-1];
          puVar4 = (undefined1 *)*puVar18;
          puVar11 = FUN_00afa430(puVar4,puVar4,puVar3);
          puVar5 = (undefined1 *)*puVar18;
          for (; puVar11 < puVar5; puVar11 = puVar11 + 0x18) {
            FUN_007455d0((int)puVar11);
          }
          iVar14 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x2aaaaaab) >> 0x20);
          *puVar18 = *puVar18 + ((iVar14 >> 2) - (iVar14 >> 0x1f)) * 0x18;
          puVar15 = puVar15 + 5;
          puVar18 = puVar18 + 0x19;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
        puStack_1c = puStack_1c + 0x66;
        iStack_20 = iStack_20 + 1;
      } while (iStack_20 < 4);
      if (*(int *)(*(int *)((int)this + 0xaf0) + 0x2cc) == 0) {
        *(undefined4 *)(*(int *)((int)this + 0xaf0) + 0x2cc) = 1;
      }
      piVar10 = (int *)((int)this + 0xbbc);
      iVar14 = 0;
      if (0 < (*(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc)) / 0x1c) {
        puStack_1c = (uint *)0x0;
        do {
          piVar16 = (int *)(*piVar10 + (int)puStack_1c);
          FUN_00d57f80(this,(int)piVar16);
          if (*(char *)((int)piVar16 + 5) != '\0') {
            *(undefined1 *)((int)this + 0xa40) = 0;
          }
          iVar17 = *piVar16;
          pvVar8 = (void *)FUN_00b3d4e0();
          FUN_00bc5040(pvVar8,iVar17);
          puStack_1c = (uint *)((int)puStack_1c + 0x1c);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (*(int *)((int)this + 0xbc0) - *piVar10) / 0x1c);
      }
      puVar19 = (undefined4 *)*piVar10;
      puVar6 = *(undefined4 **)((int)this + 0xbc0);
      puVar12 = FUN_00d5bf00(puVar6,puVar6,puVar19);
      FUN_00d595d0((uint)puVar12,*(uint *)((int)this + 0xbc0));
      iVar14 = (int)puVar6 - (int)puVar19;
      iVar14 = (int)((ulonglong)((longlong)iVar14 * 0x6db6db6d) >> 0x20) - iVar14;
      *(int *)((int)this + 0xbc0) =
           *(int *)((int)this + 0xbc0) + ((iVar14 >> 4) - (iVar14 >> 0x1f)) * 0x1c;
      *(undefined4 *)((int)this + 0xae4) = 0;
      *(undefined4 *)((int)this + 0xae0) = 0;
      *(undefined4 *)((int)this + 0xadc) = 0;
      piVar10 = *(int **)((int)this + 0xa54);
      *(undefined4 *)((int)this + 0xa54) = 0;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      *(undefined1 *)((int)this + 0xa51) = 0;
      piVar10 = *(int **)((int)this + 0xa58);
      *(undefined4 *)((int)this + 0xa58) = 0;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 100))((void *)(piVar10));
      }
      *(undefined4 *)((int)this + 0xa60) = 0;
      *(undefined4 *)((int)this + 0xa5c) = 0;
    }
    piVar10 = *(int **)((int)this + 0xaf0);
    if (param_1 != piVar10) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xaf0) = param_1;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
  }
  if (*(int *)((int)this + 0xaf0) != 0) {
    uVar13 = GetAtmosphereType(*(int *)((int)this + 0xaf0));
    fVar21 = FUN_00bd7d00(*(int *)((int)this + 0xaf0));
    *(float *)((int)this + 0xb58) = (float)fVar21;
    FUN_00bc3130((int)this + 0xb28);
    *(undefined4 *)((int)this + 0xb20) = 0;
    piVar10 = (int *)FUN_00c8e810(*(int *)((int)this + 0xaf0));
    FUN_01011cc0((void *)((int)this + 0x364),piVar10);
    piVar10 = (int *)FUN_00bd8130(*(int *)((int)this + 0xaf0));
    FUN_01011cc0((void *)((int)this + 0x378),piVar10);
    FUN_00d5bfa0(this,'\x01');
    *(undefined4 *)((int)this + 0xa28) = 0;
    *(undefined4 *)((int)this + 0xa30) = 0;
    *(undefined4 *)((int)this + 0xc38) = 1;
    FUN_00bc3130((int)this + 0xc40);
    *(undefined1 *)((int)this + 0xa40) = 0;
    FUN_00d5c8c0((int)this);
    *(undefined4 *)((int)this + 0x158) = DAT_0169ec28;
    *(undefined4 *)((int)this + 0x15c) = DAT_0169ec2c;
    *(undefined4 *)((int)this + 0x160) = DAT_0169ec30;
    *(undefined4 *)((int)this + 0xa44) = 0xffffffff;
    puVar19 = *(undefined4 **)((int)this + 0xb70);
    iVar14 = *(int *)((int)this + 0xb6c);
    uVar7 = ((int)puVar19 - iVar14) / 0xc;
    if (uVar7 < uVar13) {
      FUN_00479330((int *)((int)this + 0xb6c),puVar19,uVar13 - uVar7,auStack_c);
    }
    else {
      iVar14 = (int)((ulonglong)
                     ((longlong)(int)((int)puVar19 - (iVar14 + uVar13 * 0xc)) * -0x2aaaaaab) >> 0x20
                    );
      *(int *)((int)this + 0xb70) =
           *(int *)((int)this + 0xb70) + ((iVar14 >> 1) - (iVar14 >> 0x1f)) * 0xc;
    }
    param_1 = (int *)0x0;
    puVar19 = (undefined4 *)((int)this + 0x394);
    do {
      cCity_GetCultureTarget(*(void **)((int)this + 0xaf0),(int)param_1);
      iStack_18 = 2;
      do {
        puVar19[-1] = 0;
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19[2] = 0;
        FUN_00bc3170((int)(puVar19 + 3));
        puVar3 = (undefined1 *)puVar19[0x1f];
        puVar4 = (undefined1 *)puVar19[0x20];
        puVar11 = FUN_00afa430(puVar4,puVar4,puVar3);
        puVar5 = (undefined1 *)puVar19[0x20];
        for (; puVar11 < puVar5; puVar11 = puVar11 + 0x18) {
          FUN_007455d0((int)puVar11);
        }
        iVar14 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x2aaaaaab) >> 0x20);
        puVar19[0x20] = puVar19[0x20] + ((iVar14 >> 2) - (iVar14 >> 0x1f)) * 0x18;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
      param_1 = (int *)((int)param_1 + 1);
      puVar19 = puVar19 + 0x66;
    } while ((int)param_1 < 4);
    FUN_00d60ce0((int)this);
    FUN_00d57b50(this,'\0');
    FUN_00d5de40((int)this);
    FUN_00bc3130((int)this + 0xc68);
    FUN_00d5c720((int)this);
    iVar14 = *(int *)((int)this + 0xaf0);
    iVar17 = (int)((ulonglong)
                   ((longlong)(*(int *)(iVar14 + 0x2a8) - *(int *)(iVar14 + 0x2a4)) * -0x66666667)
                  >> 0x20);
    *(int *)(iVar14 + 0x2a8) = *(int *)(iVar14 + 0x2a8) + ((iVar17 >> 3) - (iVar17 >> 0x1f)) * 0x14;
    iVar14 = *(int *)((int)this + 0xaf0);
    iVar17 = (int)((ulonglong)
                   ((longlong)(*(int *)(iVar14 + 700) - *(int *)(iVar14 + 0x2b8)) * -0x66666667) >>
                  0x20);
    *(int *)(iVar14 + 700) = *(int *)(iVar14 + 700) + ((iVar17 >> 3) - (iVar17 >> 0x1f)) * 0x14;
    iVar14 = *(int *)((int)this + 0xaf0);
    *(undefined4 *)(iVar14 + 0x2d4) = DAT_0169ec28;
    *(undefined4 *)(iVar14 + 0x2d8) = DAT_0169ec2c;
    *(undefined4 *)(iVar14 + 0x2dc) = DAT_0169ec30;
    *(undefined4 *)(*(int *)((int)this + 0xaf0) + 0x2cc) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xaf0) + 0x2d0) = 0;
    *(undefined4 *)((int)this + 0xa38) = 0;
    *(undefined4 *)((int)this + 0xa3c) = 0;
  }
  return;
}
#undef iStack_20
#undef puStack_1c
#undef iStack_18
#undef auStack_c
#undef DAT_0169ec28
#undef DAT_0169ec2c
#undef DAT_0169ec30
#define DAT_0169ec28 (*(undefined4 *)GIMG(0x169ec28))
#define DAT_0169ec2c (*(undefined1 * *)GIMG(0x169ec2c))
#define DAT_0169ec30 (*(undefined1 * *)GIMG(0x169ec30))

// FUN_00d61880 @ 0x00d61880 (SporeApp(V2).c:1510876) [code_label, frame, vcall_this]
void FUN_00d61880(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00d61902();
  extern uint LAB_00d61992();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *(undefined1 *)((int)param_1 + 8) = 1;
  piVar7 = *(int **)((int)param_1 + 0x38c);
  *(undefined4 *)((int)param_1 + 0x38c) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
  }
  local_34 = 4;
  piVar1 = (int *)FUN_00c8e810(*(int *)((int)param_1 + 0xaf0));
  piVar2 = (int *)FUN_00bd8130(*(int *)((int)param_1 + 0xaf0));
  piVar7 = (int *)*piVar1;
  piVar8 = (int *)piVar1[1];
  piStack_20 = piVar8;
  if (piVar7 != piVar8) {
    do {
      piVar4 = *(int **)((int)param_1 + 0x368);
      piVar3 = *(int **)((int)param_1 + 0x364);
      if (piVar3 == piVar4) {
LAB_00d61902: ;
        if (*piVar7 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(*piVar7 + 0x34);
        }
        piVar4 = *(int **)((int)param_1 + 0x38c);
        if (piVar8 != piVar4) {
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
          }
          *(int **)((int)param_1 + 0x38c) = piVar8;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
          }
        }
        local_34 = 0xc;
        piVar8 = piStack_20;
      }
      else {
        do {
          if (*piVar3 == *piVar7) break;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar4);
        if (piVar3 == piVar4) goto LAB_00d61902;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar8);
  }
  if (*(int *)((int)param_1 + 0x38c) == 0) {
    piVar7 = (int *)*piVar2;
    piStack_20 = (int *)piVar2[1];
    if (piVar7 != piStack_20) {
      do {
        piVar8 = *(int **)((int)param_1 + 0x37c);
        piVar4 = *(int **)((int)param_1 + 0x378);
        if (piVar4 == piVar8) {
LAB_00d61992: ;
          if (*piVar7 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(*piVar7 + 0x70);
          }
          piVar4 = *(int **)((int)param_1 + 0x38c);
          if (piVar8 != piVar4) {
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
            }
            *(int **)((int)param_1 + 0x38c) = piVar8;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
            }
          }
        }
        else {
          do {
            if (*piVar4 == *piVar7) break;
            piVar4 = piVar4 + 1;
          } while (piVar4 != piVar8);
          if (piVar4 == piVar8) goto LAB_00d61992;
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != piStack_20);
    }
  }
  if (*(int **)((int)param_1 + 0x38c) != (int *)0x0) {
    puVar11 = auStack_c;
    puVar5 = (uint *)(**(code **)(**(int **)((int)param_1 + 0x38c) + 0x5c))((void *)(*(int *)((int)param_1 + 0x38c)));
    piVar7 = *(int **)((int)param_1 + 0x38c);
    uStack_28 = *puVar5 ^ 0x80000000;
    puVar10 = (undefined4 *)0x0;
    uStack_24 = puVar5[1] ^ 0x80000000;
    piStack_20 = (int *)(puVar5[2] ^ 0x80000000);
    puVar5 = &uStack_28;
    fVar9 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
    puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7), (float)(fVar9 + (float10)1.0));
    FUN_00af9cf0((void *)((int)param_1 + 0x1bc),puVar6,puVar5,puVar10,puVar11);
    FUN_00afd6d0((void *)((int)param_1 + 0x1bc),2.0,0.5,local_34);
  }
  FUN_01011cc0((void *)((int)param_1 + 0x364),piVar1);
  FUN_01011cc0((void *)((int)param_1 + 0x378),piVar2);
  FUN_00d57b50(param_1,'\x01');
  FUN_00bd7f70(*(void **)((int)param_1 + 0xaf0),&fStack_18,&uStack_28);
  fStack_18 = *(float *)((int)param_1 + 0x20) - fStack_18;
  fStack_14 = *(float *)((int)param_1 + 0x24) - fStack_14;
  fStack_10 = *(float *)((int)param_1 + 0x28) - fStack_10;
  if (SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) <= 1.5258789e-05)
  {
    FUN_00d5b9f0((int)param_1);
    FUN_00d60ce0((int)param_1);
    return;
  }
  FUN_00d5c8c0((int)param_1);
  FUN_00d60ce0((int)param_1);
  return;
}
#undef local_34
#undef uStack_28
#undef uStack_24
#undef piStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c

// FUN_00d61b20 @ 0x00d61b20 (SporeApp(V2).c:1511017) [vcall_this]
void FUN_00d61b20(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00c14750(param_1,'\0');
  return;
}

// FUN_00d61ce0 @ 0x00d61ce0 (SporeApp(V2).c:1511027) [ci_lift, unknown_ret]
undefined4 FUN_00d61ce0_ghidra(int *param_1, int *param_2, int *param_3, int *param_4)
{
  if (param_2 != param_3) {
    do {
      if (param_2[2] == *param_4) break;
      param_2 = (int *)*param_2;
    } while (param_2 != param_3);
  }
  *param_1 = (int)param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d61d10 @ 0x00d61d10 (SporeApp(V2).c:1511042) [ci_lift, regvars]
undefined4 FUN_00d61d10_ghidra(void *param_1)
{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000018;
  
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  if (*(char *)((int)param_1 + 0xf90) != '\0') {
    iVar1 = FUN_00a68fb0(&DAT_01601760,1000);
    if (iVar1 < 0x15e) {
      uVar2 = FUN_00c12190(param_1,(int *)0x315be650);
      in_stack_00000018[1] = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (iVar1 < 700) {
      uVar2 = FUN_00c12190(param_1,(int *)0x315be65a);
      in_stack_00000018[1] = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = FUN_00c12190(param_1,(int *)0x715be665);
    in_stack_00000018[1] = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00d61e40 @ 0x00d61e40 (SporeApp(V2).c:1511072) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d61e40_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  float unaff_retaddr;
  float *pfVar7;
  float fVar8;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [4], 0x1c)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar4 = FUN_00c04590((int)param_1);
  iVar4 = *(int *)(iVar4 + 0x164);
  (**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  FUN_00c04590((int)param_1);
  (**(code **)(*(int *)(iVar4 + 0xc0) + 0x74))((void *)(iVar4 + 0xc0));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x5c))((void *)(iVar4 + 0xc0), auStack_c);
  fVar8 = *pfVar5;
  fVar1 = pfVar5[2];
  fVar3 = 1.0 / SQRT(fVar8 * fVar8 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
  fVar2 = pfVar5[1];
  pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  fStack_34 = *pfVar5 - fVar8 * fVar3 * fStack_44;
  fStack_30 = pfVar5[1] - fVar2 * fVar3 * fStack_44;
  fStack_2c = pfVar5[2] - fVar1 * fVar3 * fStack_44;
  pfVar5 = &fStack_34;
  pfVar7 = afStack_28;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar6,pfVar7,pfVar5);
  pfVar5 = afStack_28;
  pfVar7 = afStack_1c;
  fVar8 = 0.0;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar6,pfVar7,pfVar5,fVar8,unaff_retaddr);
  iVar4 = FUN_00c0ee70(iVar4);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 0x5a8;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar4,1,0);
  FUN_00c1c1d0(param_1,2,afStack_28,0x3f800000,0x40000000);
  *param_2 = 0;
  param_2[1] = 0;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef fStack_44
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef afStack_1c
#undef auStack_c

// FUN_00d62010 @ 0x00d62010 (SporeApp(V2).c:1511131) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00d62010_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d624e3();
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 uVar10;
  float unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  float *pfVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [8], 0x30)
#define afStack_28 GHIDRA_FARR(float, [4], 0x28)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar4 = FUN_00c04590((int)param_1);
  piVar15 = *(int **)(iVar4 + 0x164);
  uVar5 = iVar4 + 0x164;
  if (piVar15 == (int *)0x0) {
LAB_00d624e3: ;
    return uVar5 & 0xffffff00;
  }
  piVar6 = BuildingTarget(piVar15);
  uVar5 = 0;
  if (piVar6 == (int *)0x0) goto LAB_00d624e3;
  piVar6 = (int *)FUN_00c0ee70((int)piVar15);
  piVar6 = FUN_00d99470(piVar6);
  uVar5 = 0;
  if ((piVar6 == (int *)0x0) ||
     ((uVar5 = *(uint *)(piVar15[0x2d3] + 0x600), uVar5 != 0 && (*(int *)(uVar5 + 8) != 0x2d852e6)))
     ) goto LAB_00d624e3;
  iVar4 = FUN_00c0ee70((int)piVar15);
  fVar11 = FUN_00bfc490(piVar15 + 0x16a);
  if (fVar11 <= (float10)0.75) {
    fVar11 = FUN_00bfc490(piVar15 + 0x16a);
    fVar12 = FUN_00bfc490((int *)(iVar4 + 0x5a8));
    if ((float10)(float)fVar11 <= fVar12) {
      bVar3 = false;
      goto LAB_00d620cc;
    }
  }
  bVar3 = true;
LAB_00d620cc: ;
  if (*in_stack_00000018 == 0) {
    piVar6 = param_1 + 0x30;
    puVar7 = (undefined4 *)FUN_00c42e20(piVar6);
    if ((char)puVar7 != '\0') {
      fVar11 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
      iVar4 = FUN_00c04590((int)param_1);
      fVar16 = SQRT((float)(fVar11 * (float10)1.25) *
                    (float)*(int *)(iVar4 + 0x104) * (float)(fVar11 * (float10)1.25));
      if (bVar3) {
        fVar13 = 1.0;
      }
      else {
        fVar13 = 1.25;
      }
      fVar11 = (float10)(**(code **)(piVar15[0x30] + 0x74))((void *)(piVar15 + 0x30));
      fVar17 = (float)((fVar11 + (float10)fVar16) * (float10)fVar13);
      pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x5c))((void *)(piVar15 + 0x30), auStack_18);
      pfVar8 = FUN_00449c20(afStack_10,pfVar8);
      fVar13 = *pfVar8;
      fVar1 = pfVar8[1];
      fVar2 = pfVar8[2];
      pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x2c))((void *)(piVar15 + 0x30));
      fStack_4c = *pfVar8 - fVar13 * fVar16;
      fStack_48 = pfVar8[1] - fVar1 * fVar16;
      fStack_44 = pfVar8[2] - fVar2 * fVar16;
      pfVar8 = &fStack_4c;
      pfVar14 = &fStack_64;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar9,pfVar14,pfVar8);
      pfVar8 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      if (unaff_ESI * unaff_ESI <
          (pfVar8[2] - fStack_5c) * (pfVar8[2] - fStack_5c) +
          (pfVar8[1] - fStack_60) * (pfVar8[1] - fStack_60) +
          (*pfVar8 - fStack_64) * (*pfVar8 - fStack_64)) {
        pfVar8 = &fStack_64;
        pfVar14 = afStack_40;
        fVar16 = 0.0;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar9,pfVar14,pfVar8,fVar16,unaff_ESI);
        if (fVar17 == 0.0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)fVar17 + 0x5a8;
        }
        (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar4,1,0);
        uVar10 = FUN_00c1c1d0(param_1,2,&fStack_4c,0x3f800000,0x40000000);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
      if (bVar3) {
        piVar15 = (int *)0x566b3a0;
      }
      else {
        iVar4 = FUN_00a68fb0(&DAT_01601760,100);
        if (0x5a < iVar4) {
          uVar10 = FUN_00c12190(param_1,(int *)0xd1dce195);
          in_stack_00000014[1] = uVar10;
          *in_stack_00000014 = 1;
          return CONCAT31((int3)((uint)in_stack_00000014 >> 8),1);
        }
        piVar15 = (int *)0x566b326;
      }
      uVar10 = FUN_00c12190(param_1,piVar15);
      in_stack_00000014[1] = uVar10;
      *in_stack_00000014 = 1;
      puVar7 = in_stack_00000014;
    }
  }
  else {
    puVar7 = (undefined4 *)(*in_stack_00000018 + -1);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
      if ((char)puVar7 != '\0') {
        fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
        iVar4 = FUN_00c04590((int)param_1);
        fVar16 = SQRT((float)(fVar11 * (float10)1.25) *
                      (float)*(int *)(iVar4 + 0x104) * (float)(fVar11 * (float10)1.25));
        if (bVar3) {
          fVar13 = 1.0;
        }
        else {
          fVar13 = 1.25;
        }
        fVar11 = (float10)(**(code **)(piVar15[0x30] + 0x74))((void *)(piVar15 + 0x30));
        fVar17 = (float)((fVar11 + (float10)fVar16) * (float10)fVar13);
        pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x5c))((void *)(piVar15 + 0x30), auStack_30);
        pfVar8 = FUN_00449c20(afStack_28,pfVar8);
        fVar13 = *pfVar8;
        fVar1 = pfVar8[1];
        fVar2 = pfVar8[2];
        pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x2c))((void *)(piVar15 + 0x30));
        fStack_58 = *pfVar8 - unaff_ESI * fVar13;
        fStack_54 = pfVar8[1] - fVar1 * unaff_ESI;
        fStack_50 = pfVar8[2] - fVar2 * unaff_ESI;
        pfVar8 = &fStack_58;
        pfVar14 = &fStack_64;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b815a0(pvVar9,pfVar14,pfVar8);
        pfVar8 = &fStack_64;
        pfVar14 = afStack_40;
        fVar13 = 0.0;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar9,pfVar14,pfVar8,fVar13,fVar17);
        if (fVar16 == 0.0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)fVar16 + 0x5a8;
        }
        (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar4,1,0);
        uVar10 = FUN_00c1c1d0(param_1,2,&fStack_4c,0x3f800000,0x40000000);
        *in_stack_00000018 = 0;
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef auStack_30
#undef afStack_28
#undef auStack_18
#undef afStack_10

// FUN_00d62d90 @ 0x00d62d90 (SporeApp(V2).c:1511318) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d62d90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 *in_stack_00000018;
  char cVar8;
  char cVar9;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  piVar1 = (int *)((int)param_1 + 0xc0);
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  fStack_20 = pfVar4[1] - pfVar3[1];
  fStack_24 = *pfVar4 - *pfVar3;
  fStack_1c = pfVar4[2] - pfVar3[2];
  fStack_28 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_24 * fStack_24 + fStack_20 * fStack_20 +
                         1e-08);
  fStack_30 = fStack_28 * fStack_24;
  fStack_2c = fStack_28 * fStack_20;
  fStack_28 = fStack_28 * fStack_1c;
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fStack_1c = (float)(fVar7 + fVar7 + (float10)0.5);
  fStack_24 = fStack_30 * fStack_1c;
  fStack_20 = fStack_2c * fStack_1c;
  fStack_1c = fStack_28 * fStack_1c;
  pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  fStack_18 = *pfVar3 - fStack_24;
  fStack_14 = pfVar3[1] - fStack_20;
  fStack_10 = pfVar3[2] - fStack_1c;
  pfVar3 = &fStack_18;
  pfVar4 = afStack_c;
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar5,pfVar4,pfVar3);
  FUN_00c1c5c0(param_1,2,afStack_c,&fStack_30,0x3f800000,0x40000000);
  iVar2 = FUN_00c41ec0((int)piVar1);
  *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) | 2;
  FUN_00c0b370(param_1,0x341b7b33);
  cVar9 = '\x01';
  cVar8 = '\0';
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  in_stack_00000018[2] = 0xffffffff;
  in_stack_00000018[4] = 0;
  in_stack_00000018[3] = 0;
  in_stack_00000018[5] = 0;
  *(undefined1 *)(in_stack_00000018 + 6) = 0;
  pvVar5 = (void *)FUN_0067cac0();
  uVar6 = FUN_0067c350(pvVar5,cVar8,cVar9);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d62f60 @ 0x00d62f60 (SporeApp(V2).c:1511388) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d62f60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 *in_stack_00000018;
  undefined4 uVar5;
  undefined4 uVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00d51660();
  iVar1 = FUN_00ff0420(iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  in_stack_00000018[3] = 0;
  in_stack_00000018[1] = 0;
  FUN_00c0b370(param_1,0xf4165aa3);
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fStack_c = *pfVar3 - *pfVar2;
  fStack_8 = pfVar3[1] - pfVar2[1];
  fVar4 = pfVar3[2] - pfVar2[2];
  pfVar2 = &fStack_c;
  fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  uVar6 = 0x40000000;
  fStack_c = fStack_4 * fStack_c;
  uVar5 = 0x3f800000;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar4;
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar5,uVar6);
  if ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) == 0) {
    *in_stack_00000018 = 2;
  }
  else {
    uVar5 = FUN_00c12190(param_1,(int *)0xf41bb04c);
    in_stack_00000018[3] = uVar5;
    *in_stack_00000018 = 1;
  }
  uVar5 = FUN_00c0b970(param_1,0);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d630c0 @ 0x00d630c0 (SporeApp(V2).c:1511438) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d630c0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  code *pcVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar2 + 0x5a8;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar3,1,0);
  FUN_00c0b370(param_1,0x341b7b33);
  pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  fVar9 = pfVar5[1] - pfVar4[1];
  fVar11 = pfVar5[2] - pfVar4[2];
  fVar10 = *pfVar5 - *pfVar4;
  fStack_8 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
  fVar12 = 1.0 / SQRT(fStack_8 + 1e-08);
  fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fVar8 = fVar8 + fVar8 + (float10)5.0;
  pcVar1 = *(code **)(*(int *)(iVar2 + 0xc0) + 0x2c);
  fVar13 = (float)fVar8;
  if (100.0 < fStack_8) {
    fVar13 = (float)fVar8;
    fVar12 = (float)fVar8;
    pfVar5 = (float *)(*pcVar1)();
    pfVar4 = &fStack_24;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b81780(pvVar6,pfVar4,pfVar5,fVar12,fVar13);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    fStack_1c = pfVar4[2] - fStack_1c;
    fStack_20 = pfVar4[1] - fStack_20;
    fStack_24 = *pfVar4 - fStack_24;
    fStack_8 = 1.0 / SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c +
                          1e-08);
    fStack_18 = fStack_8 * fStack_24;
    fStack_14 = fStack_20 * fStack_8;
    fStack_10 = fStack_1c * fStack_8;
    FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_18,0x3f800000,0x40000000);
    *param_3 = 0;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  pfVar4 = (float *)(*pcVar1)();
  fStack_18 = *pfVar4 - fVar12 * fVar10 * fVar13;
  fStack_14 = pfVar4[1] - fVar9 * fVar12 * fVar13;
  fStack_10 = pfVar4[2] - fVar12 * fVar11 * fVar13;
  pfVar4 = &fStack_18;
  pfVar5 = &fStack_24;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar6,pfVar5,pfVar4);
  uVar7 = FUN_00c1c5c0(param_1,2,&fStack_24,(float *)&stack0xffffffc4,0x3f800000,0x40000000);
  *param_3 = 0;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8

// FUN_00d63c90 @ 0x00d63c90 (SporeApp(V2).c:1511759) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d63c90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 *in_stack_00000018;
  float fVar8;
  float fVar9;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
  }
  iVar2 = FUN_00c04590((int)param_1);
  iVar2 = *(int *)(iVar2 + 0x164);
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  in_stack_00000018[2] = 0;
  piVar1 = (int *)(iVar2 + 0xc0);
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar9 = (float)(fVar7 + (float10)3.0);
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar8 = (float)fVar7;
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar5 = &fStack_24;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar4,pfVar5,pfVar3,fVar8,fVar9);
  pfVar5 = &fStack_3c;
  fStack_3c = fStack_24;
  pfVar3 = &fStack_24;
  fVar9 = 20.0;
  fStack_38 = fStack_20;
  fStack_34 = fStack_1c;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b8bb70(pvVar4,pfVar3,fVar9,pfVar5);
  pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_28 = fStack_34 - pfVar5[2];
  fStack_2c = fStack_38 - pfVar5[1];
  fStack_30 = fStack_3c - *pfVar5;
  fVar9 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar9 * fStack_30;
  fStack_2c = fStack_2c * fVar9;
  fStack_28 = fStack_28 * fVar9;
  fVar7 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar9 = (float)fVar7;
  pfVar5 = &fStack_18;
  pfVar3 = afStack_c;
  fStack_18 = fStack_30 * fVar9 + fStack_3c;
  fStack_14 = fStack_2c * fVar9 + fStack_38;
  fStack_10 = fStack_28 * fVar9 + fStack_34;
  pvVar4 = (void *)FUN_00b3d350();
  pfVar5 = (float *)FUN_00b815a0(pvVar4,pfVar3,pfVar5);
  fStack_3c = *pfVar5;
  fStack_38 = pfVar5[1];
  fStack_34 = pfVar5[2];
  FUN_00c1c1d0(param_1,2,&fStack_3c,0x3f800000,0x40000000);
  uVar6 = FUN_00c14750(param_1,'\0');
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d63ea0 @ 0x00d63ea0 (SporeApp(V2).c:1511838) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00d63ea0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  void *this;
  float unaff_retaddr;
  int *in_stack_00000018;
  float *pfVar5;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    if ((*in_stack_00000018 == 1) || (*in_stack_00000018 == 2)) {
      (**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      iVar3 = (**(code **)(param_1[0x30] + 0x5c))((void *)(param_1 + 0x30), auStack_c);
      fVar1 = *(float *)(iVar3 + 4);
      fVar2 = *(float *)(iVar3 + 8);
      pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_24 = *pfVar4 + fVar1 * unaff_retaddr;
      fStack_20 = pfVar4[1] + fVar2 * unaff_retaddr;
      fStack_1c = pfVar4[2] + fStack_28;
      pfVar4 = &fStack_24;
      pfVar5 = afStack_18;
      this = (void *)FUN_00b3d350();
      FUN_00b81630(this,pfVar5,pfVar4);
      FUN_00c14910(param_1,(int *)0x27079c3,afStack_18);
    }
    else {
      FUN_00c14750(param_1,'\0');
    }
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  }
  if ((in_stack_00000018 != (int *)0x0) && ((int *)in_stack_00000018[3] != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d63fb8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)in_stack_00000018[3] + 4))();
    return;
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef auStack_c

// FUN_00d64a90 @ 0x00d64a90 (SporeApp(V2).c:1511888) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d64a90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar8;
  uint *in_stack_00000018;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  uint uVar7;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  iVar2 = FUN_00d51660();
  if ((*(uint *)(iVar2 + 0x6c) >> 4 & 1) != 0) {
    pvVar3 = (void *)FUN_00ff0420(iVar2);
    if (pvVar3 == param_1) {
      uVar7 = *in_stack_00000018;
      if (10 < uVar7) {
        return CONCAT31((int3)(uVar7 >> 8),1);
      }
      goto LAB_00d64c48;
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fStack_24 = *pfVar5 - *pfVar4;
  fStack_20 = pfVar5[1] - pfVar4[1];
  fStack_1c = pfVar5[2] - pfVar4[2];
  fStack_28 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24 +
                         1e-08);
  fStack_30 = fStack_28 * fStack_24;
  fStack_2c = fStack_20 * fStack_28;
  fStack_28 = fStack_1c * fStack_28;
  fVar8 = (float10)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x74))((void *)(iVar1 + 0xc0));
  fStack_1c = (float)(fVar8 + fVar8 + (float10)3.0);
  fStack_24 = fStack_30 * fStack_1c;
  fStack_20 = fStack_2c * fStack_1c;
  fStack_1c = fStack_28 * fStack_1c;
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fStack_18 = *pfVar4 - fStack_24;
  fStack_14 = pfVar4[1] - fStack_20;
  fStack_10 = pfVar4[2] - fStack_1c;
  pfVar4 = &fStack_18;
  pfVar5 = afStack_c;
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar3,pfVar5,pfVar4);
  FUN_00c1c5c0(param_1,2,afStack_c,&fStack_30,0x3f800000,0x40000000);
  *in_stack_00000018 = 10;
  uVar7 = *in_stack_00000018;
LAB_00d64c48: ;
                    // WARNING: Could not recover jumptable at 0x00d64c48. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar6 = (*(code *)(&PTR_LAB_00d6511c)[uVar7])();
  return uVar6;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d65150 @ 0x00d65150 (SporeApp(V2).c:1511959) [ci_lift, frame, regvars, vcall_this]
void FUN_00d65150_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c0ba10((int)param_1);
  local_60 = DAT_0169ec8c;
  local_5c = DAT_0169ec90;
  local_58 = DAT_0169ec94;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x10);
  FUN_00c0b370(param_1,0xffffffff);
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// remove_9620c0 @ 0x00d65250 (SporeApp(V2).c:1512012) [ci_lift, vcall_unknown_this]
void remove_9620c0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  while (piVar1 != this) {
    piVar2 = piVar1 + 2;
    piVar1 = (int *)*piVar1;
    if (*piVar2 == *param_1) {
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      if ((int *)piVar2[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[2] + 4))();
      }
      *piVar2 = *(int *)((int)this + 0x18);
      *(int **)((int)this + 0x18) = piVar2;
    }
  }
  return;
}

// FUN_00d652a0 @ 0x00d652a0 (SporeApp(V2).c:1512038) [vcall_this]
undefined4 * FUN_00d652a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  do {
    if (*(int *)((int)this + 0x18) != 0) {
      puVar3 = *(undefined4 **)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = *puVar3;
      goto LAB_00d652bb;
    }
    uVar2 = FUN_00926650((void *)((int)this + 8),(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  puVar3 = (undefined4 *)0x0;
LAB_00d652bb: ;
  if (puVar3 + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    puVar3[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  return puVar3;
}

// SP_BABY_FOLLOW_Activate @ 0x00d652f0 (SporeApp(V2).c:1512067) [ci_lift, vcall_this]
void FUN_00d652f0_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  ppiVar3 = &param_1;
  iVar2 = FUN_00c04590((int)piVar1);
  remove_9620c0((void *)(iVar2 + 0x168),(int *)ppiVar3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d6532a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d65500 @ 0x00d65500 (SporeApp(V2).c:1512167) [frame]
void FUN_00d65500(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  uint uVar1;
  int *piVar2;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  piVar2 = local_18;
  local_18[0] = 0;
  local_18[1] = 0;
  uVar1 = 0xd3353637;
  local_18[2] = param_1;
  this = (void *)FUN_00d38840();
  FUN_00d39360(this,uVar1,piVar2);
  return;
}
#undef local_18

// FUN_00d65530 @ 0x00d65530 (SporeApp(V2).c:1512187)
float10 FUN_00d65530(double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int iVar1;
  
  iVar1 = FUN_00a68fb0(&DAT_01601760,DAT_01582ec8);
  param_1 = (float)(DAT_01582ec4 + iVar1) * 0.001 + param_1;
  if (param_2 != '\0') {
    param_1 = param_1 * 2.0;
  }
  return (float10)param_1;
}

// FUN_00d65580 @ 0x00d65580 (SporeApp(V2).c:1512202) [vcall_this]
float * FUN_00d65580(float *param_1, int param_2, float *param_3)
{
  void *this;
  float *pfVar1;
  float *pfVar2;
  
  pfVar2 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b815a0(this,pfVar2,param_3);
  if (*(char *)(param_2 + 0xf90) != '\0') {
    pfVar2 = param_1;
    pfVar1 = (float *)(**(code **)(*(int *)(param_2 + 0xc0) + 0x2c))((void *)(param_2 + 0xc0));
    FUN_00d99e20(pfVar1,pfVar2);
  }
  return param_1;
}

// FUN_00d655d0 @ 0x00d655d0 (SporeApp(V2).c:1512222) [vcall_this]
int * FUN_00d655d0(int *param_1, double param_2_, double param_3_, undefined4 param_4)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  float fVar10;
  int *piStack_c;
  
  if (param_2 != 0.0) {
    cVar3 = (**(code **)(*(int *)((int)param_2 + 0xc0) + 0x58))((void *)((int)param_2 + 0xc0));
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      pfVar5 = (float *)(**(code **)(*(int *)((int)param_2 + 0xc0) + 0x2c))((void *)((int)param_2 + 0xc0));
      puVar1 = (uint *)((int)param_2 + 0xb58);
      param_2 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
      if ((*puVar1 >> 9 & 1) != 0) {
        piStack_c = (int *)0x0;
        iVar6 = FUN_00b3d300();
        puVar7 = (undefined4 *)FUN_00b1f9c0(iVar6);
        puVar2 = (undefined4 *)puVar7[1];
        for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar2; puVar7 = puVar7 + 1) {
          piVar8 = BuildingTarget((int *)*puVar7);
          if (piVar8 != (int *)0x0) {
            pfVar5 = (float *)(**(code **)(piVar8[0x30] + 0x2c))((void *)(piVar8 + 0x30));
            fVar10 = (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                     (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                     (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
            if (fVar10 < param_2) {
              uVar9 = FUN_00c0d560(param_1,(int)piVar8,param_3,SQRT(fVar10));
              if (((char)uVar9 != '\0') ||
                 (cVar3 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar8,param_4,SQRT(fVar10)), cVar3 != '\0'
                 )) {
                param_2 = fVar10;
                piStack_c = piVar8;
              }
            }
          }
        }
        return piStack_c;
      }
      iVar6 = FUN_00b3d300();
      piVar8 = (int *)FUN_00b1fdb0(iVar6);
      piVar8 = BuildingTarget(piVar8);
      if (piVar8 != (int *)0x0) {
        pfVar5 = (float *)(**(code **)(piVar8[0x30] + 0x2c))((void *)(piVar8 + 0x30));
        fVar10 = (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                 (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                 (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
        if (fVar10 < param_2) {
          fVar10 = SQRT(fVar10);
          uVar9 = FUN_00c0d560(param_1,(int)piVar8,param_3,fVar10);
          if (((char)uVar9 != '\0') ||
             (cVar3 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar8,param_4,fVar10), cVar3 != '\0')) {
            return piVar8;
          }
        }
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d65850 @ 0x00d65850 (SporeApp(V2).c:1512295)
bool FUN_00d65850(int param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0xb4c) + 0x600);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(int *)(iVar1 + 8) == 0x60995fc;
  }
  return bVar2;
}

// FUN_00d65870 @ 0x00d65870 (SporeApp(V2).c:1512311) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01582e94
#define DAT_01582e94 (*(undefined4 *)GIMG(0x1582e94))
undefined4 FUN_00d65870_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d659c0();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  void *extraout_EAX;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  float10 fVar13;
  int unaff_retaddr;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar5 = *(int **)((int)param_1 + 0x20);
  pvVar10 = param_1;
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    piVar12 = (int *)((int)param_1 + 0xc0);
    pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fVar15 = *pfVar8;
    fVar14 = *pfVar7;
    fVar1 = pfVar8[1];
    fVar2 = pfVar7[1];
    fVar3 = pfVar8[2];
    fVar4 = pfVar7[2];
    if (piVar6 != (int *)0x0) {
      uVar9 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      if (((char)uVar9 != '\0') || (*(char *)((int)piVar5 + 0x75) == '\0')) goto LAB_00d659c0;
    }
    fVar13 = FUN_00d38a30(5,(int)param_1);
    pvVar10 = extraout_EAX;
    if ((fVar13 < (float10)*(float *)(unaff_retaddr + 0x1c)) &&
       (DAT_01582e94 * DAT_01582e94 <
        (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar15 - fVar14) * (fVar15 - fVar14) +
        (fVar1 - fVar2) * (fVar1 - fVar2))) {
      uVar16 = 0x40000000;
      uVar9 = 0x3f800000;
      fVar13 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
      fVar15 = (float)(fVar13 + (float10)2.0);
      fVar13 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
      fVar14 = (float)fVar13;
      pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = afStack_10;
      pvVar10 = (void *)FUN_00b3d350();
      puVar11 = (undefined4 *)FUN_00b81780(pvVar10,pfVar7,pfVar8,fVar14,fVar15);
      FUN_00c1c1d0(param_1,2,puVar11,uVar9,uVar16);
      uVar9 = (**(code **)(*piVar12 + 0xf8))((void *)(piVar12));
      if ((char)uVar9 == '\0') {
        uVar9 = FUN_00c14750(param_1,'\0');
      }
LAB_00d659c0: ;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
  }
  return (uint)pvVar10 & 0xffffff00;
}
#undef afStack_10
#undef DAT_01582e94
#define DAT_01582e94 (*(float *)GIMG(0x1582e94))

// FUN_00d659e0 @ 0x00d659e0 (SporeApp(V2).c:1512381) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00d659e0_ghidra(void *param_1, int *param_2, uint param_3_, int *param_4, int *param_5)
{
  byte param_3 = (byte)param_3_;
  extern uint LAB_00d65c16();
  extern uint LAB_00d65c37();
  bool bVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  uint *puVar5;
  uint *puVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  undefined4 uVar8;
  
  if (param_4 == (int *)0x0) {
LAB_00d65c37: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_EAX = (**(code **)(*param_4 + 8))((void *)(param_4));
  if (*(char *)(in_EAX + 0x75) == '\0') goto LAB_00d65c37;
  piVar3 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4));
  in_EAX = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if ((char)in_EAX != '\0') goto LAB_00d65c37;
  iVar4 = FUN_008e7f80((int)param_4);
  if (iVar4 == 2) {
    bVar1 = FUN_00c0b780((int)param_2);
    puVar5 = (uint *)CONCAT31(extraout_var,bVar1);
    if ((bVar1) && (puVar5 = (uint *)0x0, param_5 != (int *)0x0)) {
      puVar5 = FUN_00bc97f0((void *)(param_2[0x2d3] + 8),0x40000,0,0x40a00000,param_5);
    }
    return CONCAT31((int3)((uint)puVar5 >> 8),1);
  }
  iVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
  if (iVar4 != -1) {
    puVar6 = (uint *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    puVar5 = (uint *)(**(code **)(*param_4 + 0x10))((void *)(param_4));
    if (puVar6 == puVar5) goto LAB_00d65ae4;
  }
  if (param_5 != (int *)0x0) {
    if (((uint)param_2[0x2d6] >> 8 & 1) == 0) {
      bVar1 = FUN_00c0b8a0(param_2,param_5);
      if (bVar1) {
        bVar1 = FUN_00d65850((int)param_1);
        puVar5 = (uint *)CONCAT31(extraout_var_00,bVar1);
        if (!bVar1) goto LAB_00d65ae4;
      }
    }
    cVar2 = FUN_00c0c130((int)param_5);
    if (cVar2 != '\0') {
      puVar5 = FUN_00bc97f0((void *)(param_2[0x2d3] + 8),0x1000000,0,0x41200000,param_5);
      goto LAB_00d65ae4;
    }
  }
  if (*(uint *)((int)param_1 + 0x34) != 0) {
    puVar5 = (uint *)thunk_FUN_00c0e2c0(param_2,*(uint *)((int)param_1 + 0x34));
    if ((char)puVar5 != '\0') goto LAB_00d65ae4;
  }
  if ((param_3 & 2) != 0) {
    puVar5 = (uint *)FUN_00d65870(param_1);
    if ((char)puVar5 != '\0') goto LAB_00d65ae4;
  }
  if (((uint)param_2[0x2d6] >> 8 & 1) != 0) {
    puVar5 = (uint *)FUN_00d7d160((int)param_2);
    if ((char)puVar5 == '\0') goto LAB_00d65ae4;
  }
  if (param_5 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0xc0))((void *)(param_2), param_5,*(undefined4 *)((int)param_1 + 0x54),0);
    if (cVar2 == '\0') {
      uVar7 = FUN_00c0d560(param_2,(int)param_5,*(float *)((int)param_1 + 0x50),0.0);
      if ((char)uVar7 == '\0') {
        puVar6 = FUN_00bc96a0((void *)(param_2[0x2d3] + 8),0x400,0);
        puVar5 = (uint *)0x0;
        if (puVar6 == (uint *)0x0) {
LAB_00d65ae4: ;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
        puVar5 = (uint *)FUN_00d999d0((int)puVar6);
        if (puVar5 != (uint *)param_5) goto LAB_00d65ae4;
      }
    }
  }
  puVar5 = FUN_00bc96a0((void *)(param_2[0x2d3] + 8),0,0x10000);
  uVar7 = 0;
  if (puVar5 != (uint *)0x0) {
    piVar3 = FUN_00d99980((int)puVar5);
    if (piVar3 == (int *)0x0) {
LAB_00d65c16: ;
      uVar8 = FUN_00bc98f0((void *)(param_2[0x2d3] + 8),0,0x10000);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    cVar2 = (**(code **)(*param_2 + 0xd0))((void *)(param_2));
    if ((cVar2 != '\0') && (piVar3[0x2c8] == param_5[0x2c8])) {
      uVar8 = FUN_00c0b860(param_5,param_2);
      if ((char)uVar8 == '\0') goto LAB_00d65c16;
    }
    uVar7 = (**(code **)(*param_5 + 0xd0))((void *)(param_5));
    if (((char)uVar7 != '\0') && (piVar3[0x2c8] == param_2[0x2c8])) {
      uVar7 = FUN_00c0b860(param_2,param_5);
      if ((char)uVar7 == '\0') goto LAB_00d65c16;
    }
  }
  return uVar7 & 0xffffff00;
}

// FUN_00d65fe0 @ 0x00d65fe0 (SporeApp(V2).c:1512488) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d65fe0_ghidra(int param_1, void *param_2, int *param_3, double param_4_, double param_5_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_EAX;
  undefined3 extraout_var;
  uint *puVar4;
  float10 fVar5;
  
  piVar2 = (int *)(**(code **)(*param_3 + 8))((void *)(param_3));
  uVar3 = FUN_00c0c0e0((int)param_2);
  if (((char)uVar3 != '\0') && (piVar2 != (int *)0x0)) {
    fVar5 = FUN_009360d0((int *)&DAT_01601760);
    uVar3 = extraout_EAX;
    if (fVar5 <= (float10)0.12) {
      cVar1 = FUN_00c13c60(param_2,piVar2,'\0','\x01');
      uVar3 = CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        uVar3 = FUN_00c0f8f0(param_2,(int)piVar2);
        if ((int)uVar3 < 0) {
          uVar3 = param_1;
          if ((*(float *)(param_1 + 0x1c) <= param_5) && (param_4 <= *(float *)(param_1 + 0x1c))) {
            piVar2 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3));
            puVar4 = FUN_00bc97f0((void *)(*(int *)((int)param_2 + 0xb4c) + 8),0,0x40000,0x40a00000,
                                  piVar2);
            uVar3 = 0;
            if (puVar4 != (uint *)0x0) {
              puVar4[3] = 4;
              return CONCAT31((int3)((uint)puVar4 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00d660a0 @ 0x00d660a0 (SporeApp(V2).c:1512530)
int FUN_00d660a0(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(*(int *)this + param_1 * 0x18);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[6];
    puVar2 = puVar2 + 6;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00d660e0 @ 0x00d660e0 (SporeApp(V2).c:1512551)
void FUN_00d660e0(void *this, int *param_1)
{
  *(int *)this = *param_1;
  if ((-1 < *param_1) && ((int *)((int)this + 4) != (int *)0x0)) {
    *(int *)((int)this + 4) = param_1[1];
    *(int *)((int)this + 8) = param_1[2];
    *(int *)((int)this + 0xc) = param_1[3];
    *(int *)((int)this + 0x10) = param_1[4];
    *(int *)((int)this + 0x14) = param_1[5];
  }
  return;
}

// FUN_00d66120 @ 0x00d66120 (SporeApp(V2).c:1512567)
void FUN_00d66120(void *this, int *param_1)
{
  if (((-1 < *param_1) || (*(int *)this < 0)) && (-1 < *param_1)) {
    if (*(int *)this < 0) {
      if ((int *)((int)this + 4) != (int *)0x0) {
        *(int *)((int)this + 4) = param_1[1];
        *(int *)((int)this + 8) = param_1[2];
        *(int *)((int)this + 0xc) = param_1[3];
        *(int *)((int)this + 0x10) = param_1[4];
        *(int *)((int)this + 0x14) = param_1[5];
        *(int *)this = *param_1;
        return;
      }
    }
    else {
      *(int *)((int)this + 4) = param_1[1];
      *(int *)((int)this + 8) = param_1[2];
      *(int *)((int)this + 0xc) = param_1[3];
      *(int *)((int)this + 0x10) = param_1[4];
      *(int *)((int)this + 0x14) = param_1[5];
    }
  }
  *(int *)this = *param_1;
  return;
}

// FUN_00d661a0 @ 0x00d661a0 (SporeApp(V2).c:1512596)
int * FUN_00d661a0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 1;
    piVar1 = param_3 + 1;
    do {
      if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
         (piVar1 != (int *)0x0)) {
        *piVar1 = *piVar2;
        piVar1[1] = piVar2[1];
        piVar1[2] = piVar2[2];
        piVar1[3] = piVar2[3];
        piVar1[4] = piVar2[4];
      }
      param_1 = param_1 + 6;
      piVar2 = piVar2 + 6;
      param_3 = param_3 + 6;
      piVar1 = piVar1 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00d66210 @ 0x00d66210 (SporeApp(V2).c:1512626)
void * FUN_00d66210(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -6;
    param_3 = (void *)((int)param_3 + -0x18);
    FUN_00d66120(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00d66250 @ 0x00d66250 (SporeApp(V2).c:1512644) [ci_lift, frame, vcall_this]
#undef _DAT_0169ed08
#define _DAT_0169ed08 (*(undefined4 *)GIMG(0x169ed08))
void FUN_00d66250_ghidra(int param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar4 = param_2;
  piVar5 = (int *)0x1f;
  local_14 = (int *)0x1f;
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x4f176642);
    if (iVar2 != 0) {
      bVar1 = FUN_00c232c0(iVar2);
      if (bVar1) {
        FUN_004af210(DAT_01581288,0x816289e0,&local_14);
        ppiVar3 = (int **)&DAT_0147bbfc;
        if (local_14 < (int *)0x20) {
          ppiVar3 = &local_14;
        }
        piVar5 = *ppiVar3;
        local_14 = piVar5;
      }
    }
  }
  (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
  fVar6 = (float10)ghidra_CIasin();
  fStack_10 = (float)((float10)_DAT_0169ed08 / (fVar6 + fVar6));
  piVar4 = (int *)(int)ROUND(fStack_10);
  if (fStack_10 < (float)(int)piVar4) {
    piVar4 = (int *)((int)piVar4 - 1);
  }
  ppiVar3 = &param_2;
  if (piVar5 <= piVar4) {
    ppiVar3 = &local_14;
  }
  *(int **)(param_1 + 4) = *ppiVar3;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}
#undef local_14
#undef fStack_10
#undef _DAT_0169ed08

// FUN_00d66320 @ 0x00d66320 (SporeApp(V2).c:1512692)
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
int FUN_00d66320(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1 & 0xbfffffff;
  if ((uVar1 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
     (-1 < *(int *)(DAT_01583f5c + uVar1 * 0x18))) {
    return DAT_01583f5c + uVar1 * 0x18 + 4;
  }
  return 0;
}
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d66370 @ 0x00d66370 (SporeApp(V2).c:1512707)
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
uint FUN_00d66370(undefined4 param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar1 = (DAT_01583f60 - DAT_01583f5c) / 0x18;
  uVar2 = param_3 & 0xbfffffff;
  if ((uVar2 < uVar1) &&
     (uVar1 = DAT_01583f5c + uVar2 * 0x18, -1 < *(int *)(DAT_01583f5c + uVar2 * 0x18))) {
    puVar3 = (uint *)(uVar1 + 4);
  }
  else {
    puVar3 = (uint *)0x0;
  }
  if ((*param_2 < puVar3[1]) && (uVar1 = 1 << ((byte)*param_2 & 0x1f), (*puVar3 & uVar1) != 0)) {
LAB_00d663fa: ;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  uVar2 = 0;
  *param_2 = 0xffffffff;
  if (puVar3[1] != 0) {
    do {
      uVar1 = 1 << ((byte)uVar2 & 0x1f);
      if ((uVar1 & *puVar3) == 0) {
        *param_2 = uVar2;
        *puVar3 = *puVar3 | uVar1;
        goto LAB_00d663fa;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < puVar3[1]);
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d66600 @ 0x00d66600 (SporeApp(V2).c:1512745) [frame, vcall_this]
int * FUN_00d66600(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (((param_2 != (int *)0x0) && (piVar3 = FUN_00c0ee90((int)param_2), piVar3 != param_1)) &&
     (*(int *)(param_2[0x2d3] + 0x1d8) == 0x2d852e6)) {
    local_c = (int *)param_1[0x449];
    local_8 = (int *)param_1[0x44a];
    if (local_c != local_8) {
      uVar4 = FUN_00c02600(*local_c);
      if ((char)uVar4 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        while( true ) {
          pfVar1 = (float *)*local_c;
          fVar6 = FUN_00d38a30(5,(int)param_1);
          if (fVar6 < (float10)*pfVar1) break;
          piVar3 = (int *)ghidra_f2p(pfVar1[2]);
          if ((((piVar3 != (int *)0x0) &&
               (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xd0036e08), piVar3 != (int *)0x0)) &&
              ((piVar3 != param_2 &&
               ((*(char *)((int)piVar3 + 0xb5e) == '\0' &&
                (bVar2 = FUN_00c02eb0(param_1,piVar3), bVar2)))))) &&
             (iVar5 = FUN_00c0b8e0(param_2,(int)piVar3), 0 < iVar5)) {
            return piVar3;
          }
          do {
            local_c = local_c + 1;
            if (local_c == local_8) {
              return (int *)0x0;
            }
            uVar4 = FUN_00c02600(*local_c);
          } while ((char)uVar4 == '\0');
          if (local_c == local_8) {
            return (int *)0x0;
          }
        }
      }
    }
  }
  return (int *)0x0;
}
#undef local_c
#undef local_8

// FUN_00d66710 @ 0x00d66710 (SporeApp(V2).c:1512799) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
float FUN_00d66710_ghidra(int *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  uint unaff_EDI;
  float10 fVar10;
  int unaff_retaddr;
  float fVar11;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_1;
  if (param_3 == (float *)0x0) {
    return -ghidra_nanf;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uStack_10 = CONCAT13(puVar4 == &DAT_01654c10,CONCAT12(1,(undefined2)uStack_10));
  iVar5 = (**(code **)((int)*param_3 + 0x5c))(&LAB_0137e8e0);
  if ((iVar5 == 0) ||
     (unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),0x100), *(int *)(iVar5 + 0xb1c) == 0)) {
    unaff_EDI = unaff_EDI & 0xffff0000;
  }
  piVar6 = (int *)(**(code **)((int)*param_3 + 0xc))();
  if ((((piVar6 == (int *)0x0) || (iVar5 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar5 != 0x18eb45e)) ||
      (iVar5 = (**(code **)((int)*param_3 + 8))(), *(char *)(iVar5 + 0x77) != '\0')) ||
     ((iVar5 = (**(code **)((int)*param_3 + 8))(), (*(uint *)(iVar5 + 0x50) & 0x1000) != 0 ||
      (bVar2 = true,
      *(float *)(unaff_retaddr + 0x1c) <= 1.0 && *(float *)(unaff_retaddr + 0x1c) != 1.0)))) {
    bVar2 = false;
  }
  if ((((char)(unaff_EDI >> 8) != '\0') ||
      ((piVar6 = (int *)(**(code **)((int)*param_3 + 0xc))(), piVar6 != (int *)0x0 &&
       (iVar5 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar5 == 0x18ebadc)))) || (bVar2)) {
    local_c = local_c | 0x20000001;
    local_8 = local_8 | 0x104;
    unaff_EDI = unaff_EDI & 0xff000000;
  }
  else {
    uVar7 = 0;
    do {
      (&uStack_10)[uVar7] = ~(&uStack_10)[uVar7];
      uVar7 = uVar7 + 1;
    } while (uVar7 < 3);
    local_8 = local_8 & 0xffffff;
    if (*(char *)(unaff_retaddr + 0x4f) != '\0') {
      uStack_10 = uStack_10 & 0x7fffffff;
    }
    uVar8 = FUN_00c0c0e0((int)param_1);
    if ((char)uVar8 != '\0') {
      uStack_10 = uStack_10 & 0x7fffffff;
      puVar4 = (undefined *)FUN_00b5b800();
      if ((puVar4 == &DAT_01654c01) ||
         (puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c02)) {
        local_c = local_c & 0xfffffffe;
      }
    }
  }
  if ((char)(unaff_EDI >> 0x18) == '\0') {
    fVar9 = (float)FUN_00c12410(param_1,(int)&uStack_10,*(float *)(unaff_retaddr + 0x1c),'\x01','\0'
                                ,DAT_01582df5,'\x01','\x01');
    *param_3 = fVar9;
    fVar9 = (float)FUN_00c12410(param_1,(int)&uStack_10,*(float *)(unaff_retaddr + 0x1c),'\0','\0',
                                '\0','\x01','\0');
    if ((((*(short *)(unaff_retaddr + 0x4c) <= *(short *)(unaff_retaddr + 0x24)) ||
         (*(char *)(unaff_retaddr + 0x4e) != '\0')) || ((char)(unaff_EDI >> 0x10) == '\0')) &&
       (*param_3 != -ghidra_nanf)) {
      fVar9 = *param_3;
    }
  }
  else {
    for (piVar6 = *(int **)(unaff_retaddr + 0x6c); piVar6 != (int *)(unaff_retaddr + 0x68);
        piVar6 = eastl_RBTreeIncrement(piVar6)) {
      iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), piVar6[4]);
      if ((iVar5 != 0) && (uVar7 = *(uint *)(iVar5 + 8), uVar7 < 0x58)) {
        (&uStack_10)[uVar7 >> 5] = (&uStack_10)[uVar7 >> 5] & ~(1 << ((byte)uVar7 & 0x1f));
      }
    }
    fVar9 = FUN_00c1de20(param_1,&uStack_10,param_2,*(float *)(unaff_retaddr + 0x1c),
                         *(char *)(unaff_retaddr + 0x4f));
  }
  if (fVar9 != -ghidra_nanf) {
    iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), fVar9);
    fVar11 = *(float *)(iVar5 + 0xf4) + *(float *)(iVar5 + 0xa8);
    fVar10 = FUN_00d38a30(0,(int)param_1);
    *param_3 = (float)(fVar10 * (float10)fVar11);
    puVar1 = (uint *)(param_1 + 0x2d6);
    GHIDRA_PART(uint3, param_1, 1) = (undefined3)((uint)fVar11 >> 8);
    param_1 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)(*puVar1 >> 9)) & 0xffffff01);
    fVar11 = fVar9;
    iVar5 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), fVar9,param_1);
    fVar10 = FUN_004d3d70(iVar5,SUB41(fVar11,0));
    *param_3 = (float)fVar10;
  }
  return fVar9;
}
#undef uStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d669c0 @ 0x00d669c0 (SporeApp(V2).c:1512910) [ci_lift, frame, vcall_this]
int * FUN_00d669c0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  float10 fVar16;
  float fVar17;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar12 = param_1;
  iVar4 = FUN_008e7f80((int)param_2);
  piVar15 = param_1 + 0x30;
  cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
  if (((cVar2 == '\0') && (iVar5 = FUN_00c0c2f0((int)param_1), iVar5 < 2)) && (iVar4 != 2)) {
    return (int *)0x0;
  }
  piVar6 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
  pfVar7 = (float *)(**(code **)(*piVar15 + 0x2c))((void *)(piVar15));
  fVar16 = (float10)(**(code **)(*piVar15 + 0x74))((void *)(piVar15));
  fVar1 = (float)fVar16;
  param_1 = (int *)0x7f7fffff;
  if (iVar4 != 2) {
    cVar2 = '\x01';
    fVar16 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
    fVar17 = (float)fVar16;
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
    fVar16 = FUN_00d99a60(pfVar7,fVar1,pfVar8,fVar17,cVar2);
    uStack_c = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_4 = 0xffffff;
    uVar9 = FUN_00c12410(piVar12,(int)&uStack_c,(float)fVar16,'\0','\0',DAT_01582df5,'\0','\0');
    if (uVar9 != 0xffffffff) {
      return (int *)0x0;
    }
    param_1 = (int *)ghidra_f2p(((float)fVar16 * 0.75));
  }
  piStack_20 = (int *)0x0;
  iVar4 = FUN_00c22f50((int)piVar12);
  piVar6 = (int *)FUN_00c420d0((int)piVar15);
  piVar15 = (int *)*piVar6;
  piVar6 = (int *)piVar6[1];
  piVar10 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
  if ((piVar10 == (int *)0x0) || (iVar5 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10)), iVar5 != 0x18eb4b7)) {
    piVar10 = (int *)0x0;
  }
  piVar11 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
  if ((piVar11 == (int *)0x0) || (iVar5 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11)), iVar5 != 0x18eb45e)) {
    piVar11 = (int *)0x0;
  }
  if (piVar10 == (int *)0x0) {
    if (piVar11 != (int *)0x0) {
      iVar5 = piVar11[0x2c8];
      iVar13 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
      for (; piVar15 != piVar6; piVar15 = piVar15 + 1) {
        if ((int *)*piVar15 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*(int *)*piVar15 + 0xb8))((void *)(*piVar15), 0xd0036e08);
        }
        piVar12 = BuildingTarget(piVar12);
        if ((((piVar12 != (int *)0x0) && (piVar12[0x2c8] == iVar5)) &&
            (iVar14 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12)), iVar14 != iVar13)) &&
           (*(int *)(piVar12[0x2d3] + 0x1d8) == 0x2d852e6)) {
          piVar10 = (int *)FUN_00c0ee60((int)piVar12);
          iVar14 = FUN_00ae3390(piVar10);
          if (((iVar14 != 0) && (bVar3 = FUN_00c232c0(iVar14), bVar3)) &&
             (iVar14 = FUN_00c22f50(iVar14), iVar14 == iVar4)) {
            cVar2 = '\x01';
            fVar16 = (float10)(**(code **)(piVar12[0x30] + 0x74))((void *)(piVar12 + 0x30));
            fVar17 = (float)fVar16;
            pfVar8 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
            fVar16 = FUN_00d99a60(pfVar7,fVar1,pfVar8,fVar17,cVar2);
            if (fVar16 < (float10)ghidra_p2f((void *)(param_1))) {
              piStack_20 = piVar12 + 0x16a;
              param_1 = (int *)ghidra_f2p((float)fVar16);
            }
          }
        }
      }
    }
  }
  else if (piVar15 != piVar6) {
    do {
      if ((((int *)*piVar15 != (int *)0x0) &&
          (piVar12 = (int *)(**(code **)(*(int *)*piVar15 + 0xb8))((void *)(*piVar15), 0x4f176642),
          piVar12 != (int *)0x0)) &&
         ((cVar2 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12)), cVar2 == '\0' &&
          ((((*(char *)((int)piVar12 + 0x135) != '\0' && (*(char *)((int)piVar12 + 0xb5e) == '\0'))
            && (iVar4 = FUN_00c22f50((int)piVar12), iVar4 == param_3)) &&
           (bVar3 = FUN_00c0b770((int)piVar12), bVar3)))))) {
        cVar2 = '\x01';
        fVar16 = (float10)(**(code **)(piVar12[0x30] + 0x74))((void *)(piVar12 + 0x30));
        fVar17 = (float)fVar16;
        pfVar8 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
        fVar16 = FUN_00d99a60(pfVar7,fVar1,pfVar8,fVar17,cVar2);
        if (fVar16 < (float10)ghidra_p2f((void *)(param_1))) {
          piStack_20 = piVar12 + 0x16a;
          param_1 = (int *)ghidra_f2p((float)fVar16);
        }
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != piVar6);
    return piStack_20;
  }
  return piStack_20;
}
#undef piStack_20
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d66d60 @ 0x00d66d60 (SporeApp(V2).c:1513036)
void FUN_00d66d60(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0xbfffffff;
  puVar1 = (uint *)(*(int *)this + uVar3 * 0x18);
  *puVar1 = *(uint *)((int)this + 0x18) & 0x3fffffff | *puVar1 & 0xc0000000 | 0x80000000;
  *(uint *)((int)this + 0x18) = uVar3;
  if (*(uint *)((int)this + 0x14) == uVar3) {
    iVar2 = FUN_00d660a0(this,uVar3);
    *(int *)((int)this + 0x14) = iVar2;
  }
  return;
}

// FUN_00d66db0 @ 0x00d66db0 (SporeApp(V2).c:1513056)
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
void FUN_00d66db0(uint param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0xbfffffff;
  if (((uVar3 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
      (iVar2 = DAT_01583f5c + uVar3 * 0x18, -1 < *(int *)(DAT_01583f5c + uVar3 * 0x18))) &&
     (iVar2 != -4)) {
    piVar1 = (int *)(iVar2 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00d66d60(&DAT_01583f5c,param_1);
    }
  }
  return;
}
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d66e10 @ 0x00d66e10 (SporeApp(V2).c:1513078)
void FUN_00d66e10(int param_1, uint param_2)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4c) + 0x600);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_00d66320(*(uint *)(iVar1 + 0x1a4));
    if (param_2 < puVar2[1]) {
      *puVar2 = *puVar2 & ~(1 << ((byte)param_2 & 0x1f));
    }
    FUN_00d66db0(*(uint *)(iVar1 + 0x1a4));
  }
  FUN_00bcb430(*(int *)(param_1 + 0xb4c));
  return;
}

// FUN_00d66e70 @ 0x00d66e70 (SporeApp(V2).c:1513098) [ci_lift, frame, vcall_this]
#undef DAT_01582ee8
#undef DAT_015d9c6c
#undef DAT_0169e294
#define DAT_01582ee8 (*(uint *)GIMG(0x1582ee8))
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 * FUN_00d66e70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  short sVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 **ppuVar8;
  float10 fVar9;
  undefined4 *puVar10;
  float fVar11;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar1 = param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar5 = (int)this + 0x68;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x6c) = iVar5;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined1 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined2 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 **)((int)this + 0x28) = param_1;
  uVar6 = 0x20;
  if (((uint)param_1[0x2d6] >> 8 & 1) == 0) {
    uVar6 = DAT_01582ee8;
  }
  *(undefined4 *)((int)this + 0x2c) = uVar6;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined2 *)((int)this + 0x4c) = 1;
  *(undefined1 *)((int)this + 0x4e) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  iVar5 = FUN_00c0c1a0((int)param_1);
  *(int *)((int)this + 0x48) = iVar5;
  if (iVar5 != 0) {
    *(undefined2 *)((int)this + 0x4c) = *(undefined2 *)(iVar5 + 0x3f4);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar5 + 0x3f0);
  }
  uVar6 = FUN_00c0c0e0((int)puVar1);
  if ((char)uVar6 != '\0') {
    *(undefined1 *)((int)this + 0x4e) = 1;
  }
  piVar3 = *(int **)(DAT_0169e294 + 0xb4);
  fVar11 = 10.0;
  uVar7 = FUN_00c0c0e0((int)puVar1);
  fVar9 = FUN_004e1c70(piVar3,(-(uint)((uVar7 & 0xff) != 0) & 0xe365473b) + 0x6848e35e,fVar11);
  *(float *)((int)this + 0x14) = (float)fVar9;
  if ((*(int **)(DAT_0169e294 + 0xb4) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(DAT_0169e294 + 0xb4) + 0x24))((void *)(*(int *)(DAT_0169e294 + 0xb4)), 0x9224aa67,&param_1),
     cVar4 == '\0')) {
    puVar10 = (undefined4 *)0x40000000;
  }
  else {
    sVar2 = *(short *)((int)param_1 + 0x12);
    if ((sVar2 == 0xd) || (puVar10 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        puVar10 = *(undefined4 **)(-(uint)(sVar2 != 0) & (uint)param_1);
      }
      else {
        puVar10 = *(undefined4 **)*param_1;
      }
    }
  }
  local_4 = puVar10;
  if ((*(int **)(DAT_0169e294 + 0xb4) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(DAT_0169e294 + 0xb4) + 0x24))((void *)(*(int *)(DAT_0169e294 + 0xb4)), 0x8fc666ce,&param_1),
     cVar4 == '\0')) {
    puStack_8 = (undefined4 *)0x40000000;
  }
  else {
    sVar2 = *(short *)((int)param_1 + 0x12);
    if ((sVar2 == 0xd) || (puStack_8 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        puStack_8 = *(undefined4 **)(-(uint)(sVar2 != 0) & (uint)param_1);
      }
      else {
        puStack_8 = *(undefined4 **)*param_1;
      }
    }
  }
  param_1 = puStack_8;
  fVar9 = FUN_00d38a30(1,(int)puVar1);
  puStack_c = (undefined4 *)ghidra_f2p((float)fVar9);
  ppuVar8 = &puStack_c;
  if (fVar9 <= (float10)ghidra_p2f((void *)(param_1))) {
    ppuVar8 = &puStack_8;
  }
  *(undefined4 **)((int)this + 0x50) = *ppuVar8;
  fVar9 = FUN_00d38a30(2,(int)puVar1);
  ppuVar8 = &param_1;
  if (fVar9 <= (float10)ghidra_p2f((void *)(puVar10))) {
    ppuVar8 = &local_4;
  }
  puVar1 = *ppuVar8;
  *(undefined1 *)((int)this + 0x4f) = 0;
  *(undefined4 **)((int)this + 0x54) = puVar1;
  return this;
}
#undef puStack_c
#undef puStack_8
#undef local_4
#undef DAT_01582ee8
#undef DAT_015d9c6c
#undef DAT_0169e294
#define DAT_01582ee8 (*(undefined4 *)GIMG(0x1582ee8))
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d670e0 @ 0x00d670e0 (SporeApp(V2).c:1513220)
void FUN_00d670e0(uint *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[10];
  iVar2 = *(int *)(*(int *)(uVar1 + 0xb4c) + 0x600);
  if (iVar2 != 0) {
    if ((*(char *)(iVar2 + 0x1a8) != '\0') && (param_1[6] == 1)) {
      FUN_00d65500(0);
    }
    FUN_00d66e10(uVar1,*param_1);
    *param_1 = 0xffffffff;
  }
  param_1[4] = param_1[5];
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_00d67140 @ 0x00d67140 (SporeApp(V2).c:1513244)
void FUN_00d67140(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
    }
    FUN_00d661a0(*(int **)this,*(int **)((int)this + 4),piVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(int **)this = piVar2;
    *(int **)((int)this + 4) = piVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x18) * 6;
    *(int **)((int)this + 8) = piVar2 + param_1 * 6;
  }
  return;
}

// FUN_00d671f0 @ 0x00d671f0 (SporeApp(V2).c:1513271)
void FUN_00d671f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00d660e0(piVar1,piVar1 + -6);
    }
    FUN_00d66210(param_1,(int *)((int)*(void **)((int)this + 4) + -0x18),*(void **)((int)this + 4));
    FUN_00d66120(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      piVar1 = (int *)0x0;
      goto LAB_00d6729c;
    }
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00d6729c: ;
  piVar2 = FUN_00d661a0(*(int **)this,param_1,piVar1);
  if (piVar2 != (int *)0x0) {
    FUN_00d660e0(piVar2,param_2);
  }
  piVar2 = FUN_00d661a0(param_1,*(int **)((int)this + 4),piVar2 + 6);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)((int)this + 4) = piVar2;
  *(int **)this = piVar1;
  *(int **)((int)this + 8) = piVar1 + local_4 * 6;
  return;
}

// FUN_00d67300 @ 0x00d67300 (SporeApp(V2).c:1513320) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00d67300_ghidra(int *param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  uint *in_stack_00000018;
  
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10,0);
    (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
    if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
      (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
    }
  }
  FUN_00d670e0(in_stack_00000018);
  param_1[0x3a3] = -1;
  param_1[0x3a4] = -1;
  param_1[0x3a5] = 0;
  _Src = (void *)param_1[0x3a7];
  _Dst = (void *)param_1[0x3a6];
  memcpy(_Dst,_Src,0);
  param_1[0x3a7] = param_1[0x3a7] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00c14750(param_1,'\0');
  param_1[0x2d6] = param_1[0x2d6] & 0xffffdfff;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x170]);
  piVar1 = param_1 + 0x16e;
  *piVar1 = (int)piVar1;
  param_1[0x16f] = (int)piVar1;
  param_1[0x170] = 0;
  *(undefined1 *)(param_1 + 0x171) = 0;
  param_1[0x172] = 0;
  if (in_stack_00000018 != (uint *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)in_stack_00000018[0x1c]);
    if ((int *)in_stack_00000018[8] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d67407. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)in_stack_00000018[8] + 0xc0))();
      return;
    }
  }
  return;
}

// FUN_00d67520 @ 0x00d67520 (SporeApp(V2).c:1513366) [frame]
uint FUN_00d67520(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar10 = *(uint *)((int)this + 0x18);
  if (uVar10 == 0x3fffffff) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    piVar4 = *(int **)((int)this + 4);
    uVar5 = param_1[3];
    uVar6 = *param_1;
    uVar7 = param_1[4];
    uVar10 = ((int)piVar4 - *(int *)this) / 0x18;
    if (piVar4 < *(int **)((int)this + 8)) {
      *(int **)((int)this + 4) = piVar4 + 6;
      if (piVar4 != (int *)0x0) {
        *piVar4 = -0x80000000;
      }
    }
    else {
      local_18[0] = -0x80000000;
      FUN_00d671f0(this,piVar4,local_18);
    }
    if (uVar10 != 0) {
      puVar9 = (uint *)(*(int *)this + -0x18 + uVar10 * 0x18);
      *puVar9 = *puVar9 & 0xbfffffff;
    }
    iVar8 = uVar10 * 0x18;
    *(uint *)(*(int *)this + iVar8) = *(uint *)(*(int *)this + iVar8) | 0x40000000;
    *(uint *)(*(int *)this + iVar8) = *(uint *)(*(int *)this + iVar8) & 0x7fffffff;
    puVar1 = (undefined4 *)(iVar8 + 4 + *(int *)this);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar6;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar5;
      puVar1[4] = uVar7;
    }
  }
  else {
    iVar8 = uVar10 * 0x18;
    puVar9 = (uint *)(*(int *)this + iVar8);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar8) & 0x3fffffff;
    *puVar9 = *puVar9 & 0x7fffffff;
    puVar1 = (undefined4 *)(iVar8 + 4 + *(int *)this);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
    }
  }
  if (uVar10 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar10;
  }
  return uVar10;
}
#undef local_18

// FUN_00d67660 @ 0x00d67660 (SporeApp(V2).c:1513438) [ci_lift, frame, unknown_ret]
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
undefined4 FUN_00d67660_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar2 = FUN_00d67520(&DAT_01583f5c,&local_14);
  uVar1 = uVar2 & 0xbfffffff;
  if ((uVar1 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
     (-1 < *(int *)(DAT_01583f5c + uVar1 * 0x18))) {
    puVar3 = (undefined4 *)(DAT_01583f5c + uVar1 * 0x18 + 4);
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  puVar3[2] = uVar2 | 0x40000000;
  puVar3[4] = 0;
  *puVar3 = 0;
  puVar3[1] = 0x1f;
  puVar3[3] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d67700 @ 0x00d67700 (SporeApp(V2).c:1513474) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
void FUN_00d67700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d677d3();
  extern uint LAB_00d995c0();
  void *this;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (void *)FUN_00bc9b00();
  piVar1 = (int *)FUN_00c0ee60(param_1);
  local_4 = param_1;
  local_8 = piVar1;
  piVar2 = FUN_00bca620(this,0x60995fc,&LAB_00d995c0,&local_8);
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_00bc9b50((int)piVar2);
    if ((char)uVar3 == '\0') goto LAB_00d677d3;
  }
  piVar2 = FUN_00bcb0b0(this,0x60995fc,0x20,-0x316099c7);
  iVar4 = FUN_00d67660();
  piVar2[0x69] = *(int *)(iVar4 + 8);
  *(undefined1 *)(piVar2 + 0x6a) = 0;
  piVar5 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  piVar2[0x6b] = *piVar5;
  piVar2[0x6c] = piVar5[1];
  piVar2[0x6d] = piVar5[2];
  fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  fVar8 = (float)fVar7;
  piVar5 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
  FUN_00d66250(iVar4,piVar5,fVar8);
LAB_00d677d3: ;
  uVar6 = piVar2[0x69] & 0xbfffffff;
  if (((uVar6 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
      (iVar4 = DAT_01583f5c + uVar6 * 0x18, -1 < *(int *)(DAT_01583f5c + uVar6 * 0x18))) &&
     (iVar4 != -4)) {
    piVar5 = (int *)(iVar4 + 0x14);
    *piVar5 = *piVar5 + 1;
  }
  uVar6 = piVar2[0x69] & 0xbfffffff;
  if ((uVar6 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
     (-1 < *(int *)(DAT_01583f5c + uVar6 * 0x18))) {
    iVar4 = DAT_01583f5c + uVar6 * 0x18 + 4;
  }
  else {
    iVar4 = 0;
  }
  fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  if ((float10)*(float *)(iVar4 + 0xc) < fVar7) {
    fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    fVar8 = (float)fVar7;
    piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    FUN_00d66250(iVar4,piVar1,fVar8);
  }
  FUN_00bcb480(*(void **)(param_1 + 0xb4c),piVar2,param_1,0,0);
  return;
}
#undef local_8
#undef local_4
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d678d0 @ 0x00d678d0 (SporeApp(V2).c:1513540) [frame]
undefined4 FUN_00d678d0(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x18);
  byte param_1 = (byte)param_1_;
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  void *this_00;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar4 = *(int *)((int)this + 0x28);
  FUN_00d670e0(this);
  FUN_00d67700(iVar4);
  uVar7 = *(uint *)(iVar4 + 0xb4c);
  iVar1 = *(int *)(uVar7 + 0x600);
  if (iVar1 != 0) {
    uVar7 = *(uint *)(iVar1 + 0x10);
    uVar2 = *(uint *)((int)this + 0x2c);
    if ((uVar2 < uVar7) && (*(char *)(iVar1 + 0x1a8) != '\0')) {
      puVar3 = (uint *)FUN_00d66320(*(uint *)(iVar1 + 0x1a4));
      bVar6 = *puVar3 < (uint)(1 << ((char)uVar2 - 1U & 0x1f));
      uVar7 = CONCAT31((int3)((uint)puVar3 >> 8),bVar6);
      param_1 = param_1 | bVar6;
    }
    if ((*(uint *)(iVar1 + 0x10) <= uVar2) || (param_1 != 0)) {
      iVar4 = FUN_00c0ee70(iVar4);
      *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x18) = 1;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      if ((iVar4 == 0) || (cVar5 = '\x01', (*(uint *)(iVar4 + 0xb58) >> 9 & 1) == 0)) {
        cVar5 = '\0';
      }
      *(char *)(iVar1 + 0x1a8) = cVar5;
      iVar4 = *(int *)((int)this + 0x48);
      if ((iVar4 != 0) && (*(uint *)(iVar1 + 0x10) <= *(uint *)(iVar4 + 0x3f8))) {
        *(undefined1 *)((int)this + 0x4e) = 1;
      }
      if (cVar5 != '\0') {
        local_18[0] = 0;
        local_18[1] = 0;
        piVar8 = local_18;
        uVar7 = 0xd3353637;
        local_18[2] = 1;
        this_00 = (void *)FUN_00d38840();
        iVar4 = FUN_00d39360(this_00,uVar7,piVar8);
      }
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  return uVar7 & 0xffffff00;
}
#undef local_18

// FUN_00d697a0 @ 0x00d697a0 (SporeApp(V2).c:1513848) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0157206c
#undef _DAT_01582ea8
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define _DAT_01582ea8 (*(undefined4 *)GIMG(0x1582ea8))
uint FUN_00d697a0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d69f3a();
  extern uint LAB_00d69f84();
  extern uint LAB_00d6a9f5();
  undefined4 stack0x00000018;
  bool bVar1;
  float **ppfVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  float **ppfVar11;
  float *pfVar12;
  undefined4 uVar13;
  float *pfVar14;
  float **extraout_EAX;
  void *pvVar15;
  float *pfVar16;
  float **extraout_EAX_00;
  undefined3 extraout_var;
  float **extraout_EAX_01;
  float **extraout_EAX_02;
  uint3 uVar18;
  undefined4 *puVar17;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float fVar21;
  float **in_stack_00000018;
  float in_stack_00000020;
  float fVar22;
  float fVar23;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define pfStack_40 GHIDRA_FVAR(float *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(uint, [3], 0x28)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar16 = param_1;
  piVar5 = (int *)FUN_00c0ee60((int)param_1);
  local_4c = piVar5;
  local_5c = FUN_00c22dc0((int)pfVar16);
  if (piVar5 == (int *)0x0) {
    ppfVar11 = in_stack_00000018;
    if (*(char *)((int)in_stack_00000018 + 0x26) == '\0') {
      uVar6 = FUN_00da6270(pfVar16,(int)in_stack_00000018[1]);
      return uVar6;
    }
    goto LAB_00d697d3;
  }
  piStack_50 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  piStack_44 = (int *)FUN_00c0ee70((int)pfVar16);
  piVar7 = FUN_00d994c0(piStack_44);
  puVar8 = FUN_00bc96a0((void *)((int)pfVar16[0x2d3] + 8),0,0x400000);
  if (puVar8 == (uint *)0x0) {
LAB_00d69882: ;
    if ((piVar7 != (int *)0x0) &&
       (ppfVar11 = (float **)FUN_00bca0c0((void *)piVar7[0x2d2],0,2,0,0),
       ppfVar11 != (float **)0xffffffff)) goto LAB_00d697d3;
  }
  else if (piVar7 != (int *)0x0) {
    iVar9 = GetInterfaceFromStimulus((int)puVar8,0x4f396a66);
    if ((iVar9 != 0) && (iVar10 = FUN_00c22f50((int)piVar7), iVar9 == iVar10)) {
      FUN_00bc98f0((void *)((int)pfVar16[0x2d3] + 8),0,0x400000);
      uVar6 = FUN_00da6270(pfVar16,(int)in_stack_00000018[1]);
      return uVar6;
    }
    goto LAB_00d69882;
  }
  ppfVar2 = in_stack_00000018;
  if (in_stack_00000018[0xb] != (float *)0x0) {
    ppfVar11 = (float **)thunk_FUN_00c0e2c0(pfVar16,(uint)in_stack_00000018[0xb]);
    if ((char)ppfVar11 != '\0') {
      if (*(char *)((int)in_stack_00000018 + 0x26) == '\0') {
        uVar6 = FUN_00da6270(pfVar16,(int)in_stack_00000018[1]);
        return uVar6;
      }
LAB_00d697d3: ;
      return (uint)ppfVar11 & 0xffffff00;
    }
    goto LAB_00d6aa20;
  }
  ppfVar11 = (float **)FUN_00c26c90(pfVar16,0x6000e,(int *)&DAT_00000001);
  if ((char)ppfVar11 == '\0') goto LAB_00d6aa20;
  if (ppfVar2[10] != (float *)0x0) {
    in_stack_00000018 = (float **)0x0;
    ppfVar11 = (float **)FUN_00c14ef0(pfVar16,0x7d7502fc,&stack0x00000018,-1,0);
    if ((char)ppfVar11 == '\0') goto LAB_00d6aa20;
    FUN_00c26c80(pfVar16);
    ppfVar2[10] = (float *)0x0;
  }
  ppfVar2[4] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[4])) - in_stack_00000020));
  ppfVar2[5] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[5])) - in_stack_00000020));
  ppfVar2[6] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[6])) - in_stack_00000020));
  ppfVar2[7] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[7])) - in_stack_00000020));
  cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))();
  if ((cVar3 == '\0') && (ghidra_p2f((void *)(ppfVar2[7])) <= 0.0 && ghidra_p2f((void *)(ppfVar2[7])) != 0.0)) {
    pfVar12 = (float *)FUN_00c12310(pfVar16,(int *)0x5b93649);
    ppfVar2[0xb] = pfVar12;
    uVar13 = FUN_00bc98f0((void *)((int)pfVar16[0x2d3] + 8),0x400,0);
    return CONCAT31((int3)((uint)uVar13 >> 8),1);
  }
  if (*(char *)(ppfVar2 + 9) == '\0') {
    piVar5 = FUN_00d998f0(piVar5);
    cVar3 = '\x01' - (piVar5 != (int *)0x0);
    *(char *)(ppfVar2 + 9) = cVar3;
    if (cVar3 != '\0') {
      fVar19 = FUN_004df2d0((float *)&DAT_01581254);
      ppfVar2[4] = (float *)ghidra_f2p((float)(fVar19 + (float10)2.0));
      ppfVar2[6] = (float *)0x0;
    }
  }
  if (((pfVar16[0x3a3] == -ghidra_nanf) ||
      (iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar16[0x3a3]), iVar9 == 0)) ||
     (uVar13 = FUN_00c0b000(iVar9), (char)uVar13 == '\0')) {
    *(undefined1 *)(pfVar16 + 0x2d7) = 1;
  }
  cVar3 = FUN_00c0c130((int)pfVar16);
  if (cVar3 == '\0') {
    fVar19 = FUN_00c0c070();
    pfVar16[0x2e0] = (float)(fVar19 * (float10)_DAT_01582ea8);
  }
  pfVar12 = (float *)(**(code **)((int)pfVar16[0x30] + 0x2c))();
  pfStack_54 = pfVar12;
  pfVar14 = (float *)(**(code **)(*piStack_50 + 0x2c))((void *)(piStack_50));
  param_1 = pfVar14;
  fVar19 = (float10)(**(code **)(*piStack_50 + 0x74))((void *)(piStack_50));
  in_stack_00000018 = (float **)ghidra_f2p((float)fVar19);
  fVar20 = (float10)(**(code **)((int)pfVar16[0x30] + 0x74))();
  fVar19 = (float10)ghidra_p2f((void *)(in_stack_00000018));
  in_stack_00000018 = (float **)ghidra_f2p((float)(fVar20 + fVar19));
  fVar21 = (float)(SQRT(((float10)pfVar14[2] - (float10)pfVar12[2]) *
                        ((float10)pfVar14[2] - (float10)pfVar12[2]) +
                        ((float10)pfVar14[1] - (float10)pfVar12[1]) *
                        ((float10)pfVar14[1] - (float10)pfVar12[1]) +
                        ((float10)*pfVar14 - (float10)*pfVar12) *
                        ((float10)*pfVar14 - (float10)*pfVar12)) - (fVar20 + fVar19));
  fStack_10 = 0.0;
  if (0.0 <= fVar21) {
    fStack_10 = fVar21;
  }
  fVar19 = FUN_00d38a30(1,(int)pfVar16);
  pfStack_40 = (float *)ghidra_f2p((float)fVar19);
  fVar19 = FUN_00d38a30(2,(int)pfVar16);
  fStack_48 = (float)fVar19;
  if (((*(char *)(ppfVar2 + 9) == '\0') &&
      (cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))(), piVar5 = piStack_44, cVar3 == '\0')) &&
     ((piStack_44 == (int *)0x0 ||
      ((uVar6 = FUN_00c0d560(pfVar16,(int)piStack_44,ghidra_p2f((void *)(pfStack_40)),fStack_10),
       (char)uVar6 == '\0' &&
       (cVar3 = (**(code **)((int)*pfVar16 + 0xc0))(piVar5,fStack_48,fStack_10), cVar3 == '\0'))))))
  {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  piVar5 = FUN_00d998f0((int *)ppfVar2[0xd]);
  ppfVar11 = (float **)FUN_00ae6690(ppfVar2 + 0xd,piVar5);
  if (ppfVar2[0xd] == (float *)0x0) {
    if (local_5c == 9) {
      uVar6 = FUN_00da6270(pfVar16,(int)ppfVar2[1]);
      return uVar6;
    }
    if ((pfVar16[0x3a3] == -ghidra_nanf) && ((ghidra_p2f((void *)(ppfVar2[6])) <= 0.0 || (!bVar4)))) {
      fVar19 = FUN_004df2d0((float *)&DAT_01581254);
      piVar5 = local_4c;
      ppfVar2[6] = (float *)ghidra_f2p((float)(fVar19 + (float10)1.0));
      ppfVar11 = extraout_EAX;
      if (*(char *)((int)ppfVar2 + 0x26) == '\0') {
        piVar7 = FUN_00d669c0((int *)pfVar16,local_4c,(int)ppfVar2[0xc]);
        ppfVar11 = (float **)0x0;
        if (piVar7 != (int *)0x0) {
          cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))();
          if (cVar3 != '\0') {
            piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
            pvVar15 = (void *)FUN_00b3d480();
            FUN_00aca360(pvVar15,piVar5);
            piVar5 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
            pvVar15 = (void *)FUN_00b3d480();
            FUN_00acd2d0(pvVar15,piVar5);
          }
          (**(code **)((int)*pfVar16 + 0x84))(piVar7,1,1);
          *(undefined1 *)(ppfVar2 + 9) = 0;
          ppfVar2[4] = (float *)0x0;
          ppfVar2[5] = (float *)0x0;
          FUN_00d66e10((int)pfVar16,(uint)ppfVar2[2]);
          FUN_00d67700((int)pfVar16);
          piVar5 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
          ppfVar11 = (float **)FUN_00da8370((int)pfVar16,(int)ppfVar2[1],piVar5);
        }
      }
    }
  }
  if (*(char *)(ppfVar2 + 9) != '\0') {
    if (ghidra_p2f((void *)(ppfVar2[4])) <= 0.0 && ghidra_p2f((void *)(ppfVar2[4])) != 0.0) {
      uVar6 = FUN_00da6270(pfVar16,(int)ppfVar2[1]);
      return uVar6;
    }
    goto LAB_00d6aa20;
  }
  pfVar12 = pfVar16 + 0x30;
  cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))();
  if (cVar3 != '\0') {
    iVar9 = FUN_00c23750((int)pfVar16);
    if (iVar9 == 0) {
      if (ppfVar2[3] != (float *)0x0) {
        iVar9 = FUN_00cd40b0();
        FUN_00bc2180(*(void **)(iVar9 + 0x1c8),(int)ppfVar2[3]);
        ppfVar2[3] = (float *)0x0;
      }
    }
    else {
      pfVar14 = (float *)(**(code **)((int)*pfVar12 + 0x2c))();
      fVar21 = *pfVar14;
      fVar22 = pfVar14[1];
      fVar23 = pfVar14[2];
      if (ppfVar2[3] == (float *)0x0) {
        iVar9 = FUN_00cd40b0();
        pfVar14 = (float *)FUN_00bc2240(*(int *)(iVar9 + 0x1c8));
        ppfVar2[3] = pfVar14;
      }
      else {
        iVar9 = FUN_00cd40b0();
        FUN_00bc23d0(*(void **)(iVar9 + 0x1c8),(int)ppfVar2[3],fVar21,fVar22,fVar23);
      }
    }
  }
  pfStack_40 = *(float **)((int)pfVar16[0x2d3] + 0x600);
  SP_FIGHT_memory_block_GetPrimaryAgent((int)pfStack_40);
  if ((*(uint *)((int)pfVar16[0x2d3] + 0x1c8) & 0x10000000) != 0) {
    puVar8 = FUN_00bc96a0((void *)((int)pfVar16[0x2d3] + 8),0x10000000,0);
    pfVar14 = (float *)puVar8[3];
    iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar14);
    if (((iVar9 != 0) && (*(int *)(iVar9 + 0xc) == 1)) &&
       (1.0 <= *(float *)((int)pfVar14 * 0x10 + 4 + (int)pfVar16[0x30a]))) {
      *ppfVar2 = pfVar14;
      ppfVar2[4] = (float *)0xbf800000;
      ppfVar2[5] = (float *)0xbf800000;
      FUN_00c073a0(pfVar16,-1);
      FUN_00c14750(pfVar16,'\0');
    }
    FUN_00bc98f0((void *)((int)pfVar16[0x2d3] + 8),0x10000000,0);
  }
  if (pfVar16[0x3a3] == -ghidra_nanf) {
    if (((local_5c == 3) && (iVar9 = FUN_00c22a70((int)pfVar16), iVar9 != 3)) &&
       (bVar4 = thunk_FUN_00c0e170(pfVar16,0x2c39370), bVar4)) {
      pfVar16 = (float *)FUN_00c12310(pfVar16,(int *)0x56d43de);
      ppfVar2[10] = pfVar16;
      return CONCAT31((int3)((uint)pfVar16 >> 8),1);
    }
    if ((*(char *)((int)ppfVar2 + 0x25) == '\x01') &&
       (uVar6 = FUN_00c0e0c0((int)pfVar16), (char)uVar6 == '\0')) {
      FUN_00c12190(pfVar16,(int *)0x67378dd);
    }
    uVar6 = 0;
    auStack_28[0] = 0;
    auStack_28[1] = 0;
    auStack_28[2] = 0;
    do {
      auStack_28[uVar6] = ~auStack_28[uVar6];
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    auStack_28[2] = auStack_28[2] & 0xffffff;
    pfVar12 = *ppfVar2;
    if ((1 << ((byte)local_5c & 0x1f) & 0xa0eU) != 0) {
      auStack_28[0] = auStack_28[0] & 0xbfffffff;
      auStack_28[1] = auStack_28[1] & 0xfffffffd;
    }
    if (pfVar12 == (float *)0xffffffff) {
      if (local_5c == 3) {
        fStack_1c = 0.0;
        fStack_14 = 0.0;
        fStack_18 = 2.86986e-42;
        pfVar12 = (float *)FUN_00c12410(pfVar16,(int)&fStack_1c,fStack_10,'\x01','\0','\0','\x01',
                                        '\0');
        iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar12);
        if ((iVar9 != 0) &&
           (((*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) - ghidra_p2f((void *)(in_stack_00000018))) *
            0.25 < fStack_10)) goto LAB_00d69f3a;
      }
      else {
LAB_00d69f3a: ;
        if (pfVar12 != (float *)0xffffffff) goto LAB_00d69f84;
      }
      pfVar12 = (float *)FUN_00c12410(pfVar16,(int)auStack_28,fStack_10,'\0','\0','\0','\0','\0');
      if (pfVar12 == (float *)0xffffffff) {
        pfVar12 = (float *)FUN_00c12410(pfVar16,(int)auStack_28,fStack_10,'\x01','\0','\0','\x01',
                                        '\0');
      }
    }
LAB_00d69f84: ;
    local_4c = (int *)0x0;
    fVar19 = FUN_00d38a30(0,(int)pfVar16);
    fStack_48 = (float)fVar19;
    fStack_58 = 0.0;
    fStack_64 = 0.0;
    fStack_60 = 0.0;
    cVar3 = '\x01';
    ppfVar11 = extraout_EAX_00;
    if (pfVar12 != (float *)0xffffffff) {
      local_4c = (int *)(**(code **)((int)*pfVar16 + 0xb4))(pfVar12);
      fStack_60 = ((float)local_4c[0x3d] + (float)local_4c[0x2a]) * fStack_48;
      fVar19 = FUN_004d3d70((int)local_4c,'\0');
      fStack_58 = (float)fVar19;
      pfVar14 = &fStack_60;
      if (fStack_60 <= fStack_58) {
        pfVar14 = &fStack_58;
      }
      fStack_60 = *pfVar14;
      fStack_3c = *pfVar14 * 0.98 + ghidra_p2f((void *)(in_stack_00000018));
      fStack_38 = fStack_10 + fStack_58 + ghidra_p2f((void *)(in_stack_00000018));
      pfVar14 = &fStack_3c;
      if (fStack_38 <= fStack_3c) {
        pfVar14 = &fStack_38;
      }
      fStack_64 = *pfVar14;
      cVar3 = FUN_0064f350((int *)local_4c[0x4c],0xffa5839d,0);
      ppfVar11 = (float **)CONCAT31(extraout_var,cVar3);
    }
    if (local_5c == 3) {
      iVar9 = FUN_00c9cec0(3);
      iVar9 = *(int *)(iVar9 + 0x24);
      fStack_38 = (*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) * fStack_48;
      fVar19 = FUN_004d3d70(iVar9,'\0');
      fStack_58 = (float)fVar19;
      fStack_64 = fStack_38 * 0.98 + ghidra_p2f((void *)(in_stack_00000018));
      fStack_60 = fStack_38;
      cVar3 = '\0';
      ppfVar11 = extraout_EAX_01;
    }
    if (((0.0 < ghidra_p2f((void *)(ppfVar2[4])) || ghidra_p2f((void *)(ppfVar2[4])) == 0.0) || (pfVar12 == (float *)0xffffffff))
       || (*(float *)((int)pfVar12 * 0x10 + 4 + (int)pfVar16[0x30a]) < 1.0)) {
      if (ghidra_p2f((void *)(ppfVar2[5])) <= 0.0 && ghidra_p2f((void *)(ppfVar2[5])) != 0.0) {
        fVar19 = FUN_004df2d0((float *)&DAT_0158124c);
        ppfVar2[5] = (float *)ghidra_f2p((float)fVar19);
        if (local_5c == 3) {
          FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fStack_60);
          ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
          ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
        }
        else {
          uVar6 = FUN_00d66370(pfVar16,(uint *)(ppfVar2 + 2),(uint)pfStack_40[0x69]);
          pfVar12 = pfStack_54;
          if ((char)uVar6 == '\0') {
            fVar19 = FUN_004e1c70(DAT_01581288,0x5753ef17,5.0);
            if ((float10)fStack_10 <= fVar19) {
              ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
              ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
            }
            else {
              FUN_00c1c1d0(pfVar16,2,param_1,(float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))),
                           (float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))));
              ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
              ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
            }
          }
          else if (1.5258789e-05 < fStack_10) {
            FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fStack_64 + 0.2);
            iVar9 = FUN_00c41ec0((int)(pfVar16 + 0x30));
            *(uint *)(iVar9 + 0x70) = *(uint *)(iVar9 + 0x70) | 4;
            ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
            ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
          }
          else {
            fStack_38 = fStack_60 * 0.98 + ghidra_p2f((void *)(in_stack_00000018));
            local_4c = (int *)ghidra_f2p(param_1[1]);
            piStack_50 = (int *)ghidra_f2p(param_1[2]);
            fStack_1c = *pfStack_54 - *param_1;
            fStack_18 = pfStack_54[1] - ghidra_p2f((void *)(local_4c));
            fStack_14 = pfStack_54[2] - ghidra_p2f((void *)(piStack_50));
            param_1 = (float *)ghidra_f2p(*param_1);
            pfVar14 = FUN_00449c20(&fStack_34,&fStack_1c);
            fStack_1c = ghidra_p2f((void *)(param_1)) + fStack_38 * *pfVar14;
            fStack_18 = ghidra_p2f((void *)(local_4c)) + pfVar14[1] * fStack_38;
            fStack_14 = ghidra_p2f((void *)(piStack_50)) + pfVar14[2] * fStack_38;
            FUN_00d99e20(pfVar12,&fStack_1c);
            FUN_00c1c1d0(pfVar16,2,&fStack_1c,0x3e4ccccd,in_stack_00000018);
            ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
            ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
          }
        }
      }
    }
    else {
      fStack_34 = *param_1 - *pfStack_54;
      fStack_30 = param_1[1] - pfStack_54[1];
      fStack_2c = param_1[2] - pfStack_54[2];
      FUN_00449c20(&fStack_1c,&fStack_34);
      FUN_00449c20(&fStack_34,pfStack_54);
      fVar21 = fStack_34 * fStack_1c + fStack_18 * fStack_30 + fStack_14 * fStack_2c;
      fStack_34 = fStack_1c - fStack_34 * fVar21;
      fStack_30 = fStack_18 - fVar21 * fStack_30;
      fStack_2c = fStack_14 - fVar21 * fStack_2c;
      uVar13 = FUN_004232c0(&fStack_34,(float *)&DAT_0169ecbc);
      if ((char)uVar13 == '\0') {
        pfVar14 = FUN_00449c20(&fStack_1c,&fStack_34);
        fStack_34 = *pfVar14;
        fStack_30 = pfVar14[1];
        fStack_2c = pfVar14[2];
      }
      else {
        fStack_34 = fStack_1c;
        fStack_30 = fStack_18;
        fStack_2c = fStack_14;
      }
      pfVar14 = (float *)(**(code **)((int)pfVar16[0x30] + 0x5c))(&fStack_1c);
      bVar4 = pfVar14[2] * fStack_2c + pfVar14[1] * fStack_30 + fStack_34 * *pfVar14 <= 0.9;
      if ((cVar3 == '\x01') && (ppfVar2[2] == (float *)0xffffffff)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (((fStack_60 < fStack_10) || (fStack_10 < fStack_58)) || ((bVar4 || (bVar1)))) {
        uVar18 = (uint3)((uint)pfStack_54 >> 8);
        if ((*param_1 - *pfStack_54) * (*param_1 - *pfStack_54) +
            (param_1[2] - pfStack_54[2]) * (param_1[2] - pfStack_54[2]) +
            (param_1[1] - pfStack_54[1]) * (param_1[1] - pfStack_54[1]) <=
            (fStack_60 + ghidra_p2f((void *)(in_stack_00000018))) * (fStack_60 + ghidra_p2f((void *)(in_stack_00000018)))) {
          ppfVar11 = (float **)((uint)uVar18 << 8);
        }
        else {
          ppfVar11 = (float **)CONCAT31(uVar18,1);
        }
        if (((bVar4) || ((char)ppfVar11 != '\0')) || (bVar1)) {
          piVar5 = (int *)FUN_00c41ec0((int)(pfVar16 + 0x30));
          if (piVar5[0x17] != 0) {
            pfVar12 = (float *)FUN_00c423c0(piVar5);
            fStack_1c = *pfVar12 - *param_1;
            fStack_18 = pfVar12[1] - param_1[1];
            fStack_14 = pfVar12[2] - param_1[2];
            ppfVar11 = (float **)(**(code **)(*piStack_50 + 0x74))((void *)(piStack_50));
            fStack_38 = (float)extraout_ST0;
            if (fStack_1c * fStack_1c + fStack_14 * fStack_14 + fStack_18 * fStack_18 <=
                fStack_38 * fStack_38) goto LAB_00d6a9f5;
          }
          piVar5 = local_4c;
          if (((local_5c == 3) || (local_4c[0x1f] == 1)) || (local_4c[0x1f] == 3)) {
            fVar21 = fStack_64 + DAT_0157206c;
LAB_00d6a67b: ;
            FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fVar21);
            iVar9 = FUN_00c41ec0((int)(pfVar16 + 0x30));
            *(uint *)(iVar9 + 0x70) = *(uint *)(iVar9 + 0x70) | 2;
LAB_00d6a695: ;
            ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
            ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
          }
          else {
            uVar6 = FUN_00d66370(pfVar16,(uint *)(ppfVar2 + 2),(uint)pfStack_40[0x69]);
            if ((char)uVar6 == '\0') {
              fVar19 = FUN_004e1c70(DAT_01581288,0x5753ef17,5.0);
              piVar5 = piStack_44;
              fStack_48 = (float)fVar19;
              if (fVar19 < (float10)fStack_10) {
                FUN_00c1c1d0(pfVar16,2,param_1,(float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))),
                             (float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))));
                ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
                ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
              }
              else {
                if ((fStack_48 * 0.25 <= fStack_10) ||
                   ((piStack_44 != (int *)0x0 &&
                    (piVar7 = (int *)FUN_00c0ee70((int)pfVar16), piVar5 == piVar7))))
                goto LAB_00d6a695;
                pfVar12 = pfStack_54;
                fStack_38 = fStack_48 + ghidra_p2f((void *)(in_stack_00000018));
                local_4c = (int *)ghidra_f2p(param_1[1]);
                piStack_50 = (int *)ghidra_f2p(param_1[2]);
                fStack_1c = *pfStack_54 - *param_1;
                fStack_18 = pfStack_54[1] - ghidra_p2f((void *)(local_4c));
                fStack_14 = pfStack_54[2] - ghidra_p2f((void *)(piStack_50));
                param_1 = (float *)ghidra_f2p(*param_1);
                pfVar14 = FUN_00449c20(&fStack_34,&fStack_1c);
                fStack_1c = ghidra_p2f((void *)(param_1)) + *pfVar14 * fStack_38;
                fStack_18 = ghidra_p2f((void *)(local_4c)) + pfVar14[1] * fStack_38;
                fStack_14 = ghidra_p2f((void *)(piStack_50)) + pfVar14[2] * fStack_38;
                FUN_00d99e20(pfVar12,&fStack_1c);
                FUN_00c1c1d0(pfVar16,2,&fStack_1c,0x3e4ccccd,in_stack_00000018);
                ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
                ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
              }
            }
            else {
              uVar13 = FUN_00c0b000((int)piVar5);
              if ((char)uVar13 != '\0') {
                fVar21 = ghidra_p2f((void *)(in_stack_00000018)) + 0.2;
                fStack_64 = ghidra_p2f((void *)(in_stack_00000018));
                goto LAB_00d6a67b;
              }
              FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fStack_64 + 0.2);
              iVar9 = FUN_00c41ec0((int)(pfVar16 + 0x30));
              *(uint *)(iVar9 + 0x70) = *(uint *)(iVar9 + 0x70) | 4;
              ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
              ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
            }
          }
        }
      }
      else {
        ppfVar2[7] = ppfVar2[8];
        SP_cSPCreatureBase_UpdateAttack(pfVar16,(int *)pfVar12);
        *ppfVar2 = (float *)0xffffffff;
        fVar19 = FUN_004df2d0((float *)&DAT_01581244);
        ppfVar2[4] = (float *)ghidra_f2p((float)fVar19);
        *(undefined1 *)((int)ppfVar2 + 0x25) = 1;
        ppfVar11 = extraout_EAX_02;
      }
    }
  }
  else {
    iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar16[0x3a3]);
    ppfVar11 = (float **)FUN_00c41ec0((int)pfVar12);
    if (((ppfVar11[0x17] == (float *)0x0) && (iVar9 != 0)) &&
       (ppfVar11 = (float **)FUN_00c0b000(iVar9), (char)ppfVar11 == '\0')) {
      fVar19 = FUN_00d38a30(0,(int)pfVar16);
      param_1 = (float *)ghidra_f2p(((*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) * (float)fVar19));
      fVar19 = FUN_004d3d70(iVar9,'\0');
      pfStack_40 = (float *)ghidra_f2p((float)fVar19);
      ppfVar11 = &param_1;
      if (ghidra_p2f((void *)(param_1)) <= (float)fVar19) {
        ppfVar11 = &pfStack_40;
      }
      param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(*ppfVar11)) + ghidra_p2f((void *)(in_stack_00000018))));
      in_stack_00000018 = (float **)ghidra_f2p((ghidra_p2f((void *)(param_1)) * 0.98));
      if (ghidra_p2f((void *)(in_stack_00000018)) < fStack_10) {
        puVar17 = (undefined4 *)(**(code **)(*piStack_50 + 0x2c))((void *)(piStack_50));
        FUN_00c1c1d0(pfVar16,2,puVar17,in_stack_00000018,param_1);
        ppfVar11 = (float **)FUN_00c41ec0((int)pfVar12);
        ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 3);
      }
    }
  }
LAB_00d6a9f5: ;
  if ((*(char *)((int)ppfVar2 + 0x25) == '\0') &&
     (ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30)), ppfVar11[0x17] != (float *)0x0)) {
    *(undefined1 *)((int)ppfVar2 + 0x25) = 1;
    ppfVar11 = (float **)FUN_00c12310(pfVar16,(int *)0x4cffb);
  }
LAB_00d6aa20: ;
  return CONCAT31((int3)((uint)ppfVar11 >> 8),1);
}
#undef fStack_64
#undef fStack_60
#undef local_5c
#undef fStack_58
#undef pfStack_54
#undef piStack_50
#undef local_4c
#undef fStack_48
#undef piStack_44
#undef pfStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef auStack_28
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_0157206c
#undef _DAT_01582ea8
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))

// FUN_00d6aa30 @ 0x00d6aa30 (SporeApp(V2).c:1514410) [ci_lift]
undefined4 FUN_00d6aa30_ghidra(void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    FUN_00c12190(param_1,(int *)0x65e5226);
    return 0x65e5226;
  }
  FUN_00c12310(param_1,(int *)0x9238f939);
  FUN_00c12190(param_1,(int *)0xf238f946);
  return 0xf238f946;
}

// FUN_00d6aa80 @ 0x00d6aa80 (SporeApp(V2).c:1514424) [ci_lift, vcall_this]
void FUN_00d6aa80_ghidra(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00c13a30(param_1,'\0');
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    FUN_00c12310(param_1,(int *)0x2481de5);
  }
  return;
}

// FUN_00d6ab00 @ 0x00d6ab00 (SporeApp(V2).c:1514437) [ci_lift, unknown_ret]
undefined4 FUN_00d6ab00_ghidra(void *param_1, int *param_2, int *param_3)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if ((*param_3 == 0) || (bVar1 = thunk_FUN_00c0e170(param_1,*param_3), bVar1)) {
    do {
      iVar2 = FUN_00a68fb0(&DAT_01601760,3);
      piVar3 = (int *)(iVar2 + 0x40e01e0);
    } while (piVar3 == (int *)*param_3);
    FUN_00c14940(param_1,piVar3,param_2);
    *param_3 = (int)piVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d6abe0 @ 0x00d6abe0 (SporeApp(V2).c:1514457) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00d6abe0_ghidra(int *param_1)
{
  extern uint LAB_00d6ad4d();
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  int *in_stack_00000018;
  float in_stack_00000020;
  
  piVar3 = (int *)FUN_00c0ee60((int)param_1);
  piVar3 = FUN_00d998f0(piVar3);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar4 = (int *)FUN_00c0ee70((int)param_1);
  if (piVar4 != (int *)0x0) {
    cVar2 = FUN_00c0c130((int)piVar4);
    if (cVar2 != '\0') {
      puVar5 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x1000000,0,0x41200000,piVar4);
      goto LAB_00d6ac40;
    }
  }
  fVar1 = (float)in_stack_00000018[1];
  in_stack_00000018[1] = (int)(fVar1 - in_stack_00000020);
  if (0.0 <= fVar1 - in_stack_00000020) goto LAB_00d6ad4d;
  in_stack_00000018[1] = 0x40000000;
  (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  piVar6 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
  cVar2 = '\x01';
  piVar6 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
  fVar9 = FUN_00d99ac0(param_1 + 0x30,piVar6,cVar2);
  fVar1 = (float)fVar9;
  fVar9 = FUN_00d38a30(1,(int)param_1);
  fVar10 = FUN_00d38a30(2,(int)param_1);
  if (piVar4 == (int *)0x0) {
    puVar5 = (uint *)FUN_00c11480(param_1,pfVar7,fVar1,(float)fVar10);
LAB_00d6ad2d: ;
    if ((char)puVar5 == '\0') {
LAB_00d6ac40: ;
      return (uint)puVar5 & 0xffffff00;
    }
  }
  else {
    uVar8 = FUN_00c0d560(param_1,(int)piVar4,(float)fVar9,fVar1);
    if ((char)uVar8 == '\0') {
      puVar5 = (uint *)(**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar4,(float)fVar10,fVar1);
      goto LAB_00d6ad2d;
    }
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
  in_stack_00000018 = (int *)FUN_00d6ab00(param_1,piVar3,in_stack_00000018);
LAB_00d6ad4d: ;
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}

// FUN_00d6cc00 @ 0x00d6cc00 (SporeApp(V2).c:1514522) [vcall_this]
void FUN_00d6cc00(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00c17350(param_1,0x9005e011,0);
  return;
}

// FUN_00d6cc30 @ 0x00d6cc30 (SporeApp(V2).c:1514532) [ci_lift, regvars, vcall_this]
void FUN_00d6cc30_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int in_stack_00000018;
  
  piVar1 = FUN_00c0ee90((int)param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)(in_stack_00000018 + 8) != '\0')) {
    iVar2 = FUN_00d51660();
    FUN_00d4b180(iVar2);
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffffef;
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),8,0);
  FUN_00c17350(param_1,0x9005e011,0);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffffbf;
  return;
}
