/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aa32b0 @ 0x00aa32b0 (SporeApp(V2).c:1065853)
undefined4 * FUN_00aa32b0(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/GroupParticles",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    puVar1[4] = param_1;
    *puVar1 = &PTR_LAB_01458dd0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00aa3460 @ 0x00aa3460 (SporeApp(V2).c:1065934) [frame]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
undefined4 * FUN_00aa3460(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01458de8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x40000000;
  param_1[5] = 0x40000000;
  param_1[6] = 0;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xbf800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = DAT_016792c4;
  param_1[0x3b] = DAT_016792c8;
  param_1[0x3c] = DAT_016792cc;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  *(undefined1 *)((int)param_1 + 0x11a) = 0;
  *(undefined1 *)((int)param_1 + 0x11b) = 0;
  *(undefined2 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)((int)param_1 + 0x131) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  *(undefined1 *)((int)param_1 + 0x136) = 0;
  *(undefined1 *)((int)param_1 + 0x137) = 0;
  param_1[0x4e] = 0;
  *(undefined1 *)((int)param_1 + 0x132) = 1;
  *(undefined1 *)((int)param_1 + 0x133) = 1;
  param_1[0x4f] = DAT_016792c4;
  param_1[0x50] = DAT_016792c8;
  param_1[0x51] = DAT_016792cc;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = DAT_016792c4;
  param_1[0x56] = DAT_016792c8;
  param_1[0x57] = DAT_016792cc;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x182) = 0;
  *(undefined1 *)((int)param_1 + 0x181) = 0xff;
  *(undefined1 *)((int)param_1 + 0x183) = 0xff;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x75] = 0xce6e6b28;
  param_1[0x70] = 0x3f800000;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0xc61c4000;
  param_1[0x78] = 0x461c4000;
  param_1[0x7a] = 0xffffffff;
  param_1[0x7b] = 0xffffffff;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7e] = 0xffffffff;
  param_1[0x7f] = 0xffffffff;
  param_1[0x80] = 0x40a00000;
  param_1[0x81] = 0x40a00000;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0x3e800000;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  *(undefined1 *)(param_1 + 0x8c) = 2;
  param_1[0x8d] = DAT_016792c4;
  param_1[0x8e] = DAT_016792c8;
  param_1[0x8f] = DAT_016792cc;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0x3f800000;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  puVar1 = (undefined4 *)param_1[0x1b];
  local_10 = 0x41f00000;
  if (puVar1 < (undefined4 *)param_1[0x1c]) {
    param_1[0x1b] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x41f00000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x1a,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x36];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x37]) {
    param_1[0x36] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x35,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x3e];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x3f]) {
    param_1[0x3e] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x3d,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x23];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x24]) {
    param_1[0x23] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x22,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x29];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x2a]) {
    param_1[0x29] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x28,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x2f];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[0x30]) {
    param_1[0x2f] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2e,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa3a30 @ 0x00aa3a30 (SporeApp(V2).c:1066170) [code_label, frame, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
void FUN_00aa3a30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00aa3dc4();
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00838320(param_1,0);
  local_10 = DAT_016792cc;
  local_14 = DAT_016792c8;
  local_18 = DAT_016792c4;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 & 0xffffffef;
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  uVar4 = HasFlag(param_1,"point");
  if ((char)uVar4 == '\0') {
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"square",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      fVar2 = (float)fVar7;
      if ((local_18 != DAT_015655c0) && (local_18 != -DAT_015655c0)) {
        local_18 = local_18 - fVar2;
        local_14 = local_14 - fVar2;
        local_c = local_c + fVar2;
        local_8 = local_8 + fVar2;
      }
      goto LAB_00aa3dee;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"quad",1);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      if ((local_18 != DAT_015655c0) && (local_18 != -DAT_015655c0)) {
        local_18 = local_18 - local_24;
        local_14 = local_14 - fStack_20;
        local_c = local_c + local_24;
        local_8 = local_8 + fStack_20;
      }
      goto LAB_00aa3dee;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"cube",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      FUN_006e9910(&local_18,(float)fVar7);
      goto LAB_00aa3dee;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"box",1);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"circle",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00aa3dee;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"sphere",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_006e9910(&local_18,(float)fVar7);
        goto LAB_00aa3dee;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipse",1);
      if (puVar5 != (undefined4 *)0x0) {
  LAB_00aa3dc4: ;
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        goto LAB_00aa3dcb;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipsoid",1);
      if (puVar5 != (undefined4 *)0x0) goto LAB_00aa3dc4;
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ring",2);
      if (puVar5 != (undefined4 *)0x0) {
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        fVar8 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
        *(float *)(*(int *)((int)this + 0xc) + 0x6c) = (float)fVar8;
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00aa3dee;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"torus",2);
      if (puVar5 == (undefined4 *)0x0) goto LAB_00aa3dee;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      fVar7 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x6c) = (float)fVar7;
    }
    else {
  LAB_00aa3dcb: ;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    }
    FUN_00a93c60(&local_18,&local_24);
  }
