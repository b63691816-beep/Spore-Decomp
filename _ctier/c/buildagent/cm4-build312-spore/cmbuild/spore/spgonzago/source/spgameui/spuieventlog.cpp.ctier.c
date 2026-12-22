/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00dd5990 @ 0x00dd5990 (SporeApp(V2).c:1558521) [vcall_this]
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))
int * FUN_00dd5990(void)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (PTR_DAT_015a2c40 != PTR_DAT_015a2c44) {
    piVar2 = *(int **)(PTR_DAT_015a2c44 + -4);
    PTR_DAT_015a2c44 = PTR_DAT_015a2c44 + -4;
    FUN_00810590(piVar2,1);
    return piVar2;
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/EventLogItemLayout",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  cSPUILayout_Init_fb5740(piVar2,L"EventLogItem",0x40464100,'\x01',0x3469e7a3);
  FUN_00810590(piVar2,1);
  return piVar2;
}
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))

// FUN_00dd5d80 @ 0x00dd5d80 (SporeApp(V2).c:1558675)
undefined4 FUN_00dd5d80(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x30);
  while( true ) {
    if (piVar2 == (int *)((int)this + 0x2c)) {
      return 0;
    }
    iVar1 = piVar2[5];
    if (((param_2 == 0) || (param_2 == *(int *)(iVar1 + 0x5c))) &&
       (*(int *)(iVar1 + 0x4c) == param_1)) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return *(undefined4 *)(iVar1 + 0x48);
}

// FUN_00dd5dd0 @ 0x00dd5dd0 (SporeApp(V2).c:1558696)
int FUN_00dd5dd0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x30);
  while( true ) {
    if (piVar3 == (int *)((int)this + 0x2c)) {
      return 0;
    }
    iVar1 = piVar3[5];
    if (((*(uint *)(iVar1 + 0xc) >> 9 & 1) != 0) &&
       (uVar2 = FUN_0087d9a0((undefined4 *)(param_1 + 0x68),(undefined4 *)(iVar1 + 0x68)),
       (char)uVar2 != '\0')) break;
    piVar3 = eastl_RBTreeIncrement(piVar3);
  }
  return iVar1;
}

// FUN_00dd60c0 @ 0x00dd60c0 (SporeApp(V2).c:1558835) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016a0960
#undef DAT_016a0964
#undef DAT_016a0968
#define DAT_016a0960 (*(float *)GIMG(0x16a0960))
#define DAT_016a0964 (*(float *)GIMG(0x16a0964))
#define DAT_016a0968 (*(float *)GIMG(0x16a0968))
undefined4 FUN_00dd60c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  void *this;
  float fVar11;
  int *unaff_EDI;
  undefined4 uVar12;
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
  float fVar13;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x78),0x47d4388,'\x01');
  if (piVar1 != (int *)0x0) {
    fVar13 = 7.393402e-30;
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 1 != 0)) {
      uStack_34 = 0xdd6119;
      cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x78),0x35ee914,'\x01');
      if (((*(int *)(param_1 + 0x60) == 0) &&
          (((*(float *)(param_1 + 0x20) == DAT_016a0960 &&
            (*(float *)(param_1 + 0x24) == DAT_016a0964)) &&
           (*(float *)(param_1 + 0x28) == DAT_016a0968)))) &&
         (*(int **)(param_1 + 0x58) != (int *)0x0)) {
        (**(code **)(**(int **)(param_1 + 0x58) + 0xc))((void *)(*(int *)(param_1 + 0x58)));
      }
      uVar12 = *(undefined4 *)(param_1 + 0x68);
      uStack_34 = 0xdd618e;
      piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      uStack_34 = uVar12;
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_18 = *pfVar4;
      local_14[0] = pfVar4[1];
      local_14[1] = pfVar4[2];
      local_14[2] = pfVar4[3];
      if ((*(uint *)(param_1 + 0xc) >> 3 & 1) != 0) {
        (**(code **)(*unaff_EDI + 0xac))((void *)(unaff_EDI));
        (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
      }
      *(undefined4 *)(param_1 + 0x7c) = 0x3fffadc;
      if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
        (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        local_14[0] = (pfVar4[2] - *pfVar4) + 5.0;
        local_14[1] = pfVar4[3] - pfVar4[1];
        fStack_18 = 0.0;
        (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fVar11 = *pfVar4;
        fStack_18 = pfVar4[2];
        local_14[0] = pfVar4[3];
        piVar1 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        fVar13 = fStack_18 - fVar11;
        (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        *(float *)(param_1 + 0x90) = fVar11;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      piVar1 = (int *)0x0;
      fStack_18 = 1.50451475e-36;
      local_14[0] = 0.0;
      pfVar4 = &fStack_18;
      fVar11 = 1.50451475e-36;
      do {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x78),(int)fVar11,'\x01');
        if (fVar11 == *(float *)(param_1 + 0x7c)) {
          piVar1 = piVar3;
        }
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        fVar11 = pfVar4[1];
        pfVar4 = pfVar4 + 1;
      } while (fVar11 != 0.0);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1));
      (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x78),0x40005d8,'\x01');
      (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      FUN_00807340(piVar1);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x78),0x35f06c8,'\x01');
      uVar12 = 0xffffff;
      (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      (**(code **)(*piVar2 + 0xcc))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffc8);
      piVar1 = (int *)0xffffff;
      if (*piVar3 != 0xffffff) {
        do {
          piVar3 = (int *)*piVar1;
          piVar1 = (int *)(**(code **)(piVar1[-1] + 0xcc))(&uStack_34);
          piVar1 = (int *)(*piVar1 + -4);
          iVar5 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
          iVar6 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
          if (iVar6 == 0) {
            if ((SUB41(fVar13,0) != '\0') || (iVar5 + -0x3fe9970 != *(int *)(param_1 + 0x10)))
            goto LAB_00dd6492;
            uVar7 = 1;
          }
          else if ((SUB41(fVar13,0) == '\x01') && (iVar5 + -0x3ffb8f0 == *(int *)(param_1 + 0x10)))
          {
            uVar7 = 1;
          }
          else {
LAB_00dd6492: ;
            uVar7 = 0;
          }
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar7);
          if (((*(int *)(param_1 + 0x10) == 6) &&
              (uVar8 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar8 & 1) != 0)) &&
             (DAT_016a095c != (void *)0x0)) {
            piVar9 = (int *)FUN_008061c0(DAT_016a095c,*(int *)(param_1 + 0x14));
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar10 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
            if (piVar10 == (int *)0x0) {
              this = (void *)0x0;
            }
            else {
              this = (void *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x53eb526);
            }
            if (piVar9 != (int *)0x0) {
              if (this != (void *)0x0) {
                FUN_00831760(this,0,piVar9);
                (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
              }
              (**(code **)(*piVar9 + 4))((void *)(piVar9));
            }
          }
          if ((*(uint *)(param_1 + 0xc) >> 3 & 1) != 0) {
            (**(code **)(*piVar1 + 0x104))((void *)(piVar1), uVar12);
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff7;
          }
          piVar9 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffb4);
          piVar1 = piVar3;
        } while (piVar3 != (int *)*piVar9);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_34
#undef fStack_18
#undef local_14
#undef DAT_016a0960
#undef DAT_016a0964
#undef DAT_016a0968
#define DAT_016a0960 (*(undefined4 *)GIMG(0x16a0960))
#define DAT_016a0964 (*(undefined4 *)GIMG(0x16a0964))
#define DAT_016a0968 (*(undefined4 *)GIMG(0x16a0968))

// FUN_00dd6570 @ 0x00dd6570 (SporeApp(V2).c:1558988) [ci_lift, regvars, stackref, vcall_this]
void FUN_00dd6570_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 stack0xffffff70;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *unaff_EBP;
  float10 fVar6;
  undefined **ppuVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  char cStack_8;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x1e],0x35ee914,'\x01');
  piVar2 = cSPUILayout_FindWindowByID((void *)param_1[0x1e],0x2b7a911,'\x01');
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x1e],0x4000548,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_2);
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  if (cStack_8 == '\0') {
    iVar9 = param_1[7];
    fVar10 = DAT_016a0a5c;
  }
  else {
    iVar9 = 0xff;
    fVar10 = 0.0;
  }
  uVar5 = (int)unaff_EBP << 8 ^ 0x2b7a911;
  iVar8 = 0;
  ppuVar7 = DAT_016a09ac;
  piVar3 = param_1;
  fVar6 = FUN_00805080();
  puVar4 = SPUICreateWindowAnimationTargetShadeAlphaW((undefined4 *)&stack0xffffff70,unaff_EBP,iVar9,
                        (float)(fVar6 + (float10)fVar10),ppuVar7,iVar8);
  FUN_007f8d10(*(void **)((int)this + 0x68),(int)puVar4,piVar3,uVar5);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar5 = (int)piVar2 << 8 ^ 0x2b7a911;
  iVar9 = 0;
  ppuVar7 = DAT_016a09ac;
  piVar3 = param_1;
  fVar6 = FUN_00805080();
  puVar4 = SPUICreateWindowAnimationTargetShadeAlphaW((undefined4 *)&stack0xffffff70,piVar2,-(uint)(cStack_8 != '\0') & 0xff,
                        (float)fVar6,ppuVar7,iVar9);
  FUN_007f8d10(*(void **)((int)this + 0x68),(int)puVar4,piVar3,uVar5);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (cStack_8 != '\0') {
    param_1[3] = param_1[3] & 0xfffffbff;
    fVar6 = FUN_00805080();
    param_1[0xc] = (int)(float)fVar6;
    FUN_00dd60c0((int)param_1);
  }
  return;
}

// FUN_00dd6710 @ 0x00dd6710 (SporeApp(V2).c:1559050) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00dd6710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x28),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x2c) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}
#undef local_4

