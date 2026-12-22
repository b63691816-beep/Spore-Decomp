/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b3050 @ 0x006b3050 (SporeApp(V2).c:390044) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006b3050_ghidra(undefined4 param_1, short *param_2, short *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e46a();
  short sVar1;
  LPCWSTR pWVar2;
  char cVar3;
  short *psVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_ESI;
  int iVar8;
#define local_1c GHIDRA_FVAR(LPCWSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120e46a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  psVar4 = (short *)FUN_006886b0();
  local_1c = (LPCWSTR)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_00579a90(&local_1c,psVar4);
  local_4 = 0;
  sVar1 = *param_2;
  psVar4 = param_2;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar4 - (int)param_2 >> 1));
  EnsureExists(local_1c);
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_3,param_3 + ((int)psVar4 - (int)param_3 >> 1));
  this = FUN_00926020(0x388,&DAT_013ebc58,0);
  pWVar2 = local_1c;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_008d9f80(this,local_1c,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  uVar5 = 0;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)this_00[1])((void *)(this_00 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (this_00 != (int *)0x0) {
    FUN_008d8530(this_00,0x12,3.0);
    FUN_008d8560(this_00,0);
    (**(code **)(*this_00 + 4))((void *)(this_00));
    iVar8 = 0;
    cVar3 = (**(code **)(*this_00 + 0x18))((void *)(this_00), 3,6);
    if (cVar3 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      cVar3 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,this_00,1000);
      if (cVar3 != '\0') {
        *puStack_8 = this_00;
        (**(code **)this_00[1])((void *)(this_00 + 1));
        local_1c = (LPCWSTR)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
        if ((2 < (int)(iVar8 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
          uVar7 = FUN_00f47380((int)pWVar2);
        }
        ExceptionList = unaff_ESI;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*this_00 + 0x1c))((void *)(this_00));
    }
    uVar5 = (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
  }
  if ((2 < (int)(local_14 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    uVar5 = FUN_00f47380((int)pWVar2);
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a0a120 @ 0x00a0a120 (SporeApp(V2).c:965801) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00a0a120_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00a0a2de();
  undefined4 stack0xffffff94;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
#define uStack_61 GHIDRA_FVAR(undefined1, 0x61)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
  int iVar11;
#define psStack_44 GHIDRA_FVAR(short *, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_40 = &PTR_FUN_013eb428;
  local_3c = -0x11e83953;
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  piVar2 = piStack_4;
  if (iVar3 != 0) {
    iVar3 = (iStack_30 - iStack_34) / 0xc;
    iStack_60 = 0;
    if (0 < iVar3) {
      iVar11 = 0;
      do {
        piVar8 = (int *)(iVar11 + iStack_34);
        piVar7 = *(int **)(local_20 + iStack_60 * 4);
        piStack_4 = piVar8;
        iVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
        if (iVar4 == 0x34728492) {
          psVar5 = (short *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
          psStack_44 = (short *)0x0;
          local_40 = (undefined **)0x0;
          local_3c = 0;
          FUN_00579a90(&psStack_44,psVar5);
          iVar4 = *piVar2;
          uVar9 = 0;
          if (piVar2[1] - iVar4 >> 4 != 0) {
            iVar10 = 0;
            do {
              uVar6 = FUN_0093d470(psStack_44,*(short **)(iVar10 + iVar4),'\0');
              if ((char)uVar6 != '\0') goto LAB_00a0a2de;
              iVar4 = *piVar2;
              uVar9 = uVar9 + 1;
              iVar10 = iVar10 + 0x10;
              piVar8 = piStack_4;
            } while (uVar9 < (uint)(piVar2[1] - iVar4 >> 4));
          }
          piStack_4 = (int *)0x0;
          cVar1 = (**(code **)(*piStack_8 + 0x34))((void *)(piStack_8), piVar8,&piStack_4,2,6,1,0);
          if (cVar1 != '\0') {
            piVar7 = (int *)(**(code **)(*piStack_1c + 0x18))((void *)(piStack_1c));
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
            piVar8 = FUN_00a088e0(*piVar8);
            if (piVar8 != (int *)0x0) {
              FUN_009a0d60(piVar8,'\x01',(int *)&stack0xffffff94);
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 8))((void *)(piVar7));
            }
          }
          (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c));
          if (piStack_4 != (int *)0x0) {
            (**(code **)(*piStack_4 + 8))((void *)(piStack_4));
          }
LAB_00a0a2de: ;
          if ((2 < (int)(local_3c - (int)psStack_44 & 0xfffffffeU)) && (psStack_44 != (short *)0x0))
          {
            FUN_00f47380((int)psStack_44);
          }
        }
        iVar11 = iVar11 + 0xc;
        iStack_60 = iStack_60 + 1;
      } while (iStack_60 < iVar3);
    }
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    iStack_34 = FUN_00f47380(iStack_34);
  }
  uStack_61 = (undefined1)((uint)&local_40 >> 0x18);
  return CONCAT31((int3)((uint)iStack_34 >> 8),uStack_61);
}
#undef uStack_61
#undef iStack_60
#undef psStack_44
#undef local_40
#undef local_3c
#undef iStack_34
#undef iStack_30
#undef local_28
#undef local_24
#undef local_20
#undef piStack_1c
#undef local_14
#undef local_10
#undef local_c
#undef piStack_8
#undef piStack_4