LAB_00aa3dee: ;
  puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar5 != (undefined4 *)0x0) {
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    if ((local_18 != DAT_015655c0) && (local_18 != -DAT_015655c0)) {
      local_c = *pfVar6 + local_c;
      local_18 = *pfVar6 + local_18;
      local_14 = pfVar6[1] + local_14;
      local_8 = pfVar6[1] + local_8;
      local_10 = pfVar6[2] + local_10;
      local_4 = pfVar6[2] + local_4;
    }
  }
  iVar3 = *(int *)((int)this + 0xc);
  *(float *)(iVar3 + 0x60) = local_c;
  *(float *)(iVar3 + 100) = local_8;
  *(float *)(iVar3 + 0x68) = local_4;
  *(float *)(iVar3 + 0x54) = local_18;
  *(float *)(iVar3 + 0x58) = local_14;
  *(float *)(iVar3 + 0x5c) = local_10;
  uVar4 = HasFlag(param_1,"scaleParticles");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x800;
  }
  uVar4 = HasFlag(param_1,"resetIncoming");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x4000000;
  }
  return;
}
#undef local_24
#undef fStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa43c0 @ 0x00aa43c0 (SporeApp(V2).c:1066487) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00aa43c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xfffffff4;
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float unaff_EBX;
  float10 fVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,1,0x7fffffff);
  fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
  fVar2 = (float)fVar6;
  iVar3 = *(int *)((int)this + 0xc);
  *(float *)(iVar3 + 0x18) = fVar2 - unaff_EBX;
  *(float *)(iVar3 + 0x1c) = fVar2 + unaff_EBX;
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"preroll",1);
  if (puVar4 == (undefined4 *)0x0) {
    if (fVar2 <= 0.5) {
      register0x00000010 = (BADSPACEBASE *)&stack0xfffffff4;
    }
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x20) = *(undefined4 *)register0x00000010;
  }
  else {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x20) = (float)fVar6;
  }
  uVar5 = HasFlag(param_1,"propagateAlways");
  if ((char)uVar5 == '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
    *puVar1 = *puVar1 | 1;
  }
  uVar5 = HasFlag(param_1,"propagateIfKilled");
  if ((char)uVar5 == '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
    *puVar1 = *puVar1 & 0xfffffffd;
    return;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
  *puVar1 = *puVar1 | 2;
  return;
}
#undef local_4

