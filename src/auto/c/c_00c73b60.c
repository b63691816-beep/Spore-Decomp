/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c73b60 @ 0x00c73b60 (SporeApp(V2).c:1359963) [code_label]
void FUN_00c73b60(void *param_1)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  FUN_00b8de60(*(int *)((int)param_1 + 0x13c));
  FUN_00b8df20(*(int *)((int)param_1 + 0x13c));
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar3 + 4) + iVar6 * 4);
      piVar4 = (int *)FUN_00bef6c0((int)piVar1);
      if ((*piVar4 != piVar4[1]) || (piVar1[0x2c] != piVar1[0x2d])) {
        FUN_00c72e10(param_1,piVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  iVar6 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator/cTribeData",0);
      if (pvVar2 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00ff0610(pvVar2,*(int **)(*(int *)(pcVar3 + 4) + iVar7 * 4));
      }
      FUN_00c8ea30(*(void **)(*(int *)(pcVar3 + 4) + iVar7 * 4),puVar5);
      FUN_00b8ef00(*(void **)((int)param_1 + 0x13c),puVar5);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  return;
}

// FUN_00c73cb0 @ 0x00c73cb0 (SporeApp(V2).c:1360012) [ci_lift, regvars, stackref]
uint * FUN_00c73cb0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)(param_1 + 0x11c0),(uint *)&stack0x00000004);
  return puVar1 + 8;
}

// FUN_00c73cd0 @ 0x00c73cd0 (SporeApp(V2).c:1360023) [ci_lift, regvars, stackref]
uint * FUN_00c73cd0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)(param_1 + 0x11c0),(uint *)&stack0x00000004);
  return puVar1 + 0x1a;
}

