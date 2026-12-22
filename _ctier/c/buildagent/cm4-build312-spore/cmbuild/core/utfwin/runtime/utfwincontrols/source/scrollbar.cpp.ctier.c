/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00980f30 @ 0x00980f30 (SporeApp(V2).c:884487) [vcall_this]
void FUN_00980f30(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154faec,0);
  return;
}

// FUN_00981500 @ 0x00981500 (SporeApp(V2).c:884521) [code_label, vcall_this]
undefined4 FUN_00981500(int *param_1)
{
  extern uint LAB_00981691();
  char cVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  (**(code **)(*param_1 + 0x98))((void *)(param_1));
  uVar2 = 0;
  if (param_1[0x92] == 0 && param_1[0x93] == 0) goto LAB_00981691;
  if (((*(byte *)(param_1 + 0x90) & 1) != 0) &&
     ((*(char *)((int)param_1 + 0x235) == '\x01' || (*(char *)((int)param_1 + 0x235) == '\x06')))) {
    lVar5 = FUN_0093a3a0((uint *)(param_1 + 0x92));
    uVar2 = (uint)lVar5;
    fVar4 = (float)param_1[0x89] * (float)lVar5 * (float)param_1[0x97] * 0.001;
    if (fVar4 < 1.0) goto LAB_00981691;
    cVar1 = *(char *)((int)param_1 + 0x235);
    if (cVar1 != (char)param_1[0x8d]) goto switchD_00981610_caseD_3;
    if (cVar1 != '\x01') {
      if (cVar1 == '\x06') {
        (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), (int)fVar4 + param_1[0x84],1);
      }
      goto switchD_00981610_caseD_3;
    }
    iVar3 = param_1[0x84] - (int)fVar4;
    goto LAB_00981672;
  }
  uVar6 = FUN_0093a5e0((uint *)(param_1 + 0x92));
  uVar2 = (uint)uVar6;
  if (((int)(uVar6 >> 0x20) == 0) && (uVar2 < 0x97)) goto LAB_00981691;
  if (*(char *)((int)param_1 + 0x235) != (char)param_1[0x8d]) goto switchD_00981610_caseD_3;
  switch(*(char *)((int)param_1 + 0x235)) {
  case '\x01': ;
    (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), param_1[0x84] - param_1[0x89],1);
    break;
  case '\x02': ;
    (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), param_1[0x84] - param_1[0x8a],1);
    break;
  case '\x05': ;
    iVar3 = param_1[0x8a];
    goto LAB_00981669;
  case '\x06': ;
    iVar3 = param_1[0x89];
LAB_00981669: ;
    iVar3 = iVar3 + param_1[0x84];
LAB_00981672: ;
    (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), iVar3,1);
  }
switchD_00981610_caseD_3: ;
  uVar2 = (**(code **)(*param_1 + 0x90))((void *)(param_1), 1);