// FUN_00aa4e50 @ 0x00aa4e50 (SporeApp(V2).c:1066639) [vcall_this]
#undef PTR_s_mapEmitColour_01565550
#define PTR_s_mapEmitColour_01565550 (*(undefined * *)GIMG(0x1565550))
void FUN_00aa4e50(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  FUN_00fd9450(this,(int)this + 0x38);
  *(undefined4 *)((int)this + 0x2b0) = *(undefined4 *)((int)this + 0x30);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color_015654d0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color255_015654d8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour_015654d4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColour255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour255_015654dc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e28;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha_015654e0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e28;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha255_015654e4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e40;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015654e8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAspect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e58;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_aspect_015654ec,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e70;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_rotate_015654f0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleSource",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e88;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_source_015654f4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ea0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015654f8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ec8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_force_015654fc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleWarp",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ee0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565500,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleDirectedWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ef8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_directedWalk_01565504,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleRandomWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_randomWalk_01565508,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleStretch",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f28;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_stretch_0156550c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f40;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565510,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f58;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565514,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleInject",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f70;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_inject_01565518,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMaintain",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458f88;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_maintain_0156551c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMaterial",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fa0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_material_01565528,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fb8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_texture_01565520,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleModel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fd0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_model_01565524,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleFrames",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fe8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_frames_0156552c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAlignment",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459008;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_align_01565530,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459020;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor_01565534,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459020;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor255_0156553c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459038;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha_01565538,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459038;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha255_01565540,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleSurface",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459050;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_surface_01565544,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01459068;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmit_01565548,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapEmitColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459080;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColor_0156554c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapEmitColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459080;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColour_01565550,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapCollide",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01459098;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapCollide_01565554,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapRepel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014590b0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapRepel_01565558,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapAdvect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_014590c8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapAdvect_0156555c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_014590e0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapForce_01565560,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticlePhysics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014590f8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_physics_01565564,puVar2);
  FUN_00a7a8d0(this,(int)this + 0x2c8,(int)this + 0x2c9,(int)this + 0x29c);
  return;
}
#undef PTR_s_mapEmitColour_01565550
#define PTR_s_mapEmitColour_01565550 (*(undefined * *)GIMG(0x1565550))

// FUN_00aa5810 @ 0x00aa5810 (SporeApp(V2).c:1067003) [frame, vcall_this]
void FUN_00aa5810(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xdc);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 0xe0));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar7 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar1 + 0xe0);
      if (puVar6 < *(undefined4 **)(iVar1 + 0xe4)) {
        *(undefined4 **)(iVar1 + 0xe0) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0xdc),puVar6,puVar3);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar6 != (undefined4 *)0x0) {
    pfVar4 = FUN_00840e10(local_c,*(int **)((int)this + 4),*puVar6,0.0,1.0);
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0xf0) = *pfVar4;
    *(float *)(iVar2 + 0xf4) = pfVar4[1];
    *(float *)(iVar2 + 0xf8) = pfVar4[2];
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0xdc));
  }
  return;
}
#undef local_10
#undef local_c

// FUN_00aa5ab0 @ 0x00aa5ab0 (SporeApp(V2).c:1067124) [frame, vcall_this]
void FUN_00aa5ab0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0x94);
  _Dst = *(void **)(iVar3 + 0x90);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x94) = *(int *)(iVar3 + 0x94) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x94);
      if (pfVar2 < *(float **)(iVar1 + 0x98)) {
        *(float **)(iVar1 + 0x94) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x90),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xa4) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5bb0 @ 0x00aa5bb0 (SporeApp(V2).c:1067173) [frame, vcall_this]
void FUN_00aa5bb0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0xac);
  _Dst = *(void **)(iVar3 + 0xa8);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0xac) = *(int *)(iVar3 + 0xac) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xac);
      if (pfVar2 < *(float **)(iVar1 + 0xb0)) {
        *(float **)(iVar1 + 0xac) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xa8),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xbc) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5cb0 @ 0x00aa5cb0 (SporeApp(V2).c:1067222) [frame, vcall_this]
void FUN_00aa5cb0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0xc4);
  _Dst = *(void **)(iVar4 + 0xc0);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0xc4) = *(int *)(iVar4 + 0xc4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      fStack_c = (float)fVar5;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xc4);
      if (pfVar2 < *(float **)(iVar1 + 200)) {
        *(float **)(iVar1 + 0xc4) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xc0),pfVar2,&fStack_c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xd4) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0xd8) = (float)fVar5;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5de0 @ 0x00aa5de0 (SporeApp(V2).c:1067277) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
