/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cde2f0 @ 0x00cde2f0 (SporeApp(V2).c:1424403) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0164dc58
#undef DAT_0169b2c8
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cde2f0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  short sVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00cd56e0((int)DAT_0169b2c8);
  FUN_00ba1c60(&DAT_01654c02);
  FUN_00cdd960();
  pvVar4 = (void *)FUN_01021260();
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar5);
  uStack_24 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
  cVar3 = FUN_00c744e0(pvVar4,&uStack_24);
  if (cVar3 == '\0') {
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00f67d90(iVar5);
    puStack_20 = (undefined4 *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar4 + 0x13c));
    puVar7 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&puStack_20);
    puVar7 = FUN_00c735e0(puVar7 + 0x1a,&uStack_24);
    *(undefined1 *)puVar7 = 1;
    FUN_00ba58e0(piVar6,7);
  }
  pvVar4 = (void *)FUN_00bc30b0();
  pfVar8 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
  FUN_00bc2f70(pvVar4,1,pfVar8);
  iVar5 = piVar6[0x8d];
  uVar16 = 0;
  uVar15 = 0;
  ppuVar12 = &puStack_18;
  ppuVar14 = &puStack_c;
  puStack_18 = (undefined4 *)0x0;
  uStack_14 = 0;
  uStack_10 = 0;
  puStack_c = (undefined4 *)0x0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar9 = FUN_00c8e820(piVar6,0);
  FUN_00e398e0(0x279c4e55,(uint *)(iVar9 + 0x504),(uint *)ppuVar14,ppuVar12,iVar5,uVar15,uVar16);
  FUN_00cd9760();
  FUN_00cd3f20(0);
  puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator/cCollectableItems",0);
  if (puVar10 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00597e00(puVar10);
  }
  piVar2 = (int *)DAT_0169b2c8[0x67];
  piVar13 = DAT_0169b2c8 + 0x67;
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *piVar13 = (int)piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00599440((void *)DAT_0169b2c8[0x67],(int *)0xf71fa311,0x4a5c4493,DAT_0157f18c);
  FUN_00cd98e0(0);
  (**(code **)(*DAT_0169b2c8 + 0x48))((void *)(DAT_0169b2c8));
  iVar5 = FUN_00cdd9c0();
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  *(undefined4 *)(iVar9 + 0x10f0) = 0;
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0xc9ce093a,&puStack_20), cVar3 == '\0')) {
    puVar10 = (undefined4 *)0x5;
  }
  else {
    sVar1 = *(short *)((int)puStack_20 + 0x12);
    if ((sVar1 == 10) || (puVar10 = DAT_0164dc58, sVar1 == 0x10)) {
      if ((*(byte *)(puStack_20 + 4) & 0x30) == 0) {
        puVar10 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)puStack_20);
      }
      else {
        puVar10 = *(undefined4 **)*puStack_20;
      }
    }
  }
  puStack_1c = puVar10;
  pvVar4 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  puStack_20 = (undefined4 *)(iVar5 + -1 + (*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2));
  ppuVar12 = &puStack_20;
  if (puVar10 <= puStack_20) {
    ppuVar12 = &puStack_1c;
  }
  puVar10 = *ppuVar12;
  FUN_00cd7c70(DAT_0169b2c8 + 0x10,(uint)puVar10);
  *(float *)(iVar9 + 0x10f4) = (float)(int)puVar10;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00bfc5f0(iVar5);
  iVar5 = FUN_00c90460(iVar5);
  if (iVar5 != 0) {
    *(undefined4 **)(iVar5 + 0x144) = puVar10;
  }
  FUN_00cd4e10();
  *(undefined1 *)((int)DAT_0169b2c8 + 0x3a3) = 1;
  return;
}
#undef uStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef uStack_10
#undef puStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0164dc58
#undef DAT_0169b2c8
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00fc10d0 @ 0x00fc10d0 (SporeApp(V2).c:1865856) [ci_lift, frame, vcall_this, vcall_unknown_this]
char FUN_00fc10d0_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x68);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  void *this_00;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
#define local_61 GHIDRA_FVAR(bool, 0x61)
#define local_58 GHIDRA_FARR(undefined4, [11], 0x58)
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  if (*(char *)((int)this + 4) == '\0') {
    this_00 = (void *)FUN_00f48a70();
    uVar4 = rdtsc();
    local_61 = true;
    switch(*(undefined4 *)((int)this + 8)) {
    case 0: ;
      cVar6 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
      if (cVar6 == '\0') {
        local_61 = false;
      }
      break;
    case 1: ;
      FUN_00f9ee90(param_1);
      break;
    case 2: ;
      if (this_00 == (void *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)this_00 + 4;
      }
      piVar8 = (int *)SP_Renderer();
      iVar3 = *piVar8;
      puVar9 = FUN_00517240(local_58);
      (**(code **)(iVar3 + 0x78))(iVar11,0,puVar9);
      break;
    case 3: ;
    case 6: ;
      bVar7 = FUN_00f699a0();
      if (!bVar7) {
        local_61 = bVar7;
      }
      break;
    case 4: ;
      FUN_00f6bd70(this_00,param_2);
      FUN_00f9a610((int)param_1);
      break;
    case 5: ;
      FUN_00f9ef70(param_1);
      break;
    case 7: ;
      if (this_00 == (void *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)this_00 + 4;
      }
      piVar8 = (int *)SP_Renderer();
      iVar3 = *piVar8;
      puVar9 = FUN_00517240(local_2c);
      (**(code **)(iVar3 + 0x78))(iVar11,0,puVar9);
      break;
    case 8: ;
      FUN_00f6bd70(this_00,param_2);
      FUN_00f9a610((int)param_1);
      break;
    case 9: ;
      FUN_00f9eda0((int)param_1);
      break;
    case 10: ;
      FUN_00f9a590(param_1);
      break;
    case 0xb: ;
      FUN_00f96d40((int)param_1);
      *(undefined1 *)((int)this + 4) = 1;
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 8) * 8);
    uVar5 = rdtsc();
    uVar10 = (uint)uVar5 - (uint)uVar4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar10;
    puVar1[1] = puVar1[1] +
                (((int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)uVar4 >> 0x20)) -
                (uint)((uint)uVar5 < (uint)uVar4)) + (uint)CARRY4(uVar2,uVar10);
    if (*(char *)((int)this + 4) != '\0') {
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
    }
    if (local_61 != false) {
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    }
    return *(char *)((int)this + 4);
  }
  return '\x01';
}
#undef local_61
#undef local_58
#undef local_2c
