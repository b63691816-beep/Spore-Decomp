/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009968a0 @ 0x009968a0 (SporeApp(V2).c:895472)
void FUN_009968a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014467ac;
  param_1[1] = &PTR_LAB_0144679c;
  FUN_00996640(param_1 + 9);
  if (param_1[3] != 0) {
    FUN_00f47380(param_1[3]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00996cc0 @ 0x00996cc0 (SporeApp(V2).c:895643)
undefined4 * FUN_00996cc0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_014467ac;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0144679c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  JobDeque_DoInit((undefined4 *)((int)this + 0x24),0);
  *(undefined4 *)((int)this + 0x50) = param_1;
  *(undefined4 *)((int)this + 0x5c) = 0x1003;
  *(undefined4 *)((int)this + 0x60) = 0x1003;
  *(undefined4 *)((int)this + 0x54) = 0x1002;
  *(undefined4 *)((int)this + 0x58) = 0x1006;
  return this;
}

// FUN_00996d40 @ 0x00996d40 (SporeApp(V2).c:895674)
uint FUN_00996d40(void *this, ushort *param_1)
{
  uint *puVar1;
  ushort *puVar2;
  uint *puVar3;
  
  puVar2 = (ushort *)EA_Hash_FNV1_String16(param_1,0x811c9dc5,0);
  puVar1 = *(uint **)((int)this + 0x10);
  param_1 = puVar2;
  puVar3 = (uint *)FUN_00d01260(*(int *)((int)this + 0xc),(int)puVar1,(uint *)&param_1);
  if (((puVar3 == puVar1) || (puVar2 < (ushort *)*puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (puVar3 != puVar1) {
    return puVar3[1];
  }
  return 0;
}

// FUN_00996da0 @ 0x00996da0 (SporeApp(V2).c:895696) [ci_lift, frame, reloc_const_scaled]
void FUN_00996da0_ghidra(LPCWSTR param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  WCHAR WVar1;
  short *psVar2;
  LPCWSTR pWVar4;
  char **ppcVar5;
#define local_20 GHIDRA_FARR(char *, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  short *psVar3;
  
  if (param_1 != (LPCWSTR)0x0) {
    pWVar4 = param_1;
    do {
      WVar1 = *pWVar4;
      pWVar4 = pWVar4 + 1;
    } while (WVar1 != L'\0');
    if ((int)pWVar4 - (int)(param_1 + 1) >> 1 != 0) {
      if (*(short *)(*param_3 + -2 + (param_3[1] - *param_3 >> 1) * 2) != 0x3f) {
        FUN_00599bb0(param_3,&DAT_014467cc);
      }
      pWVar4 = param_1;
      do {
        WVar1 = *pWVar4;
        pWVar4 = pWVar4 + 1;
      } while (WVar1 != L'\0');
      EA_ConvertToString8(local_20,param_1,(int)pWVar4 - (int)(param_1 + 1) >> 1);
      FUN_0094b610(local_20[0],local_20,(char *)0x0);
      FUN_004e0850(param_3,&DAT_013f3da0);
      psVar2 = (short *)&DAT_014467c8;
      do {
        psVar3 = psVar2;
        psVar2 = psVar3 + 1;
      } while (*psVar2 != 0);
      FUN_00429580(param_3,(undefined2 *)&DAT_014467c8,
                   (undefined2 *)(&DAT_014467c8 + ((int)(psVar3 + -(int)(((uint)GIMG(0x14467c8) - 0x2u) / 2u)) >> 1) * 2));
      if (param_2 != (LPCWSTR)0x0) {
        pWVar4 = param_2;
        do {
          WVar1 = *pWVar4;
          pWVar4 = pWVar4 + 1;
        } while (WVar1 != L'\0');
        ppcVar5 = (char **)EA_ConvertToString8(local_10,param_2,(int)pWVar4 - (int)(param_2 + 1) >> 1);
        if (ppcVar5 != local_20) {
          FUN_00454cb0(local_20,*ppcVar5,ppcVar5[1]);
        }
        if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
          FUN_00f47380(local_10[0]);
        }
        FUN_0094b610(local_20[0],local_20,(char *)0x0);
        FUN_004e0850(param_3,&DAT_013f3da0);
      }
      if ((1 < local_18 - (int)local_20[0]) && (local_20[0] != (char *)0x0)) {
        FUN_00f47380((int)local_20[0]);
      }
    }
  }
  return;
}
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00997210 @ 0x00997210 (SporeApp(V2).c:895908) [frame]
int FUN_00997210(void *this, int param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar4 = *(int **)((int)this + 0x2c);
  piVar1 = *(int **)((int)this + 0x34);
  piVar5 = *(int **)((int)this + 0x38);
  piVar3 = *(int **)((int)this + 0x30);
  while( true ) {
    if (piVar4 == *(int **)((int)this + 0x3c)) {
      return 0;
    }
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 3;
    if (piVar4 == piVar1) {
      piVar4 = (int *)piVar5[1];
      piVar5 = piVar5 + 1;
      piVar1 = piVar4 + 0x30;
      piVar3 = piVar4;
    }
  }
  iVar2 = piVar4[1];
  *param_2 = (char)piVar4[2];
  FUN_00996f10((void *)((int)this + 0x24),local_10,(int)piVar4,(int)piVar3,(int)piVar1,piVar5);
  return iVar2;
}
#undef local_10

// FUN_009972a0 @ 0x009972a0 (SporeApp(V2).c:895943) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_009972a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int *piVar1;
  undefined4 unaff_retaddr;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  if (*param_1 != 4) {
    this_00 = (void *)FUN_00997210(this,param_1[1],(undefined1 *)&param_1);
    if (*piVar1 == 3) {
      local_4 = piVar1[3];
      local_10 = piVar1[1];
      local_14 = 0x43b0aee;
      (**(code **)(*(int *)((int)this_00 + 4) + 0x114))((void *)((int)this_00 + 4), local_1c);
      return;
    }
    if (((*piVar1 == 2) && ((int *)piVar1[4] != (int *)0x0)) &&
       (piVar1 = (int *)(**(code **)(*(int *)piVar1[4] + 0xc))(0x2b29464), piVar1 != (int *)0x0)) {
      (**(code **)*piVar1)((void *)(piVar1));
      if (this_00 != (void *)0x0) {
        FUN_008e3600(piVar1,unaff_retaddr);
        FUN_00994b00(this_00,piVar1);
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_4

// FUN_009973e0 @ 0x009973e0 (SporeApp(V2).c:896002) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_009973e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
  
  if (*(code **)((int)this + 0x50) == (code *)0x0) {
    piVar2 = (int *)FUN_009512c0();
    uStack_2c = 0x997409;
    puVar3 = FUN_009512d0(0xa8e8,8,"XHTML/FrameSet/WinXHTML",piVar2);
    if (puVar3 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = sym_0WinXHTML(puVar3);
    }
  }
  else {
    piVar2 = (int *)(**(code **)((int)this + 0x50))();
  }
  iVar7 = piVar2[1];
  piVar9 = piVar2 + 1;
  (**(code **)(*param_1 + 0x34))((void *)(param_1));
  (**(code **)(iVar7 + 0x60))();
  iVar7 = *piVar9;
  (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  (**(code **)(iVar7 + 0xac))();
  iVar7 = *piVar9;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  (**(code **)(iVar7 + 0x50))();
  iVar7 = *piVar9;
  (**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_2c = 0x997483;
  (**(code **)(iVar7 + 0x54))();
  iVar7 = *piVar9;
  uStack_2c = 0x997491;
  bVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_2c = (uint)(bVar1 & 1);
  uStack_30 = 1;
  uStack_34 = 0x99749f;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_34 = 0x9974ad;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_34 = (uint)((byte)(uVar4 >> 1) & 1);
  uStack_38 = 2;
  uStack_3c = 0x9974bd;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_3c = 0x9974cb;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_3c = (uint)((byte)(uVar4 >> 3) & 1);
  uStack_40 = 8;
  uStack_44 = 0x9974dc;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_44 = 0x9974ea;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_44 = (uint)((byte)(uVar4 >> 4) & 1);
  uStack_48 = 0x10;
  uStack_4c = 0x9974fb;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_4c = 0x997509;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_4c = (uint)((byte)(uVar4 >> 0xb) & 1);
  uStack_50 = 0x800;
  uStack_54 = 0x99751d;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_54 = 0x99752b;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_54 = (uint)((byte)(uVar4 >> 10) & 1);
  uStack_58 = 0x400;
  uStack_5c = 0x99753f;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_5c = 0x99754d;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_5c = (uint)((byte)(uVar4 >> 6) & 1);
  uStack_60 = 0x40;
  uStack_64 = 0x99755e;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_64 = 0x99756c;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_64 = (uint)((byte)(uVar4 >> 2) & 1);
  puStack_68 = &DAT_00000004;
  uStack_6c = 0x99757d;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_6c = 0x99758b;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_6c = (uint)((byte)(uVar4 >> 7) & 1);
  iStack_70 = 0x80;
  uStack_74 = 0x99759f;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_74 = 0x9975ad;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_74 = (uint)((byte)(uVar4 >> 9) & 1);
  (**(code **)(iVar7 + 0x7c))();
  puVar5 = (ushort *)(**(code **)(*param_1 + 0x3c))((void *)(param_1));
  piStack_84 = (int *)0x9975d5;
  FUN_00997350(puStack_68,(int)piVar2,puVar5);
  piVar6 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1));
  do {
    if (piVar6 == (int *)0x0) {
LAB_00997623: ;
      piStack_84 = (int *)0x997634;
      piVar6 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1));
      piStack_84 = &iStack_70;
      piVar8 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1));
      if (*piVar8 != *piVar6) {
        do {
          piVar6 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1), &iStack_70);
          piVar6 = (int *)(*piVar6 + -4);
          (**(code **)*piVar6)((void *)(piVar6));
          (**(code **)(*param_1 + 0xdc))((void *)(param_1), piVar6);
          (**(code **)(*piVar9 + 0xd8))((void *)(piVar9), piVar6);
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          piVar6 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1), &uStack_74);
          piVar8 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1), &piStack_84);
        } while (*piVar8 != *piVar6);
      }
      piVar6 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      (**(code **)(*piVar6 + 0xe0))((void *)(piVar6), param_1);
      (**(code **)(*piVar6 + 0xd8))((void *)(piVar6), piVar9);
      piVar9 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218);
      (**(code **)(*piVar9 + 0x94))((void *)(piVar9));
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218);
      return GHIDRA_UNKNOWN_RET;
    }
    piStack_84 = (int *)0x9975fe;
    iVar7 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    piStack_84 = piVar6;
    if (iVar7 != 0) {
      (**(code **)(*piVar9 + 0x104))((void *)(piVar9));
      goto LAB_00997623;
    }
    piVar6 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1));
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_84
#undef uStack_74
#undef iStack_70
#undef uStack_6c
#undef puStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00997730 @ 0x00997730 (SporeApp(V2).c:896175) [code_label, frame, vcall_this]
undefined4 FUN_00997730(void *this, int *param_1, undefined4 param_2, ushort *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00997720();
  uint *puVar1;
  void *this_00;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  if (param_1 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4d044f3);
  }
  if (param_3 != (ushort *)0x0) {
    piVar2 = (int *)EA_Hash_FNV1_String16(param_3,0x811c9dc5,0);
    puVar1 = *(uint **)((int)this + 0x10);
    param_1 = piVar2;
    puVar3 = (uint *)FUN_00d01260(*(int *)((int)this + 0xc),(int)puVar1,(uint *)&param_1);
    if (((puVar3 == puVar1) || (piVar2 < (int *)*puVar3)) || (puVar3 == puVar3 + 2)) {
      puVar3 = puVar1;
    }
    if (puVar3 != puVar1) {
      this_00 = (void *)puVar3[1];
    }
  }
  param_1 = (int *)FUN_008fe480();
  if ((this_00 != (void *)0x0) && (param_1 != (int *)0x0)) {
    WinXHTMLRetail_SetDefaultCursor(this_00,*(int *)((int)this + 0x5c));
    WinXHTMLRetail_SetLinkCursor(this_00,*(int *)((int)this + 0x60));
    WinXHTMLRetail_ClearDocument((int)this_00);
    puVar4 = *(undefined4 **)((int)this + 0x3c);
    puVar7 = *(undefined4 **)((int)this + 0x2c);
    puStack_18 = *(undefined4 **)((int)this + 0x34);
    iVar6 = *(int *)((int)this + 0x38);
    puStack_10 = puVar4;
    if (puVar7 != puVar4) {
      do {
        if ((void *)puVar7[1] == this_00) {
          (**(code **)(*param_1 + 8))((void *)(param_1), *puVar7);
          puVar4 = puStack_10;
        }
        puVar7 = puVar7 + 3;
        if (puVar7 == puStack_18) {
          puVar7 = *(undefined4 **)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          puStack_18 = puVar7 + 0x30;
        }
      } while (puVar7 != puVar4);
    }
    uVar5 = param_4;
    puVar4 = *(undefined4 **)((int)this + 0x3c);
    puStack_18 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_18, 1),(char)param_4);
    pvStack_1c = this_00;
    if (puVar4 + 3 == *(undefined4 **)((int)this + 0x44)) {
      FUN_009968f0((void *)((int)this + 0x24),&uStack_20);
    }
    else {
      *(undefined4 **)((int)this + 0x3c) = puVar4 + 3;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uStack_20;
        puVar4[1] = this_00;
        puVar4[2] = puStack_18;
      }
    }
    iVar6 = *(int *)((int)this + 0x3c);
    if (iVar6 == *(int *)((int)this + 0x40)) {
      iVar6 = *(int *)(*(int *)((int)this + 0x48) + -4) + 0xc0;
    }
    uVar5 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar6 + -0xc,param_2,&LAB_00997720,this,0,uVar5);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}