void FUN_00aa5de0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00aa60b0();
  void *_Src;
  int iVar1;
  uint3 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 unaff_EBX;
  int iVar8;
  float10 fVar9;
  void *unaff_retaddr;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(void *, [2], 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  uVar2 = (uint3)uStack_24;
  FUN_00838320(param_1,0);
  uVar3 = HasFlag(param_1,"reset");
  if ((char)uVar3 != '\0') {
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x144) = DAT_016792c4;
    *(undefined4 *)(iVar8 + 0x148) = DAT_016792c8;
    *(undefined4 *)(iVar8 + 0x14c) = DAT_016792cc;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"gravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x144) = *(undefined4 *)(iVar8 + 0x144);
    *(undefined4 *)(iVar8 + 0x148) = *(undefined4 *)(iVar8 + 0x148);
    *(float *)(iVar8 + 0x14c) = (float)(-fVar9 + (float10)*(float *)(iVar8 + 0x14c));
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"wind",(int *)local_20,1,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    fStack_10 = 1.0 / SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08
                          );
    fStack_18 = *pfVar5 * fStack_10;
    fStack_14 = pfVar5[1] * fStack_10;
    fStack_10 = fStack_10 * pfVar5[2];
    if (1 < (int)local_20[0]) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
      fStack_18 = (float)((float10)fStack_18 * fVar9);
      fStack_14 = (float)((float10)fStack_14 * fVar9);
      fStack_10 = (float)(fVar9 * (float10)fStack_10);
    }
    iVar8 = *(int *)((int)this + 0xc);
    *(float *)(iVar8 + 0x144) = fStack_18 + *(float *)(iVar8 + 0x144);
    *(float *)(iVar8 + 0x148) = fStack_14 + *(float *)(iVar8 + 0x148);
    *(float *)(iVar8 + 0x14c) = fStack_10 + *(float *)(iVar8 + 0x14c);
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldWind",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x150) = (float)fVar9;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldGravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x154) = (float)fVar9;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"bomb",(int *)local_20,1,2);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x158) = (float)fVar9;
    if (1 < (int)local_20[0]) {
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,puVar4[1]);
      iVar8 = *(int *)((int)this + 0xc);
      *(undefined4 *)(iVar8 + 0x15c) = *puVar4;
      *(undefined4 *)(iVar8 + 0x160) = puVar4[1];
      *(undefined4 *)(iVar8 + 0x164) = puVar4[2];
    }
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"drag",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x168) = (float)fVar9;
  }
  uStack_24 = (uint)(uint3)uStack_24;
  puVar4 = (undefined4 *)OptionArguments(param_1,"attractor",(int *)local_20,3,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x23c) = *puVar6;
    *(undefined4 *)(iVar8 + 0x240) = puVar6[1];
    *(undefined4 *)(iVar8 + 0x244) = puVar6[2];
    local_20[0] = (void *)((int)local_20[0] + -1);
    puVar4 = puVar4 + 1;
    uStack_24 = CONCAT13(1,uVar2);
    if (puVar4 != (undefined4 *)0x0) goto LAB_00aa60b0;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"presetAttractor",(int *)local_20,2,0x7fffffff);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_00aa60b0: ;
  fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
  *(float *)(*(int *)((int)this + 0xc) + 0x25c) = (float)fVar9;
  iVar8 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar8 + 0x24c);
  local_20[0] = *(void **)(iVar8 + 0x248);
  memcpy(local_20[0],_Src,0);
  *(int *)(iVar8 + 0x24c) = *(int *)(iVar8 + 0x24c) + ((int)_Src - (int)local_20[0] >> 2) * -4;
  iVar8 = 1;
  if (1 < uStack_24) {
    do {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[iVar8]);
      local_20[0] = (void *)ghidra_f2p((float)fVar9);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar5 = *(float **)(iVar1 + 0x24c);
      if (pfVar5 < *(float **)(iVar1 + 0x250)) {
        *(float **)(iVar1 + 0x24c) = pfVar5 + 1;
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = ghidra_p2f((void *)(local_20[0]));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x248),pfVar5,local_20);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uStack_24);
  }
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar7 = *puVar7 | 0x800000;
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    *puVar7 = *puVar7 & 0xfeffffff;
  }
  else {
    *puVar7 = *puVar7 | 0x1000000;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(unaff_retaddr,"killRange",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x260) = (float)fVar9;
  }
  return;
}
#undef uStack_24
#undef local_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa61c0 @ 0x00aa61c0 (SporeApp(V2).c:1067427) [frame, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#undef _DAT_01679348
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
#define _DAT_01679348 (*(undefined4 *)GIMG(0x1679348))
void FUN_00aa61c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00838320(param_1,0);
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"screw",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x170) = (float)fVar6;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"spiral",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x170) = (float)fVar6;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000000;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"wiggle",4);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_38 = 0;
    fStack_34 = 0.0;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_34 = (float)fVar6;
    uStack_28 = uStack_38;
    fStack_2c = fStack_3c;
    fStack_24 = fStack_34;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_34 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
    fStack_3c = (float)fVar6;
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar3[3],0.0);
    fStack_40 = DAT_016792c0 * DAT_0167935c * (float)fVar6 + 12582912.0;
    fVar8 = *(float *)(&DAT_01677840 + ((uint)fStack_40 & 0xf) * 8);
    fVar7 = DAT_0167935c * (float)fVar6 - (float)((int)fStack_40 + -0x4b400000) * _DAT_01679348;
    fVar2 = *(float *)(&DAT_01677844 + ((uint)fStack_40 & 0xf) * 8);
    fStack_18 = -(((fVar2 - fVar8 * fVar7 * 0.5) * fVar7 + fVar8) * fStack_3c);
    fStack_1c = (fVar2 - (fVar2 * fVar7 * 0.5 + fVar8) * fVar7) * fStack_3c;
    fStack_14 = 0.0;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x174),&fStack_2c);
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"wiggleDir",&iStack_44,2,3);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_30 = (float)fVar6;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_3c,puVar3[1]);
    fStack_1c = *pfVar4;
    fStack_18 = pfVar4[1];
    fStack_14 = pfVar4[2];
    uStack_20 = DAT_016792cc;
    uVar5 = DAT_016792c4;
    fVar8 = DAT_016792c8;
    if (2 < iStack_44) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &uStack_38,puVar3[2]);
      uStack_20 = puVar3[2];
      uVar5 = *puVar3;
      fVar8 = (float)puVar3[1];
    }
    uStack_28 = uVar5;
    fStack_24 = fVar8;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x174),&fStack_2c);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomAlpha",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar6;
    fVar8 = 0.0;
    if (0.0 <= fStack_40) {
      fVar8 = fStack_40;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x189) = (char)(int)ROUND(fVar8);
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_3c = (float)(fVar6 * (float10)0.0625);
    fVar8 = 0.0;
    if (0.0 <= fStack_3c) {
      fVar8 = fStack_3c;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x188) = (char)(int)ROUND(fVar8);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomSize",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar6;
    fVar8 = 0.0;
    if (0.0 <= fStack_40) {
      fVar8 = fStack_40;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x18b) = (char)(int)ROUND(fVar8);
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fVar8 = 0.0;
    if (0.0 <= (float)(fVar6 * (float10)0.0625)) {
      fVar8 = (float)(fVar6 * (float10)0.0625);
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x18a) = (char)(int)ROUND(fVar8);
  }
  return;
}
#undef iStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#undef _DAT_01679348
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa6590 @ 0x00aa6590 (SporeApp(V2).c:1067563) [frame, vcall_this]
void FUN_00aa6590(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = param_1;
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,0x7fffffff);
  uVar8 = 0;
  if (0 < (int)param_1) {
    uVar4 = 0;
    do {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*(float *)(iVar3 + uVar4 * 4),-1.0);
      local_c = (float)fVar9;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar6 = *(float **)(iVar2 + 0x228);
      if (pfVar6 < *(float **)(iVar2 + 0x22c)) {
        *(float **)(iVar2 + 0x228) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = local_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar2 + 0x224),pfVar6,&local_c);
      }
      uVar8 = uVar8 + 1;
      uVar4 = uVar8 & 0xffff;
    } while ((int)uVar4 < (int)param_1);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar5 = (undefined4 *)OptionArguments(this_00,"delay",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    fStack_8 = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
      local_c = fVar10;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_4 = fVar10 + fStack_8;
    *(float *)(iVar3 + 0x208) = fStack_8 - fVar10;
    *(float *)(iVar3 + 0x20c) = fStack_4;
    fStack_8 = fStack_8 - fVar10;
  }
  puVar5 = (undefined4 *)OptionArguments(this_00,"strength",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    local_c = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_8 = local_c - fVar10;
    fStack_4 = fVar10 + local_c;
    *(float *)(iVar3 + 0x210) = fStack_8;
    *(float *)(iVar3 + 0x214) = fStack_4;
  }
  pfVar6 = (float *)OptionArguments(this_00,"randomTurn",(int *)&param_1,1,0x7fffffff);
  if (pfVar6 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x218) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
  }
  else {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar9;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
    }
    else {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar6[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x21c) = (float)fVar9;
    }
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 2;
  uVar7 = HasFlag(this_00,"sustain");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 1;
  }
  uVar7 = HasFlag(this_00,"loop");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 0;
  }
  pfVar6 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"mix",1);
  if (pfVar6 != (float *)0x0) {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x220) = (float)fVar9;
  }
  uVar7 = HasFlag(this_00,"wait");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00aa6960 @ 0x00aa6960 (SporeApp(V2).c:1067724) [frame, vcall_this]
