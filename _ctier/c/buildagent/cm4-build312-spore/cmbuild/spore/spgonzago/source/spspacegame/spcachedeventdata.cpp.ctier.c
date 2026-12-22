/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fe6bc0 @ 0x00fe6bc0 (SporeApp(V2).c:1891016) [code_label, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00fe6bc0(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00fe6d70();
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  float *pfVar5;
  void *this;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(uint, [5], 0x1c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar7 = (int *)(param_1 + 0x68);
  FUN_00e25bd0(piVar7,*(int **)(param_1 + 0x68),*(int **)(param_1 + 0x6c));
  FUN_00e25bd0((void *)(param_1 + 0x7c),*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x9c));
  iVar1 = param_1 + 0x94;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  local_28 = FUN_01021230();
  if (local_28 != 0) {
    FUN_00b3d2a0();
    local_1c[4] = 0x41f00000;
    if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x3f10658,&local_2c);
      if ((cVar3 == '\0') || (*(short *)((int)local_2c + 0x12) != 0xd)) {
        local_1c[4] = 0x41f00000;
      }
      else {
        puVar4 = FUN_0041ea70(local_2c);
        local_1c[4] = *puVar4;
      }
    }
    puVar8 = local_1c;
    local_1c[0] = 0x1fff;
    local_1c[2] = 0;
    local_8 = 0xbf800000;
    local_4 = 0;
    local_1c[1] = 0x20;
    local_1c[3] = 0xbf800000;
    piVar9 = piVar7;
    pfVar5 = (float *)FUN_00c8b360(local_28);
    this = (void *)FUN_00b3d2a0();
    FUN_00bb1080(this,pfVar5,puVar8,piVar9);
    piVar7 = (int *)*piVar7;
    if (piVar7 != *(int **)(param_1 + 0x6c)) {
      do {
        piVar9 = (int *)*piVar7;
        local_2c = (int *)FUN_00b1fdb0((int)piVar9);
        local_28 = local_28 & 0xffffff00;
        FUN_00a17a70((void *)(param_1 + 0x90),auStack_24,(uint *)&local_2c);
        uVar6 = FUN_00bb9c00((int)piVar9);
        if (((char)uVar6 != '\0') || (uVar6 = FUN_00bb9bd0((int)piVar9), (char)uVar6 != '\0')) {
          local_2c = piVar9;
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
          }
          piVar2 = *(int **)(param_1 + 0x80);
          if (piVar2 < *(int **)(param_1 + 0x84)) {
            *(int **)(param_1 + 0x80) = piVar2 + 1;
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)piVar9;
              if (piVar9 == (int *)0x0) goto LAB_00fe6d70;
              (**(code **)*piVar9)((void *)(piVar9));
            }
          }
          else {
            FUN_00aea5d0((void *)(param_1 + 0x7c),piVar2,(int *)&local_2c);
          }
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))((void *)(local_2c));
          }
        }
