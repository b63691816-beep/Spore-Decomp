/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005769d0 @ 0x005769d0 (SporeApp(V2).c:179941) [vcall_this]
void FUN_005769d0(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_3;
      *param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// do_move_start_cd7a20 @ 0x00576a10 (SporeApp(V2).c:179961)
undefined4 * do_move_start_cd7a20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
        *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)((int)puVar1 + 5);
        *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar1 + 6);
        *(undefined1 *)((int)puVar2 + 7) = *(undefined1 *)((int)puVar1 + 7);
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar1 + 2);
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// SP_ColorU32ToRGB @ 0x00576ab0 (SporeApp(V2).c:180000) [ci_lift, unknown_ret]
undefined4 SP_ColorU32ToRGB_ghidra(float *param_1, uint param_2)
{
  *param_1 = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
  param_1[1] = (float)(param_2 >> 8 & 0xff) * 0.003921569;
  param_1[2] = (float)(param_2 & 0xff) * 0.003921569;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00576b00 @ 0x00576b00 (SporeApp(V2).c:180011) [ci_lift, frame]
void * FUN_00576b00_ghidra(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar1 = FUN_00453b20(local_24,param_2);
  FUN_0041cb40(param_1,pfVar1);
  return param_1;
}
#undef local_24

// SP_cAppModeEditorBase_Shutdown @ 0x00576b40 (SporeApp(V2).c:180024)
void SP_cAppModeEditorBase_Shutdown(undefined4 *param_1)
{
  *param_1 = 0x7f7fffff;
  param_1[1] = 0x7f7fffff;
  param_1[3] = 0xff7fffff;
  param_1[2] = 0x7f7fffff;
  param_1[4] = 0xff7fffff;
  param_1[5] = 0xff7fffff;
  return;
}

// FUN_005774f0 @ 0x005774f0 (SporeApp(V2).c:180200)
void FUN_005774f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  SP_cLocalInputState_OnFocusChange((void *)((int)this + 0xf8),param_1);
  if (param_1 == '\0') {
    FUN_00573c00(this,(int *)0x0,-1);
  }
  return;
}

// FUN_00577520 @ 0x00577520 (SporeApp(V2).c:180212) [ci_lift]
void FUN_00577520_ghidra(void *param_1)
{
  int iVar1;
  
  if ((*(int *)((int)param_1 + 0xcc) != 0) &&
     ((*(uint *)(*(int *)((int)param_1 + 0xcc) + 0xdc8) >> 1 & 1) != 0)) {
    FUN_00573c00(param_1,(int *)0x0,-1);
  }
  if (*(int *)((int)param_1 + 0xe4) != 0) {
    iVar1 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4));
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4)),
       (*(uint *)(iVar1 + 0xdc8) >> 1 & 1) == 0)) {
      return;
    }
    FUN_00573d70(param_1,(int *)0x0);
  }
  return;
}

// FUN_00577580 @ 0x00577580 (SporeApp(V2).c:180235) [code_label, vcall_this]
void FUN_00577580(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_005775aa();
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    if (param_2 == '\0') goto LAB_005775aa;
  }
  else if (param_2 != '\0') {
    param_2 = '\0';
  }
  FUN_004a88d0(0xe5469985);
LAB_005775aa: ;
  piVar1 = *(int **)((int)this + 0xdc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xdc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0xd4);
  *(char *)((int)this + 0xe0) = param_2;
  piVar2 = *(int **)((int)this + 0xd8);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + 0xd8) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00577620 @ 0x00577620 (SporeApp(V2).c:180276) [regvars]
undefined4 FUN_00577620(int param_1)
{
  uint in_EAX;
  int iVar1;
  
  if ((*(int *)(param_1 + 0x360) != 0) && (*(void **)(param_1 + 0x150) != (void *)0x0)) {
    iVar1 = FUN_004c49e0(*(void **)(param_1 + 0x150),1);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00577b20 @ 0x00577b20 (SporeApp(V2).c:180487) [code_label, frame, vcall_this]
uint FUN_00577b20(void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = (int *)FUN_0067dcd0();
  local_28 = (int *)0x0;
  FUN_00438f20(param_1,local_24,-1,0);
  FUN_00438f20(param_1,local_18,0,0);
  puVar2 = FUN_00438f20(param_1,local_c,1,0);
  piVar4 = local_28;
  if (piVar1 != (int *)0x0) {
    if (local_28 != (int *)0x0) {
      local_28 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_2,&local_28,0,0,0,0);
    if ((char)puVar2 != '\0') {
      if (local_28 == (int *)0x0) return (uint)puVar2 & 0xffffff00;
      iVar3 = (**(code **)(*local_28 + 0xc))((void *)(local_28), 0x3c609f8);
      if (iVar3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)((*(int *)(iVar3 + 0x9c) - *(int *)(iVar3 + 0x98)) / 0x1d8);
        iVar5 = 0;
        if (0 < (int)puVar2) {
          piVar4 = (int *)(*(int *)(iVar3 + 0x98) + 4);
          do {
            iVar3 = *piVar4;
            if (((iVar3 == local_24[0]) || (iVar3 == local_18[0])) || (iVar3 == local_c[0])) {
              if (local_28 != (int *)0x0) {
                puVar2 = (undefined4 *)(**(code **)(*local_28 + 4))((void *)(local_28));
              }
              return CONCAT31((int3)((uint)puVar2 >> 8),1);
            }
            iVar5 = iVar5 + 1;
            piVar4 = piVar4 + 0x76;
          } while (iVar5 < (int)puVar2);
        }
      }
    }
  }
  if (local_28 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*local_28 + 4))((void *)(local_28));
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_28
#undef local_24
#undef local_18
#undef local_c

// FUN_00577c40 @ 0x00577c40 (SporeApp(V2).c:180547) [ci_lift, frame, regvars, vcall_this]
char FUN_00577c40_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *this_00;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define cStack_35 GHIDRA_FVAR(char, 0x35)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_00438f20(param_1,local_24,-1,0);
  FUN_00438f20(param_1,local_18,0,0);
  FUN_00438f20(param_1,local_c,1,0);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)FUN_005c7b80(puVar3);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  FUN_005c7bc0(this_00,*(int **)((int)this + 0x3b8));
  iVar4 = SP_cSPPaletteCursor_Reset(this_00,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
  cStack_35 = '\0';
  while ((iVar4 != 0 && (cStack_35 == '\0'))) {
    if (*(int *)(iVar4 + 0x24) == -0x36248865) {
      piStack_34 = (int *)0x0;
      piVar5 = (int *)PropertyManager();
      piVar1 = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar5 + 0x2c))
                        ((void *)(piVar5), *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x14),&piStack_34);
      if (cVar2 != '\0') {
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uVar6 = FUN_006a1250(piStack_34,0x22e8410,&uStack_30,unaff_EDI,unaff_ESI);
        if ((char)uVar6 != '\0') {
          uVar7 = FUN_00577b20(param_1,&uStack_30);
          cStack_35 = (char)uVar7;
        }
      }
      if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
      }
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
      if (((iVar4 == local_24[0]) || (iVar4 == local_18[0])) || (iVar4 == local_c[0])) {
        cStack_35 = '\x01';
      }
    }
    iVar4 = FUN_005c7e20(this_00,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
  }
  sys_gui();
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return cStack_35;
}
#undef cStack_35
#undef piStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_18
#undef local_c

