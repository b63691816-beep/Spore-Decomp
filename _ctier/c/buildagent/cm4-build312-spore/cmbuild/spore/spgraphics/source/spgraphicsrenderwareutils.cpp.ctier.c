/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00761420 @ 0x00761420 (SporeApp(V2).c:518034) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00761420(uint param_1_, uint param_2_, int param_3_, uint param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_01212c68();
  undefined *puVar1;
  int *piVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if ((*(uint *)(puVar1 + 0xc) & 0x40000000) == 0) {
    param_4 = param_4 & 0xfffffdff;
  }
  rw_graphics_Raster_GetResourceDescriptor(&local_2c);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar2 = FUN_011efeb0(&local_3c,param_1,param_2,param_3,param_4,param_5);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar2;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761500 @ 0x00761500 (SporeApp(V2).c:518072) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_00761500(int param_1, uint param_2, uint param_3, uint *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01212bb8();
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint **ppuVar4;
  uint *puVar5;
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(uint, [8], 0x64)
#define local_44 GHIDRA_FARR(uint *, [4], 0x44)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(uint, [8], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212bb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  rw_collision_TriangleKDTreeProcedural_GetResourceDescriptor((int *)local_64,param_1,param_2,param_3);
  local_4 = 0;
  local_74 = FUN_00928a30(DAT_016c8b44,local_64[0],local_64[1],0,0);
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  uVar1 = m012046f0(&local_74,param_1,param_2,param_3,param_4,&DAT_015d0a7c,0x50);
  if (param_5 != (undefined4 *)0x0) {
    local_44[2] = local_74;
    local_44[3] = (uint *)local_70;
    local_34 = local_6c;
    local_44[0] = (uint *)0x80003;
    local_44[1] = (uint *)uVar1;
    local_30 = local_68;
    puVar3 = local_64;
    puVar5 = local_2c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    ppuVar4 = local_44;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      param_5 = param_5 + 1;
    }
    _eh_vector_destructor_iterator_(local_2c,8,4,sys_gui);
  }
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_64,8,4,sys_gui);
  ExceptionList = local_c;
  return uVar1;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_44