LAB_00981691: ;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00981910 @ 0x00981910 (SporeApp(V2).c:884629) [vcall_this]
void FUN_00981910(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01444784;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00981b70 @ 0x00981b70 (SporeApp(V2).c:884754) [ci_lift, regvars, vcall_this]
undefined4 FUN_00981b70_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float unaff_retaddr;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 4;
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if (iVar1 != iVar2) {
switchD_00981ba4_caseD_0: ;
    iVar2 = (**(code **)(*(int *)this + 0xa0))((void *)(this), unaff_retaddr,param_1);
    if (*(char *)((int)this + 0x234) != (char)iVar2) {
      *(char *)((int)this + 0x234) = (char)iVar2;
      iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    }
    goto switchD_00981ba4_caseD_3;
  }
  iVar2 = *(byte *)((int)this + 0x235) - 1;
  switch(iVar2) {
  case 0: ;
  case 1: ;
  case 4: ;
  case 5: ;
    goto switchD_00981ba4_caseD_0;
  case 2: ;
    iVar2 = *(int *)((int)this + 0x214);
    if (*(int *)((int)this + 0x230) == 1) {
      fVar4 = *(float *)((int)this + 0x2a8) - *(float *)((int)this + 0x2a0);
      fVar5 = *(float *)((int)this + 0x298) - *(float *)((int)this + 0x290);
    }
    else {
      fVar4 = *(float *)((int)this + 0x2ac) - *(float *)((int)this + 0x2a4);
      fVar5 = *(float *)((int)this + 0x29c) - *(float *)((int)this + 0x294);
      unaff_retaddr = param_1;
    }
    if (0.0 < fVar4 - fVar5) {
      uVar3 = (**(code **)(*(int *)((int)this + 0x20c) + 0x24))
                        ((void *)((int)this + 0x20c), (int)(((float)((*(int *)((int)this + 0x218) - *(int *)((int)this + 0x21c))
                                       - iVar2) * (unaff_retaddr - *(float *)((int)this + 0x238))) /
                              (fVar4 - fVar5)) + iVar2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(*(int *)((int)this + 0x20c) + 0x24))((void *)((int)this + 0x20c), iVar2,1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default: ;
switchD_00981ba4_caseD_3: ;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
}

// FUN_00981cc0 @ 0x00981cc0 (SporeApp(V2).c:884815) [vcall_this]
undefined4 FUN_00981cc0(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,0);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,4);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,3);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,1);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,6);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,2);
    uVar1 = (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,5);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00960310(this,param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00981f80 @ 0x00981f80 (SporeApp(V2).c:884836) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00981f80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define afStack_44 GHIDRA_FARR(float, [16], 0x44)
  
  if ((int *)param_1[0x78] == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x78] + 0xc))(0xeef3af8c);
  }
  if (((char)param_1[0x8f] != '\0') && (iVar4 != 0)) {
    (**(code **)(*param_1 + 0x94))((void *)(param_1), 0);
    iVar4 = param_1[0x86] - param_1[0x87];
    if (iVar4 < param_1[0x84]) {
      param_1[0x84] = iVar4;
    }
    if (param_1[0x84] < param_1[0x85]) {
      param_1[0x84] = param_1[0x85];
    }
    iVar4 = param_1[0x87] - param_1[0x88];
    param_1[0x8a] = iVar4;
    if (iVar4 < 1) {
      param_1[0x8a] = 1;
    }
    uVar9 = 0;
    do {
      cVar3 = (**(code **)(*(int *)param_1[0x78] + 0x18))
                        (&fStack_4c,(param_1[0x8c] != 2) - 1U & 0x80,uVar9);
      if (cVar3 == '\0') {
        pfVar5 = (float *)(**(code **)(param_1[1] + 0x38))((void *)(param_1 + 1));
        fStack_4c = pfVar5[2] - *pfVar5;
        fStack_48 = pfVar5[3] - pfVar5[1];
        if ((uVar9 == 6) || (uVar9 == 1)) {
          if (param_1[0x8c] == 1) {
            pfVar6 = (float *)&stack0xffffffac;
            if (pfVar5[3] - pfVar5[1] <= (pfVar5[2] - *pfVar5) * 0.33333334) {
              pfVar6 = &fStack_48;
            }
            fStack_4c = *pfVar6;
          }
          else {
            fStack_50 = (pfVar5[3] - pfVar5[1]) * 0.33333334;
            pfVar6 = &fStack_50;
            if (pfVar5[2] - *pfVar5 <= fStack_50) {
              pfVar6 = &fStack_4c;
            }
            fStack_48 = *pfVar6;
          }
        }
      }
      afStack_44[uVar9 * 2] = fStack_4c;
      afStack_44[uVar9 * 2 + 1] = fStack_48;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 7);
    if (param_1[0x8c] == 1) {
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[1]) * 0.5;
      param_1[0x99] = (int)fVar10;
      param_1[0x9b] = (int)(afStack_44[1] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[3]) * 0.5;
      param_1[0x9d] = (int)fVar10;
      param_1[0x9f] = (int)(fVar10 + afStack_44[3]);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[5]) * 0.5;
      param_1[0xa1] = (int)fVar10;
      param_1[0xa3] = (int)(afStack_44[5] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[7]) * 0.5;
      param_1[0xa5] = (int)fVar10;
      param_1[0xa7] = (int)(afStack_44[7] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[9]) * 0.5;
      param_1[0xa9] = (int)fVar10;
      param_1[0xab] = (int)(afStack_44[9] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[0xb]) * 0.5;
      param_1[0xad] = (int)fVar10;
      param_1[0xaf] = (int)(afStack_44[0xb] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[0xd]) * 0.5;
      param_1[0xb1] = (int)fVar10;
      param_1[0xb3] = (int)(fVar10 + afStack_44[0xd]);
    }
    else {
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[0]) * 0.5;
      param_1[0x98] = (int)fVar10;
      param_1[0x9a] = (int)(fVar10 + afStack_44[0]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[2]) * 0.5;
      param_1[0x9c] = (int)fVar10;
      param_1[0x9e] = (int)(fVar10 + afStack_44[2]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[4]) * 0.5;
      param_1[0xa0] = (int)fVar10;
      param_1[0xa2] = (int)(fVar10 + afStack_44[4]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[6]) * 0.5;
      param_1[0xa4] = (int)fVar10;
      param_1[0xa6] = (int)(fVar10 + afStack_44[6]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[8]) * 0.5;
      param_1[0xa8] = (int)fVar10;
      param_1[0xaa] = (int)(fVar10 + afStack_44[8]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[10]) * 0.5;
      param_1[0xac] = (int)fVar10;
      param_1[0xae] = (int)(fVar10 + afStack_44[10]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[0xc]) * 0.5;
      param_1[0xb0] = (int)fVar10;
      param_1[0xb2] = (int)(fVar10 + afStack_44[0xc]);
    }
    iVar4 = param_1[0x8c];
    if (iVar4 == 1) {
      param_1[0xb0] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[0xc]);
      param_1[0xaa] = param_1[0xb0];
      param_1[0xb2] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
      param_1[0x9c] = 0;
      param_1[0x9e] = (int)afStack_44[2];
      param_1[0xa8] = (int)afStack_44[2];
    }
    else {
      param_1[0xb1] = (int)(((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[0xd]);
      param_1[0xab] = param_1[0xb1];
      param_1[0xb3] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
      param_1[0x9d] = 0;
      param_1[0x9f] = (int)afStack_44[3];
      param_1[0xa9] = (int)afStack_44[3];
    }
    iVar1 = param_1[0x85];
    iVar2 = param_1[0x87];
    param_1[0x98] = 0;
    param_1[0x9a] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0x99] = 0;
    iVar7 = param_1[0x86] - iVar1;
    param_1[0x9b] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    if ((iVar2 < iVar7) && (0 < iVar7)) {
      iVar8 = iVar7 - iVar2;
      if (iVar4 == 1) {
        fVar10 = (((float)param_1[0xaa] - (float)param_1[0xa8]) * (float)iVar2) / (float)iVar7;
        if (fVar10 < (float)param_1[0x8b]) {
          fVar10 = (float)param_1[0x8b];
        }
        fVar11 = ((((float)param_1[0xaa] - (float)param_1[0xa8]) - fVar10) *
                  (float)(param_1[0x84] - iVar1) + (float)(iVar8 / 2)) / (float)iVar8 +
                 (float)param_1[0xa8];
        param_1[0xa4] = (int)fVar11;
        param_1[0xa6] = (int)(fVar11 + fVar10);
      }
      else {
        fVar10 = (((float)param_1[0xab] - (float)param_1[0xa9]) * (float)iVar2) / (float)iVar7;
        if (fVar10 < (float)param_1[0x8b]) {
          fVar10 = (float)param_1[0x8b];
        }
        fVar11 = ((((float)param_1[0xab] - (float)param_1[0xa9]) - fVar10) *
                  (float)(param_1[0x84] - iVar1) + (float)(iVar8 / 2)) / (float)iVar8 +
                 (float)param_1[0xa9];
        param_1[0xa5] = (int)fVar11;
        param_1[0xa7] = (int)(fVar11 + fVar10);
      }
    }
    else if (iVar4 == 1) {
      param_1[0xa4] = param_1[0xa8];
      param_1[0xa6] = param_1[0xaa];
    }
    else {
      param_1[0xa5] = param_1[0xa9];
      param_1[0xa7] = param_1[0xab];
    }
    if (iVar4 == 1) {
      param_1[0xa0] = param_1[0xa8];
      param_1[0xa2] = param_1[0xa4];
      param_1[0xac] = param_1[0xa6];
      param_1[0xae] = param_1[0xaa];
    }
    else {
      param_1[0xa1] = param_1[0xa9];
      param_1[0xa3] = param_1[0xa5];
      param_1[0xad] = param_1[0xa7];
      param_1[0xaf] = param_1[0xab];
    }
    (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
  }
  return;
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef afStack_44

// FUN_00982710 @ 0x00982710 (SporeApp(V2).c:885042) [vcall_this]
void FUN_00982710(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444864;
  param_1[1] = &PTR_LAB_0144484c;
  param_1[3] = &PTR_FUN_01441a1c;
  piVar2 = param_1 + 4;
  iVar1 = 7;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00982780 @ 0x00982780 (SporeApp(V2).c:885068) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00982780_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x328);
  undefined4 stack0xfffffcf4;
  undefined4 stack0xfffffcf8;
  undefined4 stack0xfffffd04;
  undefined4 stack0xfffffd14;
  float fVar1;
  float fVar2;
  undefined4 ***pppuVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
#define pfStack_328 GHIDRA_FVAR(float *, 0x328)
#define pfStack_324 GHIDRA_FVAR(float *, 0x324)
#define pfStack_320 GHIDRA_FVAR(float *, 0x320)
#define pfStack_31c GHIDRA_FVAR(float *, 0x31c)
#define pfStack_318 GHIDRA_FVAR(float *, 0x318)
#define pfStack_314 GHIDRA_FVAR(float *, 0x314)
#define fStack_2dc GHIDRA_FVAR(float, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2cc GHIDRA_FVAR(float, 0x2cc)
#define fStack_2c8 GHIDRA_FVAR(float, 0x2c8)
#define fStack_2c4 GHIDRA_FVAR(float, 0x2c4)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define fStack_2ac GHIDRA_FVAR(float, 0x2ac)
#define fStack_2a8 GHIDRA_FVAR(float, 0x2a8)
#define fStack_2a4 GHIDRA_FVAR(float, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_278 GHIDRA_FVAR(float, 0x278)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define afStack_6c GHIDRA_FARR(float, [5], 0x6c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar4 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  pppuVar3 = *(undefined4 ****)((int)this + param_3[1] * 4 + 0x10);
  switch(param_3[1]) {
  case 0: ;
    if (pppuVar3 != (undefined4 ***)0x0) {
      fStack_7c = 0.5 - 0.5 / (float)(int)pppuVar3[7];
      fStack_74 = 0.5 / (float)(int)pppuVar3[7] + 0.5;
      fStack_78 = 0.5 - 0.5 / (float)(int)pppuVar3[8];
      fStack_70 = 0.5 / (float)(int)pppuVar3[8] + 0.5;
      afStack_2c[0] = 0.0;
      afStack_2c[1] = 0.0;
      afStack_2c[2] = 1.0;
      afStack_2c[3] = 1.0;
      pfStack_314 = (float *)0x98287c;
      FUN_0095d000(piVar4,param_2,afStack_2c,pppuVar3,&fStack_7c,1.0,1.0);
      return;
    }
    break;
  case 1: ;
  case 3: ;
  case 6: ;
    if (pppuVar3 != (undefined4 ***)0x0) {
      afStack_3c[0] = 0.0;
      switch(*param_3 & 7) {
      case 0: ;
        if ((*param_3 & 8) == 0) {
          afStack_3c[0] = 0.25;
          break;
        }
      case 3: ;
        afStack_3c[0] = 0.75;
        break;
      case 1: ;
        afStack_3c[0] = 0.0;
        break;
      case 2: ;
        afStack_3c[0] = 0.5;
      }
      if (param_3[1] == 3) {
        afStack_6c[4] = 0.5 - 0.5 / (float)(int)pppuVar3[7];
        fStack_58 = 0.5 - 0.5 / (float)(int)pppuVar3[8];
        fStack_54 = 0.5 / (float)(int)pppuVar3[7] + 0.5;
        fStack_50 = 0.5 / (float)(int)pppuVar3[8] + 0.5;
        afStack_3c[2] = afStack_3c[0] + 0.25;
        afStack_3c[1] = 0.0;
        uStack_30 = 0x3f800000;
        pfStack_314 = (float *)0x982ae5;
        FUN_0095d000(piVar4,param_2,afStack_3c,pppuVar3,afStack_6c + 4,1.0,1.0);
        return;
      }
      fStack_14 = afStack_3c[0] + 0.25;
      uStack_18 = 0;
      uStack_10 = 0x3f800000;
      afStack_2c[4] = afStack_3c[0];
      (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      return;
    }
    if ((*param_3 & 7) == 3) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_2b4 = param_2[3] - 1.0;
      fStack_2b8 = *param_2 + 1.0;
      fStack_2a8 = param_2[2] - 1.0;
      fStack_2a4 = param_2[1] + 1.0;
      fStack_178 = fStack_2b8;
      fStack_174 = fStack_2a4;
      fStack_e8 = fStack_2a8;
      fStack_e4 = fStack_2b4;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_298 = param_2[1];
      fStack_2ac = *param_2;
      pfStack_314 = &fStack_c4;
      pfStack_318 = &fStack_29c;
      pfStack_31c = &fStack_17c;
      fStack_2a8 = fStack_298 + 1.0;
      fStack_29c = param_2[2] - 1.0;
      pfStack_320 = (float *)0x982c83;
      fStack_17c = fStack_2ac;
      fStack_178 = fStack_298;
      fStack_c4 = fStack_29c;
      fStack_c0 = fStack_2a8;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      fStack_29c = *param_2;
      fStack_298 = param_2[3] - 1.0;
      fStack_28c = fStack_29c + 1.0;
      fStack_288 = param_2[1] + 1.0;
      pfStack_320 = &fStack_29c;
      pfStack_324 = &fStack_fc;
      pfStack_328 = &fStack_28c;
      fStack_17c = fStack_29c;
      fStack_178 = fStack_288;
      fStack_fc = fStack_28c;
      fStack_f8 = fStack_298;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_17c);
      fStack_27c = param_2[2];
      fStack_288 = param_2[3] - 1.0;
      fStack_28c = fStack_27c - 1.0;
      fStack_278 = param_2[1];
      fStack_17c = fStack_28c;
      fStack_178 = fStack_278;
      fStack_dc = fStack_27c;
      fStack_d8 = fStack_288;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_17c,&fStack_27c,&fStack_dc,&fStack_28c);
      fStack_278 = param_2[3];
      fStack_27c = *param_2;
      fStack_26c = param_2[2];
      pfVar10 = &fStack_27c;
      pfVar9 = &fStack_10c;
      fStack_268 = fStack_278 - 1.0;
      pfVar5 = &fStack_26c;
      pfVar6 = &fStack_17c;
      fStack_17c = fStack_27c;
      fStack_178 = fStack_268;
      fStack_10c = fStack_26c;
      fStack_108 = fStack_278;
    }
    else {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_214 = param_2[3] - 2.0;
      fStack_218 = *param_2 + 2.0;
      fStack_208 = param_2[2] - 2.0;
      fStack_204 = param_2[1] + 2.0;
      fStack_128 = fStack_218;
      fStack_124 = fStack_204;
      fStack_98 = fStack_208;
      fStack_94 = fStack_214;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_1f8 = param_2[1];
      fStack_20c = *param_2;
      pfStack_314 = &fStack_cc;
      pfStack_318 = &fStack_1fc;
      pfStack_31c = &fStack_12c;
      fStack_208 = fStack_1f8 + 1.0;
      fStack_1fc = param_2[2] - 1.0;
      pfStack_320 = (float *)0x982f87;
      fStack_12c = fStack_20c;
      fStack_128 = fStack_1f8;
      fStack_cc = fStack_1fc;
      fStack_c8 = fStack_208;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      fStack_1fc = *param_2;
      fStack_1f8 = param_2[3] - 1.0;
      fStack_1ec = fStack_1fc + 1.0;
      pfStack_320 = &fStack_1fc;
      pfStack_324 = &fStack_ac;
      pfStack_328 = &fStack_1ec;
      fStack_1e8 = param_2[1] + 1.0;
      fStack_12c = fStack_1fc;
      fStack_128 = fStack_1e8;
      fStack_ac = fStack_1ec;
      fStack_a8 = fStack_1f8;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_12c);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xffffffff);
      fStack_1f0 = *param_2 + 1.0;
      fStack_1ec = param_2[1] + 2.0;
      fStack_1e0 = param_2[2] - 2.0;
      fStack_1dc = param_2[1] + 1.0;
      fStack_130 = fStack_1f0;
      fStack_12c = fStack_1dc;
      fStack_c8 = fStack_1e0;
      fStack_c4 = fStack_1ec;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_130,&fStack_1e0,&fStack_c8,&fStack_1f0);
      pfStack_328 = (float *)ghidra_f2p((*param_2 + 1.0));
      pfStack_320 = (float *)ghidra_f2p((*param_2 + 2.0));
      pfStack_324 = (float *)ghidra_f2p((param_2[3] - 2.0));
      pfStack_314 = (float *)ghidra_f2p((param_2[1] + 2.0));
      pfStack_31c = pfStack_324;
      pfStack_318 = pfStack_320;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &stack0xfffffcf8,&pfStack_318,&pfStack_320,&pfStack_328);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xff716f64);
      fStack_2dc = param_2[2] - 1.0;
      fStack_2d8 = param_2[1];
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_2dc,&stack0xfffffd14,&stack0xfffffd04,&stack0xfffffcf4);
      fStack_2d8 = param_2[3];
      fStack_2dc = *param_2;
      fStack_2cc = param_2[2];
      fStack_2b8 = fStack_2d8 - 1.0;
      fStack_2c8 = fStack_2d8;
      fStack_2bc = fStack_2cc;
      fStack_2ac = fStack_2dc;
      fStack_2a8 = fStack_2b8;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_2ac,&fStack_2bc,&fStack_2cc,&fStack_2dc);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xffaca899);
      fStack_2b0 = param_2[2] - 2.0;
      fStack_2ac = param_2[3] - 2.0;
      fStack_2a0 = param_2[2] - 1.0;
      fStack_28c = param_2[1] + 1.0;
      fStack_29c = fStack_2ac;
      fStack_290 = fStack_2a0;
      fStack_280 = fStack_2b0;
      fStack_27c = fStack_28c;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_280,&fStack_290,&fStack_2a0,&fStack_2b0);
      pfVar10 = &fStack_234;
      pfVar9 = &fStack_224;
      fStack_210 = param_2[3] - 2.0;
      fStack_234 = *param_2 + 1.0;
      fStack_230 = param_2[3] - 1.0;
      fStack_224 = param_2[2] - 1.0;
      pfVar5 = &fStack_214;
      pfVar6 = &fStack_204;
      fStack_220 = fStack_230;
      fStack_214 = fStack_224;
      fStack_204 = fStack_234;
      fStack_200 = fStack_210;
    }
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), pfVar6,pfVar5,pfVar9);
    if ((param_3[1] == 1) || (param_3[1] == 6)) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xff000000);
      fVar1 = *param_2;
      fVar7 = (param_2[2] - fVar1) * 0.2857143;
      fStack_1a4 = (param_2[3] - param_2[1]) * 0.2857143;
      fVar8 = 0.0;
      fStack_1b8 = 0.0;
      if (pfVar10 == (float *)0x3) {
        fVar8 = 1.0;
        fStack_1b8 = 1.0;
      }
      if (param_3[1] == 1) {
        if ((*param_3 & 0x80) != 0) {
          fStack_208 = fVar1 + fStack_1b8 + fVar7;
          fStack_1e4 = param_2[1] + fVar8 + fStack_1a4;
          fStack_204 = (param_2[3] - fStack_1a4) + fVar8;
          fStack_1f8 = (param_2[2] - fVar7) + fStack_1b8;
          fStack_1e8 = (param_2[2] - fVar1) * 0.5 + fVar1 + fStack_1b8;
          fStack_1f4 = fStack_204;
          fStack_1d8 = fStack_208;
          fStack_1d4 = fStack_204;
          (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_1d8,&fStack_1e8,&fStack_1f8,&fStack_208);
          return;
        }
        fVar2 = param_2[1];
        fStack_1c8 = fVar1 + fStack_1b8 + fVar7;
        fStack_1b8 = (param_2[2] - fVar7) + fStack_1b8;
        fStack_1c4 = (param_2[3] - fVar2) * 0.5 + fVar2 + fVar8;
        fStack_1b4 = (param_2[3] - fStack_1a4) + fVar8;
        fStack_1a4 = fVar2 + fVar8 + fStack_1a4;
        fStack_1a8 = fStack_1b8;
        fStack_198 = fStack_1c8;
        fStack_194 = fStack_1c4;
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_198,&fStack_1a8,&fStack_1b8,&fStack_1c8);
        return;
      }
      if ((*param_3 & 0x80) != 0) {
        fStack_188 = fVar1 + fStack_1b8 + fVar7;
        fStack_168 = (param_2[2] - fVar7) + fStack_1b8;
        fStack_184 = fVar8 + fStack_1a4 + param_2[1];
        fStack_178 = (param_2[2] - fVar1) * 0.5 + fVar1 + fStack_1b8;
        fStack_174 = (param_2[3] - fStack_1a4) + fVar8;
        fStack_164 = fStack_184;
        fStack_158 = fStack_188;
        fStack_154 = fStack_184;
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_158,&fStack_168,&fStack_178,&fStack_188);
        return;
      }
      fStack_148 = fVar1 + fStack_1b8 + fVar7;
      fStack_134 = (param_2[3] - fStack_1a4) + fVar8;
      fStack_144 = param_2[1] + fVar8 + fStack_1a4;
      fStack_128 = (param_2[2] - fVar7) + fStack_1b8;
      fStack_124 = (param_2[3] - param_2[1]) * 0.5 + param_2[1] + fVar8;
      fStack_138 = fStack_148;
      fStack_118 = fStack_148;
      fStack_114 = fStack_144;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_118,&fStack_128,&fStack_138,&fStack_148);
    }
    break;
  case 4: ;
    if (pppuVar3 != (undefined4 ***)0x0) {
      fStack_4c = 0.5 - 0.5 / (float)(int)pppuVar3[7];
      fStack_44 = 0.5 / (float)(int)pppuVar3[7] + 0.5;
      fStack_48 = 0.5 - 0.5 / (float)(int)pppuVar3[8];
      fStack_40 = 0.5 / (float)(int)pppuVar3[8] + 0.5;
      afStack_6c[0] = 0.0;
      afStack_6c[1] = 0.0;
      afStack_6c[2] = 1.0;
      afStack_6c[3] = 1.0;
      pfStack_314 = (float *)0x982942;
      FUN_0095d000(piVar4,param_2,afStack_6c,pppuVar3,&fStack_4c,1.0,1.0);
      return;
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    fStack_194 = param_2[3];
    fStack_198 = *param_2;
    fStack_2c8 = param_2[2];
    fStack_2c4 = param_2[1];
    fStack_188 = fStack_198;
    fStack_184 = fStack_2c4;
    fStack_a0 = fStack_2c8;
    fStack_9c = fStack_194;
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
    return;
  }
  return;
}
#undef pfStack_328
#undef pfStack_324
#undef pfStack_320
#undef pfStack_31c
#undef pfStack_318
#undef pfStack_314
#undef fStack_2dc
#undef fStack_2d8
#undef fStack_2cc
#undef fStack_2c8
#undef fStack_2c4
#undef fStack_2bc
#undef fStack_2b8
#undef fStack_2b4
#undef fStack_2b0
#undef fStack_2ac
#undef fStack_2a8
#undef fStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef fStack_298
#undef fStack_290
#undef fStack_28c
#undef fStack_288
#undef fStack_280
#undef fStack_27c
#undef fStack_278
#undef fStack_26c
#undef fStack_268
#undef fStack_234
#undef fStack_230
#undef fStack_224
#undef fStack_220
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_198
#undef fStack_194
#undef fStack_188
#undef fStack_184
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_168
#undef fStack_164
#undef fStack_158
#undef fStack_154
#undef fStack_148
#undef fStack_144
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_118
#undef fStack_114
#undef fStack_10c
#undef fStack_108
#undef fStack_fc
#undef fStack_f8
#undef fStack_e8
#undef fStack_e4
#undef fStack_dc
#undef fStack_d8
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef afStack_6c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef uStack_30
#undef afStack_2c
#undef uStack_18
#undef fStack_14
#undef uStack_10

