/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b2a2a0 @ 0x00b2a2a0 (SporeApp(V2).c:1144282)
void FUN_00b2a2a0(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 != '\0') {
    iVar4 = param_1[0x50];
    iVar2 = param_1[0x4f];
    uVar3 = 0;
    pvVar1 = (void *)FUN_00b3d3c0();
    pvVar1 = (void *)FUN_00b74e90(pvVar1,iVar2,uVar3,iVar4);
    if ((pvVar1 != (void *)0x0) && (FUN_00b73de0(pvVar1,'\0'), *(int *)((int)pvVar1 + 100) == 0)) {
      FUN_00b725e0(pvVar1,'\x01');
    }
  }
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar1,param_1);
  return;
}

// FUN_00b2cd90 @ 0x00b2cd90 (SporeApp(V2).c:1146507) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01568d3c
#define DAT_01568d3c (*(uint *)GIMG(0x1568d3c))
void FUN_00b2cd90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffa4;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_00b2c2a0((int *)(param_1 + 0x17c),*(int *)(param_1 + 0x17c),*(int *)(param_1 + 0x180));
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2), DAT_01568d3c,&local_38);
  iVar3 = iStack_3c - iStack_40 >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      piVar2 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar2 + 0x2c))
                        ((void *)(piVar2), *(undefined4 *)(iStack_40 + iVar4 * 4),DAT_01568d3c,&stack0xffffffa4);
      if (cVar1 != '\0') {
        ppuStack_2c = &PTR_LAB_0145fd84;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  return;
}
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_01568d3c
#define DAT_01568d3c (*(undefined4 *)GIMG(0x1568d3c))

