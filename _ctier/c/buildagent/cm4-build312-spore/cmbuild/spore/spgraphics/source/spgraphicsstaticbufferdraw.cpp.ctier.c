/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007a3e60 @ 0x007a3e60 (SporeApp(V2).c:556029) [ci_lift, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
void FUN_007a3e60_ghidra(void *this, int param_1, void *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iStack_14;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  if (param_2 != (void *)0x0) {
    FUN_00777bf0();
    FUN_00777b50((int)param_2);
    FUN_011ee580(param_2);
    FUN_011f21a0();
  }
  iVar3 = *(int *)((int)this + 0x44);
  if ((DAT_016f65a0 == 0) || (iVar2 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar3), iVar2 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar3;
  rw_graphics_VertexDescriptor_D3D9Set(iVar3);
  iVar3 = (**(code **)(DAT_016f6568 + 0x14))(DAT_016079a0);
  piVar1 = DAT_016f89d0;
  if (iVar3 != 0) {
    DAT_016f9110 = 0;
    iVar3 = 1;
    piVar7 = &DAT_016f9144;
    do {
      if (*piVar7 != 0) {
        (**(code **)(*piVar1 + 400))(piVar1,iVar3,0,0,0);
        *piVar7 = 0;
        piVar7[1] = 0;
        piVar7[2] = 0;
      }
      piVar7 = piVar7 + 3;
      iVar3 = iVar3 + 1;
    } while ((int)piVar7 < ((int)GIMG(0x16f9168)));
    iStack_4 = (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) / 0x18;
    if (0 < iStack_4) {
      iStack_c = 0;
      do {
        piVar8 = (int *)(*(int *)((int)this + 0x30) + iStack_c);
        piVar7 = *(int **)(*(int *)((int)this + 8) + *piVar8 * 4);
        iVar3 = piVar7[2];
        piStack_8 = (int *)0x0;
        if (-1 < piVar8[3]) {
          piStack_8 = *(int **)(*(int *)((int)this + 0x1c) + piVar8[3] * 4);
        }
        iVar2 = piVar7[1];
        uVar4 = (uint)*(byte *)(*piVar7 + 0xf);
        if (((DAT_016f9138 != iVar2) || (DAT_016f913c != 0)) || (DAT_016f9140 != uVar4)) {
          (**(code **)(*piVar1 + 400))(piVar1,0,iVar2,0,uVar4);
          DAT_016f913c = 0;
          DAT_016f9138 = iVar2;
          DAT_016f9140 = uVar4;
        }
        iVar2 = 0;
        iStack_14 = 0;
        if (*(int *)((int)this + 0x48) == 3) {
          iStack_14 = *DAT_016079a4;
          iVar2 = DAT_016079a4[1];
        }
        else if (piStack_8 != (int *)0x0) {
          iStack_14 = *piStack_8;
          iVar2 = piStack_8[1] + piVar8[4];
        }
        if (DAT_016f8afc != iStack_14) {
          (**(code **)(*piVar1 + 0x1a0))(piVar1,iStack_14);
          DAT_016f8afc = iStack_14;
        }
        switch(*(undefined4 *)((int)this + 0x48)) {
        case 0: ;
          (**(code **)(*piVar1 + 0x144))(piVar1,1,piVar8[1] + iVar3,piVar8[2]);
          break;
        case 1: ;
          iVar2 = piVar8[1];
          iVar5 = piVar8[2] / 2;
          pcVar6 = *(code **)(*piVar1 + 0x144);
          uVar9 = 2;
LAB_007a413e: ;
          (*pcVar6)(piVar1,uVar9,iVar2 + iVar3,iVar5);
          break;
        case 2: ;
          if (iStack_14 == 0) {
            iVar5 = piVar8[2] / 3;
            pcVar6 = *(code **)(*piVar1 + 0x144);
            iVar2 = piVar8[1];
            uVar9 = 4;
            goto LAB_007a413e;
          }
          (**(code **)(*piVar1 + 0x148))(piVar1,4,piVar8[1] + iVar3,0,piVar8[2],iVar2,piVar8[5] / 3)
          ;
          break;
        case 3: ;
          (**(code **)(*piVar1 + 0x148))(piVar1,4,piVar8[1] + iVar3,0,piVar8[2],iVar2,piVar8[2] / 2)
          ;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (piVar8[2] * 3) / 2;
          break;
        case 4: ;
          if (iStack_14 == 0) {
            (**(code **)(*piVar1 + 0x144))(piVar1,5,piVar8[1] + iVar3,piVar8[2] + -2);
          }
          else {
            (**(code **)(*piVar1 + 0x148))
                      (piVar1,5,piVar8[1] + iVar3,0,piVar8[2],iVar2,piVar8[5] + -2);
          }
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + piVar8[2];
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + piVar8[5];
        iStack_c = iStack_c + 0x18;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        iStack_4 = iStack_4 + -1;
      } while (iStack_4 != 0);
    }
    if (param_2 != (void *)0x0) {
      FUN_00777c10();
    }
  }
  return;
}
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_007a4220 @ 0x007a4220 (SporeApp(V2).c:556197) [code_label, regvars]
void FUN_007a4220(undefined4 *param_1)
{
  extern uint LAB_01213dc9();
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213dc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140f644;
  param_1[0x11] = 0;
  iVar2 = 0;
  iVar1 = (int)(param_1[3] - param_1[2]) >> 2;
  local_4 = 3;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[2] + iVar2 * 4) != 0) {
        DestroyVertexBufferEntry(*(uint *)(param_1[2] + iVar2 * 4));
      }
      *(undefined4 *)(param_1[2] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = 0;
  iVar1 = (int)(param_1[8] - param_1[7]) >> 2;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[7] + iVar2 * 4) != 0) {
        DestroyIndexBufferEntry(*(int **)(param_1[7] + iVar2 * 4));
      }
      *(undefined4 *)(param_1[7] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// FUN_007a4420 @ 0x007a4420 (SporeApp(V2).c:556320) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_007a4420_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3, uint param_4)
{
  extern uint LAB_01213e1a();
  void *this_00;
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213e1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)((int)this + 4) = ((int)param_4 < 1) - 1 & param_4;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics/StaticBufferDraw",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_007a4380(this_00,param_2,param_3);
  }
  *(int **)this = piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a4650 @ 0x007a4650 (SporeApp(V2).c:556445) [frame]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_007a4650(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = DAT_015ddc84;
  local_14 = *(int *)(DAT_015ddc84 + 0x14);
  local_18 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  local_10 = *(int *)(DAT_015ddc84 + 0x10) - local_14;
  if (*(char *)(DAT_015ddc84 + 0x40) == '\0') {
    local_c = -1;
    local_8 = 0;
    local_4 = 0;
  }
  else {
    local_8 = *(int *)(DAT_015ddc84 + 0x30);
    local_c = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2;
    local_4 = *(int *)(DAT_015ddc84 + 0x2c) - local_8;
  }
  *(undefined1 *)(DAT_015ddc84 + 0x20) = 0;
  *(undefined1 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x2c);
  if ((local_10 != 0) && ((local_c < 0 || (local_4 != 0)))) {
    if ((*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x34)) &&
       (((local_c == -1 && (iVar1 = *(int *)(param_1 + 0x34), *(int *)(iVar1 + -0x18) == local_18))
        && (*(int *)(iVar1 + -0xc) == -1)))) {
      *(int *)(iVar1 + -0x10) = *(int *)(iVar1 + -0x10) + local_10;
      return;
    }
    FUN_007a4600((void *)(param_1 + 0x30),&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a4710 @ 0x007a4710 (SporeApp(V2).c:556488) [ci_lift]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_007a4710_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_015ddc84;
  if ((*(char *)(DAT_015ddc84 + 0x20) != '\0') || (*(char *)(DAT_015ddc84 + 0x40) != '\0')) {
    FUN_007a4650(param_1);
  }
  puVar1 = (undefined4 *)(iVar3 + 0xc);
  if (*(int *)(iVar3 + 0xc) != 0) {
    rw_graphics_VertexBuffer_Unlock(*(int *)(iVar3 + 0xc));
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 < *(undefined4 **)(param_1 + 0x10)) {
      *(undefined4 **)(param_1 + 0xc) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 8),puVar2,puVar1);
    }
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  puVar1 = (undefined4 *)(iVar3 + 0x28);
  if (*(undefined4 **)(iVar3 + 0x28) != (undefined4 *)0x0) {
    FUN_011f4fd0(*(undefined4 **)(iVar3 + 0x28));
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    if (puVar2 < *(undefined4 **)(param_1 + 0x24)) {
      *(undefined4 **)(param_1 + 0x20) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        return;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 0x1c),puVar2,puVar1);
    }
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
  }
  return;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a47c0 @ 0x007a47c0 (SporeApp(V2).c:556545)
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
uint FUN_007a47c0(void *this, uint param_1, int *param_2, undefined4 *param_3)
{
  int iVar1;
  int *this_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = DAT_015ddc84;
  uVar4 = *(uint *)(DAT_015ddc84 + 4);
  uVar3 = param_1;
  if ((*(int *)(DAT_015ddc84 + 8) < (int)(*(int *)(DAT_015ddc84 + 0x10) + param_1)) &&
     (((int)uVar4 < 1 ||
      (uVar3 = *(int *)(DAT_015ddc84 + 8) - *(int *)(DAT_015ddc84 + 0x10), (int)uVar3 < 0x31)))) {
    FUN_007a4710((int)this);
    uVar3 = param_1;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    if ((*(int *)((int)this + 0x48) == 3) && (0x1ff8 < (int)uVar3)) {
      uVar3 = 0x1ff8;
    }
    if ((int)uVar4 <= (int)uVar3) {
      uVar4 = uVar3;
    }
    *(uint *)(iVar1 + 8) = uVar4;
    this_00 = FUN_00762b70(*(int *)((int)this + 0x44),uVar4,0,(int *)0x0);
    iVar2 = *(int *)(iVar1 + 8);
    *(int **)(iVar1 + 0xc) = this_00;
    if (iVar2 == 0) {
      iVar2 = this_00[3];
    }
    iVar2 = FUN_011f3620(this_00,2,(uint)*(byte *)(*this_00 + 0xf) * this_00[2],
                         (uint)*(byte *)(*this_00 + 0xf) * iVar2);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(uint *)(iVar1 + 0x18) = (uint)*(byte *)(**(int **)(iVar1 + 0xc) + 0xf);
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
  }
  switch(*(undefined4 *)((int)this + 0x48)) {
  case 1: ;
    uVar4 = uVar3 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    uVar3 = uVar3 - uVar4;
    break;
  case 2: ;
    uVar3 = ((int)uVar3 / 3) * 3;
    break;
  case 3: ;
    uVar4 = uVar3 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    uVar3 = uVar3 - uVar4;
    break;
  case 4: ;
    uVar4 = uVar3 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    uVar3 = uVar3 - uVar4;
  }
  *param_3 = *(undefined4 *)(iVar1 + 0x18);
  *param_2 = *(int *)(iVar1 + 0x10) * *(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x1c);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar3;
  *(undefined1 *)(iVar1 + 0x20) = 1;
  return uVar3;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))