// FUN_005799a0 @ 0x005799a0 (SporeApp(V2).c:181449) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_005799a0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  undefined *puVar2;
  char cVar3;
#define local_15 GHIDRA_FVAR(undefined1, 0x15)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = DAT_015fd91c;
  local_4 = 2;
  local_15 = 1;
  local_2 = 1;
  FUN_00422e20(local_14,&local_15);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be27a2,local_14);
  cVar3 = '\0';
  puVar2 = FUN_006b1f90();
  FUN_006b1d50(piVar1,(int)puVar2,cVar3);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  return;
}
#undef local_15
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00579a20 @ 0x00579a20 (SporeApp(V2).c:181478) [frame]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
undefined4 FUN_00579a20(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  if (iVar1 != 0) {
    local_10[2] = *(uint *)(iVar1 + 0x2c) & DAT_015da7cc;
    local_10[3] = *(uint *)(iVar1 + 0x30) & DAT_015da7d0;
    local_10[0] = *(uint *)(iVar1 + 0x24) & DAT_015da7c4;
    local_10[1] = *(uint *)(iVar1 + 0x28) & DAT_015da7c8;
    uVar2 = 0;
    while (*(int *)((int)local_10 + uVar2) == *(int *)((int)&DAT_015da7c4 + uVar2)) {
      uVar2 = uVar2 + 4;
      if (0xf < uVar2) {
        return 1;
      }
    }
  }
  return 0;
}
#undef local_10
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// FUN_00579a90 @ 0x00579a90 (SporeApp(V2).c:181504) [ci_lift, unknown_ret]
undefined4 FUN_00579a90_ghidra(void *this, short *param_1)
{
  undefined2 *puVar1;
  short sVar2;
  void *_Dst;
  size_t _Size;
  short *psVar3;
  int iVar4;
  
  sVar2 = *param_1;
  psVar3 = param_1;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    sVar2 = *psVar3;
  }
  iVar4 = ((int)psVar3 - (int)param_1 >> 1) * 2 >> 1;
  FUN_00429760(this,iVar4 + 1);
  _Dst = *(void **)this;
  _Size = iVar4 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cWString_find @ 0x00579af0 (SporeApp(V2).c:181533)
int cWString_find(void *this, short *param_1, uint param_2)
{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  sVar1 = *param_1;
  psVar4 = param_1;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  psVar2 = *(short **)((int)this + 4);
  iVar3 = *(int *)this;
  if ((param_2 <= (uint)((int)psVar2 - iVar3 >> 1)) &&
     (psVar4 = FUN_005497e0((short *)(iVar3 + param_2 * 2),psVar2,param_1,
                            param_1 + ((int)psVar4 - (int)param_1 >> 1)), psVar4 != psVar2)) {
    return (int)psVar4 - iVar3 >> 1;
  }
  return -1;
}

// FUN_00579b50 @ 0x00579b50 (SporeApp(V2).c:181559) [ci_lift, unknown_ret]
undefined4 FUN_00579b50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00579bd0 @ 0x00579bd0 (SporeApp(V2).c:181586) [code_label]
undefined4 * FUN_00579bd0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00579c25();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00579c25;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00579c25: ;
  FUN_00579b50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00579c60 @ 0x00579c60 (SporeApp(V2).c:181629)
undefined4 * FUN_00579c60(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  return this;
}

// CheatObject_CheatObject @ 0x00579c80 (SporeApp(V2).c:181640) [ci_lift, unknown_ret]
undefined4 FUN_00579c80_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f56ac;
  param_1[1] = &PTR_LAB_013f56a8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00579ce0 @ 0x00579ce0 (SporeApp(V2).c:181665)
undefined4 * FUN_00579ce0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013f56b8;
  iVar1 = *(int *)((int)this + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0057a6d0 @ 0x0057a6d0 (SporeApp(V2).c:182070) [ci_lift, unknown_ret]
undefined4 FUN_0057a6d0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f585c;
  param_1[1] = &PTR_LAB_013f5858;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &DAT_01667bae;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0057a960 @ 0x0057a960 (SporeApp(V2).c:182195) [ci_lift, unknown_ret]
#undef DAT_015da7ec
#undef DAT_015da7f0
#define DAT_015da7ec (*(uint *)GIMG(0x15da7ec))
#define DAT_015da7f0 (*(undefined4 *)GIMG(0x15da7f0))
undefined4 FUN_0057a960_ghidra(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = DAT_015da7f8;
  uVar5 = DAT_015da7f4;
  iVar1 = *(int *)((int)this + 0x1cc);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x28);
    uVar3 = *(uint *)(iVar1 + 0x2c);
    uVar4 = *(uint *)(iVar1 + 0x30);
    uVar7 = ~DAT_015da7f0;
    *param_1 = *(uint *)(iVar1 + 0x24) & ~DAT_015da7ec;
    param_1[1] = uVar2 & uVar7;
    param_1[2] = uVar3 & ~uVar5;
    param_1[3] = uVar4 & ~uVar6;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015da7ec
#undef DAT_015da7f0
#define DAT_015da7ec (*(undefined4 *)GIMG(0x15da7ec))
#define DAT_015da7f0 (*(uint *)GIMG(0x15da7f0))

// FUN_0057a9e0 @ 0x0057a9e0 (SporeApp(V2).c:182229) [frame]
#undef DAT_015da7ec
#undef DAT_015da7f0
#undef DAT_015daa40
#define DAT_015da7ec (*(uint *)GIMG(0x15da7ec))
#define DAT_015da7f0 (*(undefined4 *)GIMG(0x15da7f0))
#define DAT_015daa40 (*(uint *)GIMG(0x15daa40))
uint * FUN_0057a9e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = DAT_015daa44;
  uVar1 = DAT_015daa40;
  uVar4 = DAT_015da7f8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = uVar1;
  uVar1 = DAT_015daa48;
  param_1[1] = uVar2;
  uVar2 = DAT_015daa4c;
  param_1[2] = uVar1;
  uVar1 = DAT_015da7ec;
  param_1[3] = uVar2;
  uVar3 = DAT_015da7f4;
  uVar2 = DAT_015da7f0;
  *param_1 = *param_1 & ~uVar1;
  param_1[1] = param_1[1] & ~uVar2;
  param_1[2] = param_1[2] & ~uVar3;
  param_1[3] = param_1[3] & ~uVar4;
  if (*(int *)((int)this + 0x1cc) != 0) {
    FUN_0057a960(this,&local_10);
    *param_1 = *param_1 & ~local_10;
    param_1[1] = param_1[1] & ~local_c;
    param_1[2] = param_1[2] & ~local_8;
    param_1[3] = param_1[3] & ~local_4;
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015da7ec
#undef DAT_015da7f0
#undef DAT_015daa40
#define DAT_015da7ec (*(undefined4 *)GIMG(0x15da7ec))
#define DAT_015da7f0 (*(uint *)GIMG(0x15da7f0))
#define DAT_015daa40 (*(undefined4 *)GIMG(0x15daa40))

// FUN_0057bfb0 @ 0x0057bfb0 (SporeApp(V2).c:183036) [ci_lift, frame, regvars, vcall_this]
void FUN_0057bfb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  uint uVar7;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar7 = 0;
  local_14 = (int *)0x0;
  local_10 = 0;
  local_c = 0;
  FUN_00491900((int *)(*(int *)((int)param_1 + 0x98) + 0x18),(int *)&local_14);
  if (((*(int **)((int)param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x24))((void *)(*(int *)((int)param_1 + 0x24)), 0x664ea09,&local_18),
      cVar4 != '\0')) && (*(short *)((int)local_18 + 0x12) == 9)) {
    FUN_0041e990(local_18);
  }
  uVar6 = local_10 - (int)local_14 >> 2;
  if (uVar6 != 0) {
    do {
      piVar1 = (int *)local_14[uVar7];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      if ((*(char *)((int)param_1 + 0x2f6) == '\0') ||
         (cVar4 = FUN_00577c40(param_1,piVar1), cVar4 != '\0')) {
        (**(code **)(**(int **)((int)param_1 + 0x434) + 0x30))((void *)(*(int *)((int)param_1 + 0x434)), piVar1);
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  iVar5 = (**(code **)(**(int **)((int)param_1 + 0x434) + 4))((void *)(*(int *)((int)param_1 + 0x434)), 0);
  piVar1 = local_18;
  piVar2 = local_14;
  if (iVar5 < unaff_EBP) {
    (**(code **)(**(int **)((int)param_1 + 0x434) + 0x24))((void *)(*(int *)((int)param_1 + 0x434)), 0,unaff_EBP);
    piVar1 = local_18;
    piVar2 = local_14;
  }
  for (; piVar3 = local_14, piVar1 < local_14; piVar1 = piVar1 + 1) {
    local_14 = piVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1));
    }
    piVar2 = local_14;
    local_14 = piVar3;
  }
  if ((local_18 != (int *)0x0) && (local_18[-1] != 0)) {
    local_14 = piVar2;
    FUN_00f47380((int)local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0057c0e0 @ 0x0057c0e0 (SporeApp(V2).c:183104) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0057c0e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *this;
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1[0x6a] != 1) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1[0x68] != 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1[0x69] != 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1[0x66] != 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = param_1[0x12f];
  if (iVar1 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = param_1;
  if (*(char *)(iVar1 + 0x44) == '\0') {
    this = param_1 + 0x73;
    if ((param_1[0x73] != 0) && (piVar3 = (int *)(param_1[0x73] + 0x98), *piVar3 != 0)) {
      ObjectPtr_ObjectPtr(&local_4,piVar3);
      FUN_005766e0(this,(int *)&local_4);
      iVar1 = *this;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar2 = param_1[0x12f];
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x20);
      }
      iVar1 = *this;
      FUN_00579720(param_1,*(int *)(iVar1 + 0xc),*(int *)(iVar1 + 0x10),
                   *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 8))((void *)(local_4));
        param_1[0x6a] = 0;
        return GHIDRA_UNKNOWN_RET;
      }
      goto LAB_0057c1d0;
    }
  }
  FUN_0057a710(param_1,iVar1);