LAB_00fe6d70: ;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_1 + 0x6c));
    }
  }
  FUN_00b962d0((void *)(param_1 + 200),param_1 + 0xac);
  FUN_00fe6ad0((void *)(param_1 + 200),*(int **)(param_1 + 0x98),(int *)(param_1 + 0x94));
  return;
}
#undef local_2c
#undef local_28
#undef auStack_24
#undef local_1c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fe6dc0 @ 0x00fe6dc0 (SporeApp(V2).c:1891112)
void FUN_00fe6dc0(int param_1)
{
  void *this;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  
  FUN_00e25bd0((int *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  pvVar1 = (void *)FUN_01021300();
  if (pvVar1 != (void *)0x0) {
    piVar2 = (int *)FUN_0108db30((int)pvVar1);
    iVar5 = 0;
    iVar6 = piVar2[1] - *piVar2 >> 2;
    if (0 < iVar6) {
      do {
        this = *(void **)(*piVar2 + iVar5 * 4);
        if (this != pvVar1) {
          iVar3 = FUN_00b3d2a0();
          pvVar4 = (void *)FUN_00ba93b0(iVar3);
          if (this != pvVar4) {
            FUN_00c344f0(this,(int *)(param_1 + 0x18),0);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  return;
}

// FUN_00fe6e40 @ 0x00fe6e40 (SporeApp(V2).c:1891148) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00fe6e40(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this = (void *)FUN_01021300();
  if (this != (void *)0x0) {
    piVar6 = (int *)(param_1 + 0x2c);
    FUN_00e25bd0(piVar6,*(int **)(param_1 + 0x2c),*(int **)(param_1 + 0x30));
    FUN_00c344f0(this,piVar6,0);
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xb8));
    iVar1 = param_1 + 0xb0;
    *(int *)iVar1 = iVar1;
    *(int *)(param_1 + 0xb4) = iVar1;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    FUN_00b3d2a0();
    if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x3f10658,&local_c);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    uVar3 = *(int *)(param_1 + 0x30) - *piVar6 >> 2;
    if (0 < (int)uVar3) {
      local_10 = (int *)*piVar6;
      local_c = uVar3;
      do {
        iVar1 = *local_10;
        iVar4 = (*(int *)(iVar1 + 0x138) - *(int *)(iVar1 + 0x134)) / 0x2c;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            iVar2 = *(int *)(iVar5 + *(int *)(iVar1 + 0x134));
            if (iVar2 == DAT_016da84c) {
              *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
            }
            else if (iVar2 == DAT_016da858) {
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
            }
            iVar5 = iVar5 + 0x2c;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_10 = local_10 + 1;
        local_c = local_c - 1;
      } while (local_c != 0);
    }
    piVar6 = *(int **)(param_1 + 0x68);
    if (piVar6 != *(int **)(param_1 + 0x6c)) {
      do {
        local_10 = (int *)FUN_00b1fdb0(*piVar6);
        local_c = local_c & 0xffffff00;
        FUN_00a17a70((void *)(param_1 + 0xac),auStack_8,(uint *)&local_10);
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_1 + 0x6c));
    }
    FUN_00b962d0((void *)(param_1 + 200),param_1 + 0xac);
    FUN_00fe6ad0((void *)(param_1 + 200),*(int **)(param_1 + 0x98),(int *)(param_1 + 0x94));
  }
  return;
}
#undef local_10
#undef local_c
#undef auStack_8
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fe7020 @ 0x00fe7020 (SporeApp(V2).c:1891222)
void FUN_00fe7020(int param_1)
{
  int iVar1;
  
  FUN_00e25bd0((void *)(param_1 + 0x2c),*(int **)(param_1 + 0x2c),*(int **)(param_1 + 0x30));
  FUN_00e25bd0((void *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  FUN_00e25bd0((void *)(param_1 + 0x54),*(int **)(param_1 + 0x54),*(int **)(param_1 + 0x58));
  FUN_00e25bd0((void *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44));
  FUN_00e25bd0((void *)(param_1 + 0x68),*(int **)(param_1 + 0x68),*(int **)(param_1 + 0x6c));
  FUN_00e25bd0((void *)(param_1 + 0x7c),*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x9c));
  iVar1 = param_1 + 0x94;
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(int *)iVar1 = iVar1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xb8));
  iVar1 = param_1 + 0xb0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xb4) = iVar1;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xf0));
  iVar1 = param_1 + 0xe8;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(int *)(param_1 + 0xec) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00fe7100 @ 0x00fe7100 (SporeApp(V2).c:1891259)
void FUN_00fe7100(int param_1)
{
  int iVar1;
  void *this;
  
  FUN_00fe3b90((void *)(param_1 + 0x54));
  FUN_00fe6e40(param_1);
  FUN_00fe6dc0(param_1);
  FUN_00e25bd0((int *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44));
  iVar1 = FUN_00b3d2a0();
  this = (void *)FUN_00ba93b0(iVar1);
  if (this != (void *)0x0) {
    FUN_00c344f0(this,(int *)(param_1 + 0x40),0);
  }
  FUN_00fe6bc0(param_1);
  FUN_00fe6b20(param_1);
  return;
}

// FUN_00fe7160 @ 0x00fe7160 (SporeApp(V2).c:1891281) [vcall_this]
void FUN_00fe7160(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_00fe7020(param_1);
  FUN_00fe7100(param_1);
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0;
  *(int **)(param_1 + 4) = piVar1;
  *(int *)(param_1 + 8) = param_1;
  *(undefined4 **)(param_1 + 0xc) = &DAT_01494368;
  *(undefined4 *)(param_1 + 0x10) = 5;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)((int)&DAT_01494368 + uVar2));
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x14);
  }
  return;
}

// FUN_00fe71c0 @ 0x00fe71c0 (SporeApp(V2).c:1891307)
void FUN_00fe71c0(int param_1)
{
  int *piVar1;
  
  FUN_00fe7020(param_1);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  return;
}