// FUN_00dd67d0 @ 0x00dd67d0 (SporeApp(V2).c:1559109) [frame]
uint FUN_00dd67d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  puVar1 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  uVar2 = *puVar1;
  if ((uVar2 != (int)this + 0x2cU) && (uVar2 = *(uint *)(uVar2 + 0x14), uVar2 != 0)) {
    *(uint *)(uVar2 + 0xc) = *(uint *)(uVar2 + 0xc) | 2;
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00dd6810 @ 0x00dd6810 (SporeApp(V2).c:1559127) [code_label, frame, vcall_this]
#undef DAT_016a0960
#undef DAT_016a0964
#undef DAT_016a0968
#define DAT_016a0960 (*(float *)GIMG(0x16a0960))
#define DAT_016a0964 (*(float *)GIMG(0x16a0964))
#define DAT_016a0968 (*(float *)GIMG(0x16a0968))
uint FUN_00dd6810(void *this, float *param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  undefined2 uVar6;
  
  local_8 = *(uint *)((int)this + 0x44);
  pfVar3 = (float *)sym_1_find_5c3d00((void *)((int)this + 0x28),&local_4,&local_8);
  fVar5 = *pfVar3;
  if ((fVar5 != (float)((int)this + 0x2cU)) && (iVar2 = *(int *)((int)fVar5 + 0x14), iVar2 != 0)) {
    if (*(int **)(iVar2 + 0x58) != (int *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar2 + 0x58) + 0xc))((void *)(*(int *)(iVar2 + 0x58)), 0x1186577);
      if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0x75) != '\0')) {
        pfVar3 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        *param_1 = *pfVar3;
        param_1[1] = pfVar3[1];
        fVar5 = pfVar3[2];
        param_1[2] = fVar5;
        goto LAB_00dd6881;
      }
    }
    *param_1 = *(float *)(iVar2 + 0x20);
    fVar5 = *(float *)(iVar2 + 0x24);
    param_1[1] = fVar5;
    param_1[2] = *(float *)(iVar2 + 0x28);
    fVar1 = *param_1;
    uVar6 = (undefined2)((uint)fVar5 >> 0x10);
    fVar5 = (float)((uint)CONCAT21(uVar6,(fVar1 == DAT_016a0960) << 6 |
                                         (NAN(fVar1) || NAN(DAT_016a0960)) << 2 | 2U |
                                         fVar1 < DAT_016a0960) << 8);
    if (fVar1 == DAT_016a0960) {
      fVar1 = param_1[1];
      fVar5 = (float)((uint)CONCAT21(uVar6,(fVar1 == DAT_016a0964) << 6 |
                                           (NAN(fVar1) || NAN(DAT_016a0964)) << 2 | 2U |
                                           fVar1 < DAT_016a0964) << 8);
      if (fVar1 == DAT_016a0964) {
        fVar1 = param_1[2];
        fVar5 = (float)((uint)CONCAT21(uVar6,(fVar1 == DAT_016a0968) << 6 |
                                             (NAN(fVar1) || NAN(DAT_016a0968)) << 2 | 2U |
                                             fVar1 < DAT_016a0968) << 8);
        if (fVar1 == DAT_016a0968) return (uint)fVar5 & 0xffffff00;
      }
    }
LAB_00dd6881: ;
    return CONCAT31((int3)((uint)fVar5 >> 8),1);
  }
  return (uint)fVar5 & 0xffffff00;
}
#undef local_8
#undef local_4
#undef DAT_016a0960
#undef DAT_016a0964
#undef DAT_016a0968
#define DAT_016a0960 (*(undefined4 *)GIMG(0x16a0960))
#define DAT_016a0964 (*(undefined4 *)GIMG(0x16a0964))
#define DAT_016a0968 (*(undefined4 *)GIMG(0x16a0968))

// FUN_00dd68e0 @ 0x00dd68e0 (SporeApp(V2).c:1559185) [frame]
int FUN_00dd68e0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = *(uint *)(param_1 + 0x44);
  piVar2 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x28),&local_4,&local_8);
  if ((*piVar2 != param_1 + 0x2c) && (iVar1 = *(int *)(*piVar2 + 0x14), iVar1 != 0)) {
    return iVar1 + 0x68;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00dd6930 @ 0x00dd6930 (SporeApp(V2).c:1559203) [frame]
uint FUN_00dd6930(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  puVar2 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  uVar3 = *puVar2;
  if ((uVar3 != (int)this + 0x2cU) && (iVar1 = *(int *)(uVar3 + 0x14), uVar3 = 0, iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x5c) = param_2;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00dd6980 @ 0x00dd6980 (SporeApp(V2).c:1559223) [frame, vcall_this]
undefined4 FUN_00dd6980(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  puVar4 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  piVar3 = param_2;
  uVar5 = *puVar4;
  if ((uVar5 != (int)this + 0x2cU) && (iVar1 = *(int *)(uVar5 + 0x14), iVar1 != 0)) {
    piVar2 = *(int **)(iVar1 + 0x58);
    if (param_2 != piVar2) {
      if (param_2 != (int *)0x0) {
        uVar5 = (**(code **)*param_2)((void *)(param_2));
      }
      *(int **)(iVar1 + 0x58) = piVar3;
      if (piVar2 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef local_4

// FUN_00dd6a70 @ 0x00dd6a70 (SporeApp(V2).c:1559291) [ci_lift, frame, regvars]
undefined4 FUN_00dd6a70_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 extraout_EAX;
  float10 fVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  puVar3 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  uVar1 = *puVar3;
  if ((uVar1 != (int)this + 0x2cU) && (iVar2 = *(int *)(uVar1 + 0x14), iVar2 != 0)) {
    fVar4 = FUN_00805080();
    *(float *)(iVar2 + 0x30) = (float)fVar4;
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_00dd6ac0 @ 0x00dd6ac0 (SporeApp(V2).c:1559314) [ci_lift, frame]
void FUN_00dd6ac0_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  if ((((*piVar2 != (int)this + 0x2c) && (iVar1 = *(int *)(*piVar2 + 0x14), iVar1 != 0)) &&
      (*(float *)(iVar1 + 0x34) = param_2, param_2 < 0.0)) &&
     ((*(uint *)(iVar1 + 0xc) >> 0xb & 1) == 0)) {
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x800;
    FUN_00dd60c0(iVar1);
  }
  return;
}
#undef local_4

// FUN_00dd6b20 @ 0x00dd6b20 (SporeApp(V2).c:1559334) [frame]
undefined4 FUN_00dd6b20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  if (((*piVar2 != (int)this + 0x2c) && (iVar1 = *(int *)(*piVar2 + 0x14), iVar1 != 0)) &&
     ((*(uint *)(iVar1 + 0xc) >> 9 & 1) == 0)) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_00dd6b70 @ 0x00dd6b70 (SporeApp(V2).c:1559352) [ci_lift, frame]
undefined4 FUN_00dd6b70_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  puVar2 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_4,&param_1);
  uVar4 = *puVar2;
  if ((uVar4 != (int)this + 0x2cU) && (iVar1 = *(int *)(uVar4 + 0x14), uVar4 = 0, iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x60) = param_2;
    uVar3 = FUN_00dd60c0(iVar1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_4

// FUN_00dd6bc0 @ 0x00dd6bc0 (SporeApp(V2).c:1559374) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00dd6bc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x00000004;
  int **ppiVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int **ppiVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define apiStack_10 GHIDRA_FARR(int *, [4], 0x10)
  
  local_18 = (void *)(param_1 + 0x28);
  sym_1_find_5c3d00(local_18,(int *)&local_1c,(uint *)&stack0x00000004);
  if (local_1c != (int *)(param_1 + 0x2c)) {
    iVar2 = local_1c[5];
    if ((*(uint *)(iVar2 + 0xc) >> 9 & 1) != 0) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    }
    if (*(void **)(param_1 + 0x68) != (void *)0x0) {
      FUN_007f6210(*(void **)(param_1 + 0x68),iVar2,-1);
    }
    if (*(code **)(iVar2 + 100) != (code *)0x0) {
      (**(code **)(iVar2 + 100))(*(undefined4 *)(iVar2 + 0x48),*(undefined4 *)(iVar2 + 0x5c));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x78),0x35ee914,'\x01');
    piStack_14 = piVar5;
    apiStack_10[0] = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x78),0x2b7a911,'\x01');
    apiStack_10[1] = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x78),0x47d4388,'\x01');
    apiStack_10[2] = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x78),0x4000548,'\x01');
    apiStack_10[3] = (int *)0x0;
    ppiVar7 = &piStack_14;
    piVar3 = local_1c;
    pvVar4 = local_18;
    while (local_18 = pvVar4, piVar5 != (int *)0x0) {
      local_1c = piVar3;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      iVar2 = *piVar5;
      iVar6 = (**(code **)(iVar2 + 0x1c))();
      (**(code **)(iVar2 + 0x5c))((-(uint)(iVar6 != 0x4000548) & 0xff000000) + 0xffffff);
      FUN_007f6210(*(void **)(param_1 + 0x68),(int)piVar5,-1);
      ppiVar1 = ppiVar7 + 1;
      ppiVar7 = ppiVar7 + 1;
      piVar3 = local_1c;
      pvVar4 = local_18;
      piVar5 = *ppiVar1;
    }
    *(int *)((int)pvVar4 + 0x14) = *(int *)((int)pvVar4 + 0x14) + -1;
    eastl_RBTreeIncrement(piVar3);
    RBTreeErase(piVar3,(int *)((int)pvVar4 + 4));
    if ((int *)piVar3[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[5] + 4))();
    }
    FUN_00f47380((int)piVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef piStack_14
#undef apiStack_10

// FUN_00dd6d10 @ 0x00dd6d10 (SporeApp(V2).c:1559437) [ci_lift]
void FUN_00dd6d10_ghidra(void *this, uint param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  
  if ((char)param_2 == '\0') {
    FUN_00dd6bc0((int)this);
    return;
  }
  param_2 = param_1;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&param_1,&param_2);
  if ((*piVar2 != (int)this + 0x2c) && (iVar1 = *(int *)(*piVar2 + 0x14), iVar1 != 0)) {
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfffffffb;
    *(undefined4 *)(iVar1 + 0x34) = 0;
  }
  return;
}