// FUN_00c73cf0 @ 0x00c73cf0 (SporeApp(V2).c:1360034) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00c73cf0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  extern uint LAB_00c73d90();
  extern uint LAB_00c73e35();
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *this_00;
  bool bVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 0x13c) != 0) {
    local_4 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_4);
    puVar6 = *(uint **)(*(int *)((int)this + 0x13c) + 0xbc);
    this_00 = puVar2 + 2;
    if (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xc0)) {
      do {
        puVar4 = (uint *)puVar2[3];
        puVar3 = (uint *)FUN_00ba2e50(*this_00,(int)puVar4,puVar6);
        if (puVar3 == puVar4) {
LAB_00c73d90: ;
          puVar3 = puVar4;
        }
        else {
          bVar7 = *puVar6 < *puVar3;
          if ((*puVar6 == *puVar3) && (bVar7 = puVar6[2] < puVar3[2], puVar6[2] == puVar3[2])) {
            bVar7 = puVar6[1] < puVar3[1];
          }
          if ((bVar7) || (puVar3 == puVar3 + 4)) goto LAB_00c73d90;
        }
        if ((puVar3 == puVar4) || ((char)puVar3[3] == '\0')) {
          puVar4 = FUN_00ba4520(this_00,puVar6);
          *(undefined1 *)puVar4 = 1;
          FUN_00ba57f0((int *)puVar6,2);
          if (param_1 != '\0') {
            piVar5 = (int *)FUN_00b3d4f0();
            FUN_00e30d20(piVar5);
          }
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xc0));
    }
    puVar6 = *(uint **)(*(int *)((int)this + 0x13c) + 0xd0);
    if (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xd4)) {
      do {
        puVar4 = (uint *)puVar2[3];
        puVar3 = (uint *)FUN_00ba2e50(*this_00,(int)puVar4,puVar6);
        if (puVar3 == puVar4) {
LAB_00c73e35: ;
          puVar3 = puVar4;
        }
        else {
          bVar7 = *puVar6 < *puVar3;
          if ((*puVar6 == *puVar3) && (bVar7 = puVar6[2] < puVar3[2], puVar6[2] == puVar3[2])) {
            bVar7 = puVar6[1] < puVar3[1];
          }
          if ((bVar7) || (puVar3 == puVar3 + 4)) goto LAB_00c73e35;
        }
        if ((puVar3 == puVar4) || ((char)puVar3[3] == '\0')) {
          FUN_01058460((int *)puVar6);
          puVar4 = FUN_00ba4520(this_00,puVar6);
          *(undefined1 *)puVar4 = 1;
          FUN_00ba5650(puVar6,2);
          if (param_1 != '\0') {
            piVar5 = (int *)FUN_00b3d4f0();
            FUN_00e30d20(piVar5);
          }
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xd4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c73ea0 @ 0x00c73ea0 (SporeApp(V2).c:1360116) [frame]
undefined1 FUN_00c73ea0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_8);
  FUN_00c729b0(puVar2 + 2,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = puVar2[3];
  }
  if (local_8 != puVar2[3]) {
    return *(undefined1 *)(local_8 + 0xc);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c73f10 @ 0x00c73f10 (SporeApp(V2).c:1360140) [frame]
undefined1 FUN_00c73f10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_8);
  FUN_00c729b0(puVar2 + 8,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = puVar2[9];
  }
  if (local_8 != puVar2[9]) {
    return *(undefined1 *)(local_8 + 0xc);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c73f80 @ 0x00c73f80 (SporeApp(V2).c:1360164) [ci_lift, frame]
void FUN_00c73f80_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  local_4 = (void *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar3 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  cVar1 = FUN_00c73f10(this,param_1);
  if (cVar1 == '\0') {
    FUN_00ba57f0((int *)param_1,2);
    piVar4 = (int *)FUN_00b3d4f0();
    FUN_00e30d20(piVar4);
  }
  puVar3 = FUN_00ba4520(puVar3 + 8,param_1);
  *(undefined1 *)puVar3 = 1;
  return;
}
#undef local_4

// FUN_00c73ff0 @ 0x00c73ff0 (SporeApp(V2).c:1360191) [code_label, frame]
void FUN_00c73ff0(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c74131();
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),(uint *)&local_10);
  iVar1 = *(int *)(param_1 + 0x13c);
  piVar6 = (int *)(iVar1 + 0x15c);
  iVar1 = *(int *)(iVar1 + 0x160) - *(int *)(iVar1 + 0x15c) >> 2;
  local_20 = 0;
  local_10 = piVar6;
  local_4 = iVar1;
  if (0 < iVar1) {
    do {
      local_c = (int *)FUN_005c65e0(*(int *)(*piVar6 + local_20 * 4));
      iVar7 = local_c[1] - *local_c >> 2;
      local_18 = 0;
      local_8 = iVar7;
      if (0 < iVar7) {
        do {
          iVar1 = *(int *)(*local_c + local_18 * 4);
          local_14 = (*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c)) / 0x38;
          if (0 < local_14) {
            local_1c = 0;
            do {
              puVar3 = (uint *)FUN_00ff0cd0(*(void **)(*piVar6 + local_20 * 4),
                                            *(int *)(iVar1 + 0x7c) + local_1c);
              puVar5 = (uint *)puVar2[9];
              puVar4 = (uint *)FUN_00ba2e50(puVar2[8],(int)puVar5,puVar3);
              if (puVar4 == puVar5) {
LAB_00c74131: ;
                puVar4 = puVar5;
              }
              else {
                bVar8 = *puVar3 < *puVar4;
                if ((*puVar3 == *puVar4) && (bVar8 = puVar3[2] < puVar4[2], puVar3[2] == puVar4[2]))
                {
                  bVar8 = puVar3[1] < puVar4[1];
                }
                if ((bVar8) || (puVar4 == puVar4 + 4)) goto LAB_00c74131;
              }
              if (puVar4 == puVar5) {
                FUN_00ba57f0((int *)puVar3,2);
                piVar6 = (int *)FUN_00b3d4f0();
                FUN_00e30d20(piVar6);
              }
              puVar5 = FUN_00ba4520(puVar2 + 8,puVar3);
              local_1c = local_1c + 0x38;
              local_14 = local_14 + -1;
              *(undefined1 *)puVar5 = 1;
              piVar6 = local_10;
              iVar7 = local_8;
            } while (local_14 != 0);
          }
          local_18 = local_18 + 1;
          iVar1 = local_4;
        } while (local_18 < iVar7);
      }
      local_20 = local_20 + 1;
    } while (local_20 < iVar1);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c741a0 @ 0x00c741a0 (SporeApp(V2).c:1360275) [frame]
undefined1 FUN_00c741a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_8);
  FUN_00c729b0(puVar2 + 0xe,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = puVar2[0xf];
  }
  if (local_8 != puVar2[0xf]) {
    return *(undefined1 *)(local_8 + 0xc);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c74210 @ 0x00c74210 (SporeApp(V2).c:1360299) [ci_lift, frame]
void FUN_00c74210_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  local_4 = (void *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar3 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  cVar1 = FUN_00c741a0(this,param_1);
  if (cVar1 == '\0') {
    FUN_00ba57f0((int *)param_1,2);
    piVar4 = (int *)FUN_00b3d4f0();
    FUN_00e30d20(piVar4);
  }
  puVar3 = FUN_00ba4520(puVar3 + 0xe,param_1);
  *(undefined1 *)puVar3 = 1;
  return;
}
#undef local_4

// FUN_00c74280 @ 0x00c74280 (SporeApp(V2).c:1360326) [code_label, frame, vcall_this]
void FUN_00c74280(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c74388();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  bool bVar9;
  undefined4 uVar10;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = param_1;
  local_10 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  local_8 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_10);
  local_8 = local_8 + 0xe;
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar8 = (int *)(pcVar2 + 4);
  local_4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar1 = 0;
  if (0 < local_4) {
    do {
      puVar3 = (uint *)(**(code **)(*(int *)(*(int *)(*piVar8 + iVar1 * 4) + 0x34) + 0x98))((void *)(*(int *)(*piVar8 + iVar1 * 4) + 0x34));
      local_10 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      puVar5 = FUN_00ba4e60((void *)(iVar4 + 0x11c0),&local_10);
      puVar7 = (uint *)puVar5[0xf];
      puVar5 = (uint *)FUN_00ba2e50(puVar5[0xe],(int)puVar7,puVar3);
      if (puVar5 == puVar7) {
LAB_00c74388: ;
        puVar5 = puVar7;
      }
      else {
        bVar9 = *puVar3 < *puVar5;
        if ((*puVar3 == *puVar5) && (bVar9 = puVar3[2] < puVar5[2], puVar3[2] == puVar5[2])) {
          bVar9 = puVar3[1] < puVar5[1];
        }
        if ((bVar9) || (puVar5 == puVar5 + 4)) goto LAB_00c74388;
      }
      if ((puVar5 == puVar7) || ((char)puVar5[3] == '\0')) {
        uVar10 = 2;
        piVar6 = (int *)(**(code **)(*(int *)(*(int *)(*piVar8 + iVar1 * 4) + 0x34) + 0x98))((void *)(*(int *)(*piVar8 + iVar1 * 4) + 0x34));
        FUN_00ba57f0(piVar6,uVar10);
        piVar6 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar6);
      }
      puVar7 = (uint *)(**(code **)(*(int *)(*(int *)(*piVar8 + iVar1 * 4) + 0x34) + 0x98))((void *)(*(int *)(*piVar8 + iVar1 * 4) + 0x34));
      puVar7 = FUN_00ba4520(local_8,puVar7);
      iVar1 = iVar1 + 1;
      *(undefined1 *)puVar7 = 1;
      param_1 = local_c;
    } while (iVar1 < local_4);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c74400 @ 0x00c74400 (SporeApp(V2).c:1360395) [frame]
undefined1 FUN_00c74400(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_8);
  FUN_00c729b0(puVar2 + 0x14,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = puVar2[0x15];
  }
  if (local_8 != puVar2[0x15]) {
    return *(undefined1 *)(local_8 + 0xc);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c74470 @ 0x00c74470 (SporeApp(V2).c:1360419) [ci_lift, frame]
void FUN_00c74470_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  local_4 = (void *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar3 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  cVar1 = FUN_00c74400(this,param_1);
  if (cVar1 == '\0') {
    FUN_00ba57f0((int *)param_1,2);
    piVar4 = (int *)FUN_00b3d4f0();
    FUN_00e30d20(piVar4);
  }
  puVar3 = FUN_00ba4520(puVar3 + 0x14,param_1);
  *(undefined1 *)puVar3 = 1;
  return;
}
#undef local_4

// FUN_00c744e0 @ 0x00c744e0 (SporeApp(V2).c:1360446) [frame]
undefined1 FUN_00c744e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  uint *puVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  local_4 = (void *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar3 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  puVar1 = (uint *)puVar3[0x1b];
  puVar3 = (uint *)FUN_00d01260(puVar3[0x1a],(int)puVar1,param_1);
  if (((puVar3 == puVar1) || (*param_1 < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (puVar3 != puVar1) {
    return (char)puVar3[1];
  }
  return 0;
}
#undef local_4

// FUN_00c74550 @ 0x00c74550 (SporeApp(V2).c:1360472) [ci_lift]
char FUN_00c74550_ghidra(void *this, uint *param_1)
{
  char cVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  
  puVar5 = param_1;
  cVar1 = FUN_00c744e0(this,param_1);
  if (cVar1 == '\0') {
    uVar6 = *puVar5;
    this_00 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(this_00,uVar6);
    FUN_00ba5a60(piVar2,1);
    piVar2 = (int *)FUN_00b3d4f0();
    FUN_00e30d20(piVar2);
  }
  param_1 = (uint *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  puVar4 = FUN_00ba4e60((void *)(iVar3 + 0x11c0),(uint *)&param_1);
  puVar5 = FUN_00c735e0(puVar4 + 0x1a,puVar5);
  *(undefined1 *)puVar5 = 1;
  return cVar1;
}

// FUN_00c745d0 @ 0x00c745d0 (SporeApp(V2).c:1360504)
void FUN_00c745d0(void *this, uint param_1, uint *param_2)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *this_00;
  
  puVar2 = param_2;
  iVar4 = *(int *)((int)this + 0x13c);
  if (iVar4 != 0) {
    this_00 = (undefined4 *)(iVar4 + 0xbc);
    if ((char)param_1 == '\0') {
      this_00 = (undefined4 *)(iVar4 + 0xd0);
    }
    piVar1 = (int *)this_00[1];
    piVar3 = (int *)FUN_00ac0d80((int *)*this_00,piVar1,(int *)param_2);
    if (piVar3 != piVar1) {
      Vector_erase(this_00,piVar3);
    }
    param_1 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    puVar5 = FUN_00ba4e60((void *)(iVar4 + 0x11c0),&param_1);
    FUN_00c73350(puVar5 + 2,puVar2);
  }
  return;
}

// WriteDescription @ 0x00c74650 (SporeApp(V2).c:1360537) [frame]
void WriteDescription(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1;
  local_4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_4);
  *(undefined1 *)((int)puVar2 + 0xa2) = 1;
  return;
}
#undef local_4

// FUN_00c74690 @ 0x00c74690 (SporeApp(V2).c:1360555) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00c74690_ghidra(void *this, uint *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00c7471d();
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  local_4 = (void *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar3 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  if ((param_3 != '\0') && (param_2 != '\0')) {
    cVar1 = FUN_00c73ea0(this,param_1);
    if (cVar1 == '\0') {
      if (param_1[1] == 0x2b978c46) {
        piVar4 = FUN_00ba5650(param_1,2);
      }
      else {
        if (param_1[1] != 0x438f6347) goto LAB_00c7471d;
        piVar4 = FUN_00ba57f0((int *)param_1,2);
      }
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar4);
      }
    }
  }
LAB_00c7471d: ;
  puVar3 = FUN_00ba4520(puVar3 + 2,param_1);
  *(char *)puVar3 = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c74730 @ 0x00c74730 (SporeApp(V2).c:1360593)
void FUN_00c74730(void *this, uint *param_1, uint *param_2)
{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = param_2;
  if (((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) {
    puVar4 = *(uint **)(*(int *)((int)this + 0x13c) + 0xd4);
    puVar2 = (uint *)FUN_00ac0d80(*(int **)(*(int *)((int)this + 0x13c) + 0xd0),(int *)puVar4,
                                  (int *)param_1);
    if (puVar2 != puVar4) {
      *puVar2 = *puVar5;
      puVar2[1] = puVar5[1];
      puVar2[2] = puVar5[2];
    }
    cVar1 = FUN_00c73ea0(this,param_1);
    if (cVar1 != '\0') {
      param_2 = (uint *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      puVar4 = FUN_00ba4e60((void *)(iVar3 + 0x11c0),(uint *)&param_2);
      puVar5 = FUN_00ba4520(puVar4 + 2,puVar5);
      *(undefined1 *)puVar5 = 1;
    }
    param_2 = (uint *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    puVar5 = FUN_00ba4e60((void *)(iVar3 + 0x11c0),(uint *)&param_2);
    FUN_00c73350(puVar5 + 2,param_1);
  }
  return;
}

// FUN_00c74840 @ 0x00c74840 (SporeApp(V2).c:1360632)
void * FUN_00c74840(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0x4e3faaf) {
    return this;
  }
  pvVar1 = FUN_00c68f30(this,param_1);
  return pvVar1;
}

// FUN_00c74860 @ 0x00c74860 (SporeApp(V2).c:1360646)
void FUN_00c74860(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x64c) = param_1;
  return;
}

// FUN_00c748b0 @ 0x00c748b0 (SporeApp(V2).c:1360655)
void * FUN_00c748b0(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0x2dd8c33) {
    return this;
  }
  pvVar1 = FUN_00c68f30(this,param_1);
  return pvVar1;
}

// FUN_00c74950 @ 0x00c74950 (SporeApp(V2).c:1360669)
undefined4 * FUN_00c74950(undefined4 *param_1)
{
  undefined **ppuVar1;
  float10 fVar2;
  
  FUN_00c68e30(param_1);
  *param_1 = &PTR_FUN_014729a8;
  param_1[1] = &PTR_LAB_01472994;
  param_1[0xd] = &PTR_LAB_01472898;
  param_1[0x42] = &PTR_LAB_01472890;
  param_1[0x142] = &PTR_LAB_01472828;
  param_1[0x174] = &PTR_LAB_014727c0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  ppuVar1 = FUN_01029940();
  fVar2 = FUN_0102a7f0((int)ppuVar1);
  param_1[0x150] = (float)fVar2;
  param_1[0x14d] = (float)fVar2;
  return param_1;
}

// FUN_00c749e0 @ 0x00c749e0 (SporeApp(V2).c:1360699)
undefined4 * FUN_00c749e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014729a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01472994;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_01472898;
  *(undefined ***)((int)this + 0x108) = &PTR_LAB_01472890;
  *(undefined ***)((int)this + 0x508) = &PTR_LAB_01472828;
  *(undefined ***)((int)this + 0x5d0) = &PTR_LAB_014727c0;
  FUN_00c68ed0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c74a30 @ 0x00c74a30 (SporeApp(V2).c:1360717)
void FUN_00c74a30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x640) = param_1;
  *(undefined4 *)((int)this + 0x644) = 0;
  *(undefined4 *)((int)this + 0x648) = 0;
  return;
}

// FUN_00c74a50 @ 0x00c74a50 (SporeApp(V2).c:1360728)
undefined4 * FUN_00c74a50(undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_00c68e30(param_1);
  param_1[0x18e] = 0;
  *param_1 = &PTR_FUN_01472be8;
  param_1[1] = &PTR_LAB_01472bd4;
  param_1[0xd] = &PTR_LAB_01472ad8;
  param_1[0x42] = &PTR_LAB_01472ad0;
  param_1[0x142] = &PTR_LAB_01472a68;
  param_1[0x174] = &PTR_LAB_01472a00;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x193] = DAT_01694514;
  param_1[0x194] = DAT_01694518;
  uVar1 = DAT_0169451c;
  *(undefined1 *)(param_1 + 0x197) = 0;
  *(undefined1 *)((int)param_1 + 0x65d) = 0;
  param_1[0x195] = uVar1;
  param_1[0x196] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x65e) = 1;
  param_1[0x198] = 0xbf800000;
  return param_1;
}

// FUN_00c74ba0 @ 0x00c74ba0 (SporeApp(V2).c:1360757) [vcall_this]
void FUN_00c74ba0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x63c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x63c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c69030(param_1);
  return;
}