// FUN_00983790 @ 0x00983790 (SporeApp(V2).c:885494) [ci_lift, vcall_unknown_this]
int * FUN_00983790_ghidra(int *param_1)
{
  code *pcVar1;
  int iVar2;
  undefined1 uVar3;
  
  FUN_00962a10(param_1);
  param_1[0x83] = (int)&PTR_purecall_014447e8;
  *(undefined1 *)(param_1 + 0x8d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x235) = 0xff;
  *param_1 = (int)&PTR_thunk_FUN_0095f990_014446e0;
  param_1[1] = (int)&PTR_LAB_014445c0;
  param_1[0x83] = (int)&PTR_LAB_01444888;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0x100;
  param_1[0x87] = 0x10;
  param_1[0x88] = 1;
  param_1[0x89] = 1;
  param_1[0x8a] = 0xf;
  param_1[0x8b] = 8;
  param_1[0x8c] = 2;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = 0;
  FUN_0093a560(param_1 + 0x92,0,'\0');
  FUN_0093a1a0(param_1 + 0x92,4);
  if ((char)param_1[0x8f] != '\x01') {
    pcVar1 = *(code **)(*param_1 + 0x8c);
    *(undefined1 *)(param_1 + 0x8f) = 1;
    iVar2 = param_1[1];
    uVar3 = (*pcVar1)();
    (**(code **)(iVar2 + 0x7c))(8,uVar3);
  }
  return param_1;
}