// SP_cSPUIEventLog_RemoveAllEvents @ 0x00dd6d70 (SporeApp(V2).c:1559458) [ci_lift, unknown_ret]
undefined4 SP_cSPUIEventLog_RemoveAllEvents_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  while (iVar1 != 0) {
    FUN_00dd6bc0(param_1);
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dd6df0 @ 0x00dd6df0 (SporeApp(V2).c:1559473) [ci_lift, regvars, vcall_this]
undefined4 FUN_00dd6df0_ghidra(void *this, uint param_1, short *param_2)
{
  short *psVar1;
  uint in_EAX;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  psVar1 = param_2;
  if (param_2 != (short *)0x0) {
    param_2 = (short *)param_1;
    puVar2 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&param_1,(uint *)&param_2);
    in_EAX = *puVar2;
    if ((in_EAX != (int)this + 0x2cU) && (iVar4 = *(int *)(in_EAX + 0x14), iVar4 != 0)) {
      piVar3 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x78),0x35ee914,'\x01');
      in_EAX = 0;
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x47d4388,1);
        in_EAX = 0;
        if (piVar3 != (int *)0x0) {
          in_EAX = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
          if ((in_EAX != 0) &&
             ((*(int *)(iVar4 + 0x6c) - *(int *)(iVar4 + 0x68) & 0xfffffffeU) != 0)) {
            FUN_005c3d90((void *)(iVar4 + 0x68),psVar1);
            *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & 0xffffffbf;
            *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | 1;
            FUN_00dd60c0(iVar4);
            iVar4 = FUN_00dd5dd0(this,iVar4);
            uVar5 = 0;
            if (iVar4 != 0) {
              uVar5 = FUN_00dd6bc0((int)this);
            }
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00dd6ec0 @ 0x00dd6ec0 (SporeApp(V2).c:1559518) [ci_lift]
void FUN_00dd6ec0_ghidra(void *this, int *param_1)
{
  int iVar1;
  int local_10;
  
  iVar1 = FUN_00dd5dd0(this,(int)param_1);
  if (iVar1 != 0) {
    FUN_00dd6bc0((int)this);
  }
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + 1;
  param_1[3] = param_1[3] | 0x200;
  param_1[3] = param_1[3] & 0xfffff7bf;
  param_1[3] = param_1[3] | 0x400;
  param_1[0xd] = -0x40800000;
  local_10 = (int)(longlong)ROUND(DAT_016a0a0c * 255.0);
  param_1[7] = local_10;
  FUN_00dd60c0((int)param_1);
  FUN_00dd6570(this,param_1,0);
  return;
}

// FUN_00dd7020 @ 0x00dd7020 (SporeApp(V2).c:1559573) [vcall_this]
undefined4 * FUN_00dd7020(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  *param_1 = &PTR_purecall_01442690;
  FUN_00b5b960(param_1 + 1);
  param_1[1] = &PTR_LAB_0147ce58;
  *param_1 = &PTR_FUN_0147ce3c;
  param_1[2] = &PTR_LAB_0147ce38;
  param_1[8] = 0xff;
  *(undefined1 *)(param_1 + 9) = 1;
  puVar5 = param_1 + 0xb;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *puVar5 = puVar5;
  param_1[0xc] = puVar5;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x19] = 0;
  piVar1 = param_1 + 0x1b;
  *piVar1 = 0;
  piVar4 = (int *)PropertyManager();
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5c770db7,piVar1);
  if (cVar3 != '\0') {
    FUN_006237d0(&DAT_015a2ca8,*piVar1);
  }
  param_1[0x18] = DAT_016a09bc;
  param_1[0x17] = param_1[0x18];
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar5 != (undefined4 *)0x0) {
    uVar6 = FUN_007f83e0(puVar5);
    param_1[0x1a] = uVar6;
    return param_1;
  }
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_00dd71e0 @ 0x00dd71e0 (SporeApp(V2).c:1559657) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016a0960
#define DAT_016a0960 (*(float *)GIMG(0x16a0960))
undefined4 FUN_00dd71e0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char cVar15;
  undefined4 uVar16;
#define auStack_2c GHIDRA_FARR(undefined1, [40], 0x2c)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)param_2[2];
  if ((((piVar3 == (int *)&DAT_00000008) || (piVar3 == (int *)0x6)) ||
      (piVar3 == (int *)&DAT_00000007)) || (piVar3 == (int *)0x9)) {
    uVar16 = 0x10;
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 0x10);
    iVar4 = param_2[3];
    puVar14 = auStack_2c;
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0xc0))((void *)(param_1), puVar14,iVar4,param_2[4]);
    uVar2 = *puVar9;
    piVar3 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    puVar13 = &stack0xffffffc0;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x44))((void *)(piVar3), puVar13);
    if (((piVar3 != (int *)0x0) && (piVar3 != param_1)) &&
       (iVar10 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a), iVar10 == 0)) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &stack0xffffffc4,uVar16,uVar2);
      puVar14 = (undefined1 *)*piVar7;
      iVar4 = piVar7[1];
      pcVar1 = *(code **)(*piVar3 + 0x14);
      puVar9 = (undefined4 *)&stack0xffffffc0;
      for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar9 = *param_2;
        param_2 = param_2 + 1;
        puVar9 = puVar9 + 1;
      }
      piVar7 = (int *)(*pcVar1)();
      (**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0,piVar3,&stack0xffffffc0,0);
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x7c))((void *)(param_1), 0x10,0,puVar13,puVar14,iVar4);
  }
  else if (piVar3 == (int *)0x287259f6) {
    piVar3 = (int *)param_2[4];
    if (piVar3 == (int *)0x4000548) {
      uVar2 = FUN_00435e90();
      FUN_00435ed0(DAT_016a0acc,uVar2);
      piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (piVar3 == (int *)0x35ee914) {
        if ((*(byte *)(param_2 + 6) & 1) != 0) {
          uVar2 = SP_cSPUIEventLog_RemoveAllEvents((int)this);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x35eef1c);
        (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        uVar2 = FUN_00dd6bc0((int)this);
        goto LAB_00dd7292;
      }
    }
    else if (((0x3ffb8ef < (int)piVar3) && ((int)piVar3 < 0x3ffb8f7)) &&
            (piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1)), piVar3 == (int *)0x35ee914)) {
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x87da9107,uVar2);
      piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x35eef1c);
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      iVar4 = FUN_00dd6710((int)this);
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        if ((*(code **)(iVar4 + 0x60) == (code *)0x0) ||
           (uVar2 = (**(code **)(iVar4 + 0x60))
                              (*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x5c)),
           (char)uVar2 == '\0')) {
          fVar12 = FUN_00805080();
          *(float *)(iVar4 + 0x30) = (float)fVar12;
          piVar3 = (int *)FUN_00ad7360((int *)(iVar4 + 0x58));
          if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x75) != '\0')) {
            iVar4 = FUN_00b3d280();
            if (iVar4 != 0) {
              uVar2 = 0;
              pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
              pvVar6 = (void *)FUN_00b3d280();
              FUN_00b13bb0(pvVar6,pfVar5,uVar2);
            }
            cVar15 = '\0';
            pvVar6 = (void *)FUN_00cd40b0();
            uVar2 = FUN_00cd4b70(pvVar6,cVar15);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          pfVar5 = (float *)(iVar4 + 0x20);
          uVar2 = FUN_004232c0(pfVar5,(float *)&DAT_016a0960);
          if ((char)uVar2 == '\0') {
            iVar4 = FUN_00b3d280();
            piVar3 = (int *)0x0;
            if (iVar4 != 0) {
              uVar2 = 0;
              pvVar6 = (void *)FUN_00b3d280();
              uVar2 = FUN_00b13bb0(pvVar6,pfVar5,uVar2);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            return (uint)piVar3 & 0xffffff00;
          }
        }
LAB_00dd7292: ;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  else if (((piVar3 == (int *)&DAT_0000000a) && (param_2[3] == 1)) &&
          (((piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1)), (int *)0x3ffb8ef < piVar3 &&
            (piVar3 < (int *)0x3ffb8f7)) ||
           ((((int *)0x3fe996f < piVar3 && (piVar3 < (int *)0x3fe9977)) ||
            (piVar3 == (int *)0x3fffadc)))))) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    while (iVar4 != 0x35ee914) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x35eef1c);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    piVar7 = (int *)FUN_00dd6710((int)this);
    piVar3 = piVar7;
    if (piVar7 != (int *)0x0) {
      if (iStack_4 == 0x3fffadc) {
        if (param_1 != (int *)param_2[6]) return (uint)piVar3 & 0xffffff00;
        bVar11 = ((uint)piVar7[3] >> 9 & 1) == 0;
      }
      else {
        if (((uint)piVar7[3] >> 10 & 1) != 0) {
          FUN_00dd6570(this,piVar7,(uint)(param_1 == (int *)param_2[6]));
          piVar3 = (int *)FUN_00dd5a30(piVar7,param_1 == (int *)param_2[6]);
        }
        bVar11 = param_1 == (int *)param_2[6];
      }
      if (bVar11) {
        FUN_00dd5bb0(this,(int)piVar7);
        uVar8 = FUN_00dd5a30(piVar7,'\x01');
        return uVar8 & 0xffffff00;
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef auStack_2c
#undef iStack_4
#undef DAT_016a0960
#define DAT_016a0960 (*(undefined4 *)GIMG(0x16a0960))

// FUN_00dd7620 @ 0x00dd7620 (SporeApp(V2).c:1559813) [ci_lift, frame, regvars, stackref]
undefined1 FUN_00dd7620_ghidra(void *this, int param_1, int param_2_, int param_3)
{
  GHIDRA_FRAME(0xa0);
  char param_2 = (char)param_2_;
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  piVar5 = *(int **)((int)this + 0x30);
  local_99 = 0;
  puVar7 = local_80;
  local_98 = local_80;
  local_94 = local_80;
  if (piVar5 != (int *)((int)this + 0x2c)) {
    do {
      iVar2 = piVar5[5];
      puVar7 = local_94;
      if ((*(int *)(iVar2 + 0x4c) == param_1) &&
         ((param_3 == 0 || (param_3 == *(int *)(iVar2 + 0x54))))) {
        if (local_94 < &stack0x00000000) {
          puVar7 = local_94 + 1;
          if (local_94 != (undefined4 *)0x0) {
            *local_94 = *(undefined4 *)(iVar2 + 0x48);
          }
        }
        else {
          FUN_00cd0550(&local_98,local_94,(undefined4 *)(iVar2 + 0x48));
          puVar7 = local_94;
        }
      }
      local_94 = puVar7;
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 0x2c));
    puVar7 = local_98;
    if (local_98 != local_94) {
      local_99 = 1;
      do {
        if (param_2 == '\0') {
          FUN_00dd6bc0((int)this);
          puVar7 = local_98;
        }
        else {
          puVar1 = (undefined4 *)((int)this + 0x2c);
          puVar4 = *(undefined4 **)((int)this + 0x34);
          puVar6 = puVar1;
          while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
            if ((uint)puVar3[4] < (uint)local_94[-1]) {
              puVar4 = (undefined4 *)*puVar3;
            }
            else {
              puVar4 = (undefined4 *)puVar3[1];
              puVar6 = puVar3;
            }
          }
          if ((puVar6 == puVar1) || ((uint)local_94[-1] < (uint)puVar6[4])) {
            puVar6 = puVar1;
          }
          if ((puVar6 != (undefined4 *)((int)this + 0x2c)) && (iVar2 = puVar6[5], iVar2 != 0)) {
            *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffffffb;
            *(undefined4 *)(iVar2 + 0x34) = 0;
            puVar7 = local_98;
          }
        }
        local_94 = local_94 + -1;
      } while (puVar7 != local_94);
    }
  }
  if ((puVar7 != (undefined4 *)0x0) && (puVar7 != local_80)) {
    FUN_00f47380((int)puVar7);
  }
  return local_99;
}
#undef local_99
#undef local_98
#undef local_94
#undef local_80