// FUN_00c74bd0 @ 0x00c74bd0 (SporeApp(V2).c:1360773) [ci_lift, vcall_unknown_this]
void FUN_00c74bd0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01472be8;
  param_1[1] = &PTR_LAB_01472bd4;
  param_1[0xd] = &PTR_LAB_01472ad8;
  param_1[0x42] = &PTR_LAB_01472ad0;
  param_1[0x142] = &PTR_LAB_01472a68;
  param_1[0x174] = &PTR_LAB_01472a00;
  if ((int *)param_1[399] != (int *)0x0) {
    (**(code **)(*(int *)param_1[399] + 4))();
  }
  FUN_00c68ed0(param_1);
  return;
}

// FUN_00c74ca0 @ 0x00c74ca0 (SporeApp(V2).c:1360791) [ci_lift, regvars, stackref]
bool FUN_00c74ca0_ghidra(int param_1)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  
  iVar1 = 0;
  FUN_006a1250(*(int **)(param_1 + 0x63c),0x34f1a4f,&stack0xfffffff4,0,0);
  return iVar1 == 0x7ecbe6f5;
}

// FUN_00c74d10 @ 0x00c74d10 (SporeApp(V2).c:1360803)
undefined4 * FUN_00c74d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c74bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c751c0 @ 0x00c751c0 (SporeApp(V2).c:1360870)
uint FUN_00c751c0(void *this, int param_1)
{
  return (param_1 != -0x1765208f) - 1 & (uint)this;
}

// FUN_00c751e0 @ 0x00c751e0 (SporeApp(V2).c:1360878) [vcall_this]
void FUN_00c751e0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x4bef1e3);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x44f1189);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x5e902d3);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6524498);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6526395);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6667038);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6666683);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6527231);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6527eaf);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x34;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1a0219e);
  return;
}

// FUN_00c75410 @ 0x00c75410 (SporeApp(V2).c:1360969)
void FUN_00c75410(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1248) = param_1;
  return;
}

// FUN_00c75420 @ 0x00c75420 (SporeApp(V2).c:1360978)
undefined4 FUN_00c75420(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1248);
}

// FUN_00c75460 @ 0x00c75460 (SporeApp(V2).c:1360986) [ci_lift, frame, vcall_this]
undefined4 FUN_00c75460_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
#define aiStack_24 GHIDRA_FARR(int, [6], 0x24)
  
  aiStack_24[5] = 0xc7546b;
  piVar1 = (int *)FUN_0067dcd0();
  aiStack_24[5] = 0;
  aiStack_24[4] = 0;
  aiStack_24[3] = 0;
  aiStack_24[2] = 0;
  aiStack_24[1] = 0;
  iVar3 = param_1 + 0x1280;
  aiStack_24[0] = iVar3;
  uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  if ((char)uVar2 == '\0') {
    FUN_0102c7f0(iVar3,'\0');
    piVar1 = (int *)FUN_00401010();
    uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), iVar3);
    if ((char)uVar2 == '\0') {
      aiStack_24[0] = 0;
      aiStack_24[1] = 0x40000;
      piVar1 = (int *)FUN_00401010();
      uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), iVar3,aiStack_24);
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef aiStack_24

// FUN_00c754e0 @ 0x00c754e0 (SporeApp(V2).c:1361020)
void FUN_00c754e0(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  
  iVar1 = FUN_00bb9ae0(param_1);
  if (iVar1 == 5) {
    uVar2 = FUN_00b1fdb0(param_1);
    this = (void *)FUN_00b3d2a0();
    iVar1 = FUN_00ba9370(this,uVar2);
    if (iVar1 != 0) {
      FUN_00c322f0(iVar1);
      return;
    }
  }
  return;
}

// FUN_00c75520 @ 0x00c75520 (SporeApp(V2).c:1361042)
void FUN_00c75520(uint param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba9370(pvVar1,param_1);
  piVar3 = *(int **)((int)pvVar1 + 0x84);
  iVar7 = 0;
  piVar6 = (int *)0x0;
  iVar5 = -0x542f68ba;
  iVar4 = -0x37040829;
  iVar2 = FUN_00c31730(pvVar1);
  iVar2 = XML_GetIdAttributeIndex_08d0e0(iVar2);
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,piVar3,iVar2,iVar4,iVar5,piVar6,iVar7);
  return;
}

// FUN_00c75570 @ 0x00c75570 (SporeApp(V2).c:1361069)
undefined4 FUN_00c75570(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1244);
}

// FUN_00c75580 @ 0x00c75580 (SporeApp(V2).c:1361077) [vcall_this]
void FUN_00c75580(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x1244) = param_1;
  piVar1 = (int *)FUN_0067cb40();
  if (piVar1 != (int *)0x0) {
    if (*(int *)((int)this + 0x1244) != 0) {
      (**(code **)(*piVar1 + 0x50))((void *)(piVar1), *(int *)((int)this + 0x1244));
      return;
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
  }
  return;
}

// FUN_00c755c0 @ 0x00c755c0 (SporeApp(V2).c:1361096)
void FUN_00c755c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(int *)((int)this + 0x124c) < 5) &&
     (*(int *)((int)this + 0x124c) = *(int *)((int)this + 0x124c) + 1, param_1 != '\0')) {
    *(int *)((int)this + 0x1250) = *(int *)((int)this + 0x1250) + 1;
  }
  return;
}

// FUN_00c755f0 @ 0x00c755f0 (SporeApp(V2).c:1361108)
void FUN_00c755f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((0 < *(int *)((int)this + 0x124c)) &&
     (*(int *)((int)this + 0x124c) = *(int *)((int)this + 0x124c) + -1, param_1 != '\0')) {
    *(int *)((int)this + 0x1250) = *(int *)((int)this + 0x1250) + -1;
  }
  return;
}

// FUN_00c75620 @ 0x00c75620 (SporeApp(V2).c:1361120)
bool FUN_00c75620(int param_1)
{
  return 0 < *(int *)(param_1 + 0x1250);
}

// FUN_00c75630 @ 0x00c75630 (SporeApp(V2).c:1361128) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c75630_ghidra(int param_1)
{
  return (undefined4)FUN_00bc3130(param_1 + 0x1258);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c75640 @ 0x00c75640 (SporeApp(V2).c:1361137) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c75640_ghidra(int param_1)
{
  return (undefined4)FUN_00bc3110(param_1 + 0x1258);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c75650 @ 0x00c75650 (SporeApp(V2).c:1361146) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c75650_ghidra(int param_1)
{
  int iVar1;
  longlong lVar2;
  
  iVar1 = param_1 + 0x1258;
  lVar2 = FUN_00bc3190(iVar1);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (120000 < (uint)lVar2)) {
    FUN_00bc3110(iVar1);
  }
  return (undefined4)FUN_00feba90(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c75680 @ 0x00c75680 (SporeApp(V2).c:1361163)
float10 FUN_00c75680(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    return (float10)*(float *)(param_1 + 0x1278);
  }
  return (float10)*(float *)(param_1 + 0x127c);
}

// FUN_00c756a0 @ 0x00c756a0 (SporeApp(V2).c:1361174)
void FUN_00c756a0(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(float *)((int)this + 0x1278) = *(float *)((int)this + 0x1278) + param_1;
    return;
  }
  *(float *)((int)this + 0x127c) = *(float *)((int)this + 0x127c) + param_1;
  return;
}

// FUN_00c756e0 @ 0x00c756e0 (SporeApp(V2).c:1361187)
undefined4 FUN_00c756e0(void *this, int param_1)
{
  if (param_1 < -0x414ad734) {
    if (param_1 == -0x414ad735) {
      return *(undefined4 *)((int)this + 0x1108);
    }
    if (param_1 == -0x5bd98cf5) {
      return *(undefined4 *)((int)this + 0x10fc);
    }
    if (param_1 == -0x52a9f7f4) {
      return *(undefined4 *)((int)this + 0x1100);
    }
  }
  else {
    if (param_1 == -0x8e05cef) {
      return *(undefined4 *)((int)this + 0x1104);
    }
    if (param_1 == 0x2db6dad3) {
      return *(undefined4 *)((int)this + 0x110c);
    }
  }
  return 0;
}

// FUN_00c75740 @ 0x00c75740 (SporeApp(V2).c:1361214)
void FUN_00c75740(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1280) = *param_1;
  *(undefined4 *)((int)this + 0x1284) = param_1[1];
  *(undefined4 *)((int)this + 0x1288) = param_1[2];
  return;
}

// FUN_00c75770 @ 0x00c75770 (SporeApp(V2).c:1361225)
int FUN_00c75770(int param_1)
{
  return param_1 + 0x1280;
}

// FUN_00c75940 @ 0x00c75940 (SporeApp(V2).c:1361233) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00c75940_ghidra(uint param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  int *piVar1;
  uint uVar2;
  int in_stack_fffffff8;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00b3d2a0();
  piVar1 = (int *)FUN_00baf700(param_1);
  uVar2 = FUN_006a0ae0(piVar1,(int *)0x7674d19,(int)&stack0xfffffff8,&local_4,in_stack_fffffff8);
  if (((char)uVar2 != '\0') && (uVar2 = param_2, param_2 < in_stack_fffffff8)) {
    *param_3 = *(undefined4 *)(local_4 + param_2 * 0xc);
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00c759a0 @ 0x00c759a0 (SporeApp(V2).c:1361253)
void FUN_00c759a0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021300();
  piVar2 = (int *)FUN_00c30f90(iVar1);
  if (*piVar2 != 0) {
    if (*(int *)(param_1 + 0x10fc) != 0) {
      SP_W1G2_55_SummarizeVehiclePart(piVar2,*(int *)(param_1 + 0x10fc));
    }
    if (*(int *)(param_1 + 0x1100) != 0) {
      SP_W1G2_55_SummarizeVehiclePart(piVar2,*(int *)(param_1 + 0x1100));
    }
    if (*(int *)(param_1 + 0x1104) != 0) {
      SP_W1G2_55_SummarizeVehiclePart(piVar2,*(int *)(param_1 + 0x1104));
    }
    if (*(int *)(param_1 + 0x1108) != 0) {
      SP_W1G2_55_SummarizeVehiclePart(piVar2,*(int *)(param_1 + 0x1108));
    }
    if (*(int *)(param_1 + 0x110c) != 0) {
      SP_W1G2_55_SummarizeVehiclePart(piVar2,*(int *)(param_1 + 0x110c));
    }
  }
  return;
}

// FUN_00c75a20 @ 0x00c75a20 (SporeApp(V2).c:1361283)
void FUN_00c75a20(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1290) = *param_1;
  *(undefined4 *)((int)this + 0x1294) = param_1[1];
  *(undefined4 *)((int)this + 0x1298) = param_1[2];
  return;
}