LAB_0057c1d0: ;
  param_1[0x6a] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_0057c1e0 @ 0x0057c1e0 (SporeApp(V2).c:183161) [vcall_this]
void FUN_0057c1e0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x1cc) != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)CheatObject_CheatObject(puVar4);
    }
    piVar1 = *(int **)(param_1 + 0x4bc);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x4bc) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0xc) =
         *(undefined4 *)(*(int *)(param_1 + 0x1cc) + 0x90);
    iVar2 = *(int *)(param_1 + 0x4bc);
    piVar5 = *(int **)(*(int *)(param_1 + 0x1cc) + 0x94);
    piVar1 = *(int **)(iVar2 + 0x10);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(iVar2 + 0x10) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar2 = *(int *)(param_1 + 0x1cc);
    iVar3 = *(int *)(param_1 + 0x4bc);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x58);
    *(undefined1 *)(*(int *)(param_1 + 0x4bc) + 0x44) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x4bc) + 0x45) =
         *(undefined1 *)(*(int *)(param_1 + 0x1cc) + 0x65);
  }
  return;
}

// FUN_0057c440 @ 0x0057c440 (SporeApp(V2).c:183281) [ci_lift, frame, vcall_this]
void FUN_0057c440_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_10 = 0x5090434;
  local_38 = 0;
  local_30 = 0xffffffff;
  local_28 = 0;
  uStack_48 = 0x57c483;
  piVar1 = (int *)SP_MessageServer();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef uStack_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_10
#undef local_8