// FUN_00dd7970 @ 0x00dd7970 (SporeApp(V2).c:1560030) [ci_lift, code_label, frame, vcall_this, vcall_this_arr]
#undef _DAT_016a0aec
#define _DAT_016a0aec (*(undefined4 *)GIMG(0x16a0aec))
void FUN_00dd7970_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x550);
  char param_1 = (char)param_1_;
  extern uint LAB_00dd79d4();
  undefined *****pppppuVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined ********ppppppppuVar4;
  undefined *******pppppppuVar5;
  undefined *******pppppppuVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined ********ppppppppuVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined ********ppppppppuVar14;
  undefined4 *puVar15;
  void *pvVar16;
  undefined *******pppppppuVar17;
  float10 fVar18;
  undefined ******ppppppuVar19;
  undefined ******ppppppuVar20;
  float fVar21;
  float fVar22;
  undefined **ppuVar23;
  int iVar24;
  undefined *******pppppppuVar25;
#define local_54c GHIDRA_FVAR(undefined ******, 0x54c)
#define local_548 GHIDRA_FVAR(undefined *******, 0x548)
#define uStack_544 GHIDRA_FVAR(undefined4, 0x544)
#define local_540 GHIDRA_FVAR(undefined *****, 0x540)
#define local_53c GHIDRA_FVAR(undefined *****, 0x53c)
#define local_538 GHIDRA_FVAR(undefined *******, 0x538)
#define local_534 GHIDRA_FVAR(void *, 0x534)
#define local_530 GHIDRA_FVAR(int, 0x530)
#define local_52c GHIDRA_FVAR(undefined *****, 0x52c)
#define local_528 GHIDRA_FVAR(undefined *****, 0x528)
#define local_524 GHIDRA_FVAR(float, 0x524)
  undefined ******ppppppuStack_520;
#define local_51c GHIDRA_FVAR(undefined4, 0x51c)
#define local_518 GHIDRA_FVAR(undefined *******, 0x518)
#define local_514 GHIDRA_FVAR(undefined *******, 0x514)
#define local_510 GHIDRA_FVAR(undefined *******, 0x510)
#define local_50c GHIDRA_FVAR(undefined4, 0x50c)
#define auStack_500 GHIDRA_FARR(undefined1, [8], 0x500)
#define uStack_4f8 GHIDRA_FVAR(undefined4, 0x4f8)
#define uStack_4f4 GHIDRA_FVAR(undefined4, 0x4f4)
#define local_4e8 GHIDRA_FVAR(undefined *******, 0x4e8)
#define local_4e4 GHIDRA_FVAR(undefined *******, 0x4e4)
#define local_4e0 GHIDRA_FVAR(undefined *******, 0x4e0)
#define local_4d8 GHIDRA_FVAR(undefined *******, 0x4d8)
#define local_4d0 GHIDRA_FARR(undefined ******, [64], 0x4d0)
#define local_3d0 GHIDRA_FVAR(undefined *******, 0x3d0)
#define local_3cc GHIDRA_FVAR(undefined *******, 0x3cc)
#define local_3c8 GHIDRA_FVAR(undefined *******, 0x3c8)
#define local_3c0 GHIDRA_FVAR(undefined *******, 0x3c0)
#define local_3b8 GHIDRA_FARR(undefined ******, [64], 0x3b8)
#define local_2b8 GHIDRA_FVAR(undefined *******, 0x2b8)
#define local_2b4 GHIDRA_FVAR(undefined *******, 0x2b4)
#define local_2b0 GHIDRA_FVAR(undefined *******, 0x2b0)
#define local_2a8 GHIDRA_FVAR(undefined *******, 0x2a8)
#define local_2a0 GHIDRA_FARR(undefined ******, [64], 0x2a0)
#define local_1a0 GHIDRA_FVAR(undefined *******, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined *******, 0x19c)
#define local_198 GHIDRA_FVAR(undefined *******, 0x198)
#define local_190 GHIDRA_FVAR(undefined *******, 0x190)
#define local_188 GHIDRA_FARR(undefined ******, [64], 0x188)
#define local_88 GHIDRA_FARR(undefined ******, [2], 0x88)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
  
  local_51c = DAT_016a099c;
  local_534 = this;
  fVar18 = FUN_00805080();
  local_524 = (float)fVar18;
  *(float *)((int)this + 0x48) = (float)fVar18;
  uVar8 = FUN_00809970();
  if ((char)uVar8 == '\0') {
    local_530 = 0xff;
  }
  else {
    local_530 = DAT_016a0a6c;
  }
  if (DAT_016a0a1c != '\0') {
    uStack_544 = CONCAT13(1,(undefined3)uStack_544);
    if (*(char *)((int)this + 0x24) != '\0') goto LAB_00dd79d4;
  }
  uStack_544 = uStack_544 & 0xffffff;