// FUN_00c75a50 @ 0x00c75a50 (SporeApp(V2).c:1361294)
void FUN_00c75a50(int param_1)
{
  void *this;
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1290) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x1290);
    this = (void *)FUN_01021300();
    FUN_00c30fa0(this,puVar1);
    *(undefined4 *)(param_1 + 0x1290) = 0;
    *(undefined4 *)(param_1 + 0x1294) = 0;
    *(undefined4 *)(param_1 + 0x1298) = 0;
  }
  return;
}

// FUN_00c75aa0 @ 0x00c75aa0 (SporeApp(V2).c:1361313) [vcall_this]
undefined4 FUN_00c75aa0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x4f176642);
    return uVar1;
  }
  return 0;
}

// FUN_00c75ac0 @ 0x00c75ac0 (SporeApp(V2).c:1361327) [ci_lift, frame, vcall_this]
int * FUN_00c75ac0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 6) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00c75b60 @ 0x00c75b60 (SporeApp(V2).c:1361364) [vcall_this]
void FUN_00c75b60(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_3;
      *param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_00c75ba0 @ 0x00c75ba0 (SporeApp(V2).c:1361384) [vcall_this]
int * FUN_00c75ba0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  iVar4 = param_2[1];
  iVar1 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar4 - iVar1 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  iVar4 = *piVar2;
  uVar6 = 0;
  if (piVar2[1] - iVar4 >> 2 != 0) {
    do {
      piVar3 = *(int **)(iVar4 + uVar6 * 4);
      if (piVar3 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x179c807);
      }
      (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar5);
      iVar4 = *piVar2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(piVar2[1] - iVar4 >> 2));
  }
  return param_1;
}

// FUN_00c75c30 @ 0x00c75c30 (SporeApp(V2).c:1361422) [ci_lift, frame, regvars]
float10 FUN_00c75c30_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = (float *)0x0;
  local_4 = 0;
  if (*(int **)(param_1 + 0x11f4) != (int *)0x0) {
    uVar2 = FUN_006a08b0(*(int **)(param_1 + 0x11f4),param_2,(int)&local_4,&local_8,unaff_ESI);
    if ((char)uVar2 != '\0') {
      iVar1 = *(int *)(param_1 + 0x1248);
      if (iVar1 == 0) {
        return (float10)*local_8;
      }
      if (iVar1 == 1) {
        return (float10)local_8[1];
      }
      if (iVar1 == 2) {
        return (float10)local_8[2];
      }
    }
  }
  return (float10)1;
}
#undef local_8
#undef local_4

// FUN_00c75cc0 @ 0x00c75cc0 (SporeApp(V2).c:1361453)
void FUN_00c75cc0(void *this, int param_1, undefined4 param_2)
{
  undefined *puVar1;
  
  if (param_1 < -0x414ad734) {
    if (param_1 == -0x414ad735) {
      *(undefined4 *)((int)this + 0x1108) = param_2;
    }
    else if (param_1 == -0x5bd98cf5) {
      *(undefined4 *)((int)this + 0x10fc) = param_2;
    }
    else if (param_1 == -0x52a9f7f4) {
      *(undefined4 *)((int)this + 0x1100) = param_2;
    }
  }
  else if (param_1 == -0x8e05cef) {
    *(undefined4 *)((int)this + 0x1104) = param_2;
  }
  else if (param_1 == 0x2db6dad3) {
    *(undefined4 *)((int)this + 0x110c) = param_2;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    FUN_00c759a0((int)this);
  }
  return;
}