// FUN_0057c4b0 @ 0x0057c4b0 (SporeApp(V2).c:183315)
void FUN_0057c4b0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[5] != 0) {
    piVar2 = (int *)(param_1[5] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      *param_1 = &PTR_FUN_013ef094;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0057c510 @ 0x0057c510 (SporeApp(V2).c:183351)
undefined4 * FUN_0057c510(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0057c4b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0057c770 @ 0x0057c770 (SporeApp(V2).c:183482) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_0057c770_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0057c877();
  extern uint LAB_0057c8af();
  extern uint LAB_0057c8ca();
  extern uint LAB_0057c8db();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694ee0(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_0057c873: ;
      if (cVar3 == '\0') goto LAB_0057c877;
  LAB_0057c8af: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_0057c877;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b4e == '\0') {
        if (cVar3 != '\0') goto LAB_0057c8af;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_0057c873;
      }
  LAB_0057c877: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_0057c8db;
  LAB_0057c8ca: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_0057c8db;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_0057c8ca;
  LAB_0057c8db: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_0057cb10 @ 0x0057cb10 (SporeApp(V2).c:183680)
undefined4 * FUN_0057cb10(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_0057cb60 @ 0x0057cb60 (SporeApp(V2).c:183706)
undefined4 * FUN_0057cb60(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return this;
}

// FUN_0057cb80 @ 0x0057cb80 (SporeApp(V2).c:183717) [ci_lift, unknown_ret]
undefined4 FUN_0057cb80_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0057cba0 @ 0x0057cba0 (SporeApp(V2).c:183731)
undefined4 * FUN_0057cba0(undefined4 *param_1, int *param_2, short *param_3)
{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  iVar5 = (int)psVar4 - (int)param_3 >> 1;
  iVar2 = param_2[1];
  iVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00429760(param_1,(iVar2 - iVar3 >> 1) + iVar5 + 1);
  *(undefined2 *)param_1[1] = 0;
  FUN_00429580(param_1,(undefined2 *)*param_2,(undefined2 *)param_2[1]);
  FUN_00429580(param_1,param_3,param_3 + iVar5);
  return param_1;
}

// FUN_0057cc10 @ 0x0057cc10 (SporeApp(V2).c:183761)
void FUN_0057cc10(void *this, char *param_1)
{
  void *_Dst;
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00475ab0(this,((int)pcVar2 - (int)param_1) + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,(int)pcVar2 - (int)param_1);
  *(char **)((int)this + 4) = pcVar2 + ((int)_Dst - (int)param_1);
  pcVar2[(int)_Dst - (int)param_1] = '\0';
  return;
}

// FUN_0057cc60 @ 0x0057cc60 (SporeApp(V2).c:183783)
void FUN_0057cc60(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Editor",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    *(int *)((int)this + 4) = (*(int *)((int)this + 4) - iVar1) + (int)_Dst;
  }
  return;
}

// FUN_0057ccf0 @ 0x0057ccf0 (SporeApp(V2).c:183811)
undefined4 * FUN_0057ccf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  iVar1 = *(int *)((int)this + 0xc);
  if ((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0057cd40 @ 0x0057cd40 (SporeApp(V2).c:183830) [vcall_this]
void FUN_0057cd40(int param_1, int param_2, short *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    FUN_00579a90(puVar2 + 3,param_3);
    *puVar2 = &PTR_purecall_013eb938;
    puVar2[1] = &PTR_FUN_013ef094;
    LOCK();
    puVar2[2] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013f5884;
    puVar2[1] = &PTR_LAB_013f5880;
  }
  uVar3 = 1 << ((byte)param_2 & 0x1f);
  if (((*(uint *)(param_1 + 0x38) & uVar3) != 0) &&
     (piVar1 = *(int **)(param_1 + 8 + param_2 * 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 **)(param_1 + 8 + param_2 * 8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | uVar3;
  return;
}

// FUN_0057ce20 @ 0x0057ce20 (SporeApp(V2).c:183869) [vcall_this]
undefined4 * FUN_0057ce20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  if ((2 < (int)(*(int *)((int)this + 0x2c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0057ce80 @ 0x0057ce80 (SporeApp(V2).c:183891)
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(int * *)GIMG(0x15e4ef0))
undefined4 * FUN_0057ce80(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_purecall_013f1ab0;
  param_1[2] = &PTR_purecall_0140b5a0;
  param_1[3] = &PTR_purecall_013ef63c;
  param_1[4] = &PTR_FUN_013eb384;
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  param_1[7] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_LAB_013f57f8;
  param_1[1] = &PTR_LAB_013f57e4;
  param_1[2] = &PTR_LAB_013f57e0;
  param_1[3] = &PTR_LAB_013f57c8;
  param_1[4] = &PTR_LAB_013f57b8;
  param_1[5] = &PTR_LAB_013f57a8;
  param_1[7] = &PTR_LAB_013f57a4;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = &DAT_01667bae;
  param_1[0x2c] = &_Src_01667bac;
  param_1[0x2d] = &_Src_01667bac;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  FUN_00697960(param_1 + 0x3e);
  *(undefined1 *)(param_1 + 0x50) = 1;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  *(undefined1 *)(param_1 + 0x51) = 1;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0x465c50ba;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)((int)param_1 + 0x191) = 1;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 2;
  param_1[0x68] = 2;
  param_1[0x69] = 2;
  param_1[0x6a] = 2;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x6f] = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  param_1[0x71] = 0;
  puVar1 = param_1 + 0x6d;
  *puVar1 = puVar1;
  param_1[0x6e] = puVar1;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = &_Src_01667bac;
  param_1[0x78] = &_Src_01667bac;
  param_1[0x79] = &DAT_01667bae;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  *(undefined1 *)((int)param_1 + 0x20e) = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0x3f99999a;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xae] = 0x40000000;
  param_1[0xaf] = 0x40000000;
  param_1[0xb1] = 0x40000000;
  param_1[0xb0] = 0xc0000000;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined1 *)((int)param_1 + 0x2b2) = 1;
  *(undefined1 *)((int)param_1 + 0x2b3) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  param_1[0xb2] = 0x7f7fffff;
  param_1[0xb3] = 0x7f7fffff;
  param_1[0xb4] = 0x7f7fffff;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xbb] = 0;
  *(undefined1 *)((int)param_1 + 0x2f1) = 0;
  *(undefined1 *)((int)param_1 + 0x2f2) = 0;
  *(undefined1 *)((int)param_1 + 0x2f3) = 0;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  *(undefined1 *)((int)param_1 + 0x2f5) = 0;
  *(undefined1 *)((int)param_1 + 0x2f6) = 0;
  *(undefined1 *)((int)param_1 + 0x2f9) = 1;
  *(undefined1 *)((int)param_1 + 0x2fa) = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xb7] = 0xffffffff;
  param_1[0xb8] = 0xffffffff;
  param_1[0xb9] = 0xffffffff;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  *(undefined1 *)(param_1 + 0xc4) = 1;
  param_1[0xc5] = 0x3f000000;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd2] = 0xffffffff;
  param_1[0xd3] = 0xffffffff;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xe0] = 0;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  *(undefined1 *)((int)param_1 + 0x385) = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  *(undefined1 *)(param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0x395) = 0;
  *(undefined1 *)((int)param_1 + 0x397) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 1;
  *(undefined1 *)((int)param_1 + 0x399) = 1;
  *(undefined1 *)((int)param_1 + 0x39a) = 1;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  *(undefined1 *)((int)param_1 + 0x3c9) = 1;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)((int)param_1 + 0x3e1) = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 5;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0x24;
  param_1[0x100] = 0;
  param_1[0x101] = 1;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 1;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x118] = 0;
  *(undefined1 *)(param_1 + 0x119) = 0;
  param_1[0x11a] = 0;
  puVar1 = param_1 + 0x116;
  *puVar1 = puVar1;
  param_1[0x117] = puVar1;
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)((int)param_1 + 0x472) = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0x3e99999a;
  param_1[0x11f] = 0x41200000;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0x41f00000;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[299] = 1;
  *(undefined1 *)(param_1 + 300) = 1;
  *(undefined1 *)((int)param_1 + 0x4b1) = 1;
  *(undefined1 *)((int)param_1 + 0x4b2) = 0;
  *(undefined1 *)((int)param_1 + 0x4b5) = 0;
  *(undefined1 *)((int)param_1 + 0x4b7) = 0;
  *(undefined1 *)(param_1 + 0x12e) = 0;
  *(undefined1 *)((int)param_1 + 0x4b9) = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  *(undefined1 *)(param_1 + 0x132) = 0;
  *(undefined1 *)((int)param_1 + 0x4c9) = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0x42652ee1;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x158] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0x3f800000;
  FUN_0093a560(param_1 + 0x16a,4,'\0');
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  DAT_015e4ef0 = param_1;
  return param_1;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_0057d6f0 @ 0x0057d6f0 (SporeApp(V2).c:184235)
undefined4 * FUN_0057d6f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00579e20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0057e1d0 @ 0x0057e1d0 (SporeApp(V2).c:184617)
undefined4 * FUN_0057e1d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if ((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0057e8a0 @ 0x0057e8a0 (SporeApp(V2).c:184931) [vcall_this]
void FUN_0057e8a0(int param_1)
{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  short *psVar7;
  undefined4 uVar8;
  short *psVar9;
  
  if (*(int *)(param_1 + 0x1cc) != 0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)CheatObject_CheatObject(puVar5);
    }
    piVar2 = *(int **)(param_1 + 0x4bc);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(int **)(param_1 + 0x4bc) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0xc) =
         *(undefined4 *)(*(int *)(param_1 + 0x1cc) + 0x90);
    iVar3 = *(int *)(param_1 + 0x4bc);
    piVar6 = *(int **)(*(int *)(param_1 + 0x1cc) + 0x94);
    piVar2 = *(int **)(iVar3 + 0x10);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar3 + 0x10) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 0x4bc) + 0x45) =
         *(undefined1 *)(*(int *)(param_1 + 0x1cc) + 0x65);
    iVar3 = *(int *)(param_1 + 0x98);
    iVar4 = *(int *)(param_1 + 0x4bc);
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x58);
    *(undefined1 *)(*(int *)(param_1 + 0x4bc) + 0x44) = 0;
    iVar3 = *(int *)(param_1 + 0x4bc);
    psVar7 = (short *)(**(code **)(*(int *)(param_1 + 0xc) + 4))((void *)(param_1 + 0xc));
    sVar1 = *psVar7;
    psVar9 = psVar7;
    while (sVar1 != 0) {
      psVar9 = psVar9 + 1;
      sVar1 = *psVar9;
    }
    FUN_00423650((void *)(iVar3 + 0x24),psVar7,psVar7 + ((int)psVar9 - (int)psVar7 >> 1));
    iVar3 = *(int *)(param_1 + 0x4bc);
    uVar8 = (**(code **)(**(int **)(param_1 + 0x434) + 4))((void *)(*(int *)(param_1 + 0x434)), 0);
    *(undefined4 *)(iVar3 + 0x34) = uVar8;
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0x38) = *(undefined4 *)(param_1 + 0x34c);
    iVar3 = *(int *)(param_1 + 0x4bc);
    uVar8 = FUN_005dc2b0(*(int *)(param_1 + 0x78));
    *(undefined4 *)(iVar3 + 0x3c) = uVar8;
    iVar3 = *(int *)(param_1 + 0x4bc);
    uVar8 = FUN_005dc2c0(*(int *)(param_1 + 0x78));
    *(undefined4 *)(iVar3 + 0x40) = uVar8;
  }
  return;
}