// FUN_00b2ede0 @ 0x00b2ede0 (SporeApp(V2).c:1147865) [ci_lift, frame, partial_var]
#undef DAT_01568d3c
#define DAT_01568d3c (*(uint *)GIMG(0x1568d3c))
undefined1 FUN_00b2ede0_ghidra(void *this, word *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x38);
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(ulonglong, 0x30)
#define local_28 GHIDRA_FVAR(undefined8, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  if (param_1 < (word *)0x1a0219f) {
    if (param_1 != (word *)0x1a0219e) {
      if (param_1 != (word *)0xf62def) {
        if (param_1 != &WORD_0182c582) {
          return 0;
        }
        DAT_0167e09c = 3;
        return 0;
      }
      if ((param_2[4] != DAT_01568d3c) && (param_2[4] != 0x314f28a)) {
        return 0;
      }
      FUN_00b2cd90((int)this);
      return 0;
    }
    if (param_2[2] == 1) {
      FUN_00b2e830((int)this);
      return 1;
    }
  }
  else {
    if (param_1 != (word *)0x31018b9) {
      if (param_1 != (word *)0x32f76e7) {
        return 0;
      }
      return 1;
    }
    if ((*(uint *)((int)this + 0x20) >> 1 & 1) == 0) {
      return 0;
    }
    uVar2 = param_2[2];
    uVar3 = param_2[4];
    if (uVar2 == 0) {
      local_30 = CONCAT44(GHIDRA_PART(uint, local_30, 4),uVar3);
      sym_1_find_5c3d00((void *)((int)this + 400),(int *)&local_34,(uint *)&local_30);
      if (local_34 != (void *)((int)this + 0x194)) {
        FUN_00b2b090(*(void **)((int)local_34 + 0x14),'\x01');
      }
    }
    else {
      uVar10 = *param_2;
      iVar8 = *(int *)((int)this + 0x180) - *(int *)((int)this + 0x17c);
      iVar7 = iVar8 >> 0x1f;
      if (iVar8 / 0x24 + iVar7 != iVar7) {
        puVar9 = (uint *)(*(int *)((int)this + 0x17c) + 8);
        uVar11 = 0;
        while ((puVar9[-1] != param_2[6] && (*puVar9 != param_2[6]))) {
          uVar11 = uVar11 + 1;
          puVar9 = puVar9 + 9;
          if ((uint)((*(int *)((int)this + 0x180) - *(int *)((int)this + 0x17c)) / 0x24) <= uVar11)
          {
            return 1;
          }
        }
        if (((*(uint *)(*(int *)((int)this + 0x17c) + 0x20 + uVar11 * 0x24) >> 1 & 1) != 0) &&
           (uVar11 != 0xffffffff)) {
          local_14 = *(undefined4 *)(*(int *)((int)this + 0x17c) + uVar11 * 0x24 + 4);
          local_10 = &DAT_00b1b104;
          local_c = DAT_01568d3c;
          if (uVar10 != 0) {
            local_30 = (ulonglong)ROUND(*(float *)(uVar2 + 4));
            lVar1 = (longlong)ROUND(*(float *)(uVar2 + 8));
            GHIDRA_PART(uint, local_28, 0) = (uint)lVar1;
            GHIDRA_PART(uint, local_28, 4) = (uint)((ulonglong)lVar1 >> 0x20);
            uStack_1c = (uint)((ulonglong)(longlong)ROUND(*(float *)(uVar2 + 0xc)) >> 0x20);
            uStack_1c = ((uint)local_30 >> 0x10 | GHIDRA_PART(uint, local_28, 4)) << 0x10 |
                        ((uint)local_30 << 0x10 | (uint)local_28) >> 0x10 | uStack_1c;
            local_20 = (uint)(longlong)ROUND(*(float *)(uVar2 + 0xc));
            uVar11 = (uint)local_28 << 0x10 | local_20;
            local_34 = (void *)((int)this + 400);
            local_28 = lVar1;
            FindObject_b2af80((undefined4 *)&local_30,(int)local_34,uVar11,uStack_1c);
            if ((uint)local_30 == (int)this + 0x194) {
              puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Simulator/cRockDistributeData",0);
              if (puVar5 == (undefined4 *)0x0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_00b2c230(puVar5);
              }
              *(uint *)(iVar7 + 8) = uVar10;
              FUN_00b2ca30((void *)(iVar7 + 0xc),uVar10);
              *(uint *)(iVar7 + 0x120) = uVar11;
              *(uint *)(iVar7 + 0x124) = uStack_1c;
            }
            else {
              iVar7 = *(int *)((uint)local_30 + 0x14);
              FUN_00b2b5b0(local_34,(uint *)((uint)local_30 + 0x10));
            }
            uVar10 = 0;
            bVar4 = false;
            if (*(int *)(iVar7 + 8) != 0) {
              do {
                if ((*(int *)(*(int *)(iVar7 + 0xc) + uVar10 * 4) == 0) &&
                   (piVar6 = (int *)FUN_00b2b2d0(uVar3,uVar2,uVar10), piVar6 != (int *)0x0)) {
                  bVar4 = true;
                  FUN_00b5f950((void *)(*(int *)(iVar7 + 0xc) + uVar10 * 4),piVar6);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(uint *)(iVar7 + 8));
            }
            local_30 = local_30 & 0xffffffffffffff00;
            local_20 = CONCAT44(iVar7,uVar3);
            FUN_00ba8420(local_34,(undefined4 *)&local_28,&local_20);
            if (bVar4) {
              iVar7 = FUN_00b3d300();
              FUN_00b22960(iVar7);
              return 1;
            }
          }
        }
      }
    }
  }
  return 1;
}
#undef local_34
#undef local_30
#undef local_28
#undef local_20
#undef uStack_1c
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01568d3c
#define DAT_01568d3c (*(undefined4 *)GIMG(0x1568d3c))

// FUN_0131c570 @ 0x0131c570 (SporeApp(V2).c:2449031) [code_label, frame]
void FUN_0131c570(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mInitializationType";
  local_3c[1] = (char *)0x224252d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568d40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
