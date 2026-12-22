/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00962f00 @ 0x00962f00 (SporeApp(V2).c:869060) [ci_lift, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00962f00_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  rw_graphics_VertexBuffer_Unlock(*(int *)(param_1 + 0x18));
  piVar1 = DAT_016f89d0;
  FUN_011f21a0();
  iVar3 = (**(code **)(DAT_016f6568 + 0x14))(*(undefined4 *)(param_1 + 0x20));
  if (iVar3 != 0) {
    DAT_016f9110 = 0;
    iVar3 = 0;
    if (*(int *)(param_1 + 0xc) == 2) {
      iVar3 = **(int **)(param_1 + 0x1c);
    }
    iVar2 = DAT_016f8afc;
    if ((DAT_016f8afc == iVar3) ||
       (iVar4 = (**(code **)(*piVar1 + 0x1a0))(piVar1,iVar3), iVar2 = iVar3, -1 < iVar4)) {
      DAT_016f8afc = iVar2;
      iVar3 = *(int *)(param_1 + 0xc);
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 0x144))
                  (piVar1,2,*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 0x14) >> 1);
      }
      else {
        if (iVar3 == 1) {
          (**(code **)(*piVar1 + 0x144))
                    (piVar1,4,*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 0x14) / 3);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14);
          return;
        }
        if (iVar3 == 2) {
          (**(code **)(*piVar1 + 0x148))
                    (piVar1,4,*(undefined4 *)(param_1 + 0x10),0,*(uint *)(param_1 + 0x14),
                     *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4),*(uint *)(param_1 + 0x14) >> 1);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14);
          return;
        }
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14);
    }
  }
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_009630e0 @ 0x009630e0 (SporeApp(V2).c:869173) [ci_lift, frame, global_type_by_use]
#undef DAT_016f4ae4
#undef DAT_016f4aec
#define DAT_016f4ae4 (*(code * *)GIMG(0x16f4ae4))
#define DAT_016f4aec (*(code * *)GIMG(0x16f4aec))
undefined4 FUN_009630e0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x70);
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *this_00;
  uint uVar4;
  short *psVar5;
  uint *this_01;
  undefined4 uVar6;
  short sVar7;