// FUN_0057ebf0 @ 0x0057ebf0 (SporeApp(V2).c:185094) [frame, vcall_this]
void FUN_0057ebf0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x388) == 2) {
    if (*(int *)(param_1 + 0x1cc) != 0) {
      FUN_0057e8a0(param_1);
      iVar1 = *(int *)(param_1 + 0x98);
      if (*(int *)(iVar1 + 0x10) == 0x3d97a8e4) {
        local_1c = 0x2ea8fb98;
        local_18 = 1;
        local_16 = 4;
        piVar2 = (int *)FUN_00401010();
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), *(int *)(param_1 + 0x98) + 0xc,&local_1c);
        return;
      }
      if (*(int *)(iVar1 + 0x10) == 0x2b978c46) {
        local_c = *(undefined4 *)(iVar1 + 0xc);
        local_8 = *(undefined4 *)(iVar1 + 0x10);
        local_4 = *(undefined4 *)(iVar1 + 0x14);
        SP_SetKeyVariant((int)&local_c,0);
        local_14 = 0x2ea8fb98;
        local_10 = 1;
        local_e = 4;
        piVar2 = (int *)FUN_00401010();
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), &local_c,&local_14);
      }
    }
  }
  else if (*(int *)(param_1 + 0x388) == 3) {
    *(undefined4 *)(param_1 + 0x1a8) = 2;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &DAT_0153c326,0,0,0);
    return;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_16
#undef local_14
#undef local_10
#undef local_e
#undef local_c
#undef local_8
#undef local_4

// FUN_0057ed00 @ 0x0057ed00 (SporeApp(V2).c:185145) [ci_lift, frame, vcall_this]
void FUN_0057ed00_ghidra(void *this, short *param_1)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  short *psVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((undefined4 *)((int)this + 0xa4),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1))
  ;
  *(undefined1 *)((int)this + 0x4a8) = 1;
  FUN_005dd7a0(*(int *)((int)this + 0x6c));
  local_10 = *(undefined4 *)((int)this + 0xa4);
  local_18[0] = -(uint)(this != &DAT_0000000c) & (uint)this;
  local_8 = 0;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x73127e6,local_18,0);
  return;
}
#undef local_18
#undef local_10
#undef local_8

// FUN_0057ed80 @ 0x0057ed80 (SporeApp(V2).c:185175)
undefined4 * FUN_0057ed80(void *this, char *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0057cc10(this,param_1);
  return this;
}

// FUN_0057eda0 @ 0x0057eda0 (SporeApp(V2).c:185187) [frame]
void FUN_0057eda0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(short, [4], 0x8)
  
  local_8[0] = 0x20;
  local_8[1] = 9;
  local_8[2] = 0;
  uVar1 = cWString_find(param_1,local_8,0);
  WString_Erase(param_1,0,uVar1);
  FUN_005541e0(param_1);
  return;
}
#undef local_8

// FUN_0057edf0 @ 0x0057edf0 (SporeApp(V2).c:185204)
void * FUN_0057edf0(void *this, void *param_1)
{
  void *_Src;
  
  _Src = (void *)((int)param_1 + 4);
  if (_Src < *(void **)((int)this + 4)) {
    memcpy(param_1,_Src,(int)*(void **)((int)this + 4) - (int)_Src);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  return param_1;
}

// FUN_0057ee20 @ 0x0057ee20 (SporeApp(V2).c:185219)
int * FUN_0057ee20(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  void *pvVar7;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x18;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x18) < uVar4) {
      pvVar7 = FUN_0050e750(this,uVar4,puVar1,(undefined4 *)param_1[1]);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(void **)((int)this + 8) = (void *)((int)pvVar7 + uVar4 * 0x18);
      *(void **)this = pvVar7;
      *(void **)((int)this + 4) = (void *)((int)pvVar7 + uVar4 * 0x18);
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x18;
    if (uVar5 < uVar4) {
      FUN_005729b0(puVar1,puVar1 + uVar5 * 6,puVar2);
      param_1 = (int *)piVar6[1];
      FUN_004b2400(&param_1,(undefined4 *)
                            (*piVar6 +
                            (((int)*(void **)((int)this + 4) - *(int *)this) / 0x18) * 0x18),param_1
                   ,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x18;
      return this;
    }
    FUN_005729b0(puVar1,(undefined4 *)param_1[1],puVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x18;
  }
  return this;
}

// FUN_0057ef50 @ 0x0057ef50 (SporeApp(V2).c:185265)
undefined4 * FUN_0057ef50(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 0xc;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x30;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 0xc;
    puVar6 = puVar5;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 0xc;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x30;
  return param_1;
}

// FUN_0057f0f0 @ 0x0057f0f0 (SporeApp(V2).c:185373)
void FUN_0057f0f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xc;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00576900(puVar1,puVar1 + -0xc);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -0xc;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xc;
      puVar2 = puVar2 + -0xc;
      puVar4 = puVar1;
      puVar5 = puVar2;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x30;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x30;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_0057f1b4;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x30,"Editor",0);
LAB_0057f1b4: ;
  puVar2 = do_move_start_cd7a20(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00576900(puVar2,param_2);
  }
  puVar2 = do_move_start_cd7a20(param_1,*(undefined4 **)((int)this + 4),puVar2 + 0xc);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 0xc;
  return;
}