// FUN_009838a0 @ 0x009838a0 (SporeApp(V2).c:885534) [ci_lift, unknown_ret]
undefined4 FUN_009838a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444864;
  param_1[1] = &PTR_LAB_0144484c;
  param_1[3] = &PTR_FUN_01441a1c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_UTFWinControls_WinScrollbar_CreateDefault @ 0x009839b0 (SporeApp(V2).c:885567) [ci_lift, regvars, vcall_this]
int * EA_UTFWinControls_WinScrollbar_CreateDefault_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x2d0,8,"UTFWin/WinScrollbar",piVar1);
  if (puVar2 != (uint *)0x0) {
    piVar1 = FUN_00983790((int *)puVar2);
    if (piVar1 != (int *)0x0) {
      piVar1 = piVar1 + 0x83;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1);
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,1);
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1), unaff_retaddr,1);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), unaff_EDI,1);
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0);
        piVar3 = (int *)FUN_009512c0();
        puVar2 = FUN_009512d0(0x2c,4,"UTFWin/ScrollbarDrawable",piVar3);
        if (puVar2 != (uint *)0x0) {
          puVar2[1] = (uint)&PTR_purecall_013fa72c;
          puVar2[2] = 0;
          puVar2[3] = (uint)&PTR_purecall_013fa72c;
          *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_01444864;
          puVar2[1] = (uint)&PTR_LAB_0144484c;
          puVar2[3] = (uint)&PTR_FUN_01441a1c;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), puVar2);
          return piVar1;
        }
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