#define aiStack_6c GHIDRA_FARR(int, [3], 0x6c)
#define aiStack_60 GHIDRA_FARR(int, [5], 0x60)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  iVar2 = (*DAT_016f4ae4)(0x48,4);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    aiStack_60[1] = 0;
    aiStack_60[2] = 0;
    aiStack_60[3] = 0;
    aiStack_60[0] = iVar2;
    piVar3 = rw_graphics_VertexDescriptor_Initialize(aiStack_60,4,0);
  }
  *(int **)((int)this + 8) = piVar3;
  *(byte *)((int)piVar3 + 0xe) = *(byte *)((int)piVar3 + 0xe) | 2;
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x1c) = 1;
  *(undefined1 *)(iVar2 + 0x28) = 4;
  *(undefined4 *)(iVar2 + 0x2c) = 3;
  *(undefined4 *)(iVar2 + 0x38) = 5;
  *(undefined1 *)(iVar2 + 0x34) = 4;
  *(undefined4 *)(iVar2 + 0x44) = 6;
  *(undefined1 *)(iVar2 + 0x40) = 1;
  FUN_011f3220(*(int **)((int)this + 8));
  piVar3 = FUN_00962ff0(&DAT_0166b1b6,*(int *)((int)this + 8),0x1000,1);
  *(int **)((int)this + 0x18) = piVar3;
  *(undefined4 *)((int)this + 0x10) = 0;
  this_00 = FUN_00963060(&DAT_0166b1b6,&DAT_015d07b0,0x800,0x1800,8,4);
  *(undefined4 **)((int)this + 0x1c) = this_00;
  uVar4 = FUN_011f4f20(this_00,2,aiStack_6c);
  if (uVar4 != 0) {
    psVar5 = (short *)(aiStack_6c[0] + 4);
    sVar7 = 2;
    do {
      psVar5[-2] = sVar7 + -2;
      psVar5[1] = sVar7 + -2;
      *psVar5 = sVar7;
      psVar5[2] = sVar7;
      psVar5[-1] = sVar7 + -1;
      psVar5[3] = sVar7 + 1;
      uVar1 = sVar7 + 2;
      psVar5 = psVar5 + 6;
      sVar7 = sVar7 + 4;
    } while (uVar1 < 0x1000);
    FUN_011f4fd0(*(undefined4 **)((int)this + 0x1c));
  }
  iVar2 = (*DAT_016f4ae4)(0x28,4);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    aiStack_60[1] = 0;
    aiStack_60[2] = 0;
    aiStack_60[3] = 0;
    aiStack_60[0] = iVar2;
    piVar3 = rw_graphics_Mesh_Initialize(aiStack_60,1);
  }
  uVar4 = param_1;
  *(int **)((int)this + 0x20) = piVar3;
  rw_graphics_BuildState_GetResourceDescriptor(&iStack_40,param_1,1);
  iVar2 = (*DAT_016f4ae4)(iStack_40,uStack_3c);
  if (iVar2 == 0) {
    this_01 = (uint *)0x0;
  }
  else {
    aiStack_60[1] = 0;
    aiStack_60[2] = 0;
    aiStack_60[3] = 0;
    aiStack_60[0] = iVar2;
    this_01 = FUN_011f9eb0(aiStack_60,uVar4,1);
  }
  this_01[0x376] = this_01[0x376] | 0x10;
  this_01[0x387] = this_01[0x387] & 0xffffffef;
  this_01[0x39d] = 2;
  this_01[0x376] = this_01[0x376] | 0x20;
  this_01[0x387] = this_01[0x387] & 0xffffffdf;
  this_01[0x39e] = 2;
  this_01[0x377] = this_01[0x377] | 0x10;
  this_01[0x388] = this_01[0x388] & 0xffffffef;
  this_01[0x3ab] = 2;
  this_01[0x388] = this_01[0x388] & 0xffffffdf;
  this_01[0x377] = this_01[0x377] | 0x20;
  this_01[0x3ac] = 2;
  this_01[0x376] = this_01[0x376] | 0x40;
  this_01[0x387] = this_01[0x387] & 0xffffffbf;
  this_01[0x39f] = 0;
  this_01[0x377] = this_01[0x377] | 0x40;
  this_01[0x388] = this_01[0x388] & 0xffffffbf;
  this_01[0x3ad] = 0;
  this_01[0x376] = this_01[0x376] | 1;
  this_01[0x387] = this_01[0x387] & 0xfffffffe;
  this_01[0x399] = 3;
  this_01[0x376] = this_01[0x376] | 2;
  this_01[0x387] = this_01[0x387] & 0xfffffffd;
  this_01[0x39a] = 3;
  this_01[0x377] = this_01[0x377] | 1;
  this_01[0x388] = this_01[0x388] & 0xfffffffe;
  this_01[0x3a7] = 3;
  this_01[0x388] = this_01[0x388] & 0xfffffffd;
  this_01[0x377] = this_01[0x377] | 2;
  this_01[0x3a8] = 3;
  rw_graphics_BuildState_D3D9SetRenderState(this_01,0x13,5,0);
  rw_graphics_BuildState_D3D9SetRenderState(this_01,0x14,6,0);
  rw_graphics_BuildState_D3D9SetRenderState(this_01,0x1b,1,0);
  rw_graphics_BuildState_D3D9SetRenderState(this_01,0x16,1,0);
  rw_graphics_BuildState_D3D9SetRenderState(this_01,0x19,8,0);
  rw_graphics_BuildState_D3D9SetRenderState(this_01,7,0,0);
  rw_graphics_BuildState_D3D9SetRenderState(this_01,0x1c,0,0);
  this_01[0x10d] = this_01[0x10d] | 3;
  this_01[0x10e] = this_01[0x10e] | 3;
  *this_01 = *this_01 | 0x8000;
  this_01[1] = this_01[1] & 0xffff7fff;
  this_01[0x10f] = 0;
  this_01[0x110] = 0;
  *(undefined1 *)(this_01 + 0x108) = 0;
  *(undefined1 *)((int)this_01 + 0x421) = 0;
  FUN_011f9e20(this_01,*(uint *)((int)this + 8),0);
  if (param_2 != 0) {
    param_1 = param_1 & 0xffffff00;
    FUN_011f9cb0(this_01,param_2,&param_1,1,1,4,3);
  }
  rw_graphics_BuildState_D3D9SetPrimitiveType(this_01,4);
  FUN_011eec00(&iStack_20,this_01,this_01);
  iVar2 = (*DAT_016f4ae4)(iStack_20,uStack_1c);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    aiStack_60[4] = iVar2;
    uVar6 = FUN_011ef6f0(aiStack_60 + 4,this_01);
  }
  *(undefined4 *)((int)this + 4) = uVar6;
  Release_60e380((int)this_01);
  uVar6 = (*DAT_016f4aec)(this_01);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef aiStack_6c
#undef aiStack_60
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef iStack_40
#undef uStack_3c
#undef iStack_20
#undef uStack_1c
#undef DAT_016f4ae4
#undef DAT_016f4aec
#define DAT_016f4ae4 (*(undefined1 * *)GIMG(0x16f4ae4))
#define DAT_016f4aec (*(undefined * *)GIMG(0x16f4aec))