// FUN_0057f220 @ 0x0057f220 (SporeApp(V2).c:185442) [vcall_this]
void FUN_0057f220(void *this, int *param_1, void *param_2, int *param_3)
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
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Editor",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_005769d0(piVar1,(int)pvVar5,param_3);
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
      (**(code **)(*param_3 + 4))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_01022c60((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_005c1dc0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00657f20(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_005769d0(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_01022c60((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00657f20(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_0057f3e0 @ 0x0057f3e0 (SporeApp(V2).c:185518) [vcall_this]
void FUN_0057f3e0(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x600,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0057ce80(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_00dbdba1,"Editors");
  return;
}

// FUN_00580c10 @ 0x00580c10 (SporeApp(V2).c:186354) [ci_lift, frame, vcall_this]
void FUN_00580c10_ghidra(wchar_t *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
#define psStack_10 GHIDRA_FVAR(short *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  if (cVar1 != '\0') {
    wcsncpy(param_1,L"EditorOfflineUser",0x100);
    return;
  }
  psStack_10 = (short *)&_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  FUN_0041e050(&psStack_10,L"EditorUser_%hs");
  FUN_00931250(psStack_10,(int)param_1);
  if ((2 < (int)((int)puStack_8 - (int)psStack_10 & 0xfffffffeU)) && (psStack_10 != (short *)0x0)) {
    FUN_00f47380((int)psStack_10);
  }
  return;
}
#undef psStack_10
#undef puStack_c
#undef puStack_8

// FUN_005810a0 @ 0x005810a0 (SporeApp(V2).c:186425)
void FUN_005810a0(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_005810d0 @ 0x005810d0 (SporeApp(V2).c:186440)
void FUN_005810d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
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
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Editor",0);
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
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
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

// FUN_005820a0 @ 0x005820a0 (SporeApp(V2).c:186692) [ci_lift, frame, unknown_ret]
undefined4 FUN_005820a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this;
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (int *)(param_1 + 0x39c);
  iVar7 = *(int *)(param_1 + 0x3a0) - *(int *)(param_1 + 0x39c) >> 2;
  iVar6 = 0;
  local_4 = param_1;
  if (0 < iVar7) {
    do {
      FUN_0043a830(*(void **)(*this + iVar6 * 4),'\0');
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  pvVar1 = *(void **)(param_1 + 0x3a0);
  pvVar2 = (void *)*this;
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x3a0) = *(int *)(param_1 + 0x3a0) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  local_4 = *(int *)(param_1 + 0xcc);
  if (local_4 != 0) {
    piVar3 = *(int **)(param_1 + 0x3a0);
    if (piVar3 < *(int **)(param_1 + 0x3a4)) {
      *(int **)(param_1 + 0x3a0) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = local_4;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&local_4);
    }
    if ((*(byte *)(param_1 + 0x3c) & 2) == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x3b4);
    }
    else {
      uVar5 = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x3b0) = uVar5;
    cVar4 = FUN_004adc40(*(int *)(param_1 + 0x98));
    if ((cVar4 != '\0') && (iVar6 = *(int *)(*(int *)(param_1 + 0xcc) + 0x3e0), iVar6 != 0)) {
      piVar3 = *(int **)(param_1 + 0x3a0);
      local_4 = iVar6;
      if (piVar3 < *(int **)(param_1 + 0x3a4)) {
        *(int **)(param_1 + 0x3a0) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar6;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&local_4);
      }
    }
    uVar8 = *(uint *)(param_1 + 0x3c);
    if ((uVar8 & 0x10) == 0) {
      if ((uVar8 & 4) == 0) {
        if ((uVar8 & 8) != 0) {
          pvVar1 = *(void **)(param_1 + 0x3a0);
          pvVar2 = (void *)*this;
          memcpy(pvVar2,pvVar1,0);
          *(int *)(param_1 + 0x3a0) =
               *(int *)(param_1 + 0x3a0) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
          uVar8 = 0;
          iVar6 = FUN_004accf0(*(int *)(param_1 + 0x98));
          if (0 < iVar6) {
            do {
              local_4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar8);
              piVar3 = *(int **)(param_1 + 0x3a0);
              if (piVar3 < *(int **)(param_1 + 0x3a4)) {
                *(int **)(param_1 + 0x3a0) = piVar3 + 1;
                if (piVar3 != (int *)0x0) {
                  *piVar3 = local_4;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&local_4);
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < iVar6);
          }
        }
      }
      else {
        FUN_004a7c90(*(void **)(param_1 + 0xcc),this);
      }
    }
    iVar6 = 0;
    iVar7 = *(int *)(param_1 + 0x3a0) - *this >> 2;
    if (0 < iVar7) {
      do {
        FUN_0043a830(*(void **)(*this + iVar6 * 4),'\x01');
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00584070 @ 0x00584070 (SporeApp(V2).c:187790) [ci_lift, frame, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00584070_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  void *pvVar2;
  uint *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  local_4 = param_1;
  iVar4 = FUN_006a2660(DAT_015fd918,0x5893ee8);
  *(int *)(param_1 + 0x3fc) = iVar4 * iVar4;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x404) = 1;
  pvVar1 = *(void **)(param_1 + 0x40c);
  pvVar2 = *(void **)(param_1 + 0x408);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x420);
  pvVar2 = *(void **)(param_1 + 0x41c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x3fc) != 0) {
    do {
      puVar3 = *(uint **)(param_1 + 0x40c);
      if (puVar3 < *(uint **)(param_1 + 0x410)) {
        *(uint **)(param_1 + 0x40c) = puVar3 + 1;
        if (puVar3 != (uint *)0x0) {
          *puVar3 = local_4;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x408),puVar3,&local_4);
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0x3fc));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00584160 @ 0x00584160 (SporeApp(V2).c:187836)
void FUN_00584160(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_0057f220(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_005c2170(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_005841b0 @ 0x005841b0 (SporeApp(V2).c:187857) [frame]
int * FUN_005841b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_006432d0(this,&param_1,piVar4,&local_8);
  return (int *)(param_1 + 5);
}
#undef local_8
#undef local_4

// FUN_005857c0 @ 0x005857c0 (SporeApp(V2).c:188735)
void FUN_005857c0(void *this, int param_1)
{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  
  if ((*(int *)((int)this + 0x3c4) != 0) &&
     (uVar1 = FUN_005ca920(*(int *)((int)this + 0x3c4)), (char)uVar1 != '\0')) {
    if (param_1 != *(int *)((int)this + 0x40)) {
      *(int *)((int)this + 0x40) = param_1;
      FUN_005820a0((int)this);
    }
    if (*(int *)((int)this + 0x78) != 0) {
      if (param_1 == 0) {
        iVar3 = 0x52ae2253;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar3);
      }
      else if (param_1 == 1) {
        iVar3 = 0x33feea3;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar3);
        return;
      }
    }
  }
  return;
}

// FUN_00585830 @ 0x00585830 (SporeApp(V2).c:188767) [ci_lift]
void FUN_00585830_ghidra(void *this, uint param_1)
{
  FUN_00697a50((void *)((int)this + 0xf8),param_1);
  FUN_005855b0(this);
  return;
}

// FUN_00585860 @ 0x00585860 (SporeApp(V2).c:188777) [ci_lift]
void FUN_00585860_ghidra(void *this, uint param_1)
{
  FUN_00697a80((void *)((int)this + 0xf8),param_1);
  FUN_005855b0(this);
  return;
}

// FUN_00585c10 @ 0x00585c10 (SporeApp(V2).c:188938) [ci_lift, vcall_this]
void FUN_00585c10_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int **)(param_1 + 0x360) != (int *)0x0) && (*(int *)(param_1 + 0x368) != 0)) {
    FUN_0059c6e0(*(int **)(param_1 + 0x360));
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    FUN_004ad330(*(int **)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x9c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      iVar3 = *(int *)(iVar1 + 8) + -1;
      *(int *)(iVar1 + 8) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
      }
    }
  }
  if (*(void **)(param_1 + 0x154) != (void *)0x0) {
    FUN_004c4eb0(*(void **)(param_1 + 0x154));
    piVar2 = *(int **)(param_1 + 0x154);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x154) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined1 *)(param_1 + 0x4b1) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 6;
  return;
}