// FUN_00c75d40 @ 0x00c75d40 (SporeApp(V2).c:1361484)
undefined4 * FUN_00c75d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01472cc0;
  FUN_00b638b0((undefined4 *)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c75d70 @ 0x00c75d70 (SporeApp(V2).c:1361497) [ci_lift, regvars]
undefined4 FUN_00c75d70_ghidra(void *this, uint param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  int iVar6;
  
  piVar2 = param_2;
  uVar1 = param_1;
  *param_2 = 0;
  uVar5 = *(uint *)(param_1 + 0x58);
  if ((int)uVar5 < 8) {
    iVar6 = *(int *)(*(int *)((int)this + 0x129c) + uVar5 * 4);
    uVar5 = param_1;
    FUN_00b3d2a0();
    piVar3 = (int *)FUN_00baf700(uVar5);
    param_2 = (int *)0x0;
    FUN_006a07d0(piVar3,(int *)0x7676535,(int)&param_2,&param_1,unaff_EDI);
    iVar4 = FUN_01002bd0();
    iVar4 = FUN_00bfc5f0(iVar4);
    uVar5 = FUN_00fe42a0(iVar4);
    iVar4 = 0;
    while (0 < (int)param_2) {
      param_2 = (int *)((int)param_2 + -1);
      if (*(int *)(param_1 + (int)param_2 * 4) <= (int)uVar5) {
        iVar4 = iVar4 + 1;
      }
    }
    if ((iVar6 < iVar4) && (uVar5 = FUN_00c75940(uVar1,iVar6,piVar2), (char)uVar5 != '\0')) {
      iVar6 = *piVar2;
      FUN_00feb9f0();
      uVar5 = FUN_00fee480(iVar6);
      if (uVar5 == 0) {
        return 1;
      }
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00c75e30 @ 0x00c75e30 (SporeApp(V2).c:1361543)
void FUN_00c75e30(void *this, uint param_1, uint param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x58) < 8) {
    piVar1 = (int *)(*(int *)((int)this + 0x129c) + *(int *)(param_1 + 0x58) * 4);
    uVar2 = FUN_00c75940(param_1,*piVar1,&param_1);
    if (((char)uVar2 != '\0') && (param_1 == param_2)) {
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}

// FUN_00c75e70 @ 0x00c75e70 (SporeApp(V2).c:1361561) [vcall_this]
void FUN_00c75e70(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x28);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 10) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    FUN_00b638d0(puVar6 + 2,param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00c75f06. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c75f10 @ 0x00c75f10 (SporeApp(V2).c:1361594) [vcall_this]
void FUN_00c75f10(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[6];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[5];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00c76004. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c76010 @ 0x00c76010 (SporeApp(V2).c:1361632) [vcall_this]
void FUN_00c76010(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xb0);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 0x2c) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    (**(code **)puVar6[2])((void *)(puVar6 + 2), param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00c760bd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c76100 @ 0x00c76100 (SporeApp(V2).c:1361667) [vcall_this]
void FUN_00c76100(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x14);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 5) {
    FUN_00c75ba0(param_1,piVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c7616d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c761c0 @ 0x00c761c0 (SporeApp(V2).c:1361694) [vcall_this]
void FUN_00c761c0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 1) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  }
                    // WARNING: Could not recover jumptable at 0x00c7623f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c76250 @ 0x00c76250 (SporeApp(V2).c:1361726) [vcall_this]
void FUN_00c76250(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  
  piVar6 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 4);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (uint *)piVar6[1];
  for (puVar7 = (uint *)*piVar6; puVar7 != puVar3; puVar7 = puVar7 + 4) {
    FUN_00ae2e40(param_1,puVar7);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uVar4 = puVar7[3];
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)uVar4 != '\0');
    FUN_0093a9a0(piVar6,&param_2,1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00c762f1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c76300 @ 0x00c76300 (SporeApp(V2).c:1361763) [vcall_this]
void FUN_00c76300(int *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  piVar6 = param_2;
  iVar2 = param_2[1];
  iVar3 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar2 - iVar3 >> 3);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar4 = (undefined4 *)piVar6[1];
  for (puVar7 = (undefined4 *)*piVar6; puVar7 != puVar4; puVar7 = puVar7 + 2) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar7;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    FUN_0093aa70(piVar6,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    cVar1 = *(char *)(puVar7 + 1);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),cVar1 != '\0');
    FUN_0093a9a0(piVar6,&param_2,1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00c763c1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c763d0 @ 0x00c763d0 (SporeApp(V2).c:1361803)
undefined4 * FUN_00c763d0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0xc) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00c76440 @ 0x00c76440 (SporeApp(V2).c:1361827)
void FUN_00c76440(void *this, uint param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_00c763d0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar4 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[3];
        puVar1[3] = puVar3[uVar4];
        puVar3[uVar4] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00c764f0 @ 0x00c764f0 (SporeApp(V2).c:1361870)
void FUN_00c764f0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00c765a0 @ 0x00c765a0 (SporeApp(V2).c:1361907)
undefined4 * FUN_00c765a0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x14) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00c76610 @ 0x00c76610 (SporeApp(V2).c:1361931)
void FUN_00c76610(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00c765a0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[4];
        puVar1[4] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00c766b0 @ 0x00c766b0 (SporeApp(V2).c:1361974) [vcall_this]
int * FUN_00c766b0(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x6;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 6;
  } while ((int)uVar3 < 6);
  return piVar1;
}

// FUN_00c76740 @ 0x00c76740 (SporeApp(V2).c:1362011) [vcall_this]
void FUN_00c76740(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00c76790 @ 0x00c76790 (SporeApp(V2).c:1362035)
void FUN_00c76790(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_01021090();
  uVar1 = param_1;
  if ((param_1 == uVar2) || (param_2 == uVar2)) {
    if (param_1 == uVar2) {
      param_1 = param_2;
    }
    sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&param_2,&param_1);
    if (param_2 != (int)this + 0x11fcU) {
      if (uVar1 == uVar2) {
        *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
        return;
      }
      *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
    }
  }
  return;
}

// FUN_00c76800 @ 0x00c76800 (SporeApp(V2).c:1362061) [ci_lift, frame, regvars]
ulonglong FUN_00c76800_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  uint uVar8;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  float10 fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  pfVar15 = param_1;
  param_1 = (float *)ghidra_f2p(param_1[0x21]);
  sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_10,(uint *)&param_1);
  fVar3 = local_10;
  if (local_10 != (float)((int)this + 0x11fc)) {
    iVar4 = FUN_01021300();
    uVar10 = FUN_00bc3190((int)local_10 + 0x28);
    uVar8 = (uint)(uVar10 >> 0x20);
    uStack_4 = uVar8 & 0x80000000;
    local_8 = 0;
    local_10 = (float)((-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                       (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)0.001);
    ppuVar5 = FUN_0102f810();
    FUN_01030510((int)ppuVar5);
    uVar10 = ftol2(extraout_ECX,extraout_EDX_00);
    local_8 = (int)uVar10;
    piVar6 = (int *)FUN_00c308d0(iVar4);
    iVar1 = piVar6[1];
    iVar2 = *piVar6;
    ppuVar5 = FUN_0102f810();
    FUN_010303d0((int)ppuVar5);
    local_c = iVar1 - iVar2 >> 2;
    uVar10 = ftol2(extraout_ECX_00,extraout_EDX_01);
    local_c = (int)uVar10;
    piVar6 = (int *)FUN_00c308d0((int)pfVar15);
    iVar1 = piVar6[1];
    iVar2 = *piVar6;
    ppuVar5 = FUN_0102f810();
    FUN_01030420((int)ppuVar5);
    local_10 = (float)(iVar1 - iVar2 >> 2);
    uVar10 = ftol2(extraout_ECX_01,extraout_EDX_02);
    local_10 = (float)(*(int *)((int)fVar3 + 0x50) - *(int *)((int)fVar3 + 0x54));
    ppuVar5 = FUN_0102f810();
    FUN_01030470((int)ppuVar5);
    uVar11 = ftol2(extraout_ECX_02,extraout_EDX_03);
    piVar6 = *(int **)(iVar4 + 0x84);
    piVar14 = (int *)0x0;
    pfVar13 = param_1;
    pvVar7 = (void *)FUN_00b3d2c0();
    fVar9 = FUN_00d00a10(pvVar7,pfVar13,piVar6,piVar14);
    param_1 = (float *)ghidra_f2p((float)fVar9);
    ppuVar5 = FUN_0102f810();
    FUN_010304c0((int)ppuVar5);
    uVar12 = ftol2(extraout_ECX_03,extraout_EDX_04);
    param_1 = (float *)((int)uVar12 + (int)uVar11 + (int)uVar10 + local_c + local_8);
    FUN_00b3d2a0();
    piVar6 = (int *)FUN_00baf700((uint)pfVar15);
    FUN_010307a0(piVar6,(int *)0x686e2a4,(int *)0x686e2a8);
    uVar10 = ftol2(extraout_ECX_04,extraout_EDX_05);
    return uVar10;
  }
  return CONCAT44(extraout_EDX,0xffffffff);
}
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00c769b0 @ 0x00c769b0 (SporeApp(V2).c:1362153) [frame]
float10 FUN_00c769b0(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  ulonglong uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  param_2 = *(uint *)(param_2 + 0x84);
  sym_1_find_5c3d00((void *)(param_1 + 0x11f8),local_8,&param_2);
  if (local_8[0] != param_1 + 0x11fc) {
    uVar1 = FUN_00bc3190(local_8[0] + 0x28);
    return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
  }
  return (float10)0;
}
#undef local_8

// FUN_00c76a30 @ 0x00c76a30 (SporeApp(V2).c:1362171) [frame]
int FUN_00c76a30(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  param_1 = *(uint *)(param_1 + 0x84);
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_4,&param_1);
  if (local_4 != (void *)((int)this + 0x11fc)) {
    return *(int *)((int)local_4 + 0x50) - *(int *)((int)local_4 + 0x54);
  }
  return 0;
}
#undef local_4

// FUN_00c76a80 @ 0x00c76a80 (SporeApp(V2).c:1362187) [ci_lift, regvars]
void * FUN_00c76a80_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x400,0x10,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x400;
  *(undefined4 *)((int)this + 0x2c) = 0x10;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00c763d0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00c76b30 @ 0x00c76b30 (SporeApp(V2).c:1362222) [ci_lift, regvars]
void * FUN_00c76b30_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x600,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x600;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00c76be0 @ 0x00c76be0 (SporeApp(V2).c:1362257)
int FUN_00c76be0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 2;
    } while (puVar2[2] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[2];
      if (puVar2 != *(uint **)((int)this + 0x30)) {
        if ((puVar2 < *(uint **)((int)this + 0x24)) || (*(uint **)((int)this + 0x28) <= puVar2)) {
          FUN_00f47380((int)puVar2);
        }
        else {
          *puVar2 = *(uint *)((int)this + 0x1c);
          *(uint **)((int)this + 0x1c) = puVar2;
        }
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00c76c70 @ 0x00c76c70 (SporeApp(V2).c:1362295) [vcall_this]
void FUN_00c76c70(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  
  uVar5 = param_2;
  uVar1 = *(uint *)(param_2 + 0xc);
  piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  FUN_0093aa70(piVar6,&param_2,1,0);
  piVar2 = *(int **)(uVar5 + 4);
  puVar7 = (uint *)*piVar2;
  piVar6 = piVar2;
  if (puVar7 == (uint *)0x0) {
    piVar6 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar6 = piVar6 + 1;
      iVar3 = *piVar6;
    }
    puVar7 = (uint *)*piVar6;
  }
  puVar4 = (uint *)piVar2[*(int *)(uVar5 + 8)];
  while (puVar7 != puVar4) {
    FUN_00ae2e40(param_1,puVar7);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    for (puVar7 = (uint *)puVar7[3]; puVar7 == (uint *)0x0; puVar7 = (uint *)*puVar7) {
      puVar7 = (uint *)(piVar6 + 1);
      piVar6 = piVar6 + 1;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00c76d09. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c76d10 @ 0x00c76d10 (SporeApp(V2).c:1362341)
undefined4 FUN_00c76d10(undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 0xc);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00c76d60 @ 0x00c76d60 (SporeApp(V2).c:1362374) [vcall_this]
void FUN_00c76d60(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    (**(code **)(piVar3[6] + 4))((void *)(piVar3 + 6), param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00c76e02. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c76e60 @ 0x00c76e60 (SporeApp(V2).c:1362405) [ci_lift, regvars]
void * FUN_00c76e60_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x300,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x300;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00c765a0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00c76f10 @ 0x00c76f10 (SporeApp(V2).c:1362440)
void FUN_00c76f10(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return;
}

// FUN_00c76f60 @ 0x00c76f60 (SporeApp(V2).c:1362458)
void FUN_00c76f60(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_01472cc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_01464448;
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  return;
}

// FUN_00c76fd0 @ 0x00c76fd0 (SporeApp(V2).c:1362481)
int * FUN_00c76fd0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00b93c60(this,param_1[1] - *param_1 >> 2);
  FUN_00bdaa40((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00c77020 @ 0x00c77020 (SporeApp(V2).c:1362495) [frame]
int * FUN_00c77020(void *this, int *param_1, int *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  *param_1 = param_4;
  local_4 = this;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 2;
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = DoAllocateBuckets_e68c90(iVar3 * 4,"Simulator",0);
      }
      *piVar1 = iVar2;
      piVar1[1] = iVar2;
      piVar1[2] = iVar2 + iVar3 * 4;
      FUN_00bdaa40((int *)&local_4,(int *)*param_2,(int *)param_2[1],iVar2);
      piVar1[1] = (int)local_4;
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}
#undef local_4

// FUN_00c770d0 @ 0x00c770d0 (SporeApp(V2).c:1362528)
void FUN_00c770d0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = param_3;
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + 4);
    iVar3 = param_2;
    do {
      if (piVar5 != (int *)&DAT_00000004) {
        iVar4 = piVar1[1] - *piVar1 >> 2;
        if (iVar4 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
        }
        piVar5[-1] = iVar2;
        *piVar5 = iVar2;
        piVar5[1] = iVar2 + iVar4 * 4;
        FUN_00bdaa40(&param_2,(int *)*piVar1,(int *)piVar1[1],iVar2);
        *piVar5 = param_2;
      }
      iVar3 = iVar3 + -1;
      piVar5 = piVar5 + 5;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00c77160 @ 0x00c77160 (SporeApp(V2).c:1362565)
undefined4 * FUN_00c77160(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 6;
    puVar1 = param_3 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-2] = &PTR_FUN_01465d4c;
        puVar1[-1] = 0;
        *puVar1 = puVar2[-2];
        puVar1[1] = puVar2[-1];
        puVar1[2] = *puVar2;
        puVar1[3] = puVar2[1];
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(puVar2 + 2);
        puVar1[5] = puVar2[3];
        puVar1[-2] = &PTR_FUN_01464448;
      }
      param_1 = param_1 + 10;
      puVar2 = puVar2 + 10;
      param_3 = param_3 + 10;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// do_copy_75bc40 @ 0x00c771e0 (SporeApp(V2).c:1362599)
undefined4 * do_copy_75bc40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 6;
    puVar2 = param_1 + 6;
    do {
      *param_3 = *param_1;
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      param_1 = param_1 + 10;
      param_3 = param_3 + 10;
      puVar1 = puVar1 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// do_copy_75bcf0 @ 0x00c77250 (SporeApp(V2).c:1362628)
int do_copy_75bcf0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x18);
    puVar2 = (undefined4 *)(param_3 + 0x18);
    do {
      *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
      param_2 = param_2 + -0x28;
      param_3 = param_3 + -0x28;
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      *(undefined1 *)(puVar2 + -8) = *(undefined1 *)(puVar1 + -8);
      puVar2[-7] = puVar1[-7];
      puVar1 = puVar1 + -10;
      puVar2 = puVar2 + -10;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00c772c0 @ 0x00c772c0 (SporeApp(V2).c:1362657)
bool FUN_00c772c0(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(uint **)(*(int *)((int)this + 0x1120) +
                          (param_1 % *(uint *)((int)this + 0x1124)) * 4); puVar1 != (uint *)0x0;
      puVar1 = (uint *)puVar1[1]) {
    if (param_1 == *puVar1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2 != 0;
}

// FUN_00c77300 @ 0x00c77300 (SporeApp(V2).c:1362676)
void FUN_00c77300(void *this, uint param_1)
{
  FUN_006b6740((void *)((int)this + 0x111c),&param_1);
  return;
}

// FUN_00c77320 @ 0x00c77320 (SporeApp(V2).c:1362685) [ci_lift, regvars, stackref]
void FUN_00c77320_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00c76be0((void *)(param_1 + 0x698),(uint *)&stack0x00000004);
  return;
}

// FUN_00c77340 @ 0x00c77340 (SporeApp(V2).c:1362694) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00c77340_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x698),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x69c) + *(int *)(param_1 + 0x6a0) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_00c77380 @ 0x00c77380 (SporeApp(V2).c:1362708) [frame]
undefined4 FUN_00c77380(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x698),local_8,&param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x69c) + *(int *)((int)this + 0x6a0) * 4)) {
    *param_2 = *(undefined4 *)(local_8[0] + 4);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00c773d0 @ 0x00c773d0 (SporeApp(V2).c:1362723) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00c773d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x698),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x69c) >> 8),
                  local_8[0] != *(int *)(*(int *)(param_1 + 0x69c) + *(int *)(param_1 + 0x6a0) * 4))
  ;
}
#undef local_8