LAB_00dd79d4: ;
  ppppppuVar19 = (undefined ******)ghidra_f2p((*(float *)((int)this + 0x58) + *(float *)((int)this + 0x50)));
  piVar10 = *(int **)((int)this + 0x30);
  local_540 = (undefined *****)ghidra_f2p((*(float *)((int)this + 0x54) + *(float *)((int)this + 0x4c)));
  local_2b8 = local_2a0;
  local_1a0 = local_188;
  local_2b0 = (undefined *******)&local_1a0;
  local_3d0 = local_3b8;
  local_198 = local_88;
  local_4e8 = local_4d0;
  local_3c8 = (undefined *******)&local_2b8;
  local_4e0 = (undefined *******)&local_3d0;
  ppppppuVar20 = ppppppuVar19;
  local_52c = local_540;
  local_2b4 = local_2b8;
  local_2a8 = local_2b8;
  local_19c = local_1a0;
  local_190 = local_1a0;
  local_3cc = local_3d0;
  local_3c0 = local_3d0;
  local_4e4 = local_4e8;
  local_4d8 = local_4e8;
  fVar21 = DAT_016a0a3c;
  fVar22 = DAT_016a0a4c;
  do {
    DAT_016a0a3c = fVar21;
    DAT_016a0a4c = fVar22;
    local_53c = (undefined *****)ppppppuVar19;
    local_528 = (undefined *****)ppppppuVar20;
    if (piVar10 == (int *)((int)this + 0x2c)) {
      local_518 = (undefined *******)&local_4e8;
      local_514 = (undefined *******)&local_3d0;
      local_510 = (undefined *******)&local_1a0;
      local_548 = (undefined *******)&local_518;
      local_538 = (undefined *******)&local_4e8;
      local_50c = 0;
      do {
        local_54c = local_538[1];
        if (local_54c != *local_538) {
          do {
            pppppppuVar17 = (undefined *******)local_54c[-1];
            piVar10 = cSPUILayout_FindWindowByID(pppppppuVar17[0x1e],0x35ee914,'\x01');
            if ((local_530 != *(int *)((int)local_534 + 0x20)) &&
               (((uint)pppppppuVar17[3] >> 10 & 1) == 0)) {
              piVar11 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), 0x2b7a911,0);
              uVar12 = (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
              if ((uVar12 & 1) != 0) {
                if (*(char *)((int)local_534 + 0x24) == '\0') {
                  (**(code **)(*piVar11 + 0x5c))((void *)(piVar11), local_530 * 0x1000000 + 0xffffff);
                }
                else {
                  uVar12 = (int)piVar11 << 8 ^ 0x2b7a911;
                  iVar24 = 0;
                  ppuVar23 = DAT_016a09ac;
                  pppppppuVar25 = pppppppuVar17;
                  fVar18 = FUN_00805080();
                  puVar13 = SPUICreateWindowAnimationTargetShadeAlphaW(local_88,piVar11,local_530,(float)fVar18,ppuVar23,iVar24);
                  FUN_007f8d10(*(void **)((int)local_534 + 0x68),(int)puVar13,(int *)pppppppuVar25,
                               uVar12);
                  local_88[0] = (undefined ******)&PTR_FUN_013f6400;
                  ppuStack_80 = &PTR_FUN_013f63fc;
                  if (piStack_7c != (int *)0x0) {
                    (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
                  }
                }
              }
            }
            if ((ghidra_p2f((void *)(pppppppuVar17[0xe])) != -1.0) &&
               (ghidra_p2f((void *)(pppppppuVar17[0xc])) + ghidra_p2f((void *)(pppppppuVar17[0xe])) < local_524)) {
              pppppppuVar17[3] = (undefined ******)((uint)pppppppuVar17[3] | 0x80);
            }
            if ((*(char *)(pppppppuVar17 + 0x10) != '\0') &&
               (ppppppuVar19 = (undefined ******)FUN_01021080(), pppppppuVar17[0x11] != ppppppuVar19
               )) {
              pppppppuVar17[3] = (undefined ******)((uint)pppppppuVar17[3] | 0x80);
            }
            ppppppuVar19 = pppppppuVar17[3];
            if ((((uint)ppppppuVar19 & 0x100) == 0) && (((uint)ppppppuVar19 >> 7 & 1) == 0)) {
              pvVar16 = local_534;
              if (((uint)ppppppuVar19 & 1) != 0) {
                (**(code **)(*piVar10 + 100))((void *)(piVar10), local_540,local_53c);
                pvVar16 = local_534;
                FUN_00dd5bb0(local_534,(int)pppppppuVar17);
                FUN_00dd5a30((int *)pppppppuVar17,'\0');
              }
              if ((((param_1 != '\0') || (ghidra_p2f((void *)(pppppppuVar17[0x22])) != ghidra_p2f((void *)(local_52c)))) ||
                  (ghidra_p2f((void *)(pppppppuVar17[0x23])) != ghidra_p2f((void *)(local_528)))) ||
                 ((ghidra_p2f((void *)(pppppppuVar17[0x20])) != ghidra_p2f((void *)(local_540)) ||
                  (ghidra_p2f((void *)(pppppppuVar17[0x21])) != ghidra_p2f((void *)(local_53c)))))) {
                if (GHIDRA_PART(uchar, uStack_544, 3) == '\0') {
                  (**(code **)(*piVar10 + 100))((void *)(piVar10), local_540,local_53c);
                }
                else {
                  uVar12 = (int)piVar10 << 8 ^ 0x35eef1c;
                  iVar24 = 0;
                  ppuVar23 = DAT_016a09ac;
                  pppppppuVar25 = pppppppuVar17;
                  fVar18 = FUN_00805080();
                  puVar13 = FUN_007f80d0(local_88,piVar10,(int)local_540,(int)local_53c,
                                         (float)fVar18,ppuVar23,iVar24);
                  FUN_007f8d10(*(void **)((int)pvVar16 + 0x68),(int)puVar13,(int *)pppppppuVar25,
                               uVar12);
                  local_88[0] = (undefined ******)&PTR_FUN_013f6400;
                  ppuStack_80 = &PTR_FUN_013f63fc;
                  if (piStack_7c != (int *)0x0) {
                    (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
                  }
                  pppppppuVar17[0x20] = (undefined ******)local_540;
                  pppppppuVar17[0x21] = (undefined ******)local_53c;
                  pppppppuVar17[0x22] = (undefined ******)local_52c;
                  pppppppuVar17[0x23] = (undefined ******)local_528;
                }
              }
              puVar13 = (undefined4 *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
              uStack_4f8 = *puVar13;
              uStack_4f4 = puVar13[1];
              (**(code **)(*piVar10 + 100))((void *)(piVar10), local_540,local_53c);
              piVar11 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), pppppppuVar17[0x1f],1);
              (**(code **)(*piVar11 + 0xc0))((void *)(piVar11), &local_518,0,0);
              piVar11 = cSPUILayout_FindWindowByID(pppppppuVar17[0x1e],(int)(pppppppuVar17[4] + 0xffee3c),'\x01');
              uVar12 = (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
              if ((uVar12 & 1) == 0) {
                cSPUILayout_FindWindowByID(pppppppuVar17[0x1e],(int)(pppppppuVar17[4] + 0xffa65c),'\x01');
              }
              (**(code **)(*piVar11 + 0x38))((void *)(piVar11));
              (**(code **)(*piVar11 + 0xc0))((void *)(piVar11), &local_51c,0,0);
              (**(code **)(*piVar10 + 100))((void *)(piVar10), ppppppuStack_520,local_51c);
            }
            else {
              ppppppuStack_520 = (undefined ******)pppppppuVar17;
              (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
              if (local_2b4 < local_2b0) {
                ppppppppuVar14 = (undefined ********)(local_2b4 + 1);
                if ((undefined ********)local_2b4 != (undefined ********)0x0) {
                  *local_2b4 = (undefined ******)pppppppuVar17;
                  local_2b4 = local_2b4 + 1;
                  (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
                  ppppppppuVar14 = (undefined ********)local_2b4;
                }
              }
              else {
                FUN_00edafd0(&local_2b8,(int *)local_2b4,(int *)&ppppppuStack_520);
                pppppppuVar17 = (undefined *******)ppppppuStack_520;
                ppppppppuVar14 = (undefined ********)local_2b4;
              }
              local_2b4 = (undefined *******)ppppppppuVar14;
              if (pppppppuVar17 != (undefined *******)0x0) {
                (*(code *)(*pppppppuVar17)[1])((void *)(pppppppuVar17));
              }
            }
            local_54c = local_54c + -1;
            ppppppuVar20 = (undefined ******)local_528;
            fVar21 = DAT_016a0a3c;
            ppppppuVar19 = (undefined ******)local_53c;
            fVar22 = DAT_016a0a4c;
          } while (local_54c != *local_538);
        }
        pvVar16 = local_534;
        if ((*local_538 != local_538[1]) &&
           ((((undefined ********)local_538 == &local_4e8 &&
             (fVar2 = fVar21, local_4e8 != local_4e4)) ||
            (((undefined ********)local_538 == &local_3d0 &&
             (fVar2 = fVar22, local_3d0 != local_3cc)))))) {
          ppppppuVar19 = (undefined ******)ghidra_f2p((ghidra_p2f((void *)(ppppppuVar19)) - fVar2));
          ppppppuVar20 = (undefined ******)ghidra_f2p((ghidra_p2f((void *)(ppppppuVar20)) - fVar2));
          local_53c = (undefined *****)ppppppuVar19;
          local_528 = (undefined *****)ppppppuVar20;
        }
        local_548 = local_548 + 1;
        local_538 = (undefined *******)*local_548;
      } while ((undefined ********)local_538 != (undefined ********)0x0);
      local_548 = (undefined *******)&local_518;
      local_538 = (undefined *******)&local_4e8;
      *(int *)((int)local_534 + 0x20) = local_530;
      *(undefined *******)((int)local_534 + 0x60) = ppppppuVar20;
      do {
        local_54c = local_538[1];
        if (local_54c != *local_538) {
          do {
            ppppppuVar19 = (undefined ******)local_54c[-1];
            pppppuVar1 = ppppppuVar19[3];
            if (((uint)pppppuVar1 & 0x40) == 0) {
              if ((((uint)pppppuVar1 & 1) != 0) || (((uint)pppppuVar1 >> 2 & 1) != 0)) {
                ppppppuVar19[3] = (undefined *****)((uint)ppppppuVar19[3] & 0xfffffffa);
                FUN_00dd60c0((int)ppppppuVar19);
              }
              pppppuVar1 = ppppppuVar19[0xd];
              if (ghidra_p2f((void *)(pppppuVar1)) == -1.0) {
                if (((uint)ppppppuVar19[3] >> 9 & 1) != 0) {
                  if ((((uint)ppppppuVar19[3] >> 10 & 1) == 0) &&
                     (ghidra_p2f((void *)(ppppppuVar19[0xc])) + ghidra_p2f((void *)(pppppuVar1)) + DAT_016a0a5c < local_524)) {
                    ppppppuVar19[3] = (undefined *****)((uint)ppppppuVar19[3] | 0x400);
                    FUN_00dd60c0((int)ppppppuVar19);
                    FUN_00dd6570(pvVar16,(int *)ppppppuVar19,0);
                  }
                  piVar10 = cSPUILayout_FindWindowByID(ppppppuVar19[0x1e],0x35ee914,'\x01');
                  iVar24 = (**(code **)(*piVar10 + 0xc0))((void *)(piVar10), auStack_500,0,0);
                  if (*(float *)(iVar24 + 4) <= *(float *)((int)pvVar16 + 0x5c) &&
                      *(float *)((int)pvVar16 + 0x5c) != *(float *)(iVar24 + 4)) {
                    puVar13 = (undefined4 *)((int)pvVar16 + 0x2c);
                    puVar7 = *(undefined4 **)((int)pvVar16 + 0x34);
                    puVar15 = puVar13;
                    while (puVar3 = puVar7, puVar3 != (undefined4 *)0x0) {
                      if ((undefined *****)puVar3[4] < ppppppuVar19[0x12]) {
                        puVar7 = (undefined4 *)*puVar3;
                      }
                      else {
                        puVar7 = (undefined4 *)puVar3[1];
                        puVar15 = puVar3;
                      }
                    }
                    if ((puVar15 == puVar13) || (ppppppuVar19[0x12] < (undefined *****)puVar15[4]))
                    {
                      puVar15 = puVar13;
                    }
                    if ((puVar15 != (undefined4 *)((int)pvVar16 + 0x2c)) &&
                       (iVar24 = puVar15[5], iVar24 != 0)) {
                      *(uint *)(iVar24 + 0xc) = *(uint *)(iVar24 + 0xc) & 0xfffffffb;
                      *(undefined4 *)(iVar24 + 0x34) = 0;
                    }
                  }
                }
              }
              else if (local_524 <= ghidra_p2f((void *)(ppppppuVar19[0xc])) + ghidra_p2f((void *)(pppppuVar1))) {
                if ((((uint)ppppppuVar19[3] >> 10 & 1) == 0) &&
                   (ghidra_p2f((void *)(ppppppuVar19[0xc])) + ghidra_p2f((void *)(pppppuVar1)) + DAT_016a0a5c < local_524)) {
                  ppppppuVar19[3] = (undefined *****)((uint)ppppppuVar19[3] | 0x400);
                  FUN_00dd60c0((int)ppppppuVar19);
                  FUN_00dd6570(pvVar16,(int *)ppppppuVar19,0);
                }
              }
              else {
                ppppppuVar19[3] = (undefined *****)((uint)ppppppuVar19[3] | 0x40);
              }
            }
            else if ((((uint)pppppuVar1 >> 9 & 1) == 0) && (((uint)pppppuVar1 >> 1 & 1) == 0)) {
              FUN_00dd6ec0(pvVar16,(int *)ppppppuVar19);
            }
            else {
              ppppppuVar19[3] = (undefined *****)((uint)ppppppuVar19[3] | 0x80);
            }
            if ((0.0 < ghidra_p2f((void *)(ppppppuVar19[0xb]))) &&
               (ghidra_p2f((void *)(ppppppuVar19[0xb])) + _DAT_016a0aec < local_524)) {
              FUN_00dd5bb0(pvVar16,(int)ppppppuVar19);
            }
            local_54c = local_54c + -1;
          } while (local_54c != *local_538);
        }
        local_548 = local_548 + 1;
        local_538 = (undefined *******)*local_548;
      } while ((undefined ********)local_538 != (undefined ********)0x0);
      local_538 = (undefined *******)0x0;
      if (local_2b8 != local_2b4) {
        do {
          FUN_00dd6bc0((int)pvVar16);
          local_2b4 = local_2b4 + -1;
          if ((undefined *******)*local_2b4 != (undefined *******)0x0) {
            (*(code *)(**local_2b4)[1])((void *)(*local_2b4));
          }
        } while (local_2b8 != local_2b4);
      }
      pppppppuVar25 = local_2b4;
      pppppppuVar17 = local_2b8;
      ppppppppuVar14 =
           (undefined ********)FUN_006782c0((int *)local_2b4,(int *)local_2b4,(int *)local_2b8);
      local_548 = local_2b4;
      if (ppppppppuVar14 < local_2b4) {
        do {
          if (*ppppppppuVar14 != (undefined *******)0x0) {
            (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
          }
          ppppppppuVar14 = ppppppppuVar14 + 1;
        } while (ppppppppuVar14 < local_548);
      }
      pppppppuVar6 = local_19c;
      pppppppuVar5 = local_1a0;
      local_2b4 = local_2b4 + -((int)pppppppuVar25 - (int)pppppppuVar17 >> 2);
      ppppppppuVar14 =
           (undefined ********)FUN_006782c0((int *)local_19c,(int *)local_19c,(int *)local_1a0);
      local_548 = local_19c;
      if (ppppppppuVar14 < local_19c) {
        do {
          if (*ppppppppuVar14 != (undefined *******)0x0) {
            (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
          }
          ppppppppuVar14 = ppppppppuVar14 + 1;
        } while (ppppppppuVar14 < local_548);
      }
      pppppppuVar25 = local_3cc;
      pppppppuVar17 = local_3d0;
      local_19c = local_19c + -((int)pppppppuVar6 - (int)pppppppuVar5 >> 2);
      ppppppppuVar14 =
           (undefined ********)FUN_006782c0((int *)local_3cc,(int *)local_3cc,(int *)local_3d0);
      local_548 = local_3cc;
      if (ppppppppuVar14 < local_3cc) {
        do {
          if (*ppppppppuVar14 != (undefined *******)0x0) {
            (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
          }
          ppppppppuVar14 = ppppppppuVar14 + 1;
        } while (ppppppppuVar14 < local_548);
      }
      pppppppuVar5 = local_4e4;
      local_3cc = local_3cc + -((int)pppppppuVar25 - (int)pppppppuVar17 >> 2);
      local_548 = local_4e8;
      ppppppppuVar14 =
           (undefined ********)FUN_006782c0((int *)local_4e4,(int *)local_4e4,(int *)local_4e8);
      pppppppuVar17 = local_4e4;
      for (; ppppppppuVar14 < pppppppuVar17; ppppppppuVar14 = ppppppppuVar14 + 1) {
        if (*ppppppppuVar14 != (undefined *******)0x0) {
          (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
        }
      }
      ppppppppuVar14 = (undefined ********)(local_4e4 + -((int)pppppppuVar5 - (int)local_548 >> 2));
      local_4e4 = (undefined *******)ppppppppuVar14;
      for (ppppppppuVar9 = (undefined ********)local_4e8; ppppppppuVar9 < ppppppppuVar14;
          ppppppppuVar9 = ppppppppuVar9 + 1) {
        if (*ppppppppuVar9 != (undefined *******)0x0) {
          (*(code *)(**ppppppppuVar9)[1])((void *)(*ppppppppuVar9));
        }
      }
      ppppppppuVar14 = (undefined ********)local_3d0;
      ppppppppuVar9 = (undefined ********)local_3cc;
      if (((undefined ********)local_4e8 != (undefined ********)0x0) && (local_4e8 != local_4d8)) {
        FUN_00f47380((int)local_4e8);
        ppppppppuVar14 = (undefined ********)local_3d0;
        ppppppppuVar9 = (undefined ********)local_3cc;
      }
      for (; pppppppuVar17 = local_3cc, ppppppppuVar14 < local_3cc;
          ppppppppuVar14 = ppppppppuVar14 + 1) {
        local_3cc = (undefined *******)ppppppppuVar9;
        if (*ppppppppuVar14 != (undefined *******)0x0) {
          (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
        }
        ppppppppuVar9 = (undefined ********)local_3cc;
        local_3cc = pppppppuVar17;
      }
      local_3cc = (undefined *******)ppppppppuVar9;
      ppppppppuVar14 = (undefined ********)local_1a0;
      ppppppppuVar4 = (undefined ********)local_19c;
      if (((undefined ********)local_3d0 != (undefined ********)0x0) && (local_3d0 != local_3c0)) {
        FUN_00f47380((int)local_3d0);
        ppppppppuVar14 = (undefined ********)local_1a0;
        ppppppppuVar4 = (undefined ********)local_19c;
      }
      for (; pppppppuVar17 = local_19c, ppppppppuVar14 < local_19c;
          ppppppppuVar14 = ppppppppuVar14 + 1) {
        local_19c = (undefined *******)ppppppppuVar4;
        if (*ppppppppuVar14 != (undefined *******)0x0) {
          (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
        }
        ppppppppuVar4 = (undefined ********)local_19c;
        local_19c = pppppppuVar17;
      }
      ppppppppuVar14 = (undefined ********)local_2b8;
      ppppppppuVar9 = (undefined ********)local_2b4;
      local_19c = (undefined *******)ppppppppuVar4;
      if (((undefined ********)local_1a0 != (undefined ********)0x0) && (local_1a0 != local_190)) {
        FUN_00f47380((int)local_1a0);
        ppppppppuVar14 = (undefined ********)local_2b8;
        ppppppppuVar9 = (undefined ********)local_2b4;
      }
      for (; pppppppuVar17 = local_2b4, ppppppppuVar14 < local_2b4;
          ppppppppuVar14 = ppppppppuVar14 + 1) {
        local_2b4 = (undefined *******)ppppppppuVar9;
        if (*ppppppppuVar14 != (undefined *******)0x0) {
          (*(code *)(**ppppppppuVar14)[1])((void *)(*ppppppppuVar14));
        }
        ppppppppuVar9 = (undefined ********)local_2b4;
        local_2b4 = pppppppuVar17;
      }
      if (((undefined ********)local_2b8 != (undefined ********)0x0) && (local_2b8 != local_2a8)) {
        local_2b4 = (undefined *******)ppppppppuVar9;
        FUN_00f47380((int)local_2b8);
      }
      return;
    }
    pppppppuVar17 = (undefined *******)piVar10[5];
    local_54c = (undefined ******)pppppppuVar17;
    if (((uint)pppppppuVar17[3] >> 9 & 1) == 0) {
      if (((uint)pppppppuVar17[3] >> 0xb & 1) == 0) {
        (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
        if (local_3cc < local_3c8) {
          ppppppppuVar14 = (undefined ********)local_3cc;
          local_3cc = local_3cc + 1;
          goto LAB_00dd7b6e;
        }
        ppppppppuVar14 = &local_3d0;
        ppppppppuVar9 = (undefined ********)local_3cc;
      }
      else {
        (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
        if (local_4e4 < local_4e0) {
          ppppppppuVar14 = (undefined ********)local_4e4;
          local_4e4 = local_4e4 + 1;
LAB_00dd7b6e: ;
          ppppppppuVar9 = (undefined ********)local_19c;
          if (ppppppppuVar14 != (undefined ********)0x0) {
            *ppppppppuVar14 = pppppppuVar17;
            (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
            ppppppppuVar9 = (undefined ********)local_19c;
          }
          goto LAB_00dd7b94;
        }
        ppppppppuVar14 = &local_4e8;
        ppppppppuVar9 = (undefined ********)local_4e4;
      }
LAB_00dd7b8a: ;
      FUN_00edafd0(ppppppppuVar14,(int *)ppppppppuVar9,(int *)&local_54c);
      pppppppuVar17 = (undefined *******)local_54c;
      ppppppppuVar9 = (undefined ********)local_19c;
    }
    else {
      (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
      if (local_198 <= local_19c) {
        ppppppppuVar14 = &local_1a0;
        ppppppppuVar9 = (undefined ********)local_19c;
        goto LAB_00dd7b8a;
      }
      ppppppppuVar9 = (undefined ********)(local_19c + 1);
      if ((undefined ********)local_19c != (undefined ********)0x0) {
        *local_19c = (undefined ******)pppppppuVar17;
        local_19c = local_19c + 1;
        (*(code *)**pppppppuVar17)((void *)(pppppppuVar17));
        ppppppppuVar9 = (undefined ********)local_19c;
      }
    }
LAB_00dd7b94: ;
    local_19c = (undefined *******)ppppppppuVar9;
    if (pppppppuVar17 != (undefined *******)0x0) {
      (*(code *)(*pppppppuVar17)[1])((void *)(pppppppuVar17));
    }
    piVar10 = eastl_RBTreeIncrement(piVar10);
    ppppppuVar19 = (undefined ******)local_53c;
    ppppppuVar20 = (undefined ******)local_528;
    fVar21 = DAT_016a0a3c;
    fVar22 = DAT_016a0a4c;
  } while( true );
}
#undef local_54c
#undef local_548
#undef uStack_544
#undef local_540
#undef local_53c
#undef local_538
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_51c
#undef local_518
#undef local_514
#undef local_510
#undef local_50c
#undef auStack_500
#undef uStack_4f8
#undef uStack_4f4
#undef local_4e8
#undef local_4e4
#undef local_4e0
#undef local_4d8
#undef local_4d0
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c0
#undef local_3b8
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2a8
#undef local_2a0
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_190
#undef local_188
#undef local_88
#undef ppuStack_80
#undef piStack_7c
#undef _DAT_016a0aec

// FUN_00dd8640 @ 0x00dd8640 (SporeApp(V2).c:1560597) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
uint FUN_00dd8640_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_00ae0b80();
  extern uint LAB_00dd8b87();
  extern uint LAB_00dd8bed();
  undefined4 stack0xfffffedc;
  undefined4 stack0xfffffee0;
  undefined4 stack0xfffffef4;
  undefined4 stack0xfffffefc;
  undefined4 stack0xffffff08;
  undefined4 stack0xffffff30;
  uint *puVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined ***pppuVar9;
  int *piVar10;
  int *piVar11;
  short *psVar12;
  undefined **ppuVar13;
  byte *pbVar14;
  uint uVar15;
  short *psVar16;
  byte *pbVar17;
  int *unaff_ESI;
  undefined ***pppuVar18;
  undefined4 *unaff_EDI;
  bool bVar19;
  float10 fVar20;
  char unaff_retaddr;
  undefined **ppuVar21;
  int iVar22;
  void *pvVar23;
  undefined4 *this_00;
  undefined4 uVar24;
#define pbStack_110 GHIDRA_FVAR(byte *, 0x110)
  undefined *puVar25;
#define puStack_e8 GHIDRA_FVAR(undefined1 *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define pppuStack_dc GHIDRA_FVAR(undefined ***, 0xdc)
#define local_c8 GHIDRA_FARR(undefined **, [2], 0xc8)
#define local_c0 GHIDRA_FVAR(undefined **, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define ppuStack_30 GHIDRA_FVAR(undefined **, 0x30)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  local_c8[0] = (undefined **)0x0;
  pppuStack_dc = (undefined ***)0xdd865a;
  local_c0 = this;
  piVar6 = (int *)PropertyManager();
  ppuVar13 = local_c8[0];
  if (local_c8[0] != (undefined **)0x0) {
    local_c8[0] = (undefined **)0x0;
    pppuStack_dc = (undefined ***)0xdd866f;
    (**(code **)(*ppuVar13 + 4))((void *)(ppuVar13));
  }
  pppuStack_dc = local_c8;
  uStack_e0 = (int *)param_2;
  uStack_e4 = param_1;
  puStack_e8 = (undefined1 *)0xdd868d;
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
  if (unaff_ESI == (int *)0x0) {
    return 0;
  }
  puStack_e8 = &stack0xffffff30;
  cVar4 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
  if (((cVar4 == '\0') || (*(short *)((int)unaff_EDI + 0x12) != 1)) ||
     (pcVar7 = (char *)FUN_0041e920(unaff_EDI), *pcVar7 == '\0')) {
    if (pppuStack_dc == (undefined ***)0x0) {
      return 0;
    }
    (*(code *)(*pppuStack_dc)[1])((void *)(pppuStack_dc));
    return 0;
  }
  uStack_e0 = (int *)CONCAT13(unaff_retaddr == '\0',(undefined3)uStack_e0);
  cVar4 = (*(code *)(*pppuStack_dc)[7])((void *)(pppuStack_dc));
  if (cVar4 != '\0') {
    FUN_00407190(uStack_e0,0x46a6e76,(undefined1 *)((int)&uStack_e4 + 3));
  }
  pppuVar18 = (undefined ***)0x0;
  if (GHIDRA_PART(uchar, uStack_e4, 3) == '\0') {
    for (piVar6 = *(int **)((int)this + 0x30); piVar6 != (int *)((int)this + 0x2c);
        piVar6 = eastl_RBTreeIncrement(piVar6)) {
      piVar10 = (int *)piVar6[5];
      if ((piVar10[0x13] == iStack_14) && (((uint)piVar10[3] >> 9 & 1) == 0)) {
        FUN_00dd6df0(this,piVar10[0x12],(short *)piVar10[0x1a]);
        FUN_00b5f950(&pppuStack_dc,piVar10);
        pppuVar18 = pppuStack_dc;
        if (pppuStack_dc != (undefined ***)0x0) {
          if (pppuStack_dc[0x19] != (undefined **)0x0) {
            (*(code *)pppuStack_dc[0x19])();
          }
          pppuVar18[0x17] = (undefined **)0x0;
          pppuVar18[0x18] = (undefined **)0x0;
          pppuVar18[0x19] = (undefined **)0x0;
          goto LAB_00dd87c0;
        }
        break;
      }
    }
  }
  pbStack_110 = (byte *)0xdd8781;
  puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x94,"Simulator/cFeedbackEvent",0);
  if ((puVar8 != (undefined4 *)0x0) &&
     (pppuVar9 = (undefined ***)FUN_00dd5e90(puVar8), pppuVar9 != (undefined ***)0x0)) {
    (*(code *)**pppuVar9)((void *)(pppuVar9));
    pppuVar18 = pppuVar9;
  }
LAB_00dd87c0: ;
  if ((((uint)pppuVar18[3] >> 8 & 1) != 0) ||
     (piVar6 = cSPUILayout_FindWindowByID(pppuVar18[0x1e],0x35ee914,'\x01'), piVar6 == (int *)0x0)) {
    (*(code *)(*pppuVar18)[1])((void *)(pppuVar18));
    if (uStack_e0 != (int *)0x0) {
      (**(code **)(*uStack_e0 + 4))((void *)(uStack_e0));
    }
    return 0;
  }
  (**(code **)(*piVar6 + 0x104))((void *)(piVar6));
  piVar10 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6));
  (**(code **)(*piVar10 + 0x54))((void *)(piVar10));
  piVar10 = (int *)&DAT_00000001;
  pbStack_110 = (byte *)0xdd8843;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  pbStack_110 = &DAT_00000001;
  piVar11 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6));
  (**(code **)(*piVar11 + 0x104))((void *)(piVar11));
  uVar24 = 0x2b7a911;
  piVar11 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6));
  this_00 = (undefined4 *)0xffffff;
  (**(code **)(*piVar11 + 0x5c))((void *)(piVar11));
  uVar15 = (int)piVar11 << 8 ^ 0x2b7a911;
  iVar22 = 0;
  ppuVar13 = DAT_016a09ac;
  pppuVar9 = pppuVar18;
  fVar20 = FUN_00805080();
  puVar8 = SPUICreateWindowAnimationTargetShadeAlphaW(local_c8,piVar11,*(int *)((int)this + 0x20),(float)fVar20,ppuVar13,iVar22);
  FUN_007f8d10(*(void **)((int)this + 0x68),(int)puVar8,(int *)pppuVar9,uVar15);
  local_c8[0] = &PTR_FUN_013f6400;
  local_c0 = &PTR_FUN_013f63fc;
  if (piStack_bc != (int *)0x0) {
    (**(code **)(*piStack_bc + 4))((void *)(piStack_bc));
  }
  fVar20 = FUN_00805080();
  pppuVar18[0xc] = (undefined **)ghidra_f2p((float)fVar20);
  pppuVar18[0x13] = ppuStack_44;
  pppuVar18[0x14] = ppuStack_40;
  pppuVar18[0x15] = ppuStack_30;
  FUN_006b5060(&pppuStack_dc);
  FUN_006a1360((int *)pbStack_110,0x2bb8697,&pppuStack_dc,this_00,uVar24);
  psVar12 = (short *)SP_cString_c_str((int)&pppuStack_dc);
  sVar3 = *psVar12;
  psVar16 = psVar12;
  while (sVar3 != 0) {
    psVar16 = psVar16 + 1;
    sVar3 = *psVar16;
  }
  FUN_00423650(pppuVar18 + 0x1a,psVar12,psVar12 + ((int)psVar16 - (int)psVar12 >> 1));
  puStack_e8 = (undefined1 *)0x0;
  uStack_e4 = 0;
  uStack_e0 = (int *)0x0;
  uVar15 = FUN_006a1250((int *)pbStack_110,0x402cc7d,&puStack_e8,this_00,uVar24);
  if ((char)uVar15 != '\0') {
    ppuVar13 = (undefined **)0x0;
    do {
      if ((undefined1 *)(&DAT_015a2b3c)[(int)ppuVar13] == puStack_e8) {
        pppuVar18[4] = ppuVar13;
      }
      ppuVar13 = (undefined **)((int)ppuVar13 + 1);
    } while (ppuVar13 < (undefined **)0x7);
  }
  if (pppuVar18[4] == (undefined **)0x6) {
    iVar22 = 0;
    uVar15 = FUN_006a1250((int *)pbStack_110,0x65fded2,&stack0xfffffefc,this_00,uVar24);
    if (((char)uVar15 != '\0') && (ppuVar13 = (undefined **)0x0, 0 < DAT_015a2b88)) {
      do {
        if ((&DAT_015a2b5c)[(int)ppuVar13] == iVar22) {
          pppuVar18[5] = ppuVar13;
        }
        ppuVar13 = (undefined **)((int)ppuVar13 + 1);
      } while ((int)ppuVar13 < DAT_015a2b88);
    }
  }
  if (((pbStack_110 != (byte *)0x0) &&
      (cVar4 = (**(code **)(*(int *)pbStack_110 + 0x24))((void *)(pbStack_110), 0x2bb870e,&stack0xfffffef4), cVar4 != '\0')
      ) && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    piVar11 = piVar10;
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar11 = (int *)*piVar10;
    }
    pppuVar18[0xd] = (undefined **)*piVar11;
  }
  if ((ghidra_p2f((void *)(pppuVar18[0xd])) <= 0.0 && ghidra_p2f((void *)(pppuVar18[0xd])) != 0.0) ||
     (pppuVar18[4] == (undefined **)0x3)) {
    pppuVar18[0xd] = (undefined **)0xbf800000;
    pppuVar18[3] = (undefined **)((uint)pppuVar18[3] | 0x800);
  }
  if (((pbStack_110 != (byte *)0x0) &&
      (cVar4 = (**(code **)(*(int *)pbStack_110 + 0x24))((void *)(pbStack_110), 0x4b2df7c,&stack0xfffffef4), cVar4 != '\0')
      ) && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    piVar11 = piVar10;
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar11 = (int *)*piVar10;
    }
    pppuVar18[0xe] = (undefined **)*piVar11;
  }
  *(undefined1 *)(pppuVar18 + 0x10) = 0;
  if (((pbStack_110 != (byte *)0x0) &&
      (cVar4 = (**(code **)(*(int *)pbStack_110 + 0x24))((void *)(pbStack_110), 0x680959a,&stack0xfffffef4), cVar4 != '\0')
      ) && (*(short *)((int)piVar10 + 0x12) == 1)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    *(char *)(pppuVar18 + 0x10) = (char)*piVar10;
  }
  if (*(char *)(pppuVar18 + 0x10) != '\0') {
    ppuVar13 = (undefined **)FUN_01021080();
    pppuVar18[0x11] = ppuVar13;
  }
  piVar11 = (int *)&DAT_00000001;
  ppuVar13 = pppuVar18[4] + 0xffee3c;
  piVar10 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6));
  pvVar23 = this;
  (**(code **)(*piVar10 + 0x104))((void *)(piVar10));
  cVar4 = (char)((uint)pvVar23 >> 0x18);
  ppuVar21 = pppuVar18[4] + 0xffa65c;
  piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), ppuVar21,1);
  (**(code **)(*piVar6 + 0x104))((void *)(piVar6));
  if (piStack_54 != (int *)0x0) {
    pppuVar18[8] = (undefined **)*piStack_54;
    pppuVar18[9] = (undefined **)piStack_54[1];
    pppuVar18[10] = (undefined **)piStack_54[2];
  }
  pbStack_110 = &_Src_01667bac;
  puVar25 = &_Src_01667bac;
  uVar24 = FUN_006a13b0(piVar11,0x4498e8a,&pbStack_110,this,ppuVar21);
  if ((char)uVar24 == '\0') {
LAB_00dd8bed: ;
    piVar6 = (int *)((uint)ppuVar13 & 0xffffff);
  }
  else {
    pbVar17 = &_Source_013ec47c;
    pbVar14 = pbStack_110;
    do {
      bVar2 = *pbVar14;
      bVar19 = bVar2 < *pbVar17;
      if (bVar2 != *pbVar17) {
LAB_00dd8b87: ;
        iVar22 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_00dd8b8c;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar14[1];
      bVar19 = bVar2 < pbVar17[1];
      if (bVar2 != pbVar17[1]) goto LAB_00dd8b87;
      pbVar14 = pbVar14 + 2;
      pbVar17 = pbVar17 + 2;
    } while (bVar2 != 0);
    iVar22 = 0;
LAB_00dd8b8c: ;
    if (iVar22 == 0) goto LAB_00dd8bed;
    piVar6 = (int *)CONCAT13(1,(int3)ppuVar13);
    pppuVar18[0x18] = (undefined **)&LAB_00ae0b80;
  }
  uVar24 = 0x3a788a6;
  cVar5 = (**(code **)(*piVar11 + 0x1c))((void *)(piVar11));
  if (cVar5 == '\0') {
    switch((int)(pppuVar18[4])) {
    case 0x0: ;
    case 0x5: ;
      iVar22 = DAT_016a0a9c;
      break;
    case 0x1: ;
      iVar22 = DAT_016a0a7c;
      break;
    case 0x2: ;
      iVar22 = DAT_016a0aac;
      break;
    case 0x3: ;
      iVar22 = DAT_016a0abc;
      break;
    case 0x4: ;
      iVar22 = DAT_016a0a8c;
      break;
    default: ;
      goto switchD_00dd8c05_default;
    }
    if (iVar22 == 0) goto switchD_00dd8c05_default;
    piVar10 = (int *)EA_Audio_GetSystemAT();
    if (piVar10 == (int *)0x0) {
      uVar24 = 0;
    }
    else {
      uVar24 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
    }
  }
  else {
    iVar22 = 0;
    FUN_006a1250(piVar6,0x3a788a6,&stack0xfffffee0,uVar24,this);
    piVar10 = (int *)EA_Audio_GetSystemAT();
    if (piVar10 == (int *)0x0) {
      uVar24 = 0;
    }
    else {
      uVar24 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
    }
  }
  FUN_00435ed0(iVar22,uVar24);
switchD_00dd8c05_default: ;
  puVar1 = this_00 + 0x11;
                    // WARNING (jumptable): Read-only address (ram,0x01000043) is written
  *puVar1 = (uint)pppuVar18[0x12];
  piVar10 = FUN_00dd85c0(this_00 + 10,puVar1);
  pppuVar9 = (undefined ***)*piVar10;
  if (pppuVar18 != pppuVar9) {
    (*(code *)**pppuVar18)((void *)(pppuVar18));
    *piVar10 = (int)pppuVar18;
    if (pppuVar9 != (undefined ***)0x0) {
      (*(code *)(*pppuVar9)[1])((void *)(pppuVar9));
    }
  }
  puVar8 = this_00;
  iVar22 = FUN_00dd5dd0(this_00,(int)pppuVar18);
  if (iVar22 != 0) {
    FUN_00dd6bc0((int)this_00);
  }
  FUN_00dd60c0((int)pppuVar18);
  if (((cVar4 != '\0') && (piVar6 != (int *)0x0)) &&
     ((cVar4 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x4d7f317,&stack0xfffffedc), cVar4 != '\0' &&
      ((*(short *)((int)puVar8 + 0x12) == 1 &&
       (pcVar7 = (char *)FUN_0041e920(puVar8), *pcVar7 != '\0')))))) {
    (*(code *)pppuVar18[0x18])(pppuVar18[0x12],pppuVar18[0x17]);
  }
  uVar15 = *puVar1;
  if (1 < (int)(puVar25 + -0x3fffadc)) {
    FUN_00f47380(0x3fffadc);
  }
  SP_cString_cString((int *)&stack0xffffff08);
  (*(code *)(*pppuVar18)[1])((void *)(pppuVar18));
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return uVar15;
}
#undef pbStack_110
#undef puStack_e8
#undef uStack_e4
#undef uStack_e0
#undef pppuStack_dc
#undef local_c8
#undef local_c0
#undef piStack_bc
#undef piStack_54
#undef ppuStack_44
#undef ppuStack_40
#undef ppuStack_30
#undef iStack_14

// FUN_00dd8d80 @ 0x00dd8d80 (SporeApp(V2).c:1560943)
void FUN_00dd8d80(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(int *)((int)this + 0x68) != 0) {
    FUN_007f63b0(*(int *)((int)this + 0x68));
    FUN_00dd7970(this,param_1);
  }
  return;
}

// FUN_00dd8da0 @ 0x00dd8da0 (SporeApp(V2).c:1560955) [vcall_this]
void FUN_00dd8da0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0x24) != param_1) {
    *(char *)((int)this + 0x24) = param_1;
    if (param_1 == '\0') {
      piVar1 = (int *)WindowManager();
      (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 1,0);
    }
    for (piVar1 = *(int **)((int)this + 0x30); piVar1 != (int *)((int)this + 0x2c);
        piVar1 = eastl_RBTreeIncrement(piVar1)) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(piVar1[5] + 0x78),0x35ee914,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(undefined1 *)((int)this + 0x24));
      }
    }
  }
  if (*(int *)((int)this + 0x68) != 0) {
    FUN_007f63b0(*(int *)((int)this + 0x68));
    FUN_00dd7970(this,'\x01');
  }
  return;
}