// FUN_00585cb0 @ 0x00585cb0 (SporeApp(V2).c:188977)
void FUN_00585cb0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_005810d0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00586700 @ 0x00586700 (SporeApp(V2).c:189407) [frame]
void FUN_00586700(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int iVar2;
  int *piVar3;
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x4d8);
  pvVar1 = *(void **)(param_1 + 0x4dc);
  if ((uint)((int)pvVar1 - iVar2) < 0x23) {
    local_9 = '\0';
    FUN_005151b0((int *)(param_1 + 0x4d8),pvVar1,(iVar2 - (int)pvVar1) + 0x23,&local_9);
  }
  else {
    memcpy((void *)(iVar2 + 0x23),pvVar1,0);
    *(int *)(param_1 + 0x4dc) = iVar2 + 0x23 + (*(int *)(param_1 + 0x4dc) - (int)pvVar1);
  }
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 0x4d8)) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x23);
  local_8 = (undefined4 *)(param_1 + 0x4f0);
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  piVar3 = (int *)(param_1 + 0x50c);
  local_4 = 6;
  do {
    *local_8 = 0;
    pvVar1 = (void *)*piVar3;
    iVar2 = piVar3[-1];
    if ((uint)((int)pvVar1 - iVar2) < 0x23) {
      local_9 = '\0';
      FUN_005151b0(piVar3 + -1,pvVar1,(iVar2 - (int)pvVar1) + 0x23,&local_9);
    }
    else {
      memcpy((void *)(iVar2 + 0x23),pvVar1,0);
      *piVar3 = iVar2 + 0x23 + (*piVar3 - (int)pvVar1);
    }
    iVar2 = 0;
    do {
      *(undefined1 *)(iVar2 + piVar3[-1]) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x23);
    local_8 = local_8 + 1;
    piVar3 = piVar3 + 5;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}
#undef local_9
#undef local_8
#undef local_4

// FUN_00586800 @ 0x00586800 (SporeApp(V2).c:189462) [ci_lift, frame, reloc_const]
undefined1 FUN_00586800_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa28);
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_a22 GHIDRA_FVAR(char, 0xa22)
#define local_a21 GHIDRA_FVAR(undefined1, 0xa21)
#define local_a20 GHIDRA_FVAR(int, 0xa20)
#define local_a1c GHIDRA_FVAR(int *, 0xa1c)
#define local_a18 GHIDRA_FVAR(void *, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  pvVar1 = *(void **)((int)this + 0x4dc);
  pvVar2 = *(void **)((int)this + 0x4d8);
  piVar7 = (int *)((int)this + 0x4d8);
  local_a18 = this;
  memcpy(pvVar2,pvVar1,0);
  piVar6 = (int *)((int)this + 0x50c);
  *(int *)((int)this + 0x4dc) = (int)pvVar2 + (*(int *)((int)this + 0x4dc) - (int)pvVar1);
  local_a20 = 6;
  local_a1c = piVar6;
  do {
    pvVar1 = (void *)*piVar6;
    pvVar2 = (void *)piVar6[-1];
    memcpy(pvVar2,pvVar1,0);
    *piVar6 = (int)pvVar2 + (*piVar6 - (int)pvVar1);
    piVar6 = piVar6 + 5;
    local_a20 = local_a20 + -1;
  } while (local_a20 != 0);
  FUN_00692f90(local_a14,local_a18,((int)GIMG(0x150d100)),0x1a80d26);
  uVar4 = FUN_00693e10(local_a14,param_1);
  local_a21 = (undefined1)uVar4;
  if (*(int *)((int)this + 0x4dc) - *piVar7 != 0x23) {
    pvVar1 = *(void **)((int)this + 0x4dc);
    iVar5 = *piVar7;
    if ((uint)((int)pvVar1 - iVar5) < 0x23) {
      local_a22 = '\0';
      FUN_005151b0(piVar7,pvVar1,(iVar5 - (int)pvVar1) + 0x23,&local_a22);
    }
    else {
      memcpy((void *)(iVar5 + 0x23),pvVar1,0);
      *(int *)((int)this + 0x4dc) = iVar5 + 0x23 + (*(int *)((int)this + 0x4dc) - (int)pvVar1);
    }
  }
  iVar5 = 6;
  piVar7 = local_a1c;
  do {
    if (*piVar7 - piVar7[-1] != 0x23) {
      pvVar1 = (void *)*piVar7;
      iVar3 = piVar7[-1];
      if ((uint)((int)pvVar1 - iVar3) < 0x23) {
        local_a22 = '\0';
        FUN_005151b0(piVar7 + -1,pvVar1,(iVar3 - (int)pvVar1) + 0x23,&local_a22);
      }
      else {
        memcpy((void *)(iVar3 + 0x23),pvVar1,0);
        *piVar7 = iVar3 + 0x23 + (*piVar7 - (int)pvVar1);
      }
    }
    piVar7 = piVar7 + 5;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return local_a21;
}
#undef local_a22
#undef local_a21
#undef local_a20
#undef local_a1c
#undef local_a18
#undef local_a14