// FUN_00c77410 @ 0x00c77410 (SporeApp(V2).c:1362736)
bool FUN_00c77410(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)(*(int *)(param_1 + 0x1120) +
                         (int)(0x5f1f0ca % (ulonglong)*(uint *)(param_1 + 0x1124)) * 4);
      piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    if (*piVar1 == 0x5f1f0ca) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2 != 0;
}

// FUN_00c77450 @ 0x00c77450 (SporeApp(V2).c:1362755) [frame]
void FUN_00c77450(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  param_1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  sym_1_find_5c3d00((void *)((int)this + 0x1228),(int *)&local_4,&param_1);
  piVar1 = local_4;
  if (local_4 != (int *)((int)this + 0x122c)) {
    *(int *)((int)this + 0x123c) = *(int *)((int)this + 0x123c) + -1;
    eastl_RBTreeIncrement(local_4);
    RBTreeErase(piVar1,(int *)((int)this + 0x122c));
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef local_4

// FUN_00c774b0 @ 0x00c774b0 (SporeApp(V2).c:1362776)
void FUN_00c774b0(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined **ppuVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  
  piVar14 = *(int **)((int)this + 0x1230);
  if (piVar14 != (int *)((int)this + 0x122c)) {
    do {
      uVar10 = piVar14[4];
      piVar14[6] = piVar14[6] + param_1;
      pvVar2 = (void *)FUN_00b3d2a0();
      pvVar2 = (void *)FUN_00ba6dc0(pvVar2,uVar10);
      iVar3 = FUN_00b8de30((int)pvVar2);
      pfVar4 = (float *)FUN_00b1fdb0(iVar3);
      pfVar11 = pfVar4;
      pvVar5 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar5,(uint)pfVar11);
      if ((iVar3 == 0) || (uVar6 = FUN_00c309e0(iVar3), (char)uVar6 == '\0')) {
        ppuVar9 = FUN_010407c0();
        uVar10 = FUN_01040870((int)ppuVar9);
        if ((uint)piVar14[6] <= uVar10) goto LAB_00c775be;
        iVar3 = FUN_00b8e040(pvVar2,DAT_01694884);
        if ((char)iVar3 != '\0') {
          ppuVar9 = FUN_010407c0();
          iVar3 = FUN_01040870((int)ppuVar9);
          piVar14[6] = piVar14[6] - iVar3;
          if (pfVar4 != (float *)0xffffffff) {
            fVar17 = 1.0;
            uVar10 = 0x580e23b;
            pfVar11 = (float *)FUN_01021090();
            pvVar2 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar2,pfVar4,pfVar11,uVar10,fVar17);
          }
          goto LAB_00c775be;
        }
LAB_00c775ef: ;
        *(int *)((int)this + 0x123c) = *(int *)((int)this + 0x123c) + -1;
        piVar8 = eastl_RBTreeIncrement(piVar14);
        RBTreeErase(piVar14,(int *)((int)this + 0x122c));
        FUN_00f47380((int)piVar14);
      }
      else {
        iVar7 = FUN_01021080();
        if ((iVar7 != 0) || (pvVar5 = (void *)FUN_010212a0(), pvVar5 != pvVar2)) {
          fVar15 = FUN_00c31890(iVar3);
          fVar16 = (float10)param_1;
          if (param_1 < 0) {
            fVar16 = fVar16 + (float10)4.2949673e+09;
          }
          iVar3 = (*(int *)((int)pvVar2 + 0x138) - *(int *)((int)pvVar2 + 0x134)) / 0x2c;
          iVar7 = 0;
          if (0 < iVar3) {
            iVar13 = 0;
            do {
              iVar1 = *(int *)(*(int *)((int)pvVar2 + 0x134) + iVar13);
              iVar12 = *(int *)((int)pvVar2 + 0x134) + iVar13;
              if ((iVar1 == DAT_01694884) &&
                 (fVar17 = *(float *)(iVar12 + 0x14) - (float)(fVar16 * (float10)0.001 * fVar15),
                 *(float *)(iVar12 + 0x14) = fVar17, fVar17 <= 0.0)) {
                FUN_00b8e7d0(pvVar2,iVar1);
                goto LAB_00c775ef;
              }
              iVar7 = iVar7 + 1;
              iVar13 = iVar13 + 0x2c;
            } while (iVar7 < iVar3);
          }
        }
LAB_00c775be: ;
        piVar8 = eastl_RBTreeIncrement(piVar14);
      }
      piVar14 = piVar8;
    } while (piVar8 != (int *)((int)this + 0x122c));
  }
  return;
}