#undef local_34
#undef local_30
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761650 @ 0x00761650 (SporeApp(V2).c:518135) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00761650(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int *piVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00761280((int *)&local_2c,param_1);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = rw_graphics_VertexDescriptor_Initialize(&local_3c,param_1,0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007616f0 @ 0x007616f0 (SporeApp(V2).c:518168) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
uint * FUN_007616f0(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  uint *puVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  rw_graphics_BuildState_GetResourceDescriptor((int *)&local_2c,param_1,param_2);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  puVar1 = FUN_011f9eb0(&local_3c,param_1,param_2);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return puVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007617a0 @ 0x007617a0 (SporeApp(V2).c:518201) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 * FUN_007617a0(uint *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  undefined4 *puVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011eec00((int *)&local_2c,param_1,param_1);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  puVar1 = FUN_011eef30((int *)&local_3c,param_1,param_1);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return puVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761840 @ 0x00761840 (SporeApp(V2).c:518234) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00761840(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int *piVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007612c0((int *)&local_2c,param_1);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = rw_graphics_Mesh_Initialize(&local_3c,param_1);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007618e0 @ 0x007618e0 (SporeApp(V2).c:518269) [ramvar]
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f9530
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#undef _DAT_016f965c
#undef _DAT_016f9660
#undef _DAT_016f9664
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016fa04c
#undef _DAT_016fa050
#undef _DAT_016fa054
#undef _DAT_016fa084
#undef _DAT_016fa088
#undef _DAT_016fa08c
#undef _DAT_016fa0bc
#undef _DAT_016fa0c0
#undef _DAT_016fa0c4
#undef _DAT_016fa0f4
#undef _DAT_016fa0f8
#undef _DAT_016fa0fc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
#define _DAT_016f9240 (*(undefined4 *)GIMG(0x16f9240))
#define _DAT_016f965c (*(undefined4 *)GIMG(0x16f965c))
#define _DAT_016f9660 (*(undefined4 *)GIMG(0x16f9660))
#define _DAT_016f9664 (*(undefined4 *)GIMG(0x16f9664))
#define _DAT_016f9fdc (*(undefined4 *)GIMG(0x16f9fdc))
#define _DAT_016f9fe0 (*(undefined4 *)GIMG(0x16f9fe0))
#define _DAT_016fa04c (*(undefined4 *)GIMG(0x16fa04c))
#define _DAT_016fa050 (*(undefined4 *)GIMG(0x16fa050))
#define _DAT_016fa054 (*(undefined4 *)GIMG(0x16fa054))
#define _DAT_016fa084 (*(undefined4 *)GIMG(0x16fa084))
#define _DAT_016fa088 (*(undefined4 *)GIMG(0x16fa088))
#define _DAT_016fa08c (*(undefined4 *)GIMG(0x16fa08c))
#define _DAT_016fa0bc (*(undefined4 *)GIMG(0x16fa0bc))
#define _DAT_016fa0c0 (*(undefined4 *)GIMG(0x16fa0c0))
#define _DAT_016fa0c4 (*(undefined4 *)GIMG(0x16fa0c4))
#define _DAT_016fa0f4 (*(undefined4 *)GIMG(0x16fa0f4))
#define _DAT_016fa0f8 (*(undefined4 *)GIMG(0x16fa0f8))
#define _DAT_016fa0fc (*(undefined4 *)GIMG(0x16fa0fc))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_007618e0(void)
{
  DAT_016fa38c = DAT_016fa38c | 0x10080;
  DAT_016f9218 = 1;
  DAT_016f923c = 2;
  FUN_011f1340(0x10002);
  DAT_016f9530 = DAT_016f9530 | 0x70;
  DAT_016f9534 = DAT_016f9534 | 0x70;
  DAT_016fa38c = DAT_016fa38c | 0x63100;
  DAT_016f9538 = DAT_016f9538 | 0x70;
  DAT_016f953c = DAT_016f953c | 0x70;
  DAT_016fa3a8 = DAT_016fa3a8 | 0x3f;
  DAT_016f922c = 5;
  DAT_016f9230 = 6;
  _DAT_016f921c = 0;
  DAT_016f9244 = 8;
  _DAT_016f9240 = 0;
  DAT_016f9650 = 0;
  _DAT_016f9fe0 = 2;
  _DAT_016f9fdc = 2;
  DAT_016f9fe4 = 2;
  DAT_016f9654 = 0;
  DAT_016fa018 = 2;
  DAT_016fa014 = 2;
  DAT_016fa01c = 2;
  DAT_016f9658 = 0;
  _DAT_016fa050 = 2;
  _DAT_016fa04c = 2;
  _DAT_016fa054 = 2;
  _DAT_016f965c = 0;
  _DAT_016fa088 = 2;
  _DAT_016fa084 = 2;
  _DAT_016fa08c = 2;
  _DAT_016f9660 = 0;
  _DAT_016fa0c0 = 2;
  _DAT_016fa0bc = 2;
  DAT_016f9540 = DAT_016f9540 | 0x70;
  _DAT_016fa0c4 = 2;
  _DAT_016f9664 = 0;
  _DAT_016fa0f8 = 2;
  _DAT_016fa0f4 = 2;
  DAT_016f9544 = DAT_016f9544 | 0x70;
  _DAT_016fa0fc = 2;
  DAT_016f9528 = DAT_016f9528 | 0x11;
  DAT_016f96a8 = 0x3f800000;
  DAT_016f96a0 = 4;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = 0x3f800000;
  uRam016fa4f4 = 0;
  uRam016fa4f8 = 0;
  uRam016fa4fc = 0;
  _DAT_016fa500 = 0;
  uRam016fa504 = 0x3f800000;
  uRam016fa508 = 0;
  uRam016fa50c = 0;
  _DAT_016fa510 = 0;
  uRam016fa514 = 0;
  uRam016fa518 = 0x3f800000;
  uRam016fa51c = 0;
  _DAT_016fa520 = 0;
  uRam016fa524 = 0;
  uRam016fa528 = 0;
  uRam016fa52c = 0;
  DAT_016f96ac = 0x3f800000;
  DAT_016f96b0 = 0x3f800000;
  DAT_016f96b4 = 0x3f800000;
  return;
}
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f9530
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#undef _DAT_016f965c
#undef _DAT_016f9660
#undef _DAT_016f9664
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016fa04c
#undef _DAT_016fa050
#undef _DAT_016fa054
#undef _DAT_016fa084
#undef _DAT_016fa088
#undef _DAT_016fa08c
#undef _DAT_016fa0bc
#undef _DAT_016fa0c0
#undef _DAT_016fa0c4
#undef _DAT_016fa0f4
#undef _DAT_016fa0f8
#undef _DAT_016fa0fc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_00b80ea0 @ 0x00b80ea0 (SporeApp(V2).c:1199456) [ci_lift, frame, vcall_this]
void FUN_00b80ea0_ghidra(void *this, undefined4 param_1, int param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if ((*(int *)((int)this + 0x24) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
    iVar1 = FUN_00f48aa0();
    if (iVar1 != 0) {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        if (*(char *)((int)this + 0xc) != '\0') {
          *(undefined1 *)((int)this + 0xc) = 0;
          FUN_00b80b40(*(int *)((int)this + 0x24));
        }
        uVar2 = FUN_007c4fd0((void *)*param_3);
        if ((char)uVar2 != '\0') {
          local_50 = 0x3f800000;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0x3f800000;
          uStack_24 = 0;
          local_40 = 0;
          uStack_3c = 0x3f800000;
          uStack_38 = 0;
          uStack_34 = 0;
          local_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          FUN_005291f0(&local_50,4);
          if (param_2 == 9) {
            piVar3 = (int *)FUN_0067dd70();
            iVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x8c4c893e);
            FUN_00b80a50(*(void **)((int)this + 0x24),iVar1,param_4);
            FUN_007c3c10();
            return;
          }
          if (param_2 == 0x19) {
            FUN_00b80a80(*(int *)((int)this + 0x2c));
            FUN_00b80ac0(*(int *)((int)this + 0x30));
            FUN_00b80b00(*(int *)((int)this + 0x34));
          }
          FUN_007c3c10();
        }
      }
    }
  }
  return;
}
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