#undef uStack_20
#undef pvStack_1c
#undef puStack_18
#undef puStack_10

// FUN_009978b0 @ 0x009978b0 (SporeApp(V2).c:896261) [ci_lift, frame, regvars, stackref]
undefined4 FUN_009978b0_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xe8);
  undefined4 stack0x00000000;
  undefined4 uVar1;
#define local_e4 GHIDRA_FARR(int, [4], 0xe4)
#define local_d4 GHIDRA_FVAR(short *, 0xd4)
#define local_d0 GHIDRA_FVAR(short *, 0xd0)
#define local_c0 GHIDRA_FARR(short, [96], 0xc0)
  
  local_c0[0] = 0;
  local_d4 = local_c0;
  local_d0 = local_c0;
  if (((param_2 != (void *)0x0) &&
      (uVar1 = FUN_008e4b10(param_2,(int *)&local_d4), (char)uVar1 != '\0')) &&
     ((int)local_d0 - (int)local_d4 >> 1 != 0)) {
    local_e4[0] = 0;
    local_e4[1] = 0;
    local_e4[2] = 0;
    FUN_00579a90(local_e4,local_d4);
    FUN_00599bb0(local_e4,(short *)&DAT_01459c30);
    FUN_008e4f00(param_2,FUN_00996da0,local_e4);
    FUN_00997730(this,param_1,local_e4[0],(ushort *)0x0,0);
    if ((2 < (int)(local_e4[2] - local_e4[0] & 0xfffffffeU)) && (local_e4[0] != 0)) {
      FUN_00f47380(local_e4[0]);
    }
    if (((2 < (int)((int)&stack0x00000000 - (int)local_d4 & 0xfffffffeU)) &&
        (local_d4 != (short *)0x0)) && (local_d4 != local_c0)) {
      local_d4 = (short *)FUN_00f47380((int)local_d4);
    }
    return CONCAT31((int3)((uint)local_d4 >> 8),1);
  }
  if (((2 < (int)((int)&stack0x00000000 - (int)local_d4 & 0xfffffffeU)) &&
      (local_d4 != (short *)0x0)) && (local_d4 != local_c0)) {
    local_d4 = (short *)FUN_00f47380((int)local_d4);
  }
  return (uint)local_d4 & 0xffffff00;
}
#undef local_e4
#undef local_d4
#undef local_d0
#undef local_c0