// FUN_00c77680 @ 0x00c77680 (SporeApp(V2).c:1362870) [ci_lift, unknown_ret]
undefined4 FUN_00c77680_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[3]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00c776d1;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_00c776d1: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c77700 @ 0x00c77700 (SporeApp(V2).c:1362896) [frame]
void FUN_00c77700(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2[2];
  uVar3 = *param_2;
  uVar6 = (uVar3 ^ uVar2) % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_00b576d0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = (uVar3 ^ uVar2) % local_4;
        FUN_00c76440(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      param_1[1] = *(int *)((int)this + 4) + iVar1;
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[3];
  }
  *param_1 = (int)puVar4;
  param_1[1] = iVar5 + uVar6 * 4;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00c777e0 @ 0x00c777e0 (SporeApp(V2).c:1362942) [frame, vcall_this]
void FUN_00c777e0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  void *pvVar2;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  this = param_2;
  FUN_006b6570(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  param_2 = (void *)0x0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)&param_2,1,0);
  pvVar2 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      FUN_0093a780(piVar1,&uStack_10,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00de5df0(this,auStack_c,&uStack_10);
      pvVar2 = (void *)((int)pvVar2 + 1);
    } while (pvVar2 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7788d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_10
#undef auStack_c

// FUN_00c77890 @ 0x00c77890 (SporeApp(V2).c:1362977) [vcall_this]
void FUN_00c77890(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 2) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00c766b0(param_1,puVar6 + 1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00c7792e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c77930 @ 0x00c77930 (SporeApp(V2).c:1363012) [frame]
void FUN_00c77930(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_00db3e30(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00c76610(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = (int)puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00c77a00 @ 0x00c77a00 (SporeApp(V2).c:1363058)
void FUN_00c77a00(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) =
         (void *)((int)_Dst + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 0x14);
  }
  return;
}

// FUN_00c77ab0 @ 0x00c77ab0 (SporeApp(V2).c:1363087) [vcall_this]
void FUN_00c77ab0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    piVar1 = (int *)param_1[1];
    for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
      }
    }
    iVar2 = *param_1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00c77b10 @ 0x00c77b10 (SporeApp(V2).c:1363111)
void FUN_00c77b10(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00c77b10((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    param_1[6] = &PTR_FUN_01472cc0;
    FUN_00b638b0(param_1 + 10);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00c77b60 @ 0x00c77b60 (SporeApp(V2).c:1363129)
void FUN_00c77b60(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_00c77bf0 @ 0x00c77bf0 (SporeApp(V2).c:1363157) [frame]
bool FUN_00c77bf0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar2 = 0;
  for (puVar1 = *(uint **)(*(int *)((int)this + 0x1120) +
                          (param_1 % *(uint *)((int)this + 0x1124)) * 4); puVar1 != (uint *)0x0;
      puVar1 = (uint *)puVar1[1]) {
    if (param_1 == *puVar1) {
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 == 0) {
    local_10 = param_1;
    FUN_00de5df0((void *)((int)this + 0x111c),local_c,&local_10);
  }
  return iVar2 != 0;
}
#undef local_10
#undef local_c

// FUN_00c77c50 @ 0x00c77c50 (SporeApp(V2).c:1363182) [frame]
undefined4 FUN_00c77c50(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00c77680((void *)((int)this + 0x38),local_8,param_1);
  return CONCAT31((int3)((uint)*(int *)((int)this + 0x3c) >> 8),
                  local_8[0] !=
                  *(int *)(*(int *)((int)this + 0x3c) + *(int *)((int)this + 0x40) * 4));
}
#undef local_8

// FUN_00c77c90 @ 0x00c77c90 (SporeApp(V2).c:1363195) [frame, vcall_this]
void FUN_00c77c90(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  int iVar2;
  int *this;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c05) && (*(char *)(param_1 + 0x11f0) == '\0')) {
    iVar2 = FUN_01002bd0();
    if ((iVar2 != 0) && (this = (int *)FUN_00bfc5f0(iVar2), this != (int *)0x0)) {
      FUN_00fe5430(this,0x1d,1);
      (**(code **)(*this + 0x10))((void *)(this), 1,0);
    }
    *(undefined1 *)(param_1 + 0x11f0) = 1;
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00454cb0(&local_10,
                 "Hey, you just cheated!  This means that you\'ll no longer earn any badges.","");
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00c78020 @ 0x00c78020 (SporeApp(V2).c:1363227) [frame, vcall_this]
void FUN_00c78020(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  int *piVar2;
  void *pvVar3;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [2], 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  this = param_2;
  FUN_00a1b6c0(param_2,*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  piVar1 = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  param_2 = (void *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  pvVar3 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_1c,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,(uint *)&param_1,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      uStack_14 = uStack_1c;
      uStack_18 = uStack_18 & 0xffffff00;
      piStack_10 = param_1;
      FUN_00c15fd0(this,aiStack_c,&uStack_14);
      if (cStack_4 == '\0') {
        *(int **)(aiStack_c[0] + 4) = param_1;
      }
      pvVar3 = (void *)((int)pvVar3 + 1);
    } while (pvVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c78122. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef aiStack_c
#undef cStack_4

// FUN_00c78130 @ 0x00c78130 (SporeApp(V2).c:1363278) [frame, vcall_this]
void FUN_00c78130(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  void *this;
  int *piVar1;
  void *pvVar2;
#define auStack_18 GHIDRA_FARR(uint, [6], 0x18)
  
  this = param_2;
  FUN_00a42fe0(param_2,*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  param_2 = (void *)0x0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)&param_2,1,0);
  pvVar2 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      auStack_18[0] = 0;
      auStack_18[1] = 0;
      auStack_18[2] = 0;
      FUN_00ae2ed0(param_1,auStack_18);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00c77700(this,(int *)(auStack_18 + 3),auStack_18);
      pvVar2 = (void *)((int)pvVar2 + 1);
    } while (pvVar2 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c781d4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef auStack_18

// FUN_00c781e0 @ 0x00c781e0 (SporeApp(V2).c:1363313)
void FUN_00c781e0(uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 < param_2) {
    piVar1 = (int *)(param_1 + 0x70);
    iVar2 = ((param_2 - param_1) - 1) / 0xb0 + 1;
    do {
      piVar1[-0x1a] = (int)&PTR_LAB_01465d5c;
      FUN_00b638b0(piVar1 + 6);
      if (*piVar1 != 0) {
        FUN_00f47380(*piVar1);
      }
      if (piVar1[-6] != 0) {
        FUN_00f47380(piVar1[-6]);
      }
      if (piVar1[-0xc] != 0) {
        FUN_00f47380(piVar1[-0xc]);
      }
      if (piVar1[-0x12] != 0) {
        FUN_00f47380(piVar1[-0x12]);
      }
      if (piVar1[-0x18] != 0) {
        FUN_00f47380(piVar1[-0x18]);
      }
      piVar1 = piVar1 + 0x2c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00c78280 @ 0x00c78280 (SporeApp(V2).c:1363349)
void FUN_00c78280(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar2;
    while (puVar2 = puVar2 + -2, puVar2 != param_1) {
      puVar3[-2] = puVar2[-2];
      puVar3[-1] = puVar2[-1];
      puVar3 = puVar3 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 3;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00c7832a;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 8,"Simulator",0);
LAB_00c7832a: ;
  puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
  }
  uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + 2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 2;
  return;
}

// FUN_00c78390 @ 0x00c78390 (SporeApp(V2).c:1363408) [ci_lift, unknown_ret]
undefined4 FUN_00c78390_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x58,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_00c76f60(piVar1 + 6,(int)(param_3 + 2));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c78420 @ 0x00c78420 (SporeApp(V2).c:1363435) [frame]
void FUN_00c78420(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_00c77700((void *)((int)this + 0x38),local_c,param_1);
  return;
}
#undef local_c

// FUN_00c78450 @ 0x00c78450 (SporeApp(V2).c:1363446) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c78450_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  param_1 = *(uint *)(param_1 + 0x84);
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_4,&param_1);
  piVar1 = local_4;
  if (local_4 != (int *)((int)this + 0x11fc)) {
    *(int *)((int)this + 0x120c) = *(int *)((int)this + 0x120c) + -1;
    eastl_RBTreeIncrement(local_4);
    RBTreeErase(piVar1,(int *)((int)this + 0x11fc));
    piVar1[6] = (int)&PTR_FUN_01472cc0;
    FUN_00b638b0(piVar1 + 10);
    FUN_00f47380((int)piVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c784c0 @ 0x00c784c0 (SporeApp(V2).c:1363469) [ci_lift, code_label, frame, regvars]
uint FUN_00c784c0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  void *pvVar1;
  uint uVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  uint extraout_EAX;
  undefined **ppuVar5;
  uint extraout_EAX_00;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  float fVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar2 = sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_4,(uint *)&param_1);
  pvVar1 = local_4;
  if (local_4 != (void *)((int)this + 0x11fc)) {
    fVar9 = param_1;
    this_00 = (void *)FUN_00b3d2a0();
    uVar3 = FUN_00ba9370(this_00,(uint)fVar9);
    piVar4 = (int *)FUN_00c308d0(uVar3);
    iVar6 = piVar4[1] - *piVar4 >> 2;
    if (iVar6 == 0) {
      uVar2 = FUN_00c78450(this,uVar3);
    }
    else {
      uVar2 = *(int *)((int)pvVar1 + 0x50) - *(int *)((int)pvVar1 + 0x54);
      if (0 < (int)uVar2) {
        if ((int)(uVar2 + iVar6) < *(int *)((int)pvVar1 + 0x4c)) {
          *(uint *)((int)pvVar1 + 0x4c) = uVar2 + iVar6;
        }
        param_1 = 1.0 - (float)(int)uVar2 / (float)*(int *)((int)pvVar1 + 0x4c);
        if ((*(int *)((int)pvVar1 + 0x4c) == 1) || (iVar6 != 1)) {
          ppuVar5 = FUN_01029940();
          fVar7 = FUN_01029c30((int)ppuVar5);
          uVar2 = extraout_EAX_00;
          if (fVar7 <= (float10)param_1) return uVar2 & 0xffffff00;
          FUN_00b3d2a0();
          piVar4 = (int *)FUN_00baf700(uVar3);
          uVar8 = 0x682ede3;
        }
        else {
          FUN_00b3d2a0();
          piVar4 = (int *)FUN_00baf700(uVar3);
          uVar8 = 0x682f155;
        }
        param_1 = 1.0;
        FUN_0040cf10(piVar4,uVar8,&param_1);
        fVar7 = FUN_009360d0((int *)&DAT_01601760);
        uVar2 = extraout_EAX;
        if (fVar7 < (float10)param_1) {
          return CONCAT31((int3)(extraout_EAX >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00c785e0 @ 0x00c785e0 (SporeApp(V2).c:1363535) [ci_lift, frame]
void * FUN_00c785e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x13c,0x400,0x10,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x53c;
  local_8 = 0x10;
  local_10 = (int)param_1 + 0x13c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00c76a80(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00c76440(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c786b0 @ 0x00c786b0 (SporeApp(V2).c:1363569) [ci_lift, frame]
void * FUN_00c786b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x23c,0x600,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x83c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x23c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00c76b30(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c78790 @ 0x00c78790 (SporeApp(V2).c:1363603) [ci_lift, frame]
void * FUN_00c78790_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0xbc,0x300,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x3bc;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0xbc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00c76e60(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00c76610(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c78860 @ 0x00c78860 (SporeApp(V2).c:1363637) [frame]
int FUN_00c78860(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    FUN_00c77930(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00c788d0 @ 0x00c788d0 (SporeApp(V2).c:1363657) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00c788d0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c789f1();
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 0xc) != 0) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    piVar1 = *(int **)(param_3 + 4);
    iVar6 = *piVar1;
    piVar5 = piVar1;
    if (iVar6 == 0) {
      piVar5 = piVar1 + 1;
      iVar6 = piVar1[1];
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar2 = piVar1[*(int *)(param_2 + 4)];
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00c789f1: ;
        unaff_EBP = 0;
      }
      else {
        cVar3 = FUN_0057c770(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x13f5890)));
        unaff_EBP = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c789f1;
      }
      iVar6 = *(int *)(iVar6 + 4);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar8 = puStack_24;
    if (puStack_24 == local_20) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c78d50 @ 0x00c78d50 (SporeApp(V2).c:1363750) [frame, vcall_this]
void FUN_00c78d50(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define cStack_18 GHIDRA_FVAR(char, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_34 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_34,1,0);
  uStack_30 = 0;
  if (local_34 != 0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_2c,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_20,1,0);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_24,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_14 = uStack_2c;
      uStack_28 = uStack_28 & 0xffffff00;
      uStack_10 = uStack_24;
      uStack_c = uStack_20;
      FUN_00f0f200(param_2,&iStack_1c,&uStack_14);
      if (cStack_18 == '\0') {
        *(uint *)(iStack_1c + 0x14) = uStack_24;
        *(uint *)(iStack_1c + 0x18) = uStack_20;
      }
      uStack_30 = uStack_30 + 1;
    } while (uStack_30 < local_34);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef cStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_00c78ea0 @ 0x00c78ea0 (SporeApp(V2).c:1363810) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00c78ea0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c78f9f();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0xb0) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c78f9f: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c78f9f;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c78ff0 @ 0x00c78ff0 (SporeApp(V2).c:1363884) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00c78ff0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c790ef();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 8) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c790ef: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c790ef;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c79140 @ 0x00c79140 (SporeApp(V2).c:1363958) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00c79140_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c79241();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c79241: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_0057c770(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x13f5890)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c79241;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c79290 @ 0x00c79290 (SporeApp(V2).c:1364032) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00c79290_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c79394();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x10) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c79394: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_0057c940(param_1,(LPCWSTR)0x0,iVar6 + 0xc,((int)GIMG(0x13f58a0)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c79394;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c793e0 @ 0x00c793e0 (SporeApp(V2).c:1364106) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00c793e0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c794e4();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 8) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c794e4: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_0057c940(param_1,(LPCWSTR)0x0,iVar6 + 4,((int)GIMG(0x13f58a0)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c794e4;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c79530 @ 0x00c79530 (SporeApp(V2).c:1364180)
void FUN_00c79530(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x28) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x28,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00c77160(puVar1,puVar2,puVar4);
    FUN_0100daa0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x28) * 10;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 10;
  }
  return;
}

// FUN_00c795f0 @ 0x00c795f0 (SporeApp(V2).c:1364213) [vcall_this]
void FUN_00c795f0(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00c75b60(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0xbc))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00bdaa40((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_00ad8220((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00c76740(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_00c75b60(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00bdaa40((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00c76740(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0xc0))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00c797b0 @ 0x00c797b0 (SporeApp(V2).c:1364289)
int FUN_00c797b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00c78280(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00c79810 @ 0x00c79810 (SporeApp(V2).c:1364313) [code_label]
undefined4 * FUN_00c79810(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00c79865();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00c79865;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00c79865: ;
  FUN_00c78390(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00c798a0 @ 0x00c798a0 (SporeApp(V2).c:1364356)
undefined4 * FUN_00c798a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = do_copy_75bc40(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 10) {
    FUN_00b638b0(puVar2 + 2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_00c79900 @ 0x00c79900 (SporeApp(V2).c:1364375)
void FUN_00c79900(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Simulator",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00c79ae0 @ 0x00c79ae0 (SporeApp(V2).c:1364473)
void * FUN_00c79ae0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00db5b30(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c79b20 @ 0x00c79b20 (SporeApp(V2).c:1364489)
void * FUN_00c79b20(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_00db5b30(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00c79b60 @ 0x00c79b60 (SporeApp(V2).c:1364505) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c79b60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_01472d40;
  param_1[1] = &PTR_LAB_01472d2c;
  param_1[0xd] = &PTR_LAB_01472d1c;
  piVar1 = (int *)param_1[0x47d];
  if (piVar1 != (int *)0x0) {
    param_1[0x47d] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = param_1[0x4a7];
  if ((iVar2 != 0) && (iVar2 != param_1[0x4ab])) {
    FUN_00f47380(iVar2);
  }
  FUN_00b638b0(param_1 + 0x496);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x48d]);
  uVar3 = param_1[0x486];
  for (uVar5 = param_1[0x485]; uVar5 < uVar3; uVar5 = uVar5 + 0x28) {
    FUN_00b638b0((undefined4 *)(uVar5 + 8));
  }
  iVar2 = param_1[0x485];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00c77b10((undefined4 *)param_1[0x481]);
  if ((int *)param_1[0x47d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47d] + 4))();
  }
  if (param_1[0x476] != 0) {
    FUN_00f47380(param_1[0x476]);
  }
  FUN_00c781e0(param_1[0x470],param_1[0x471]);
  if (param_1[0x470] != 0) {
    FUN_00f47380(param_1[0x470]);
  }
  iVar2 = param_1[0x46b];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x466];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x461];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00c77ab0((int *)param_1[0x44f],(int *)param_1[0x450]);
  iVar2 = param_1[0x44f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_006b6570(param_1[0x448],param_1[0x449]);
  param_1[0x44a] = 0;
  if (1 < (uint)param_1[0x449]) {
    FUN_00f47380(param_1[0x448]);
  }
  if ((int *)param_1[0x43a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43a] + 4))();
  }
  FUN_00a1b6c0(param_1 + 0x1a6,param_1[0x1a7],param_1[0x1a8]);
  puVar4 = (undefined4 *)param_1[0x1a7];
  param_1[0x1a9] = 0;
  if ((1 < (uint)param_1[0x1a8]) && (puVar4 != (undefined4 *)param_1[0x1b2])) {
    if ((puVar4 < (undefined4 *)param_1[0x1af]) || ((undefined4 *)param_1[0x1b0] <= puVar4)) {
      FUN_00f47380((int)puVar4);
    }
    else {
      *puVar4 = param_1[0x1ad];
      param_1[0x1ad] = puVar4;
    }
  }
  FUN_00a42fe0(param_1 + 0xe,param_1[0xf],param_1[0x10]);
  puVar4 = (undefined4 *)param_1[0xf];
  param_1[0x11] = 0;
  if ((1 < (uint)param_1[0x10]) && (puVar4 != (undefined4 *)param_1[0x1a])) {
    if (((undefined4 *)param_1[0x17] <= puVar4) && (puVar4 < (undefined4 *)param_1[0x18])) {
      *puVar4 = param_1[0x15];
      param_1[0x15] = puVar4;
      param_1[0xd] = &PTR_FUN_013eb394;
      FUN_00b184c0(param_1);
      return;
    }
    FUN_00f47380((int)puVar4);
  }
  param_1[0xd] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c79e20 @ 0x00c79e20 (SporeApp(V2).c:1364604) [vcall_this]
void FUN_00c79e20(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  
  if (param_1 < 10) {
    FUN_00db5b30((void *)(*(int *)((int)this + 0x113c) + param_1 * 0x14),param_2);
    piVar9 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c02) {
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar4);
      if (piVar5 != (int *)0x0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
        piVar2 = (int *)puVar6[1];
        for (piVar5 = (int *)*puVar6; piVar5 != piVar2; piVar5 = piVar5 + 1) {
          if ((((int *)*piVar5 != (int *)0x0) &&
              (pvVar7 = (void *)(**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0x4f176642),
              pvVar7 != (void *)0x0)) && (uVar8 = FUN_00c227e0((int)pvVar7), uVar8 == param_1)) {
            FUN_00c227d0(pvVar7,0xffffffff);
          }
        }
      }
    }
    for (; piVar9 != piVar1; piVar9 = piVar9 + 1) {
      if (((int *)*piVar9 != (int *)0x0) &&
         (pvVar7 = (void *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), 0x4f176642), pvVar7 != (void *)0x0)
         ) {
        FUN_00c227d0(pvVar7,param_1);
      }
    }
  }
  return;
}

// FUN_00c79f00 @ 0x00c79f00 (SporeApp(V2).c:1364650) [ci_lift, unknown_ret]
undefined4 FUN_00c79f00_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00b54750((void *)((int)this + 0x698),&param_1);
  *puVar1 = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c79f20 @ 0x00c79f20 (SporeApp(V2).c:1364662) [ci_lift, unknown_ret]
undefined4 FUN_00c79f20_ghidra(void *this, void *param_1)
{
  undefined4 *puVar1;
  void *this_00;
  uint uVar2;
  
  this_00 = param_1;
  if (param_1 != (void *)0x0) {
    uVar2 = FUN_00bb9c00((int)param_1);
    if ((char)uVar2 == '\0') {
      FUN_00bb9be0(this_00,'\x01');
      uVar2 = FUN_00bb9bd0((int)this_00);
      if ((char)uVar2 == '\0') {
        puVar1 = *(undefined4 **)((int)this + 0x119c);
        param_1 = *(void **)((int)this_00 + 0x70);
        if (puVar1 < *(undefined4 **)((int)this + 0x11a0)) {
          *(undefined4 **)((int)this + 0x119c) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = param_1;
            FUN_00c754e0((int)this_00);
            return GHIDRA_UNKNOWN_RET;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1198),puVar1,&param_1);
        }
      }
      FUN_00c754e0((int)this_00);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c79fa0 @ 0x00c79fa0 (SporeApp(V2).c:1364698) [vcall_this]
void FUN_00c79fa0(void *this, void *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  
  pvVar8 = param_1;
  if (param_1 != (void *)0x0) {
    pvVar6 = *(void **)((int)param_1 + 0x70);
    param_1 = pvVar6;
    iVar2 = FUN_00bb9ae0((int)pvVar8);
    if (iVar2 == 5) {
      iVar2 = FUN_00b1fdb0((int)pvVar8);
      iVar3 = FUN_01021090();
      if (iVar2 != iVar3) {
        uVar4 = FUN_00b1fdb0((int)pvVar8);
        pvVar5 = (void *)FUN_00b3d2a0();
        pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
        if ((pvVar5 != (void *)0x0) && (bVar1 = FUN_00c772c0(this,0x5f1f0ca), !bVar1)) {
          SetOpenToTrades(pvVar5,'\x01');
        }
      }
    }
    uVar4 = FUN_00bb9bd0((int)pvVar8);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00bb9c00((int)pvVar8);
      if ((char)uVar4 != '\0') {
        for (piVar7 = *(int **)((int)this + 0x1198); piVar7 != *(int **)((int)this + 0x119c);
            piVar7 = piVar7 + 1) {
          if (pvVar6 == (void *)*piVar7) {
            *piVar7 = (*(int **)((int)this + 0x119c))[-1];
            *(int *)((int)this + 0x119c) = *(int *)((int)this + 0x119c) + -4;
            break;
          }
        }
      }
      piVar7 = *(int **)((int)this + 0x1188);
      if (piVar7 < *(int **)((int)this + 0x118c)) {
        *(int **)((int)this + 0x1188) = piVar7 + 1;
        if (piVar7 != (int *)0x0) {
          *piVar7 = (int)pvVar6;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1184),piVar7,&param_1);
      }
      FUN_00bb9bb0(pvVar8,'\x01');
      FUN_00bb9be0(pvVar8,'\x01');
      iVar2 = FUN_00bb9ae0((int)pvVar8);
      if (iVar2 == 5) {
        uVar4 = FUN_00b1fdb0((int)pvVar8);
        pvVar6 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(pvVar6,uVar4);
        if (iVar2 != 0) {
          FUN_00c322f0(iVar2);
        }
      }
      iVar2 = FUN_01002bd0();
      if (iVar2 != 0) {
        iVar2 = FUN_01002bd0();
        iVar2 = FUN_00bfc5f0(iVar2);
        if (iVar2 != 0) {
          iVar3 = 1;
          uVar10 = 2;
          iVar2 = FUN_01002bd0();
          pvVar6 = (void *)FUN_00bfc5f0(iVar2);
          FUN_00fe5430(pvVar6,uVar10,iVar3);
        }
      }
      iVar2 = png_get_error_ptr_240dc0((int)pvVar8);
      if (iVar2 - 1U < 3) {
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xf46092d8,0,0);
      }
      iVar2 = FUN_00bb9ae0((int)pvVar8);
      if (iVar2 == 5) {
        uVar4 = FUN_00b1fdb0((int)pvVar8);
        pvVar8 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(pvVar8,uVar4);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x84);
          FUN_00b3d300();
          iVar9 = FUN_00b1f9d0();
          if (iVar3 != iVar9) {
            FUN_00ba5bc0(iVar2,0);
          }
        }
      }
    }
  }
  return;
}

// FUN_00c7a160 @ 0x00c7a160 (SporeApp(V2).c:1364801) [code_label]
void FUN_00c7a160(void *this, void *param_1)
{
  extern uint LAB_00c7a1d8();
  int *piVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  
  this_00 = param_1;
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar2 = png_get_error_ptr_240dc0((int)param_1);
  if (iVar2 != 2) {
    return;
  }
  piVar1 = *(int **)((int)this + 0x11b0);
  piVar3 = *(int **)((int)this + 0x11ac);
  param_1 = *(void **)((int)this_00 + 0x70);
  if (piVar3 != piVar1) {
    do {
      if ((void *)*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) goto LAB_00c7a1d8;
  }
  piVar1 = *(int **)((int)this + 0x11b0);
  if (piVar1 < *(int **)((int)this + 0x11b4)) {
    *(int **)((int)this + 0x11b0) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      FUN_00bb9b00(this_00,0x10000,'\x01');
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x11ac),piVar1,&param_1);
  }
LAB_00c7a1d8: ;
  FUN_00bb9b00(this_00,0x10000,'\x01');
  return;
}