void FUN_00aa6960(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x18c);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 400));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar3 + iVar7 * 4));
      iVar2 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar2 + 400);
      if (puVar6 < *(undefined4 **)(iVar2 + 0x194)) {
        *(undefined4 **)(iVar2 + 400) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar2 + 0x18c),puVar6,puVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x18c));
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef local_10
#undef local_c

// FUN_00aa6bf0 @ 0x00aa6bf0 (SporeApp(V2).c:1067858)
undefined4 * FUN_00aa6bf0(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2d0,"ArgScript/ParticleEffect",0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_01458dec;
    puVar1[0xd] = param_1;
    puVar1[0xe] = 0xeba93c76;
    FUN_00aa3460(puVar1 + 0x10);
    puVar1[0xae] = &_Src_01667bac;
    puVar1[0xaf] = &_Src_01667bac;
    puVar1[0xb0] = &DAT_01667bad;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00aa7910 @ 0x00aa7910 (SporeApp(V2).c:1068167) [ci_lift, frame]
void FUN_00aa7910_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar5 = (undefined4 *)FUN_00838320(param_1,1);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_58[0] = 0;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0xce6e6b28;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar6 = HasFlag(param_1,"reset");
  if ((char)uVar6 != '\0') {
    iVar2 = *(int *)((int)this + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0x1b8);
    pvVar4 = *(void **)(iVar2 + 0x1b4);
    pvVar7 = FUN_00a87470(puVar3,puVar3,pvVar4);
    FUN_00a87300((uint)pvVar7,*(uint *)(iVar2 + 0x1b8));
    iVar8 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar4) * -0x2e8ba2e9) >> 0x20);
    *(int *)(iVar2 + 0x1b8) = *(int *)(iVar2 + 0x1b8) + ((iVar8 >> 4) - (iVar8 >> 0x1f)) * 0x58;
  }
  FUN_00a7d280((void *)*puVar5,param_1,local_58,*(int **)(*(int *)((int)this + 0xc) + 0x278));
  iVar2 = *(int *)((int)this + 0xc);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  if (puVar5 < *(undefined4 **)(iVar2 + 0x1bc)) {
    *(undefined4 **)(iVar2 + 0x1b8) = puVar5 + 0x16;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00a87280(puVar5,local_58);
    }
  }
  else {
    FUN_00a87d20((void *)(iVar2 + 0x1b4),puVar5,local_58);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x1000;
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    FUN_00f47380(local_18);
  }
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