// FUN_0058a950 @ 0x0058a950 (SporeApp(V2).c:191268) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_0058a950_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined1 uVar9;
#define aiStack_40 GHIDRA_FARR(int, [4], 0x40)
#define aiStack_30 GHIDRA_FARR(int, [4], 0x30)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define auStack_10 GHIDRA_FARR(uint, [4], 0x10)
  
  uVar9 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (*(int *)((int)param_1 + 0x188) <
      *(int *)((int)param_1 + 0x178) - *(int *)((int)param_1 + 0x174) >> 2) {
    iVar4 = *(int *)((int)param_1 + 0x188) + 1;
    *(int *)((int)param_1 + 0x188) = iVar4;
    piVar2 = *(int **)(*(int *)((int)param_1 + 0x160) + -4 + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar1 = (int *)((int)param_1 + 0xc);
    psVar5 = (short *)(**(code **)(*(int *)((int)param_1 + 0xc) + 4))((void *)((int)param_1 + 0xc));
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    FUN_00579a90(aiStack_20,psVar5);
    psVar5 = (short *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    FUN_00579a90(aiStack_30,psVar5);
    psVar5 = (short *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    FUN_00579a90(aiStack_40,psVar5);
    piVar3 = *(int **)(*(int *)((int)param_1 + 0x174) + -4 + *(int *)((int)param_1 + 0x188) * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_004ab690(puVar6);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[2] = puVar6[2] + 1;
      }
    }
    FUN_004ae3b0(puVar6,piVar3);
    iVar4 = *(int *)((int)param_1 + 0x98);
    puVar6[3] = *(undefined4 *)(iVar4 + 0xc);
    puVar6[4] = *(undefined4 *)(iVar4 + 0x10);
    puVar6[5] = *(undefined4 *)(iVar4 + 0x14);
    FUN_00586b00(param_1,puVar6);
    (**(code **)*piVar1)((void *)(piVar1), aiStack_20[0]);
    (**(code **)(*piVar1 + 8))((void *)(piVar1), aiStack_40[3]);
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), piVar3);
    *(undefined1 *)((int)param_1 + 0x4b4) = uVar9;
    FUN_0057c2f0(param_1,unaff_EBX);
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x174) + -4 + *(int *)((int)param_1 + 0x188) * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    puVar7 = (ushort *)(**(code **)(**(int **)((int)param_1 + 0x98) + 4))((void *)(*(int *)((int)param_1 + 0x98)));
    puVar8 = (undefined4 *)FUN_0057ac00(param_1,auStack_10,piVar1,puVar7);
    *(undefined4 *)((int)param_1 + 0x48) = *puVar8;
    *(undefined4 *)((int)param_1 + 0x4c) = puVar8[1];
    *(undefined4 *)((int)param_1 + 0x50) = puVar8[2];
    *(undefined4 *)((int)param_1 + 0x54) = puVar8[3];
    FUN_005dd7a0(*(int *)((int)param_1 + 0x78));
    if (*(void **)((int)param_1 + 0x78) != (void *)0x0) {
      FUN_005dceb0(*(void **)((int)param_1 + 0x78),1);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar4 = puVar6[2];
    puVar6[2] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      puVar6[2] = 1;
      (**(code **)puVar6[1])((void *)(puVar6 + 1), 1);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if ((2 < (int)(aiStack_40[2] - aiStack_40[0] & 0xfffffffeU)) && (aiStack_40[0] != 0)) {
      FUN_00f47380(aiStack_40[0]);
    }
    if ((2 < (int)(aiStack_30[2] - aiStack_30[0] & 0xfffffffeU)) && (aiStack_30[0] != 0)) {
      FUN_00f47380(aiStack_30[0]);
    }
    if ((2 < (int)(aiStack_20[2] - aiStack_20[0] & 0xfffffffeU)) && (aiStack_20[0] != 0)) {
      FUN_00f47380(aiStack_20[0]);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)((int)param_1 + 0x78) != (void *)0x0) {
    FUN_005dce40(*(void **)((int)param_1 + 0x78),
                 (uint)(*(int *)((int)param_1 + 0x188) !=
                       *(int *)((int)param_1 + 0x178) - *(int *)((int)param_1 + 0x174) >> 2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_40
#undef aiStack_30
#undef aiStack_20
#undef auStack_10

// FUN_00593840 @ 0x00593840 (SporeApp(V2).c:192628) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00593840_ghidra(int *param_1, undefined4 param_2)
{
  return (undefined4)FUN_0093a6c0(param_1,param_2,1);
  return GHIDRA_UNKNOWN_RET;
}

// SP_SplitItemId @ 0x00593960 (SporeApp(V2).c:192637)
void SP_SplitItemId(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_3 = param_2;
  *param_4 = param_1;
  return;
}

// SP_MakeItemId @ 0x00593980 (SporeApp(V2).c:192648)
undefined8 SP_MakeItemId(undefined4 param_1, undefined4 param_2)
{
  return CONCAT44(param_1,param_2);
}

// FUN_005939a0 @ 0x005939a0 (SporeApp(V2).c:192656)
int FUN_005939a0(int param_1)
{
  return param_1 + 0x6d80;
}

// SP_cCollectableItems_AddUnlockPoints @ 0x005939b0 (SporeApp(V2).c:192664) [ci_lift, unknown_ret]
undefined4 FUN_005939b0_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x6d70) = *(int *)((int)this + 0x6d70) + param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cCollectableItems_GetDefaultItemGroupId @ 0x005939c0 (SporeApp(V2).c:192673)
undefined4 SP_cCollectableItems_GetDefaultItemGroupId(int param_1)
{
  return *(undefined4 *)(param_1 + 0x6d74);
}

// eastl_distance @ 0x005939d0 (SporeApp(V2).c:192681)
int eastl_distance(int param_1, int *param_2, int param_3)
{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 != param_3) {
    param_1 = *(int *)(param_1 + 0x10);
    while (param_1 == 0) {
      param_2 = param_2 + 1;
      param_1 = *param_2;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_00593a10 @ 0x00593a10 (SporeApp(V2).c:192700)
undefined4 FUN_00593a10(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 28000) - *(int *)((int)this + 0x6d5c) >> 2))
  {
    return *(undefined4 *)(*(int *)((int)this + 0x6d5c) + param_1 * 4);
  }
  return 0;
}

// FUN_00593a40 @ 0x00593a40 (SporeApp(V2).c:192712) [frame, vcall_this]
void FUN_00593a40(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar4 = param_2;
  uVar1 = *(uint *)(param_2 + 0xc);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&param_2,1,0);
  piVar6 = *(int **)(uVar4 + 4);
  puVar7 = (uint *)*piVar6;
  piVar5 = piVar6;
  if (puVar7 == (uint *)0x0) {
    piVar5 = piVar6 + 1;
    iVar2 = piVar6[1];
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar7 = (uint *)*piVar5;
  }
  puVar3 = (uint *)piVar6[*(int *)(uVar4 + 8)];
  while (puVar7 != puVar3) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_4 = puVar7[1];
    uStack_8 = *puVar7;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    FUN_0093ab10(piVar6,&uStack_8,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)puVar7[2]);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    FUN_0093a9a0(piVar6,&param_2,1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    puVar7 = (uint *)puVar7[4];
    while (puVar7 == (uint *)0x0) {
      piVar6 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      puVar7 = (uint *)*piVar6;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00593b40. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_8
#undef uStack_4

// FUN_00593b50 @ 0x00593b50 (SporeApp(V2).c:192771)
undefined4 FUN_00593b50(undefined4 param_1, int param_2)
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
    iVar3 = *(int *)(iVar3 + 0x10);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// int64_cc98b0 @ 0x00593ba0 (SporeApp(V2).c:192804)
int * int64_cc98b0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((param_1 != param_2) && (piVar2 = param_1 + 2, param_1 + 2 != param_2)) {
    while ((*param_1 != *piVar2 || (param_1[1] != piVar2[1]))) {
      piVar3 = piVar2 + 2;
      param_1 = piVar2;
      piVar2 = piVar3;
      if (piVar3 == param_2) {
        return param_2;
      }
    }
    piVar2 = param_1;
    if (param_1 != param_2) {
      while (param_1 = param_1 + 2, param_1 != param_2) {
        iVar1 = param_1[1];
        if ((*piVar2 != *param_1) || (piVar2[1] != iVar1)) {
          piVar2[2] = *param_1;
          piVar2[3] = iVar1;
          piVar2 = piVar2 + 2;
        }
      }
      param_2 = piVar2 + 2;
    }
  }
  return param_2;
}

// FUN_00593c10 @ 0x00593c10 (SporeApp(V2).c:192838)
int FUN_00593c10(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x1400,0x50,8);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x50;
  *(int *)((int)this + 0x24) = iVar2 + 0x1400;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00593c80 @ 0x00593c80 (SporeApp(V2).c:192866)
void FUN_00593c80(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[10];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00593cf0 @ 0x00593cf0 (SporeApp(V2).c:192899)
undefined4 * FUN_00593cf0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x2c) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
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

// eastl_hashtable_DoRehash_593d60 @ 0x00593d60 (SporeApp(V2).c:192923)
void eastl_hashtable_DoRehash_593d60(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00593cf0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[10];
        puVar1[10] = puVar4[uVar2 % param_1];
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

// FUN_00593e00 @ 0x00593e00 (SporeApp(V2).c:192966)
undefined4 * FUN_00593e00(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x14) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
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

// FUN_00593e70 @ 0x00593e70 (SporeApp(V2).c:192990)
void FUN_00593e70(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00593e00(this,param_1);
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

// FUN_00593f10 @ 0x00593f10 (SporeApp(V2).c:193033)
void FUN_00593f10(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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
