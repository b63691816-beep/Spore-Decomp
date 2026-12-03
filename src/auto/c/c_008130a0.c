/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008130a0 @ 0x008130a0 (SporeApp(V2).c:629396)
undefined8 FUN_008130a0(int param_1)
{
  return *(undefined8 *)(param_1 + 0x250);
}

// C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA @ 0x008130b0 (SporeApp(V2).c:629404)
undefined1 C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(int param_1)
{
  return *(undefined1 *)(param_1 + 0x220);
}

// FUN_008130c0 @ 0x008130c0 (SporeApp(V2).c:629412) [vcall_this]
void FUN_008130c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  if (param_1 == '\0') {
    iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
      FUN_00959050(piVar1);
    }
  }
  else if (*(char *)((int)this + 0x2dc) == '\0') {
    *(undefined1 *)((int)this + 0x2dc) = 1;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x61205e6,0,0,0);
    return;
  }
  return;
}

// FUN_00813120 @ 0x00813120 (SporeApp(V2).c:629436) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00813120(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = DAT_015fd918;
  local_4 = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0xe30a842c,&local_4), param_1 = local_4,
      cVar2 != '\0')) && (*(short *)((int)local_4 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_4);
    param_1 = (undefined4 *)*puVar3;
  }
  FUN_0096e500((int)param_1,0);
  if (((piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xa5bbb508,&local_4), cVar2 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_4);
    param_1 = (undefined4 *)*puVar3;
  }
  FUN_0096e500((int)param_1,1);
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_008131b0 @ 0x008131b0 (SporeApp(V2).c:629465) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
void FUN_008131b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  float *pfVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar1 = (int *)FUN_0067dcf0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), local_10);
  DAT_015451e8 = (float)(piVar1[2] - *piVar1);
  if (0.0 < DAT_015451e8) {
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
    DAT_015451e8 = (pfVar2[2] - *pfVar2) / DAT_015451e8;
  }
  piVar1 = (int *)FUN_0067dcf0();
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &stack0xffffffec);
  DAT_015451ec = (float)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 4));
  if (0.0 < DAT_015451ec) {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
    DAT_015451ec = (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) / DAT_015451ec;
  }
  return;
}
#undef local_10
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00813260 @ 0x00813260 (SporeApp(V2).c:629492) [vcall_this]
void FUN_00813260(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x268);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x268) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x268) == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x26c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x26c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x50))((void *)(*(int *)((int)this + 0x268)));
    piVar1 = *(int **)((int)this + 0x26c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
      *(int **)((int)this + 0x26c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00813300 @ 0x00813300 (SporeApp(V2).c:629534) [vcall_this]
void FUN_00813300(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1);
    }
  }
  if ((*(int *)((int)this + 0x26c) != 0) && (*(int **)((int)this + 0x268) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x268) + 0x50))((void *)(*(int *)((int)this + 0x268)));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
    }
  }
  return;
}

// FUN_00813370 @ 0x00813370 (SporeApp(V2).c:629559) [code_label, regvars, vcall_this]
undefined4 FUN_00813370(void *this, undefined4 param_1, int param_2, int param_3)
{
  extern uint LAB_008133da();
  uint in_EAX;
  int *piVar1;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if ((param_3 == 0) && ((param_2 == 0x43 || (param_2 == 0x56)))) {
LAB_008133da: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008133da;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008133da;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00813550 @ 0x00813550 (SporeApp(V2).c:629587) [code_label, regvars, vcall_this]
#undef DAT_01545184
#define DAT_01545184 (*(int *)GIMG(0x1545184))
undefined4 FUN_00813550(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_008135b4();
  extern uint LAB_0081361d();
  uint in_EAX;
  int *piVar1;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x268) + 0x38))((void *)(*(int *)((int)this + 0x268)));
    if ((in_EAX != DAT_01545184) && (*(char *)(param_3 + -0x161 + (int)this) != '\0')) {
      *(undefined1 *)(param_3 + -0x161 + (int)this) = 0;
      in_EAX = 0;
      do {
        if (*(char *)((int)this + in_EAX + 0x287) != '\0') goto LAB_008135b4;
        in_EAX = in_EAX + 1;
      } while (in_EAX < 5);
      in_EAX = (**(code **)(**(int **)((int)this + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x34)), 1,(int)this + 4);
    }
  }
LAB_008135b4: ;
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_3,param_1,param_2,param_4);
    if ((char)in_EAX != '\0') goto LAB_0081361d;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_3,param_1,param_2,param_4);
    if ((char)in_EAX != '\0') {
LAB_0081361d: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_01545184
#define DAT_01545184 (*(uint *)GIMG(0x1545184))

// FUN_00813630 @ 0x00813630 (SporeApp(V2).c:629628) [code_label, regvars, vcall_this]
undefined4 FUN_00813630(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_00813669();
  uint in_EAX;
  int *piVar1;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1,param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_00813669;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1,param_2,param_3);
    if ((char)in_EAX != '\0') {
LAB_00813669: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008136b0 @ 0x008136b0 (SporeApp(V2).c:629653) [code_label, regvars, vcall_this]
undefined4 FUN_008136b0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_008136ef();
  uint in_EAX;
  int *piVar1;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_4,param_1,param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008136ef;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_4,param_1,param_2,param_3);
    if ((char)in_EAX != '\0') {
LAB_008136ef: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00813760 @ 0x00813760 (SporeApp(V2).c:629678) [vcall_this]
undefined4 FUN_00813760(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_0067dcd0();
  piVar5 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    puVar3 = FUN_00926020(8,"UI/HitMaskFactory",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00997f30(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x298);
    piVar5 = piVar4;
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)(param_1 + 0x298) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x298) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x298) + 0x10))((void *)(*(int *)(param_1 + 0x298)));
      piVar5 = (int *)(**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,*(undefined4 *)(param_1 + 0x298),0);
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}

// FUN_008137f0 @ 0x008137f0 (SporeApp(V2).c:629718) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_008137f0_ghidra(int param_1)
{
  undefined4 stack0xffffffd4;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  uint *this_00;
  
  piVar2 = (int *)FUN_0067dcd0();
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    puVar3 = FUN_00926020(0x10,"UI/FactoryStringTableXml",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00999c20(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x290);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)(param_1 + 0x290) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x290) != 0) {
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,*(int *)(param_1 + 0x290));
      (**(code **)(**(int **)(param_1 + 0x290) + 0x2c))((void *)(*(int *)(param_1 + 0x290)), &stack0xffffffd4,8);
      this = (void *)DoAllocateBuckets_e68c90(0x14,"UI/StringMan",0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_00999820(this,piVar2);
      }
      this_00 = (uint *)(param_1 + 0x29c);
      FUN_00572680(this_00,puVar3);
      FUN_00999930(*this_00);
      uVar5 = FUN_00999780(*this_00);
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_008138e0 @ 0x008138e0 (SporeApp(V2).c:629771) [vcall_this]
undefined4 FUN_008138e0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = piVar2;
  if (*(int *)(param_1 + 0x29c) != 0) {
    FUN_00999780(0);
    piVar3 = (int *)FUN_00999790(*(int *)(param_1 + 0x29c));
    puVar1 = *(undefined4 **)(param_1 + 0x29c);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x29c) = 0;
      piVar3 = (int *)(puVar1[1] + -1);
      puVar1[1] = piVar3;
      if (piVar3 == (int *)0x0) {
        puVar1[1] = 1;
        piVar3 = (int *)(**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  if ((piVar2 != (int *)0x0) && (piVar3 = (int *)0x0, *(int *)(param_1 + 0x290) != 0)) {
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0,*(int *)(param_1 + 0x290),0);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x290) + 0x14))((void *)(*(int *)(param_1 + 0x290)));
    piVar2 = *(int **)(param_1 + 0x290);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x290) = 0;
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// cSPUIMainWin_InitTitleScreen @ 0x00813980 (SporeApp(V2).c:629808) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 cSPUIMainWin_InitTitleScreen_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined1 uVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/TitleScreen",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x244);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x244) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x244),L"TitleScreen",0x40464100,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362c790,'\x01');
  uVar6 = 0;
  if (piVar3 != (int *)0x0) {
    GetMainWindowArea(&fStack_10);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362c790,'\x01');
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_10);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362d0b0,'\x01');
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    fStack_18 = (pfVar4[2] - *pfVar4) / (fStack_c - fStack_14);
    pfVar5 = (float *)&stack0xffffffe4;
    if ((pfVar4[3] - pfVar4[1]) / (fStack_8 - fStack_10) <= fStack_18) {
      pfVar5 = &fStack_18;
    }
    (**(code **)(*piVar3 + 0x68))
              ((void *)(piVar3), (1.0 / *pfVar5) * (pfVar4[2] - *pfVar4),(1.0 / *pfVar5) * (pfVar4[3] - pfVar4[1]));
    FUN_00806d10(piVar3,(float *)&stack0xffffffe4);
    uVar7 = 1;
    uVar6 = 1;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362c790,'\x01');
    FUN_0067cad0();
    uVar6 = FUN_0080d710(piVar3,uVar6,uVar7);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00813b20 @ 0x00813b20 (SporeApp(V2).c:629871) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00813b20_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  int *piVar3;
#define ppiStack_38 GHIDRA_FVAR(int **, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_20 GHIDRA_FARR(int *, [5], 0x20)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00888480();
  local_20[0] = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = local_20[0];
  if (local_20[0] != (int *)0x0) {
    local_20[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_34 = 0x813b60;
  uStack_c = EA_Hash_FNV1_String8((byte *)"dnt_no_word_break_dictionary",0x811c9dc5,1);
  uStack_34 = 0;
  ppiStack_38 = local_20;
  uStack_8 = 0x2fac0b6;
  uStack_4 = 0x2fabf01;
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  if (ppiStack_38 != (int **)0x0) {
    piVar3 = (int *)(*(code *)(*ppiStack_38)[3])((void *)(ppiStack_38), 0x30410fc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_00b90720(&stack0xffffffd0);
      cVar1 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &stack0xffffffd0,&ppiStack_38,&uStack_34);
      while (cVar1 != '\0') {
        FUN_00889d90((short *)ppiStack_38);
        cVar1 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &stack0xffffffd0,&ppiStack_38,&uStack_34);
      }
    }
    if (&stack0x00000000 != &DAT_0000000c) {
      (**(code **)(uStack_c + 4))();
    }
  }
  return;
}
#undef ppiStack_38
#undef uStack_34
#undef local_20
#undef uStack_c
#undef uStack_8
#undef uStack_4

// wchar_t_0699a0 @ 0x00813c20 (SporeApp(V2).c:629919)
void wchar_t_0699a0(int param_1, int param_2, ushort *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 1;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(ushort *)(param_1 + iVar1 * 2) <= *param_3) {
        param_1 = param_1 + 2 + iVar1 * 2;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return;
}

// FUN_00813ca0 @ 0x00813ca0 (SporeApp(V2).c:629941) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00813ca0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_01418838;
  param_1[1] = &PTR_LAB_01418718;
  param_1[0x83] = &PTR_LAB_01418708;
  param_1[0x85] = &PTR_LAB_014186f8;
  FUN_0093a2e0(param_1 + 0x8a);
  if ((int *)param_1[0xb6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb6] + 4))();
  }
  if ((int *)param_1[0xb4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb4] + 0xc))();
  }
  FUN_008e2b20(param_1 + 0xaa);
  if ((int *)param_1[0xa9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa9] + 8))();
  }
  if ((int *)param_1[0xa8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa8] + 0xc))();
  }
  puVar1 = (undefined4 *)param_1[0xa7];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 8))();
  }
  if ((int *)param_1[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa5] + 8))();
  }
  if ((int *)param_1[0xa4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa4] + 8))();
  }
  if ((int *)param_1[0xa0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa0] + 4))();
  }
  if ((int *)param_1[0x9f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9f] + 8))();
  }
  if ((int *)param_1[0x9d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9d] + 8))();
  }
  if ((int *)param_1[0x9b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9b] + 0xc))();
  }
  if ((int *)param_1[0x9a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9a] + 4))();
  }
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 8))();
  }
  param_1[0x85] = &PTR_FUN_013eb394;
  param_1[0x83] = &PTR_FUN_013ec458;
  FUN_00962740(param_1);
  return;
}

// FUN_00813e70 @ 0x00813e70 (SporeApp(V2).c:630006) [frame, vcall_this]
#undef DAT_01545184
#define DAT_01545184 (*(int *)GIMG(0x1545184))
void FUN_00813e70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *this_00;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar3 = param_1;
  lVar9 = FUN_0093a3a0((uint *)((int)this + 0x228));
  iVar4 = (int)((float)lVar9 * *(float *)((int)this + 0x23c));
  uVar7 = iVar4 - *(int *)((int)this + 0x248);
  *(int *)((int)this + 0x248) = iVar4;
  *(undefined4 *)((int)this + 0x24c) = 0;
  if (uVar7 < 0xf) {
    puVar1 = (uint *)((int)this + 0x250);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)((int)this + 0x254) = *(int *)((int)this + 0x254) + (uint)CARRY4(uVar2,uVar7);
  }
  else {
    puVar1 = (uint *)((int)this + 600);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)((int)this + 0x25c) = *(int *)((int)this + 0x25c) + (uint)CARRY4(uVar2,uVar7);
  }
  if (((param_1[2] == 0x287259f6) && (param_1[3] != 0)) && (*param_1 != 0)) {
    piVar5 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar4 = (**(code **)(*(int *)*param_1 + 0x20))((void *)(*param_1));
      piVar5[0xc] = iVar4;
      *piVar5 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar5[1] = 0;
      UNLOCK();
      *piVar5 = (int)&PTR_FUN_013eb844;
      piVar5[0xe] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    iVar4 = (**(code **)(*(int *)*param_1 + 0x1c))((void *)(*param_1));
    piVar5[2] = iVar4;
    iVar4 = (**(code **)(*(int *)*param_1 + 0x2c))((void *)(*param_1));
    piVar5[4] = iVar4;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), piVar5[0xc],piVar5,0,0);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  if (param_1[2] == 10) {
    if (param_1[3] == 1) {
      local_10 = 0x255abf5;
      LOCK();
      local_3c = 0;
      UNLOCK();
      bVar8 = param_1[6] == (int)this + 4;
      local_40 = &PTR_FUN_013eb844;
      uStack_38 = (uint)bVar8;
      uStack_8 = 0;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), local_10,&local_40,0);
      this_00 = (void *)FUN_0067cab0();
      if (this_00 != (void *)0x0) {
        FUN_00801410(this_00,bVar8);
      }
      FUN_00421cf0(&local_40);
    }
    if ((piVar3[2] == 10) && (piVar3[3] == 0)) {
      bVar8 = piVar3[6] == (int)this + 4;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
      if ((*(char *)((int)this + 0x220) != '\0') && ((bool)*(char *)((int)this + 0x223) != bVar8)) {
        FUN_00813300(this,param_1);
      }
      *(bool *)((int)this + 0x223) = bVar8;
    }
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)this + 0x268) + 0x38))((void *)(*(int *)((int)this + 0x268)));
    if (((iVar4 != DAT_01545184) && (piVar3[2] == 0xb)) &&
       ((piVar3[6] != (int)this + 4 && (piVar3[3] == 1)))) {
      *(undefined4 *)((int)this + 0x287) = 0;
      *(undefined1 *)((int)this + 0x28b) = 0;
    }
  }
  FUN_00950bb0(this,piVar3);
  return;
}
#undef local_40
#undef local_3c
#undef uStack_38
#undef local_10
#undef uStack_8
#undef DAT_01545184
#define DAT_01545184 (*(uint *)GIMG(0x1545184))

// FUN_008141b0 @ 0x008141b0 (SporeApp(V2).c:630109) [code_label, frame]
undefined4 * FUN_008141b0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00900b10();
  DWORD *this;
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013ec458;
  param_1[0x84] = 0;
  param_1[0x85] = &PTR_FUN_013eb384;
  this = param_1 + 0x8a;
  *param_1 = &PTR_LAB_01418838;
  param_1[1] = &PTR_LAB_01418718;
  param_1[0x83] = &PTR_LAB_01418708;
  param_1[0x85] = &PTR_LAB_014186f8;
  *(undefined1 *)(param_1 + 0x86) = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x88) = 1;
  *(undefined1 *)((int)param_1 + 0x221) = 0;
  *(undefined1 *)((int)param_1 + 0x222) = 0;
  *(undefined1 *)((int)param_1 + 0x223) = 1;
  FUN_0093a560(this,5,'\0');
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
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)((int)param_1 + 0x285) = 0;
  *(undefined1 *)((int)param_1 + 0x286) = 0;
  *(undefined1 *)((int)param_1 + 0x28d) = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  puVar1 = param_1 + 0xb0;
  param_1[0xae] = puVar1;
  param_1[0xab] = puVar1;
  param_1[0xaa] = puVar1;
  param_1[0xac] = param_1 + 0xb4;
  param_1[0xb4] = 0;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  FUN_008a7790(SP_cRegistry_GetCacheType,FUN_00f47410,&LAB_00900b10);
  if (*this == 0 && param_1[0x8b] == 0) {
    if (param_1[0x8e] == 1) {
      uVar2 = rdtsc();
      *this = (DWORD)uVar2;
      param_1[0x8b] = (int)((ulonglong)uVar2 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_8);
      *this = local_8.s.LowPart;
      param_1[0x8b] = local_8.s.HighPart;
    }
  }
  *(undefined4 *)((int)param_1 + 0x287) = 0;
  *(undefined1 *)((int)param_1 + 0x28b) = 0;
  uVar3 = FUN_00805510('\x01');
  FUN_008859e0(uVar3);
  return param_1;
}
#undef local_8

// FUN_00814380 @ 0x00814380 (SporeApp(V2).c:630192)
undefined4 * FUN_00814380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00813ca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008143a0 @ 0x008143a0 (SporeApp(V2).c:630204) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_008143a0_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  undefined *puVar7;
  undefined4 *unaff_ESI;
  undefined4 *puVar8;
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_34 = (undefined *)FUN_0067de00();
  if (local_34 != (undefined *)0x0) {
    piVar2 = (int *)SP_Renderer();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    piVar2 = DAT_015fd918;
    puVar8 = auStack_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    piVar4 = (int *)FUN_0067dd30();
    iVar6 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x631621a);
    puVar7 = (undefined *)iStack_24;
    if (iVar6 == 0) {
      if (((piVar2 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x473b871,&stack0xffffffbc),
          puVar7 = (undefined *)iStack_24, cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
        piVar2 = FUN_0041e990(unaff_EBX);
        puVar7 = (undefined *)*piVar2;
      }
    }
    else if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x46441d2,&stack0xffffffbc);
      puVar7 = puStack_2c;
      if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        piVar4 = FUN_0041e990(unaff_ESI);
        puVar7 = (undefined *)*piVar4;
      }
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x46441d3,&stack0xffffffb4);
    }
    piVar2 = (int *)FUN_006b1f90();
    if ((piVar2 != (int *)0x0) && (iVar5 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2)), iVar5 == 0x34728492)) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
    local_34 = &_Src_01667bac;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &DAT_01667bad;
    if (*(int *)(aiStack_40[0] + 0x280) == 0) {
      FUN_0092e3d0(aiStack_40,2);
      FUN_0092df80(aiStack_40,10);
      FUN_0092df80(aiStack_40,9);
      FUN_0092df80(aiStack_40,8);
      FUN_0092df80(aiStack_40,6);
      FUN_0092df80(aiStack_40,2);
      FUN_0092df80(aiStack_40,1);
      FUN_00472fe0(&local_34,"%lsSpore_%04u-%02u-%02u_%02u-%02u-%02u");
    }
    else {
      FUN_006b5060(&iStack_24);
      FUN_00817cb0(*(int *)(aiStack_40[0] + 0x280));
      FUN_008175a0(&iStack_24);
      SP_cString_c_str((int)&iStack_24);
      FUN_00472fe0(&local_34,"%ls%ls");
      SP_cString_cString(&iStack_24);
    }
    (**(code **)(*piStack_38 + 0xa8))((void *)(piStack_38), local_34,0x7d62123,puVar7,1,iVar6 != 0,1);
    if ((1 < (int)unaff_EBX - (int)unaff_ESI) && (unaff_ESI != (undefined4 *)0x0)) {
      FUN_00f47380((int)unaff_ESI);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_40
#undef piStack_38
#undef local_34
#undef puStack_30
#undef puStack_2c
#undef iStack_24
#undef auStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_008145d0 @ 0x008145d0 (SporeApp(V2).c:630292) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_008145d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
  undefined4 **ppuVar7;
#define apuStack_34 GHIDRA_FARR(undefined4 *, [2], 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
#define uStack_2 GHIDRA_FVAR(undefined1, 0x2)
  
  piVar4 = (int *)FUN_0067cb10();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    piVar2 = DAT_015fd918;
    if (cVar3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x008145ff. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      return GHIDRA_UNKNOWN_RET;
    }
    uStack_10 = 0x41700000;
    uStack_8 = 0x3f4ccccd;
    uStack_18 = 0x140;
    uStack_14 = 0xf0;
    uStack_4 = 1;
    uStack_3 = 0;
    uStack_2 = 1;
    uStack_c = 0x42700000;
    if (DAT_015fd918 != (int *)0x0) {
      ppuVar7 = apuStack_34;
      cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
      if ((cVar3 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
        puVar5 = FUN_0041e990(unaff_EDI);
        uStack_20 = *puVar5;
      }
      puVar5 = (undefined4 *)&stack0xffffffc4;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 9)) {
        puVar6 = FUN_0041e990(ppuVar7);
        puStack_24 = (undefined2 *)*puVar6;
      }
      puVar6 = (undefined4 *)&stack0xffffffbc;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(puVar5);
        puStack_28 = (undefined *)*puVar5;
      }
      puVar5 = (undefined4 *)&stack0xffffffb4;
      puStack_64 = (undefined4 *)0x8146f7;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puStack_64 = (undefined4 *)0x81470b;
        puVar6 = FUN_0041ea70(puVar6);
        puStack_28 = (undefined *)*puVar6;
      }
      puStack_64 = (undefined4 *)&stack0xffffffac;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x456f979);
      if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(puVar5);
        puStack_2c = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_2c, 1),*(undefined1 *)puVar5);
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x456f974,&stack0xffffffa4);
      if ((cVar3 != '\0') && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
        FUN_0041ea70(puStack_64);
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x456f97a,&puStack_64);
      if ((cVar3 != '\0') && (*(short *)((int)apuStack_34[0] + 0x12) == 1)) {
        puVar5 = FUN_0041e920(apuStack_34[0]);
        uStack_3 = *(undefined1 *)puVar5;
      }
    }
    if (*(int *)(param_1 + 0x280) != 0) {
      FUN_006b5060(&puStack_2c);
      FUN_00817cb0(*(int *)(param_1 + 0x280));
      FUN_008175a0(&puStack_2c);
      iVar1 = *piVar4;
      SP_cString_c_str((int)&puStack_2c);
      (**(code **)(iVar1 + 0x2c))();
      return (undefined4)SP_cString_cString((int *)apuStack_34);
    }
    FUN_0092e3d0(apuStack_34,2);
    puStack_2c = &_Src_01667bac;
    puStack_28 = &_Src_01667bac;
    puStack_24 = &DAT_01667bae;
    FUN_0092df80(apuStack_34,10);
    FUN_0092df80(apuStack_34,9);
    FUN_0092df80(apuStack_34,8);
    FUN_0092df80(apuStack_34,6);
    FUN_0092df80(apuStack_34,2);
    FUN_0092df80(apuStack_34,1);
    puStack_64 = (undefined4 *)0x81486c;
    FUN_0041e050(&puStack_2c,L"Spore_%04u-%02u-%02u_%02u-%02u-%02u");
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if ((2 < (int)((int)puStack_2c - (int)apuStack_34[0] & 0xfffffffeU)) &&
       (apuStack_34[0] != (undefined4 *)0x0)) {
      FUN_00f47380((int)apuStack_34[0]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_64
#undef apuStack_34
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef uStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3
#undef uStack_2
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// cSPUIMainWin_OnKeyDown @ 0x008148b0 (SporeApp(V2).c:630412) [frame, regvars, reloc_const_scaled]
undefined4 cSPUIMainWin_OnKeyDown(int param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  bool bVar2;
  uint in_EAX;
  short *psVar3;
  wchar_t *pwVar4;
  undefined3 extraout_var;
  short *psVar5;
  wchar_t *pwVar6;
  uint3 extraout_var_00;
  int iVar7;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != 0) {
    return in_EAX & 0xffffff00;
  }
  psVar3 = (short *)FUN_00688cd0();
  local_10 = (short *)0x0;
  local_c = 0;
  local_8 = 0;
  FUN_00579a90(&local_10,psVar3);
  pwVar4 = ((wchar_t *)GIMG(0x14189a0));
  do {
    pwVar6 = pwVar4;
    pwVar4 = pwVar6 + 1;
  } while (*pwVar4 != L'\0');
  FUN_00429580(&local_10,((wchar_t *)GIMG(0x14189a0)),((wchar_t *)GIMG(0x14189a0)) + ((int)(pwVar6 + -(int)(((uint)GIMG(0x14189a0) - 0x2u) / 2u)) >> 1));
  psVar3 = local_10;
  bVar2 = EA_Process_OpenFile(local_10);
  iVar7 = CONCAT31(extraout_var,bVar2);
  if (!bVar2) {
    psVar5 = (short *)FUN_00688cd0();
    sVar1 = *psVar5;
    psVar3 = psVar5;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(&local_10,psVar5,psVar5 + ((int)psVar3 - (int)psVar5 >> 1));
    pwVar4 = ((wchar_t *)GIMG(0x1418958));
    do {
      pwVar6 = pwVar4;
      pwVar4 = pwVar6 + 1;
    } while (*pwVar4 != L'\0');
    FUN_00429580(&local_10,((wchar_t *)GIMG(0x1418958)),
                 ((wchar_t *)GIMG(0x1418958)) + ((int)(pwVar6 + -(int)(((uint)GIMG(0x1418958) - 0x2u) / 2u)) >> 1));
    psVar3 = local_10;
    EA_Process_OpenFile(local_10);
    iVar7 = (uint)extraout_var_00 << 8;
  }
  if ((2 < (int)(local_8 - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
    iVar7 = FUN_00f47380((int)psVar3);
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_008149c0 @ 0x008149c0 (SporeApp(V2).c:630474)
undefined4 * FUN_008149c0(void *this, undefined4 *param_1, uint param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (param_2 < (uint)(*(int *)((int)this + 4) - (int)piVar2 >> 1)) {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[2] = param_1 + 0x15;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    *(undefined2 *)puVar1 = 0;
    FUN_00672750(param_1,piVar2,(int *)((int)piVar2 + param_2 * 2));
    return param_1;
  }
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[2] = param_1 + 0x15;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  *(undefined2 *)puVar1 = 0;
  FUN_00672750(param_1,*(int **)this,*(int **)((int)this + 4));
  return param_1;
}

// FUN_00814a30 @ 0x00814a30 (SporeApp(V2).c:630503) [vcall_this]
void FUN_00814a30(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00814afc;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_00814afc: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// cSPUIMainWin_HandleMessage @ 0x00814d50 (SporeApp(V2).c:630579) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00814d50_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  extern uint LAB_00814e25();
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (((param_2 == 0x1b) || (param_2 == 0xd)) && (param_3 == 0)) {
    bVar1 = thunk_FUN_0080a1a0();
    in_EAX = CONCAT31(extraout_var,bVar1);
    if (bVar1) goto LAB_00814e25;
  }
  if (param_2 == 0x56) {
    if (param_3 == 0) {
      uVar2 = FUN_008145d0((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (param_2 == 0x70) {
    piVar3 = (int *)FUN_0067dd00();
    in_EAX = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
    if ((char)in_EAX != '\0') {
      in_EAX = cSPUIMainWin_OnKeyDown(param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
  }
  if (*(char *)((int)this + 0x220) != '\0') {
    if (*(int **)((int)this + 0x268) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
      in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_2,param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
    if (*(int **)((int)this + 0x26c) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
      in_EAX = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), param_2,param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
  }
  if ((param_2 != 0x43) || (param_3 != 0)) {
    return in_EAX & 0xffffff00;
  }
  in_EAX = FUN_008143a0();
LAB_00814e25: ;
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00815310 @ 0x00815310 (SporeApp(V2).c:630632) [ci_lift, vcall_unknown_this]
void FUN_00815310_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x2a8);
  if (piVar1 != *(int **)((int)this + 0x2ac)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 1;
      if (piVar1 == *(int **)((int)this + 0x2ac)) {
        return;
      }
    }
    if (piVar1 + 1 < *(int **)((int)this + 0x2ac)) {
      FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x2ac),piVar1);
    }
    *(int *)((int)this + 0x2ac) = *(int *)((int)this + 0x2ac) + -4;
    if ((int *)**(int **)((int)this + 0x2ac) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x2ac) + 4))();
    }
  }
  return;
}

// FUN_00815370 @ 0x00815370 (SporeApp(V2).c:630658) [vcall_this]
void FUN_00815370(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  *(undefined1 *)((int)this + 0x221) = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x2ac);
  if (piVar1 < *(int **)((int)this + 0x2b0)) {
    *(int **)((int)this + 0x2ac) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00814a30((void *)((int)this + 0x2a8),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// cSPUIMainWin_Shutdown @ 0x008153e0 (SporeApp(V2).c:630692)
void cSPUIMainWin_Shutdown(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x2ac);
  for (piVar2 = *(int **)(param_1 + 0x2a8); piVar2 != piVar1; piVar2 = piVar2 + 1) {
    FUN_00816990(*piVar2);
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x2a8),*(int **)(param_1 + 0x2a8),*(int **)(param_1 + 0x2ac)
              );
  return;
}

// FUN_00815a50 @ 0x00815a50 (SporeApp(V2).c:630709) [vcall_this]
void FUN_00815a50(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  piVar1 = (int *)WindowManager();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1), *(undefined1 *)((int)this + 0xd8));
    FUN_006b5030(*(undefined1 *)((int)this + 0xd8));
  }
  return;
}

// FUN_00815aa0 @ 0x00815aa0 (SporeApp(V2).c:630725)
void FUN_00815aa0(void *this, int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 = piVar2, piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[9];
        if (((1 < piVar3[2] - iVar1) && (iVar1 != 0)) && (iVar1 != piVar3[4])) {
          FUN_00f47380(iVar1);
        }
        if (piVar3 != *(int **)((int)this + 0x30)) {
          if ((piVar3 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar3)) {
            FUN_00f47380((int)piVar3);
          }
          else {
            *piVar3 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00815b50 @ 0x00815b50 (SporeApp(V2).c:630762)
void FUN_00815b50(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00815aa0((void *)(param_1 + 0x44),*(int *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((1 < *(uint *)(param_1 + 0x4c)) && (puVar1 != *(undefined4 **)(param_1 + 0x74))) {
    if ((puVar1 < *(undefined4 **)(param_1 + 0x68)) || (*(undefined4 **)(param_1 + 0x6c) <= puVar1))
    {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 **)(param_1 + 0x60) = puVar1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if ((1 < *(int *)(param_1 + 0x3c) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00815bd0 @ 0x00815bd0 (SporeApp(V2).c:630794) [ci_lift, code_label, frame, vcall_this]
bool FUN_00815bd0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x3c0);
  extern uint LAB_00814b80();
  uint uVar1;
  int iVar2;
  uint uVar3;
#define local_3bd GHIDRA_FVAR(undefined1, 0x3bd)
#define local_3bc GHIDRA_FVAR(int *, 0x3bc)
#define local_3b8 GHIDRA_FVAR(undefined4, 0x3b8)
#define local_3b4 GHIDRA_FVAR(undefined4, 0x3b4)
#define local_3b0 GHIDRA_FVAR(undefined4, 0x3b0)
#define uStack_3ac GHIDRA_FVAR(uint, 0x3ac)
#define uStack_3a8 GHIDRA_FVAR(uint, 0x3a8)
#define auStack_3a0 GHIDRA_FARR(uint, [224], 0x3a0)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  GetFontServer('\x01');
  uVar1 = FUN_00885bd0('\x01');
  local_3b8 = param_1;
  local_3b4 = 0x248f226;
  local_3b0 = 0x248e873;
  iVar2 = FUN_00808660(param_2,&local_3b8,&local_3bc);
  if (iVar2 != -1) {
    uVar3 = (**(code **)(*local_3bc + 0x1c))((void *)(local_3bc), &local_3bd);
    FUN_005e9f50(&uStack_3ac,uVar3);
    (**(code **)(*local_3bc + 0x30))((void *)(local_3bc), uStack_3ac,uStack_3a8 - uStack_3ac);
    FUN_006861d0();
    FUN_00897530(auStack_3a0,uVar1,uStack_3ac,uStack_3a8);
    puStack_20 = &LAB_00814b80;
    FUN_00897350(auStack_3a0);
    FUN_00815b50((int)auStack_3a0);
    if ((uStack_3ac != 0) && (*(int *)(uStack_3ac - 4) != 0)) {
      FUN_00f47380(uStack_3ac);
    }
    return iStack_10 == 0;
  }
  return true;
}
#undef local_3bd
#undef local_3bc
#undef local_3b8
#undef local_3b4
#undef local_3b0
#undef uStack_3ac
#undef uStack_3a8
#undef auStack_3a0
#undef puStack_20
#undef iStack_10

// cSPUIMainWin_InitFonts @ 0x00815ce0 (SporeApp(V2).c:630836) [regvars, vcall_this]
undefined4 cSPUIMainWin_InitFonts(void)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x2fd0,&DAT_013f6b3c,0);
  if (pvVar1 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = FUN_00805510('\x01');
    piVar3 = EA_Text_FontServer_FontServer(pvVar1,iVar2);
  }
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 8))((void *)(piVar3), 2,1);
  FUN_00885b00(piVar3);
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), L"web-default",L"Palatino Sans Infl Com");
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), L"monospace",L"Lucida Console");
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x120,&DAT_013f6b3c,0);
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar2 = FUN_00805510('\x01');
    puVar4 = FUN_00894be0(pvVar1,iVar2);
  }
  *(undefined4 **)(DAT_0164d348 + 0x10) = puVar4;
  FUN_00885af0(puVar4);
  FUN_00815bd0(0x94da47e5,(int *)0x0);
  FUN_00815bd0(0x94da47e5,(int *)&DAT_00000001);
  return CONCAT31(extraout_var,1);
}

// FUN_00815dd0 @ 0x00815dd0 (SporeApp(V2).c:630875) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015451e8
#undef DAT_015451ec
#undef DAT_015fd920
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
undefined4 FUN_00815dd0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00812d00();
  extern uint LAB_00813c60();
  char cVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *extraout_ECX;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  wchar_t *pwVar14;
  undefined4 *this;
  undefined4 uVar15;
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  if (*(char *)(param_1 + 0x218) == '\0') {
    *(undefined1 *)(param_1 + 0x218) = 1;
    FUN_00813b20();
    FUN_00813120(extraout_ECX);
    FUN_00956d90();
    FUN_0096ef80();
    FUN_008005f0();
    cSPUIMainWin_InitFonts();
    FUN_00813760(param_1);
    FUN_008137f0(param_1);
    EA_UTFWin_Init2DSystem();
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x838,"UI/WindowManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00958cf0(puVar2);
    }
    *(undefined4 **)(param_1 + 0x260) = puVar2;
    piVar3 = (int *)SP_Renderer();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    piVar6 = aiStack_20;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x260) + 0xc))((void *)(*(int *)(param_1 + 0x260)), (float)aiStack_20[0],(float)aiStack_20[1]);
    (**(code **)(**(int **)(param_1 + 0x260) + 0x24))((void *)(*(int *)(param_1 + 0x260)));
    (**(code **)(*(int *)(param_1 + 4) + 0x50))((void *)(param_1 + 4), 0xfffffff0);
    (**(code **)(**(int **)(param_1 + 0x260) + 8))((void *)(*(int *)(param_1 + 0x260)), param_1 + 4,1);
    FUN_008131b0(param_1);
    if (DAT_015451e8 < 0.001) {
      DAT_015451e8 = 1.0;
    }
    if (DAT_015451ec < 0.001) {
      DAT_015451ec = 1.0;
    }
    FUN_00957f40(*(undefined4 *)(param_1 + 0x260));
    FUN_0067cba0(*(undefined4 *)(param_1 + 0x260));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"UI/LayerManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_0080edb0(puVar2);
    }
    *(undefined4 **)(param_1 + 0x270) = puVar2;
    (**(code **)*puVar2)((void *)(puVar2));
    cSPUILayerManager_Init(*(int *)(param_1 + 0x270));
    FUN_0067cbd0(*(undefined4 *)(param_1 + 0x270));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UI/TooltipManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_008352d0(puVar2);
    }
    piVar6 = *(int **)(param_1 + 0x274);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x274) = piVar3;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    FUN_00835610(*(int *)(param_1 + 0x274));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/SerializationService",0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00999520(puVar2);
    }
    *(undefined4 *)(param_1 + 0x264) = uVar4;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00833790(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), uVar4);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x214,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_008320d0(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), uVar4);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00997b60(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), uVar4);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = &PTR_FUN_013ef094;
      puVar2[2] = 0;
      *puVar2 = &PTR_FUN_014188c4;
      puVar2[1] = &PTR_LAB_014188c0;
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), puVar2);
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
    if (pvVar5 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00998df0(pvVar5,*(undefined4 *)(param_1 + 0x260));
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), puVar2);
    piVar3 = (int *)SP_MessageServer();
    iVar9 = param_1 + 0x214;
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0xf62def);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1001);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1003);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee100d);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1006);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1007);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1010);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1011);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1008);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1002);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x546bbb8);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x61205e6);
    piVar6 = (int *)FUN_006895b0();
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), &DAT_01545188,1);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,DAT_01545188);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,&DAT_013f6b3c,0);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00811f20(puVar2);
    }
    piVar6 = (int *)FUN_0080fee0();
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
    pvVar5 = (void *)FUN_0080fee0();
    FUN_008115a0(pvVar5);
    FUN_008129c0();
    puVar2 = FUN_00926020(8,"UI/SPUILayoutResourceFactory",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_013effa8;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_LAB_014186c4;
    }
    piVar6 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 1,puVar2,0);
    cVar1 = EA_COM_interface_cast();
    if (cVar1 != '\0') {
      FUN_0080a700();
    }
    puVar2 = FUN_00926020(0x5c,"UI/WindowManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_008025e0(puVar2);
    }
    piVar10 = *(int **)(param_1 + 0x2a4);
    if (piVar6 != piVar10) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(int **)(param_1 + 0x2a4) = piVar6;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))((void *)(piVar10));
      }
    }
    FUN_0067cbb0(*(undefined4 *)(param_1 + 0x2a4));
    piVar6 = (int *)FUN_0067dcd0();
    iVar7 = *piVar6;
    uVar15 = 0;
    uVar4 = FUN_0067cab0();
    cVar1 = (**(code **)(iVar7 + 0x44))(1,uVar4,uVar15);
    FUN_00802160(*(void **)(param_1 + 0x2a4));
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x2a4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x2a4) + 8;
      }
      (**(code **)(**(int **)(param_1 + 0x260) + 0x38))((void *)(*(int *)(param_1 + 0x260)), iVar7);
    }
    (**(code **)(*(int *)(param_1 + 4) + 0x78))((void *)(param_1 + 4), 0x1002);
    if (*(char *)(param_1 + 0x2d4) == '\0') {
      *(undefined1 *)(param_1 + 0x2d4) = 1;
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"UI/PropertyEditor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_0081e2b0(puVar2);
      }
      piVar10 = *(int **)(param_1 + 0x2d0);
      if (piVar6 != piVar10) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
        *(int **)(param_1 + 0x2d0) = piVar6;
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
        }
      }
      SP_cSPUIPropertyEditor_Init(*(int *)(param_1 + 0x2d0));
    }
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00803020(puVar2);
    }
    piVar10 = *(int **)(param_1 + 0x2d8);
    if (piVar6 != piVar10) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x2d8) = piVar6;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
    FUN_00802cd0(*(void **)(param_1 + 0x2d8));
    FUN_00802a20(*(void **)(param_1 + 0x2d8),50000);
    FUN_00802a30(*(void **)(param_1 + 0x2d8),0);
    piVar6 = (int *)FUN_0067de20();
    (**(code **)(*piVar6 + 0x30))((void *)(piVar6), *(undefined4 *)(param_1 + 0x2d8));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013ebc58,0);
    if (puVar2 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_LAB_01418abc;
      FUN_0083a9f0(puVar2 + 4,1);
      FUN_0083bcd0(puVar2 + 4,"Show pause screen","<bool>");
    }
    FUN_0067de20();
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013ebc58,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_LAB_014189e4;
      FUN_0083a9f0(puVar2 + 4,1);
      FUN_0083bcd0(puVar2 + 4,"toggles UI for image capture",(char *)0x0);
    }
    piVar6 = (int *)FUN_0067de20();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), PTR_s_toggleCaptureUI_0154519c,puVar2,0);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xdc,&DAT_013ebc58,0);
    if (puVar2 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      this = puVar2 + 4;
      *puVar2 = &PTR_FUN_01418a80;
      FUN_0083a9f0(this,1);
      FUN_0083bcd0(this,"Enable localized text colorize","<bool>");
    }
    FUN_0067de20();
    if (DAT_015fd920 != (void *)0x0) {
      uVar8 = FUN_0092b300(DAT_015fd920,(ushort *)L"colorLocalized",'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar8 != 0xffffffff) {
        piVar6 = (int *)WindowManager();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x90))((void *)(piVar6), 1);
          FUN_006b5030(1);
        }
      }
    }
    if ((*(byte *)(param_1 + 0x21c) & 1) != 0) {
      cSPUIMainWin_InitTitleScreen(param_1);
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x366b9aa);
    }
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar6 = *(int **)(param_1 + 0x27c);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x27c) = piVar3;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x27c),L"GlobalUIPause",0x40464100,'\x01',0xa01a43c8);
    FUN_00810590(*(void **)(param_1 + 0x27c),0);
    uVar13 = 0;
    uVar12 = 1;
    puVar11 = &LAB_00812d00;
    uVar8 = param_1;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x27c),0x3868d60,'\x01');
    FUN_008085d0(piVar3,(uint)puVar11,uVar12,uVar13,uVar8);
    FUN_007f4850();
    piVar3 = (int *)FUN_0067de40();
    pwVar14 = L"zh-cn";
    puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    uVar4 = IsTracing(puVar2,(int *)pwVar14);
    DAT_0164d211 = (undefined1)uVar4;
    FUN_00989650(&LAB_00813c60);
    piVar3 = (int *)FUN_0067dce0();
    uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 7,FUN_00812c90,0);
    if ((*(byte *)(param_1 + 0x21c) & 2) != 0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,&DAT_013f6b3c,0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00817a40(puVar2);
      }
      piVar6 = *(int **)(param_1 + 0x280);
      if (piVar3 != piVar6) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)(param_1 + 0x280) = piVar3;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      uVar4 = FUN_008178b0(*(int *)(param_1 + 0x280));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef aiStack_20
#undef DAT_015451e8
#undef DAT_015451ec
#undef DAT_015fd920
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))

// FUN_00816760 @ 0x00816760 (SporeApp(V2).c:631243) [vcall_this]
void FUN_00816760(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01418c88;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00816860 @ 0x00816860 (SporeApp(V2).c:631258)
undefined4 * FUN_00816860(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418d00;
  param_1[1] = &PTR_LAB_01418ce4;
  param_1[3] = &PTR_FUN_01418ca8;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bae;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0x3f000000;
  return param_1;
}

// FUN_00816910 @ 0x00816910 (SporeApp(V2).c:631279)
void FUN_00816910(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418d00;
  param_1[1] = &PTR_LAB_01418ce4;
  param_1[3] = &PTR_FUN_01418ca8;
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((2 < (int)(param_1[0x1a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00980420(param_1);
  return;
}

// FUN_00816970 @ 0x00816970 (SporeApp(V2).c:631301)
undefined4 * FUN_00816970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00816910(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00816990 @ 0x00816990 (SporeApp(V2).c:631313) [vcall_this]
undefined4 FUN_00816990(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6318e78,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)WindowManager();
    cVar1 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      FUN_00809c50(piVar2,*(undefined4 *)(param_1 + 0x30));
    }
    piVar2 = (int *)WindowManager();
    iVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    if (iVar4 == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(iVar4 + -4);
    }
    FUN_00815310(this,param_1);
  }
  FUN_00811ad0((void *)(param_1 + 0xc),'\0');
  uVar5 = FUN_00804f50('\x01');
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00816a20 @ 0x00816a20 (SporeApp(V2).c:631348) [frame, vcall_this]
undefined4 FUN_00816a20(int param_1)
{
  GHIDRA_FRAME(0x8);
  DWORD *pDVar1;
  undefined8 uVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  pDVar1 = (DWORD *)(param_1 + 0x38);
  lVar7 = FUN_0093a510((int)pDVar1);
  if (((-1 < lVar7) && (lVar7 != 0)) && (*pDVar1 == 0 && *(int *)(param_1 + 0x3c) == 0)) {
    if (*(int *)(param_1 + 0x48) == 1) {
      uVar2 = rdtsc();
      *pDVar1 = (DWORD)uVar2;
      *(int *)(param_1 + 0x3c) = (int)((ulonglong)uVar2 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_8);
      *pDVar1 = local_8.s.LowPart;
      *(LONG *)(param_1 + 0x3c) = local_8.s.HighPart;
    }
  }
  *(undefined **)(param_1 + 0x30) = &DAT_01510d07;
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6318e78,'\x01');
  piVar4 = (int *)WindowManager();
  if (piVar3 != (int *)0x0) {
    uVar8 = 0x5b598f7;
    this = (void *)thunk_FUN_0080fee0();
    piVar5 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar8);
    if ((*(char *)(param_1 + 0x5c) != '\0') && (iVar6 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3)), iVar6 == 0)
       ) {
      (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar3);
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    if (*(char *)(param_1 + 0x5c) != '\0') {
      piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4), piVar3,0x300,0);
      FUN_00807340(piVar5);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x80))((void *)(piVar4), piVar3);
    if ((char)piVar4 == '\0') {
      piVar4 = (int *)FUN_008099a0(piVar3,*(undefined4 *)(param_1 + 0x58),'\0');
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_8

// FUN_00816b20 @ 0x00816b20 (SporeApp(V2).c:631402) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00816b20_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  uVar2 = FUN_006a1360(param_2,param_1,local_14,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),param_1,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      iVar1 = *piVar3;
      uVar2 = SP_cString_c_str((int)&stack0xffffffe4);
      (**(code **)(iVar1 + 0x80))(uVar2);
    }
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00816ca0 @ 0x00816ca0 (SporeApp(V2).c:631429) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00816ca0_ghidra(int param_1)
{
  return (undefined4)cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6318e78,'\0');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00816cb0 @ 0x00816cb0 (SporeApp(V2).c:631438)
undefined4 * FUN_00816cb0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01418dd4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01418dc4;
  cSPUILayout_cSPUILayout((undefined4 *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined **)((int)this + 0x30) = &DAT_01510d07;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_0093a560((void *)((int)this + 0x38),4,'\0');
  FUN_0093a480((void *)((int)this + 0x38),0,'\0');
  *(undefined4 *)((int)this + 0x58) = param_1;
  *(undefined1 *)((int)this + 0x5c) = 1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  return this;
}

// FUN_00816d40 @ 0x00816d40 (SporeApp(V2).c:631465) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00816d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int **ppiVar11;
  float unaff_EBX;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar8 = (int *)(param_1 + 0xc);
  local_c = (int *)0x0;
  local_8 = piVar8;
  piVar1 = cSPUILayout_FindWindowByID(piVar8,0x5107b17,'\x01');
  local_4 = piVar1;
  if (((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar2 & 1) != 0)) &&
     (piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0);
  }
  piVar3 = cSPUILayout_FindWindowByID(piVar8,0x5107b18,'\x01');
  if (((piVar1 != (int *)0x0) && (piVar3 != (int *)0x0)) &&
     ((uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3)), (uVar2 & 1) != 0 &&
      (piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar4 != (int *)0x0)))) {
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0);
    iVar10 = *piVar3;
    iVar5 = (**(code **)(iVar10 + 0x38))();
    iVar5 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(iVar5 + 4));
    (**(code **)(iVar10 + 0x70))(*(undefined4 *)(iVar5 + 8));
  }
  piVar4 = cSPUILayout_FindWindowByID(piVar8,0x5107b1a,'\x01');
  if (((piVar4 != (int *)0x0) && (uVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar2 & 1) != 0)) &&
     (piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a), piVar8 = local_8,
     piVar6 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x70))((void *)(piVar4), *pfVar7 - (pfVar7[2] - unaff_EBX),pfVar7[1]);
    piVar8 = local_8;
  }
  piVar8 = cSPUILayout_FindWindowByID(piVar8,0x5107b19,'\x01');
  if ((((piVar4 != (int *)0x0) && (piVar8 != (int *)0x0)) &&
      (uVar2 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8)), (uVar2 & 1) != 0)) &&
     (piVar6 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x8ed27e7a), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
    pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    iVar10 = *piVar8;
    local_c = (int *)ghidra_f2p((pfVar7[2] - *pfVar7));
    pfVar9 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(iVar10 + 0x70))(*pfVar9 - ghidra_p2f((void *)(local_c)),pfVar7[1]);
    piVar1 = local_4;
  }
  local_8 = (int *)0x0;
  piStack_10 = (int *)0x0;
  if (((piVar3 == (int *)0x0) || (uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3)), (uVar2 & 1) == 0)) &&
     ((piVar3 = local_8, piVar1 != (int *)0x0 &&
      (uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), piVar3 = local_8, (uVar2 & 1) != 0)))) {
    piVar3 = piVar1;
  }
  local_8 = piVar3;
  if (((piVar8 == (int *)0x0) || (uVar2 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8)), (uVar2 & 1) == 0)) &&
     ((piVar8 = piStack_10, piVar4 != (int *)0x0 &&
      (uVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar2 & 1) != 0)))) {
    piVar8 = piVar4;
  }
  piStack_10 = piVar8;
  if ((local_8 != (int *)0x0) && (piStack_10 != (int *)0x0)) {
    iVar10 = (**(code **)(*local_8 + 0x38))((void *)(local_8));
    pfVar7 = (float *)(**(code **)(*piStack_10 + 0x38))((void *)(piStack_10));
    local_4 = (int *)ghidra_f2p((*(float *)(iVar10 + 8) - *pfVar7));
    local_8 = (int *)0x0;
    ppiVar11 = &local_4;
    if (ghidra_p2f((void *)(local_4)) <= 0.0) {
      ppiVar11 = &local_8;
    }
    local_c = *ppiVar11;
  }
  return (float10)ghidra_p2f((void *)(local_c));
}
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00817000 @ 0x00817000 (SporeApp(V2).c:631556)
undefined4 * FUN_00817000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01418dd4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01418dc4;
  FUN_00811fe0((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00817040 @ 0x00817040 (SporeApp(V2).c:631572) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00817040_ghidra(void *this, undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x48);
  undefined1 param_2 = (undefined1)param_2_;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  void *pvVar11;
  undefined1 uVar12;
  float unaff_EBP;
  int *unaff_ESI;
  float unaff_EDI;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00816990((int)this);
  *(undefined1 *)((int)this + 0x5c) = param_2;
  piVar3 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (iVar4 == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)(iVar4 + -4);
  }
  FUN_00815370(pvVar11,this);
  piStack_44 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar3 = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar9 = param_1[2];
  uVar15 = *param_1;
  cVar1 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar15,uVar9,&piStack_44);
  uVar12 = 0;
  if (cVar1 != '\0') {
    if (((unaff_ESI != (int *)0x0) &&
        (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x615a51a,&puStack_4), cVar2 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar6 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x70) = *(undefined1 *)puVar6;
    }
    if (*(char *)((int)this + 0x70) != '\0') {
      piVar3 = (int *)FUN_0067dd30();
      iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x4ea96cb);
      cVar1 = iVar4 != 0;
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),cVar1);
    }
    uVar12 = 0;
    if (cVar1 != '\0') {
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x5108509,&puStack_4);
        if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
          puVar6 = FUN_0041e920(puStack_4);
          *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)puVar6;
        }
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xdb8b6bf2,&puStack_4), cVar1 != '\0')) &&
           (*(short *)((int)puStack_4 + 0x12) == 10)) {
          puVar6 = FUN_0041ea00(puStack_4);
          *(undefined4 *)((int)this + 0x34) = *puVar6;
        }
      }
      FUN_0093a480((void *)((int)this + 0x38),*(int *)((int)this + 0x34),'\0');
      FUN_006b5060(aiStack_20);
      FUN_006b5060(aiStack_34);
      uVar14 = 0x6b8241c9;
      piVar3 = unaff_ESI;
      uVar7 = FUN_006a1360(unaff_ESI,0x6b8241c9,aiStack_20,uVar15,uVar9);
      cStack_8 = (char)uVar7;
      FUN_006a1360(unaff_ESI,0x4629edb4,aiStack_34,piVar3,uVar14);
      if (((unaff_ESI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x615a45e,&puStack_4), cVar1 != '\0')) &&
         (*(short *)((int)puStack_4 + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(puStack_4);
        *(undefined4 *)((int)this + 0x6c) = *puVar6;
      }
      uVar8 = FUN_006a1250(unaff_ESI,0x61594ab,(undefined4 *)((int)this + 0x60),uVar15,uVar9);
      uStack_40 = 0x510a95b;
      uStack_3c = 0x40464100;
      pvVar11 = (void *)((int)this + 0xc);
      if ((char)uVar8 == '\0') {
        cVar1 = *(char *)((int)this + 0x5c);
        piStack_44 = (int *)0x798ed839;
      }
      else {
        cVar1 = *(char *)((int)this + 0x5c);
        piStack_44 = *(int **)((int)this + 0x60);
      }
      uVar8 = cSPUILayout_Init(pvVar11,(int *)&piStack_44,cVar1,0x5b598f7);
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),(char)uVar8);
      if (((char)uVar8 != '\0') &&
         (piVar3 = cSPUILayout_FindWindowByID(pvVar11,0x6318e78,'\x01'), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
        fVar16 = 0.0;
        if (*(char *)((int)this + 0x2c) == '\0') {
          iVar4 = 0x5107b17;
          do {
            FUN_00816b20(this,iVar4,unaff_ESI);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x5107b1b);
          fVar13 = FUN_00816d40((int)this);
          fVar16 = (float)fVar13;
          unaff_EBP = 0.0;
          uVar9 = FUN_00410370(unaff_ESI,0x510a385,(undefined4 *)&stack0xffffffb4);
          if ((((char)uVar9 != '\0') &&
              (piVar5 = cSPUILayout_FindWindowByID(pvVar11,0x5107b17,'\x01'), piVar5 != (int *)0x0)) &&
             (piVar5 = (int *)FUN_005ca960(piVar5), piVar5 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 4,1);
          }
          piVar5 = (int *)((int)this + 0x24);
          uVar9 = FUN_00410370(unaff_ESI,0x55a7c85,piVar5);
          if ((((char)uVar9 == '\0') ||
              (piVar10 = cSPUILayout_FindWindowByID(pvVar11,*piVar5 + 0x5107b17,'\x01'), piVar10 == (int *)0x0))
             || (uVar8 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10)), (uVar8 & 1) == 0)) {
            *piVar5 = -1;
          }
          piVar5 = (int *)((int)this + 0x28);
          uVar9 = FUN_00410370(unaff_ESI,0x55a7c84,piVar5);
          if ((((char)uVar9 == '\0') ||
              (piVar10 = cSPUILayout_FindWindowByID(pvVar11,*piVar5 + 0x5107b17,'\x01'), piVar10 == (int *)0x0))
             || (uVar8 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10)), (uVar8 & 1) == 0)) {
            *piVar5 = -1;
          }
        }
        else {
          piVar5 = cSPUILayout_FindWindowByID(pvVar11,-0xf,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          }
        }
        piVar5 = cSPUILayout_FindWindowByID(pvVar11,0x1510d08,'\x01');
        if (piVar5 != (int *)0x0) {
          puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          piStack_44 = (int *)*puVar6;
          iVar4 = *piVar5;
          uStack_40 = puVar6[1];
          uStack_3c = puVar6[2];
          uStack_38 = puVar6[3];
          uVar9 = SP_cString_c_str((int)aiStack_34);
          (**(code **)(iVar4 + 0x80))(uVar9);
          piVar10 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xf15f4bd);
          (**(code **)(*piVar10 + 0x1c))((void *)(piVar10), 1);
          iVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          piStack_44 = (int *)ghidra_f2p((unaff_EBP + (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))));
          (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &stack0xffffffb0);
          (**(code **)(*piVar3 + 0x74))
                    ((void *)(piVar3), unaff_EBP - unaff_EDI,
                     ((fVar16 - ghidra_p2f((void *)(unaff_ESI))) + unaff_EDI + ghidra_p2f((void *)(unaff_ESI))) - ghidra_p2f((void *)(unaff_ESI))
                    );
          (**(code **)(*piVar3 + 0x94))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
          FUN_00807340(piVar3);
        }
        if ((cStack_8 != '\0') &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), &DAT_01510d07,1), piVar3 != (int *)0x0)) {
          iVar4 = *piVar3;
          uVar9 = SP_cString_c_str((int)aiStack_20);
          (**(code **)(iVar4 + 0x80))(uVar9);
          piVar3 = cSPUILayout_FindWindowByID(pvVar11,0x511f230,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
          }
        }
      }
      SP_cString_cString(aiStack_34);
      SP_cString_cString(aiStack_20);
      uVar12 = GHIDRA_PART(uchar, puStack_4, 0);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return uVar12;
}
#undef piStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef aiStack_34
#undef aiStack_20
#undef cStack_8
#undef puStack_4

// FUN_008175a0 @ 0x008175a0 (SporeApp(V2).c:631768)
void FUN_008175a0(void *param_1)
{
  FUN_006b54b0(param_1,0xacb4e314,0x6329c6c);
  return;
}

// FUN_008175c0 @ 0x008175c0 (SporeApp(V2).c:631777) [vcall_this]
void FUN_008175c0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)FUN_0067de40();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2);
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
                 *(uint *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  }
  return;
}

// FUN_00817670 @ 0x00817670 (SporeApp(V2).c:631826) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00817670_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_008176de();
  undefined4 stack0xfffffffc;
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *unaff_EBX;
  
  puVar2 = param_1;
  piVar1 = DAT_015fd918;
  if ((char)param_1 != '\0') {
    if (DAT_015fd918 == (int *)0x0) {
  LAB_008176de: ;
      cVar3 = (char)param_1;
    }
    else {
      cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x641021a,&param_1);
      if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_EBX);
        *(undefined1 *)((int)this + 0x35) = *(undefined1 *)puVar4;
      }
      cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x456f97a,&stack0xfffffffc);
      if ((cVar3 == '\0') || (*(short *)((int)param_1 + 0x12) != 1)) goto LAB_008176de;
      pcVar5 = (char *)FUN_0041e920(param_1);
      cVar3 = *pcVar5;
    }
    if ((cVar3 == '\0') && (*(char *)((int)this + 0x35) == '\0')) {
      return;
    }
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,puVar2);
  (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,puVar2);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,puVar2);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00817720 @ 0x00817720 (SporeApp(V2).c:631866) [vcall_this]
void FUN_00817720(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-1,'\x01');
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x14) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x104))((void *)(*(int *)(param_1 + 0x14)), param_1);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x62ef978,'\x01');
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x18) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x642d110,'\x01');
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008177d1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_008178b0 @ 0x008178b0 (SporeApp(V2).c:631916) [ci_lift, code_label, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_008178b0_ghidra(int param_1)
{
  extern uint LAB_008177e0();
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1 + 4;
  }
  piVar3 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x20) = piVar3;
  *(int *)(param_1 + 0x24) = iVar7;
  *(undefined4 **)(param_1 + 0x28) = &DAT_01418e40;
  *(undefined4 *)(param_1 + 0x2c) = 4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x10);
  }
  pvVar4 = (void *)thunk_FUN_0080fee0();
  FUN_00810660(pvVar4,0x62efc8c,1);
  uVar8 = 0x62efc8c;
  pvVar4 = (void *)thunk_FUN_0080fee0();
  piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar4,uVar8);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIMovieRecordUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)cSPUILayout_cSPUILayout(puVar5);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)(param_1 + 0x10) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x10),(int *)&DAT_01545b10,'\0',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x10),piVar3,'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_008177e0,param_1);
  FUN_00817720(param_1);
  puVar5 = (undefined4 *)&DAT_00000001;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)));
  (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x641021a,&stack0xffffffe4), cVar2 != '\0')) &&
     (*(short *)((int)puVar5 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puVar5);
    *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)puVar5;
  }
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_1 + 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00817a40 @ 0x00817a40 (SporeApp(V2).c:631995)
#undef _DAT_0164d858
#define _DAT_0164d858 (*(undefined4 *)GIMG(0x164d858))
undefined4 * FUN_00817a40(undefined4 *param_1)
{
  _DAT_0164d858 = param_1 + 4;
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_FUN_013eb394;
  FUN_006b5870(param_1 + 2);
  *param_1 = &PTR_FUN_01418e70;
  param_1[1] = &PTR_LAB_01418e68;
  param_1[2] = &PTR_LAB_01418e50;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 1;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &_Src_01667bac;
  param_1[0x14] = &DAT_01667bae;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  return param_1;
}
#undef _DAT_0164d858

// FUN_00817b00 @ 0x00817b00 (SporeApp(V2).c:632039) [ci_lift, vcall_unknown_this]
#undef _DAT_0164d858
#define _DAT_0164d858 (*(undefined4 *)GIMG(0x164d858))
void FUN_00817b00_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01418e70;
  param_1[1] = &PTR_LAB_01418e68;
  param_1[2] = &PTR_LAB_01418e50;
  iVar1 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((2 < (int)(param_1[0x18] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((2 < (int)(param_1[0x14] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  FUN_005725a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  _DAT_0164d858 = 0;
  return;
}
#undef _DAT_0164d858

// FUN_00817c20 @ 0x00817c20 (SporeApp(V2).c:632090)
undefined4 * FUN_00817c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00817b00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00817cb0 @ 0x00817cb0 (SporeApp(V2).c:632102) [ci_lift, frame]
void FUN_00817cb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  FUN_0092e3d0(local_8,2);
  FUN_0092df80(local_8,1);
  FUN_0041e050((undefined4 *)(param_1 + 0x48),L"%04u");
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x48);
  FUN_0092df80(local_8,2);
  FUN_0041e050((undefined4 *)(param_1 + 0x58),L"%02u");
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x58);
  FUN_0092df80(local_8,6);
  FUN_0041e050((undefined4 *)(param_1 + 0x68),L"%02u");
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x68);
  FUN_0092df80(local_8,10);
  FUN_0092df80(local_8,9);
  FUN_0092df80(local_8,8);
  FUN_0041e050((undefined4 *)(param_1 + 0x78),L"%02u-%02u-%02u");
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x78);
  return;
}
#undef local_8

// FUN_00817eb0 @ 0x00817eb0 (SporeApp(V2).c:632152)
undefined4 FUN_00817eb0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 100) = param_1;
  *(undefined4 *)((int)this + 0x68) = param_2;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00817ee0 @ 0x00817ee0 (SporeApp(V2).c:632162) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00817ee0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  if (((param_1 != 0) &&
      (piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xf0))((void *)(*(int *)((int)this + 0x20)), 0x122d76c,1),
      piVar1 != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x122d76c,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00817fa0 @ 0x00817fa0 (SporeApp(V2).c:632187) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00817fa0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xf0))((void *)(*(int *)(param_1 + 0x20)), 0x122a5c7,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_ESI);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x122a5c7,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_ESI);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00818000 @ 0x00818000 (SporeApp(V2).c:632206) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00818000_ghidra(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  
  if (*(int **)((int)this + 0x28) != param_1) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0x122a5c7,1);
    if (*(char *)((int)this + 0x34) == '\0') {
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)((int)this + 0x28));
        }
        piVar7 = *(int **)((int)this + 0x28);
        if (piVar7 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x28) = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar7 = *(int **)((int)this + 0x28);
      if (param_1 != piVar7) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)((int)this + 0x28) = param_1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
        iVar8 = (**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
        if (iVar8 != 0) {
          (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)((int)this + 0x28));
        }
        (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), *(undefined4 *)((int)this + 0x28));
        pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(**(int **)((int)this + 0x28) + 100))
                  ((void *)(*(int *)((int)this + 0x28)), ((fVar3 - fVar1) - (pfVar9[2] - *pfVar9)) * 0.5,
                   ((fVar4 - fVar2) - (pfVar9[3] - pfVar9[1])) * 0.5);
        (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 0x10,1);
      }
    }
    else {
      uVar6 = FUN_008067f0(param_1,-1);
      FUN_00806aa0(piVar5,uVar6);
      piVar5 = *(int **)((int)this + 0x28);
      if (param_1 != piVar5) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)((int)this + 0x28) = param_1;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008181e0 @ 0x008181e0 (SporeApp(V2).c:632283) [ci_lift]
void FUN_008181e0_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x4c + iVar3 != iVar3) {
    iVar3 = *(int *)((int)this + 0xc);
    while ((*(int *)(iVar3 + 4) == -1 || (*(int *)(iVar3 + 4) != param_1))) {
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x4c;
      if ((uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c) <= uVar2) {
        return;
      }
    }
    FUN_00817fa0(iVar3);
  }
  return;
}

// FUN_00818250 @ 0x00818250 (SporeApp(V2).c:632309)
uint FUN_00818250(void *this, int param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  void *this_00;
  
  uVar3 = 0;
  uVar1 = 0;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c != 0) {
    this_00 = *(void **)((int)this + 0xc);
    do {
      if (*(int *)((int)this_00 + 4) == param_1) {
        *(undefined1 *)((int)this + 0x5c) = 1;
        uVar2 = FUN_00817ee0(this_00,param_2);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar1 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c;
      uVar3 = uVar3 + 1;
      this_00 = (void *)((int)this_00 + 0x4c);
    } while (uVar3 < uVar1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_008182c0 @ 0x008182c0 (SporeApp(V2).c:632337)
undefined4 FUN_008182c0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + 0x30 + *(int *)((int)this + 0xc));
      *(undefined4 *)(iVar1 + 0x18) = param_1;
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
      uVar2 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (uVar3 < uVar2);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00818330 @ 0x00818330 (SporeApp(V2).c:632363) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00818330_ghidra(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,0);
  }
  piVar1 = *(int **)(param_1 + 0xb0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (undefined4)FUN_00804f50('\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00818370 @ 0x00818370 (SporeApp(V2).c:632382) [vcall_this]
undefined1 FUN_00818370(void *this, int *param_1)
{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1 != *(int **)((int)this + 0x24)) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0xf8))((void *)(*(int *)((int)this + 0x24)), param_1);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_00818500 @ 0x00818500 (SporeApp(V2).c:632466) [vcall_this]
undefined4 FUN_00818500(int param_1, int param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_4;
  
  local_4 = 5.0;
  fVar5 = 5.0;
  if (param_3 <= 0.0) {
    fVar2 = *(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x40);
    local_4 = -5.0;
    if (0.0 < param_4) {
      fVar1 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x3c);
      goto LAB_00818587;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x38);
    if (0.0 < param_4) {
      fVar1 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x3c);
      goto LAB_00818587;
    }
  }
  fVar5 = -5.0;
  fVar1 = *(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x44);
LAB_00818587: ;
  if ((0.0 < fVar2 * param_3) && (0.0 < fVar1 * param_4)) {
    fVar3 = (fVar2 / param_3) * param_4;
    fVar4 = (fVar1 / param_4) * param_3;
    if (fVar4 * fVar4 + fVar1 * fVar1 < fVar3 * fVar3 + fVar2 * fVar2) {
      fVar3 = fVar1;
      fVar2 = fVar4;
    }
    *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) + fVar2 + local_4;
    *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x3c) + fVar3 + fVar5;
    *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + fVar2 + local_4;
    *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) + fVar3 + fVar5;
    param_1 = (**(code **)(**(int **)(param_2 + 8) + 0x60))((void *)(*(int *)(param_2 + 8)), (float *)(param_2 + 0x38));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00818650 @ 0x00818650 (SporeApp(V2).c:632514) [vcall_this]
undefined4 * FUN_00818650(void *this, int param_1)
{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_FUN_01418ef8;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)((int)this + 0x1c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 **)((int)this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 **)((int)this + 0x24) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  *(undefined4 **)((int)this + 0x28) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 **)((int)this + 0x2c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  *(undefined4 **)((int)this + 0x30) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  return this;
}

// FUN_008186f0 @ 0x008186f0 (SporeApp(V2).c:632562) [vcall_this]
int FUN_008186f0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x24) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x28);
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x2c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x30) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  return (int)this;
}

// FUN_00818820 @ 0x00818820 (SporeApp(V2).c:632646) [vcall_this]
undefined4 * FUN_00818820(undefined4 *param_1)
{
  int *piVar1;
  uint *puVar2;
  
  *param_1 = &PTR_FUN_01418ef8;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[5] = 3;
  param_1[6] = 0x41200000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x20,4,"UI/ItemWinProc",piVar1);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2[1] = (uint)&PTR_purecall_013fa72c;
    puVar2[2] = 0;
    *puVar2 = (uint)&PTR_FUN_01418f00;
    puVar2[1] = (uint)&PTR_LAB_013fa750;
    puVar2[3] = 0xffffffff;
    puVar2[4] = 0xffffffff;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar2[6] = 0;
  }
  param_1[0xc] = puVar2;
  if (puVar2 != (uint *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined4 *)(param_1[0xc] + 0xc) = 0x122a5c7;
  return param_1;
}

// FUN_008188d0 @ 0x008188d0 (SporeApp(V2).c:632687) [vcall_this]
void FUN_008188d0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(int *)(*(int *)((int)this + 0x30) + 0x10) = param_1;
  if (param_1 != *(int *)((int)this + 4)) {
    FUN_00818000(this,(int *)0x0);
    piVar1 = *(int **)((int)this + 8);
    *(int *)((int)this + 4) = param_1;
    if (param_1 == -1) {
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        if (iVar2 != 0) {
          (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
        }
      }
    }
    else if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
        *(undefined4 *)((int)this + 0x14) = 3;
        return;
      }
    }
    *(undefined4 *)((int)this + 0x14) = 3;
  }
  return;
}

// FUN_00818950 @ 0x00818950 (SporeApp(V2).c:632721) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00818950_ghidra(void *param_1)
{
  int iVar1;
  
  *(undefined4 *)(*(int *)((int)param_1 + 0x30) + 0x10) = 0xffffffff;
  if (*(int *)((int)param_1 + 4) != -1) {
    FUN_00818000(param_1,(int *)0x0);
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    if (*(int **)((int)param_1 + 8) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)((int)param_1 + 8) + 0x10))((void *)(*(int *)((int)param_1 + 8)));
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x2c) + 0xdc))((void *)(*(int *)((int)param_1 + 0x2c)), *(undefined4 *)((int)param_1 + 8));
      }
    }
    *(undefined4 *)((int)param_1 + 0x14) = 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008189a0 @ 0x008189a0 (SporeApp(V2).c:632743) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008189a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd8;
  short sVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float unaff_ESI;
  float fVar7;
  float fVar8;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if ((*(uint *)(param_1 + 0x14) & 2) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
  }
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    fStack_2c = 1.4013e-45;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xf0))((void *)(*(int *)(param_1 + 8)));
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    if (pfVar3 == (float *)0x0) {
      pfVar3 = &fStack_2c;
    }
    sVar1 = *(short *)pfVar3;
    fVar7 = 2.987364e-38;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xf0))((void *)(*(int *)(param_1 + 8)), 0x122a5c7,1);
    if (sVar1 == 0) {
      pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x38))((void *)(*(int *)(param_1 + 8)));
      fStack_20 = *pfVar3;
      fStack_1c = pfVar3[1];
      fStack_18 = pfVar3[2];
      fStack_14 = pfVar3[3];
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_18 = (pfVar3[2] - *pfVar3) + fStack_20;
      (**(code **)(**(int **)(param_1 + 8) + 0x6c))((void *)(*(int *)(param_1 + 8)), &fStack_20);
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xf0))((void *)(*(int *)(param_1 + 8)), 0x122d76c,1);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd);
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 0);
          (**(code **)(*piVar4 + 0x10))
                    ((void *)(piVar4), (-(uint)(*(int *)(param_1 + 8) != *(int *)(param_1 + 0x20)) & 0x20) + 0x20 |
                     0x200,0);
          FUN_00807340(piVar2);
          iVar6 = (**(code **)(**(int **)(param_1 + 8) + 0x38))((void *)(*(int *)(param_1 + 8)));
          fStack_2c = *(float *)(iVar6 + 8);
          piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          pfVar3 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
          fStack_2c = ((pfVar3[2] - *pfVar3) - (unaff_ESI - fVar7)) + fStack_2c;
          (**(code **)(**(int **)(param_1 + 8) + 0x6c))((void *)(*(int *)(param_1 + 8)), &stack0xffffffcc);
        }
      }
    }
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar7 = pfVar3[1];
    fVar8 = pfVar3[3];
    *(float *)(param_1 + 0xc) = (pfVar3[2] + *pfVar3) * 0.5;
    *(float *)(param_1 + 0x10) = (fVar8 + fVar7) * 0.5;
    fVar7 = 0.0;
    fVar8 = 0.0;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xa8))((void *)(piVar2));
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x53eb526);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
        pfVar3 = (float *)FUN_00830d60(piVar2,(int *)&stack0xffffffd8,0);
        fVar7 = *pfVar3;
        fVar8 = pfVar3[1];
      }
    }
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + fVar7;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + fVar8;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffc;
    return;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffc;
  return;
}
#undef fStack_2c
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00818c80 @ 0x00818c80 (SporeApp(V2).c:632841) [vcall_this]
void FUN_00818c80(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x4c + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      this = (void *)(*(int *)(param_1 + 0xc) + iVar3);
      if (*(int *)((int)this + 4) != -1) {
        *(undefined4 *)(*(int *)((int)this + 0x30) + 0x10) = 0xffffffff;
        if (*(int *)((int)this + 4) != -1) {
          FUN_00818000(this,(int *)0x0);
          *(undefined4 *)((int)this + 4) = 0xffffffff;
          if ((*(int **)((int)this + 8) != (int *)0x0) &&
             (iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8))), iVar1 != 0)) {
            (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
          }
          *(undefined4 *)((int)this + 0x14) = 3;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x4c;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c));
  }
  return;
}

// FUN_00818d20 @ 0x00818d20 (SporeApp(V2).c:632878) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00818d20_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
#define puStack_60 GHIDRA_FVAR(undefined1 *, 0x60)
  float *pfVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 == 0x2ccb7e3) {
    if (*(code **)((int)this + 100) != (code *)0x0) {
      param_2 = (**(code **)((int)this + 100))();
    }
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  if (iVar3 == 0xd) {
    local_2c = *(void **)(param_2 + 0x18);
    piVar2 = (int *)FUN_0095bc10(local_2c,0);
    iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
    iVar3 = iVar5 >> 0x1f;
    uVar6 = 0;
    if (iVar5 / 0x4c + iVar3 != iVar3) {
      local_34 = 0;
      do {
        iVar3 = *(int *)((int)this + 0xc) + local_34;
        if ((*(int *)(iVar3 + 4) != -1) && (*(int *)(iVar3 + 0x48) < 1)) {
          iVar5 = *(int *)(iVar3 + 0x1c);
          local_28 = *(float *)(iVar3 + 0x38) + *(float *)(iVar3 + 0xc);
          local_24 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar3 + 0x10);
          fVar7 = *(float *)((int)this + 0xbc) + *(float *)((int)this + 0xb4);
          if (iVar5 == 0) {
            iVar5 = 0;
            uVar11 = 0x5f3f3f5f;
            uVar10 = 0xafffffff;
            local_c = *(float *)((int)this + 0xc0) + *(float *)((int)this + 0xb8);
            pfVar8 = &local_10;
            local_10 = fVar7;
          }
          else {
            uVar11 = 0xffffffff;
            uVar10 = 0xffffffff;
            local_1c = *(float *)((int)this + 0xc0) + *(float *)((int)this + 0xb8);
            pfVar8 = &local_20;
            local_20 = fVar7;
          }
          puStack_60 = (undefined1 *)0x818e65;
          FUN_008183a0(piVar2,pfVar8,&local_28,uVar10,uVar11,*(float *)(iVar3 + 0x18),iVar5);
        }
        local_34 = local_34 + 0x4c;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c));
    }
    uVar6 = FUN_0095bb20((int)local_2c);
    return uVar6 & 0xffffff00;
  }
  if ((iVar3 == 0xc) && (*(int **)((int)this + 0xb0) != (int *)0x0)) {
    param_2 = (**(code **)(**(int **)((int)this + 0xb0) + 0x10))((void *)(*(int *)((int)this + 0xb0)));
    if ((char)param_2 != '\0') {
      uVar10 = *(undefined4 *)((int)this + 0xb4);
      puVar9 = auStack_18;
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x24) + 0xc4))((void *)(*(int *)((int)this + 0x24)));
      *(undefined4 *)((int)this + 0xb4) = *puVar4;
      *(undefined4 *)((int)this + 0xb8) = puVar4[1];
      (**(code **)(**(int **)((int)this + 0x24) + 0x90))((void *)(*(int *)((int)this + 0x24)));
      if (*(int *)((int)this + 0x3c) != 0) {
        piVar2 = *(int **)((int)this + 0x3c);
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        puStack_60 = (undefined1 *)0x818f8f;
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
      (**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
      puStack_60 = &stack0xffffffb8;
      (**(code **)(**(int **)((int)this + 0x3c) + 0xc0))((void *)(*(int *)((int)this + 0x3c)));
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)));
      piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xc4))((void *)(piVar2), auStack_30,puVar9,uVar10);
      puStack_60 = (undefined1 *)*puVar4;
      GetMainWindowArea((undefined4 *)&stack0xffffffb4);
      cVar1 = (**(code **)(**(int **)((int)this + 0xb0) + 0x14))((void *)(*(int *)((int)this + 0xb0)));
      if (cVar1 != '\0') {
        param_2 = FUN_005f2350(&stack0xffffffb4,(float *)&puStack_60);
        if ((char)param_2 != '\0') return param_2 & 0xffffff00;
      }
      (**(code **)(**(int **)((int)this + 0xb0) + 0x18))((void *)(*(int *)((int)this + 0xb0)));
      param_2 = FUN_00818330((int)this);
    }
  }
  return param_2 & 0xffffff00;
}
#undef puStack_60
#undef local_34
#undef auStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef auStack_18
#undef local_10
#undef local_c

// FUN_008190f0 @ 0x008190f0 (SporeApp(V2).c:632990)
void * FUN_008190f0(int param_1, int param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)((int)param_3 + 0x40);
    puVar2 = (undefined4 *)(param_1 + 0x40);
    do {
      FUN_008186f0(param_3,param_1);
      puVar1[-2] = puVar2[-2];
      param_1 = param_1 + 0x4c;
      param_3 = (void *)((int)param_3 + 0x4c);
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 0x13;
      puVar2 = puVar2 + 0x13;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00819150 @ 0x00819150 (SporeApp(V2).c:633018)
void * FUN_00819150(int param_1, int param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x40);
    puVar2 = (undefined4 *)((int)param_3 + 0x40);
    do {
      param_2 = param_2 + -0x4c;
      param_3 = (void *)((int)param_3 + -0x4c);
      FUN_008186f0(param_3,param_2);
      puVar2[-0x15] = puVar1[-0x15];
      puVar2[-0x14] = puVar1[-0x14];
      puVar2[-0x13] = puVar1[-0x13];
      puVar2[-0x12] = puVar1[-0x12];
      puVar2[-0x11] = puVar1[-0x11];
      puVar1 = puVar1 + -0x13;
      puVar2 = puVar2 + -0x13;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_008191b0 @ 0x008191b0 (SporeApp(V2).c:633046) [vcall_this]
undefined4 FUN_008191b0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00818950(param_1);
  *(undefined4 *)((int)param_1 + 8) = 0;
  piVar1 = *(int **)((int)param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00819220 @ 0x00819220 (SporeApp(V2).c:633086) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00819220_ghidra(ushort *param_1)
{
  extern uint LAB_0081928a();
  undefined4 stack0xfffffff4;
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0xf0))((void *)(*(int *)(param_1 + 0x10)), 0x122d76c,1);
  if (piVar2 != (int *)0x0) {
    puVar6 = param_1;
    if (param_1 == (ushort *)0x0) {
      puVar6 = (ushort *)&stack0xfffffff4;
    }
    puVar3 = (ushort *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    puVar5 = puVar6;
    do {
      uVar1 = *puVar5;
      bVar7 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) {
LAB_0081928a: ;
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0081928f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar7 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) goto LAB_0081928a;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0081928f: ;
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), puVar6);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x12) + 0xf0))((void *)(*(int *)(param_1 + 0x12)), 0x122d76c,1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x80))((void *)(piVar2), puVar6);
      }
      *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) | 1;
    }
  }
  return;
}

// FUN_008192e0 @ 0x008192e0 (SporeApp(V2).c:633136) [ci_lift, vcall_this]
void FUN_008192e0_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)((int)this + 0x20);
  if (param_1 == '\0') {
    piVar2 = (int *)((int)this + 0x24);
  }
  piVar2 = (int *)*piVar2;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
      }
    }
    *(int **)((int)this + 8) = piVar2;
    if (*(int *)((int)this + 4) != -1) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)), piVar2);
    }
    *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 2;
    if (param_2 != '\0') {
      FUN_008189a0((int)this);
    }
    piVar2 = *(int **)((int)this + 0x28);
    FUN_00818000(this,(int *)0x0);
    FUN_00818000(this,piVar2);
  }
  return;
}

// FUN_00819360 @ 0x00819360 (SporeApp(V2).c:633173) [ci_lift, frame, vcall_this]
void FUN_00819360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x860);
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  void *this;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
#define local_85c GHIDRA_FVAR(int, 0x85c)
#define fStack_858 GHIDRA_FVAR(float, 0x858)
#define iStack_854 GHIDRA_FVAR(int, 0x854)
#define local_850 GHIDRA_FVAR(int, 0x850)
#define fStack_84c GHIDRA_FVAR(float, 0x84c)
#define iStack_848 GHIDRA_FVAR(int, 0x848)
#define fStack_83c GHIDRA_FVAR(float, 0x83c)
#define fStack_838 GHIDRA_FVAR(float, 0x838)
#define fStack_834 GHIDRA_FVAR(float, 0x834)
#define fStack_830 GHIDRA_FVAR(float, 0x830)
#define fStack_82c GHIDRA_FVAR(float, 0x82c)
#define iStack_828 GHIDRA_FVAR(int, 0x828)
#define fStack_824 GHIDRA_FVAR(float, 0x824)
#define fStack_820 GHIDRA_FVAR(float, 0x820)
#define fStack_81c GHIDRA_FVAR(float, 0x81c)
#define fStack_818 GHIDRA_FVAR(float, 0x818)
#define fStack_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FARR(uint, [515], 0x810)
  
  if (*(char *)(param_1 + 0x5c) != '\0') {
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
    iVar8 = iVar5 >> 0x1f;
    uVar7 = 0;
    local_850 = 0;
    if (iVar5 / 0x4c + iVar8 != iVar8) {
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 4);
      do {
        if (*piVar6 != -1) {
          local_810[local_850] = uVar7;
          local_850 = local_850 + 1;
        }
        uVar7 = uVar7 + 1;
        piVar6 = piVar6 + 0x13;
      } while (uVar7 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c));
      if (0 < local_850) {
        *(undefined4 *)(param_1 + 0x6c) = 0x461c4000;
        *(undefined4 *)(param_1 + 0x70) = 0x461c4000;
        *(undefined4 *)(param_1 + 0x74) = 0xc61c4000;
        *(undefined4 *)(param_1 + 0x78) = 0xc61c4000;
        local_85c = *(int *)(param_1 + 0x60);
        iVar8 = 0;
        if (local_850 <= local_85c) {
          local_85c = local_850;
        }
        iVar5 = (**(code **)(**(int **)(local_810[0] * 0x4c + 8 + *(int *)(param_1 + 0xc)) + 0x34))
                          ((void *)(*(int *)(local_810[0] * 0x4c + 8 + *(int *)(param_1 + 0xc))));
        fVar12 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
        fStack_830 = fVar12;
        if (*(char *)(param_1 + 0xc5) == '\0') {
          fVar11 = DAT_01545da8 /
                   (float)(int)((-(uint)((*(uint *)(param_1 + 0x60) & 1) != 0) & 0xfffffffd) + 3 +
                               *(uint *)(param_1 + 0x60));
        }
        else {
          fVar11 = -DAT_01545da4;
        }
        fStack_84c = (float)local_85c * fVar12 * 0.25;
        if (fStack_84c < 70.0) {
          fStack_84c = 70.0;
        }
        iStack_848 = -*(int *)(param_1 + 0x60);
        fStack_858 = fVar11;
        do {
          iVar5 = local_85c + iVar8;
          fStack_838 = DAT_0164dc04 / (float)local_85c;
          iStack_854 = iVar8;
          iStack_828 = iVar5;
          if (iVar8 < iVar5) {
            do {
              fVar9 = (float10)iStack_854 * (float10)fStack_838 + (float10)fStack_858;
              fVar10 = (float10)fcos(fVar9);
              this = (void *)(local_810[iStack_854] * 0x4c + *(int *)(param_1 + 0xc));
              piVar6 = (int *)((int)this + 0x20);
              fVar10 = fVar10 * (float10)fStack_84c;
              fVar9 = (float10)fsin(fVar9);
              fStack_824 = (float)(fVar9 * (float10)fStack_84c);
              if ((float10)-1.5258789e-05 <= fVar10) {
                piVar6 = (int *)((int)this + 0x24);
              }
              piVar6 = (int *)*piVar6;
              piVar1 = *(int **)((int)this + 8);
              if (piVar1 != piVar6) {
                if ((piVar1 != (int *)0x0) && (iVar8 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1)), iVar8 != 0))
                {
                  (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8))
                  ;
                }
                *(int **)((int)this + 8) = piVar6;
                if (*(int *)((int)this + 4) != -1) {
                  (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)), piVar6);
                }
                *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 2;
                FUN_008189a0((int)this);
                piVar6 = *(int **)((int)this + 0x28);
                FUN_00818000(this,(int *)0x0);
                FUN_00818000(this,piVar6);
              }
              FUN_008189a0((int)this);
              piVar6 = *(int **)((int)this + 8);
              iStack_848 = iStack_848 + 1;
              *(int *)((int)this + 0x48) = iStack_848;
              (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
              (**(code **)(*piVar6 + 100))
                        ((void *)(piVar6), (float)fVar10 - *(float *)((int)this + 0xc),
                         fStack_824 - *(float *)((int)this + 0x10));
              puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
              *(undefined4 *)((int)this + 0x38) = *puVar2;
              *(undefined4 *)((int)this + 0x3c) = puVar2[1];
              *(undefined4 *)((int)this + 0x40) = puVar2[2];
              *(undefined4 *)((int)this + 0x44) = puVar2[3];
              fVar12 = *(float *)(param_1 + 0x6c);
              if (*(float *)((int)this + 0x38) <= *(float *)(param_1 + 0x6c)) {
                fVar12 = *(float *)((int)this + 0x38);
              }
              *(float *)(param_1 + 0x6c) = fVar12;
              fVar12 = *(float *)(param_1 + 0x70);
              if (*(float *)((int)this + 0x3c) <= *(float *)(param_1 + 0x70)) {
                fVar12 = *(float *)((int)this + 0x3c);
              }
              *(float *)(param_1 + 0x70) = fVar12;
              fVar12 = *(float *)(param_1 + 0x74);
              if (*(float *)(param_1 + 0x74) <= *(float *)((int)this + 0x40)) {
                fVar12 = *(float *)((int)this + 0x40);
              }
              *(float *)(param_1 + 0x74) = fVar12;
              fVar12 = *(float *)(param_1 + 0x78);
              if (*(float *)(param_1 + 0x78) <= *(float *)((int)this + 0x44)) {
                fVar12 = *(float *)((int)this + 0x44);
              }
              iStack_854 = iStack_854 + 1;
              *(float *)(param_1 + 0x78) = fVar12;
              iVar8 = iVar5;
              fVar11 = fStack_858;
              fVar12 = fStack_830;
            } while (iStack_854 < iStack_828);
          }
          iVar5 = local_850 - iVar8;
          if (iVar5 != 0) {
            fStack_83c = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x70);
            fStack_834 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x6c);
            pfVar3 = &fStack_83c;
            if (fStack_83c <= fStack_834) {
              pfVar3 = &fStack_834;
            }
            fStack_82c = (*pfVar3 / fVar12) * 2.0;
            local_85c = (int)ROUND(fStack_82c);
            fVar11 = fVar11 * 0.5;
            fStack_858 = fVar11;
          }
          if (iVar5 < local_85c) {
            local_85c = iVar5;
          }
        } while (iVar8 < local_850);
        local_85c = 3;
        do {
          if (0 < local_850) {
            fStack_858 = 0.0;
            iStack_854 = local_850;
            do {
              iVar8 = *(int *)(param_1 + 0xc) + (int)fStack_858;
              if (0 < *(int *)(iVar8 + 0x48)) {
                iVar5 = 0;
                iStack_848 = local_850;
                do {
                  iVar4 = *(int *)(param_1 + 0xc) + iVar5;
                  if ((((*(int *)(*(int *)(param_1 + 0xc) + 0x48 + iVar5) < *(int *)(iVar8 + 0x48))
                       && (*(float *)(iVar4 + 0x38) <= *(float *)(iVar8 + 0x40) &&
                           *(float *)(iVar8 + 0x40) != *(float *)(iVar4 + 0x38))) &&
                      (*(float *)(iVar8 + 0x38) <= *(float *)(iVar4 + 0x40) &&
                       *(float *)(iVar4 + 0x40) != *(float *)(iVar8 + 0x38))) &&
                     ((*(float *)(iVar4 + 0x3c) <= *(float *)(iVar8 + 0x44) &&
                       *(float *)(iVar8 + 0x44) != *(float *)(iVar4 + 0x3c) &&
                      (*(float *)(iVar8 + 0x3c) <= *(float *)(iVar4 + 0x44) &&
                       *(float *)(iVar4 + 0x44) != *(float *)(iVar8 + 0x3c))))) {
                    FUN_00818500(iVar4,iVar8,*(float *)(iVar8 + 0x38) + *(float *)(iVar8 + 0xc),
                                 *(float *)(iVar8 + 0x3c) + *(float *)(iVar8 + 0x10));
                  }
                  iVar5 = iVar5 + 0x4c;
                  iStack_848 = iStack_848 + -1;
                } while (iStack_848 != 0);
                fVar12 = *(float *)(param_1 + 0x6c);
                if (*(float *)(iVar8 + 0x38) <= *(float *)(param_1 + 0x6c)) {
                  fVar12 = *(float *)(iVar8 + 0x38);
                }
                *(float *)(param_1 + 0x6c) = fVar12;
                fVar12 = *(float *)(param_1 + 0x70);
                if (*(float *)(iVar8 + 0x3c) <= *(float *)(param_1 + 0x70)) {
                  fVar12 = *(float *)(iVar8 + 0x3c);
                }
                *(float *)(param_1 + 0x70) = fVar12;
                fVar12 = *(float *)(param_1 + 0x74);
                if (*(float *)(param_1 + 0x74) <= *(float *)(iVar8 + 0x40)) {
                  fVar12 = *(float *)(iVar8 + 0x40);
                }
                *(float *)(param_1 + 0x74) = fVar12;
                fVar12 = *(float *)(param_1 + 0x78);
                if (*(float *)(param_1 + 0x78) <= *(float *)(iVar8 + 0x44)) {
                  fVar12 = *(float *)(iVar8 + 0x44);
                }
                *(float *)(param_1 + 0x78) = fVar12;
              }
              fStack_858 = (float)((int)fStack_858 + 0x4c);
              iStack_854 = iStack_854 + -1;
            } while (iStack_854 != 0);
          }
          local_85c = local_85c + -1;
        } while (local_85c != 0);
        if (*(int **)(param_1 + 0x40) != (int *)0x0) {
          fStack_820 = -fStack_84c;
          fStack_818 = fStack_84c;
          fStack_814 = fStack_84c;
          fStack_81c = fStack_820;
          (**(code **)(**(int **)(param_1 + 0x40) + 0x6c))((void *)(*(int *)(param_1 + 0x40)), &fStack_820);
        }
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
    }
  }
  return;
}
#undef local_85c
#undef fStack_858
#undef iStack_854
#undef local_850
#undef fStack_84c
#undef iStack_848
#undef fStack_83c
#undef fStack_838
#undef fStack_834
#undef fStack_830
#undef fStack_82c
#undef iStack_828
#undef fStack_824
#undef fStack_820
#undef fStack_81c
#undef fStack_818
#undef fStack_814
#undef local_810

// FUN_00819880 @ 0x00819880 (SporeApp(V2).c:633412) [ci_lift, vcall_unknown_this]
void FUN_00819880_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01418ef8;
  FUN_008191b0(param_1);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008198e1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[7] + 4))();
    return;
  }
  return;
}

// FUN_00819ad0 @ 0x00819ad0 (SporeApp(V2).c:633531) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00819ad0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd4;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float unaff_ESI;
  float unaff_EDI;
  float fVar5;
  float fVar6;
  float fVar7;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = *(int **)((int)this + 0xb0);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      afStack_38[2] = 1.1902363e-38;
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0xb0) = param_3;
    if (piVar1 != (int *)0x0) {
      afStack_38[2] = 1.190239e-38;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(int *)((int)this + 0x60) != param_4) &&
     (*(undefined1 *)((int)this + 0x5c) = 1, 0 < param_4)) {
    *(int *)((int)this + 0x60) = param_4;
  }
  if (*(char *)((int)this + 0x5c) != '\0') {
    afStack_38[2] = 1.1902436e-38;
    FUN_00819360((int)this);
  }
  afStack_38[2] = 1.4013e-45;
  afStack_38[1] = 1.4013e-45;
  afStack_38[0] = 1.1902455e-38;
  (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)));
  afStack_38[0] = 1.190247e-38;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)));
  fStack_3c = fStack_4;
  (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &fStack_20);
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  fVar5 = *(float *)((int)this + 0x6c) + unaff_EDI;
  fStack_20 = *(float *)((int)this + 0x70) + unaff_ESI;
  fStack_1c = *(float *)((int)this + 0x74) + unaff_EDI;
  fStack_18 = *(float *)((int)this + 0x78) + unaff_ESI;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)));
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  fVar6 = pfVar2[2] - *pfVar2;
  fVar7 = pfVar2[3] - pfVar2[1];
  if (fStack_1c - fVar5 <= fVar6) {
    if (0.0 <= fVar5) {
      fVar5 = fStack_8;
      if (fVar6 < fStack_1c) {
        fVar5 = fVar6 - fStack_1c;
      }
    }
    else {
      fVar5 = -fVar5;
    }
  }
  else {
    fVar5 = ((fVar6 - fVar5) - fStack_1c) * 0.5;
  }
  if (fStack_18 - fStack_20 <= fVar7) {
    if (0.0 <= fStack_20) {
      fVar6 = fStack_4;
      if (fVar7 < fStack_18) {
        fVar6 = fVar7 - fStack_18;
      }
    }
    else {
      fVar6 = -fStack_20;
    }
  }
  else {
    fVar6 = ((fVar7 - fStack_20) - fStack_18) * 0.5;
  }
  (**(code **)(**(int **)((int)this + 0x24) + 100))((void *)(*(int *)((int)this + 0x24)), unaff_EDI + fVar5,unaff_ESI + fVar6);
  fStack_3c = fStack_18;
  afStack_38[0] = fStack_14;
  if (*(int **)((int)this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb0) + 0x10))((void *)(*(int *)((int)this + 0xb0)), &fStack_3c,afStack_38);
  }
  *(float *)((int)this + 0xbc) = fStack_18 - fStack_3c;
  *(float *)((int)this + 0xc0) = fStack_14 - afStack_38[0];
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0x24) + 0xc4))
                     ((void *)(*(int *)((int)this + 0x24)), &stack0xffffffd4,fStack_3c,afStack_38[0]);
  *(undefined4 *)((int)this + 0xb4) = *puVar3;
  *(undefined4 *)((int)this + 0xb8) = puVar3[1];
  (**(code **)(**(int **)((int)this + 0x24) + 0x90))((void *)(*(int *)((int)this + 0x24)));
  piVar1 = *(int **)((int)this + 0x3c);
  if (piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    fStack_20 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar1 + 100))
              ((void *)(piVar1), (*(float *)((int)this + 0xb4) + *(float *)((int)this + 0xbc)) -
               (pfVar2[2] - *pfVar2) * 0.5,
               (*(float *)((int)this + 0xb8) + *(float *)((int)this + 0xc0)) - fStack_20 * 0.5);
  }
  FUN_00804f50('\x01');
  return;
}
#undef fStack_3c
#undef afStack_38
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_8
#undef fStack_4

// FUN_00819e00 @ 0x00819e00 (SporeApp(V2).c:633649)
void * FUN_00819e00(int param_1, int param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (undefined4 *)((int)param_3 + 0x40);
    puVar1 = (undefined4 *)(param_1 + 0x40);
    do {
      if (param_3 != (void *)0x0) {
        FUN_00818650(param_3,param_1);
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
      }
      param_1 = param_1 + 0x4c;
      puVar1 = puVar1 + 0x13;
      param_3 = (void *)((int)param_3 + 0x4c);
      puVar2 = puVar2 + 0x13;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00819e60 @ 0x00819e60 (SporeApp(V2).c:633679) [ci_lift, vcall_unknown_this]
int FUN_00819e60_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_1 = &PTR_FUN_01418ef8;
    FUN_008191b0(param_1);
    if ((int *)param_1[0xc] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xc] + 4))();
    }
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))();
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 4))();
    }
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 4))();
    }
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
    param_1 = param_1 + 0x13;
    param_3 = param_3 + 0x4c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00819ef0 @ 0x00819ef0 (SporeApp(V2).c:633714)
undefined4 * FUN_00819ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00819880(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00819f10 @ 0x00819f10 (SporeApp(V2).c:633726) [ci_lift, vcall_unknown_this]
void FUN_00819f10_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x13) {
    *param_1 = &PTR_FUN_01418ef8;
    FUN_008191b0(param_1);
    if ((int *)param_1[0xc] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xc] + 4))();
    }
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))();
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 4))();
    }
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 4))();
    }
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
  }
  return;
}

// FUN_00819f90 @ 0x00819f90 (SporeApp(V2).c:633756) [frame, vcall_this]
void FUN_00819f90(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xdc))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x3c));
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xdc))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e25bd0((void *)(param_1 + 0x28),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x2c));
  piVar1 = (int *)cSPUILayout_GetObjects(param_1 + 0x94);
  puVar4 = (undefined4 *)*piVar1;
  puStack_4 = (undefined4 *)piVar1[1];
  if (puVar4 != puStack_4) {
    do {
      puStack_8 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*(int *)*puVar4 + 0xc))((void *)(*puVar4), 0xeeee8218);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (iVar2 == 0x123ef00) {
          piVar5 = *(int **)(param_1 + 0x3c);
          if (piVar1 != piVar5) {
            (**(code **)*piVar1)((void *)(piVar1));
            *(int **)(param_1 + 0x3c) = piVar1;
LAB_0081a075: ;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
        }
        else if (iVar2 == 0x8096020) {
          piVar5 = *(int **)(param_1 + 0x40);
          if (piVar1 != piVar5) {
            (**(code **)*piVar1)((void *)(piVar1));
            *(int **)(param_1 + 0x40) = piVar1;
            goto LAB_0081a075;
          }
        }
        else if (iVar2 != 0) {
          piStack_c = piVar1;
          (**(code **)*piVar1)((void *)(piVar1));
          piVar5 = *(int **)(param_1 + 0x2c);
          if (piVar5 < *(int **)(param_1 + 0x30)) {
            *(int **)(param_1 + 0x2c) = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar1;
              (**(code **)*piVar1)((void *)(piVar1));
            }
          }
          else {
            FUN_004b6000((void *)(param_1 + 0x28),piVar5,(int *)&piStack_c);
            piVar1 = piStack_c;
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
      }
      puVar4 = puStack_8;
    } while (puStack_8 != puStack_4);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    puStack_8 = (undefined4 *)ghidra_f2p((*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar1 + 100))((void *)(piVar1), (pfVar3[2] - *pfVar3) * -0.5,ghidra_p2f((void *)(puStack_8)) * -0.5);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x7c))((void *)(*(int *)(param_1 + 0x40)), 0x10,1);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x3c));
    piVar1 = *(int **)(param_1 + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    puStack_8 = (undefined4 *)ghidra_f2p((*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar1 + 100))((void *)(piVar1), (pfVar3[2] - *pfVar3) * -0.5,ghidra_p2f((void *)(puStack_8)) * -0.5);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x7c))((void *)(*(int *)(param_1 + 0x3c)), 0x10,1);
  }
  return;
}
#undef piStack_c
#undef puStack_8
#undef puStack_4

// FUN_0081a1f0 @ 0x0081a1f0 (SporeApp(V2).c:633859)
undefined4 * FUN_0081a1f0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01418fa4;
  param_1[1] = &PTR_LAB_01418f94;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x1f);
  cSPUILayout_cSPUILayout(param_1 + 0x25);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  return param_1;
}

// FUN_0081a2b0 @ 0x0081a2b0 (SporeApp(V2).c:633901) [ci_lift, vcall_unknown_this]
void FUN_0081a2b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01418fa4;
  param_1[1] = &PTR_LAB_01418f94;
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  FUN_00811fe0(param_1 + 0x25);
  FUN_00811fe0(param_1 + 0x1f);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_004b5440(param_1 + 10);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  FUN_00819f10((undefined4 *)param_1[3],(undefined4 *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0081a350 @ 0x0081a350 (SporeApp(V2).c:633937) [ci_lift, regvars, vcall_this]
undefined4 FUN_0081a350_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_EDI;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x20c,4,"UI/PieMenu",piVar3);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    FUN_00962a10(puVar4);
    *puVar4 = (uint)&PTR_FUN_01414b10;
    puVar4 = puVar4 + 1;
    *puVar4 = (uint)&PTR_FUN_014431e8;
  }
  puVar1 = *(uint **)(param_1 + 0x24);
  if (puVar4 != puVar1) {
    if (puVar4 != (uint *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
    *(uint **)(param_1 + 0x24) = puVar4;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))((void *)(puVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x104))((void *)(*(int *)(param_1 + 0x24)), param_1);
  uVar10 = 0x10;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 0x10,1);
  uVar9 = 1;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0xac))((void *)(*(int *)(param_1 + 0x24)), 0);
  if (unaff_EDI == (int *)0x0) {
    uVar7 = 0x5b598f7;
    pvVar5 = (void *)thunk_FUN_0080fee0();
    unaff_EDI = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar5,uVar7);
  }
  piVar8 = *(int **)(param_1 + 0x24);
  (**(code **)(*unaff_EDI + 0xd8))((void *)(unaff_EDI));
  (**(code **)(**(int **)(param_1 + 0x24) + 100))((void *)(*(int *)(param_1 + 0x24)), 0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x68))((void *)(*(int *)(param_1 + 0x24)), 0x3f800000,0x3f800000);
  *(undefined1 *)(param_1 + 0xc5) = uVar10;
  *(undefined1 *)(param_1 + 0xc4) = uVar9;
  piVar3 = (int *)(param_1 + 0x44);
  *piVar3 = *piVar8;
  *(int *)(param_1 + 0x48) = piVar8[1];
  iVar2 = piVar8[2];
  *(int *)(param_1 + 0x4c) = iVar2;
  if (((*piVar3 != 0) || (*(int *)(param_1 + 0x48) != 0)) || (iVar2 != 0)) {
    pvVar5 = (void *)(param_1 + 0x94);
    uVar7 = cSPUILayout_Init(pvVar5,piVar3,'\x01',0x5b598fa);
    if ((char)uVar7 != '\0') {
      FUN_008121b0(pvVar5,(int *)0x0,'\0',0x5b598fa);
      FUN_00810090(pvVar5,sys_gui,param_1);
      FUN_00819f90(param_1);
    }
  }
  *(int *)(param_1 + 0x50) = _DAT_00000000;
  *(undefined4 *)(param_1 + 0x54) = _DAT_00000004;
  *(undefined4 *)(param_1 + 0x58) = _DAT_00000008;
  pvVar5 = (void *)(param_1 + 0x7c);
  uVar7 = cSPUILayout_Init(pvVar5,(int *)(param_1 + 0x50),'\x01',0x5b598fa);
  if ((char)uVar7 != '\0') {
    FUN_008121b0(pvVar5,(int *)0x0,'\0',0x5b598fa);
    uVar6 = FUN_00810090(pvVar5,sys_gui,param_1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}

// FUN_0081a510 @ 0x0081a510 (SporeApp(V2).c:634019)
void FUN_0081a510(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x13;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00818650(puVar1,(int)(puVar1 + -0x13));
      puVar1[0xe] = puVar1[-5];
      puVar1[0xf] = puVar1[-4];
      puVar1[0x10] = puVar1[-3];
      puVar1[0x11] = puVar1[-2];
      puVar1[0x12] = puVar1[-1];
    }
    FUN_00819150((int)param_1,(int)*(void **)((int)this + 4) + -0x4c,*(void **)((int)this + 4));
    FUN_008186f0(param_1,(int)param_2);
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = param_2[0xf];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    param_1[0x12] = param_2[0x12];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x4c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x4c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0081a604;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x4c,&DAT_013f6b3c,0);
LAB_0081a604: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00819e00((int)puVar1,(int)param_1,local_8);
  FUN_00819e60(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00818650(this_00,(int)param_2);
    *(undefined4 *)((int)this_00 + 0x38) = param_2[0xe];
    *(undefined4 *)((int)this_00 + 0x3c) = param_2[0xf];
    *(undefined4 *)((int)this_00 + 0x40) = param_2[0x10];
    *(undefined4 *)((int)this_00 + 0x44) = param_2[0x11];
    *(undefined4 *)((int)this_00 + 0x48) = param_2[0x12];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00819e00((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x4c));
  FUN_00819e60(param_1,puVar1,(int)this_00 + 0x4c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x4c + (int)local_8);
  return;
}

// FUN_0081a6b0 @ 0x0081a6b0 (SporeApp(V2).c:634091)
undefined4 * FUN_0081a6b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0081a2b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0081a6d0 @ 0x0081a6d0 (SporeApp(V2).c:634103) [vcall_this]
undefined4 FUN_0081a6d0(int param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  pvVar1 = *(void **)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  puVar2 = FUN_008190f0(iVar5,iVar5,pvVar1);
  FUN_00819f10(puVar2,*(undefined4 **)(param_1 + 0x10));
  iVar5 = (int)((ulonglong)((longlong)(iVar5 - (int)pvVar1) * -0x6bca1af3) >> 0x20);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x4c;
  FUN_00e25bd0((void *)(param_1 + 0x28),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_00811ad0((void *)(param_1 + 0x94),'\x01');
  FUN_00811ad0((void *)(param_1 + 0x7c),'\x01');
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x10))((void *)(*(int *)(param_1 + 0x24)));
  uVar4 = (**(code **)(*piVar3 + 0xe0))((void *)(piVar3), *(undefined4 *)(param_1 + 0x24));
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0xb0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_0081a790 @ 0x0081a790 (SporeApp(V2).c:634141) [code_label, frame]
int FUN_0081a790(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0081a922();
  int *this;
  undefined4 *this_00;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FARR(undefined4, [14], 0x4c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (int *)(param_1 + 0xc);
  local_58 = 0xffffffff;
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c == *(int *)(param_1 + 0x20)) {
    iVar3 = (-(uint)(*(int *)(param_1 + 0x20) != 0) & 0xfffffff7) + 0xc;
    local_54 = 0;
    if (0 < iVar3) {
      do {
        FUN_00818820(local_4c);
        this_00 = *(undefined4 **)(param_1 + 0x10);
        if (this_00 < *(undefined4 **)(param_1 + 0x14)) {
          *(undefined4 **)(param_1 + 0x10) = this_00 + 0x13;
          if (this_00 != (undefined4 *)0x0) {
            FUN_00818650(this_00,(int)local_4c);
            this_00[0xe] = local_14;
            this_00[0xf] = local_10;
            this_00[0x10] = local_c;
            this_00[0x11] = local_8;
            this_00[0x12] = local_4;
          }
        }
        else {
          FUN_0081a510(this,this_00,local_4c);
        }
        FUN_00819880(local_4c);
        uVar2 = FUN_008198f0((void *)(*(int *)(param_1 + 0x10) + -0x4c),*(int **)(param_1 + 0x24),
                             (int *)(param_1 + 0x50),*(char *)(param_1 + 0xc4),0xffffffff,(int *)0x0
                             ,'\0');
        if ((char)uVar2 == '\0') {
          return 0;
        }
        if ((int)local_58 < 0) {
          local_58 = (*(int *)(param_1 + 0x10) - *this) / 0x4c - 1;
        }
        local_54 = local_54 + 1;
      } while (local_54 < iVar3);
      uVar1 = local_58;
      if (-1 < (int)local_58) goto LAB_0081a922;
    }
  }
  iVar4 = *(int *)(param_1 + 0x10) - *this;
  iVar3 = iVar4 >> 0x1f;
  uVar6 = 0;
  uVar1 = local_58;
  if (iVar4 / 0x4c + iVar3 != iVar3) {
    piVar5 = (int *)(*this + 4);
    while (uVar1 = uVar6, *piVar5 != -1) {
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 0x13;
      if ((uint)((*(int *)(param_1 + 0x10) - *this) / 0x4c) <= uVar6) {
        return local_58 * 0x4c + *this;
      }
    }
  }
LAB_0081a922: ;
  local_58 = uVar1;
  return local_58 * 0x4c + *this;
}
#undef local_58
#undef local_54
#undef local_4c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0081a940 @ 0x0081a940 (SporeApp(V2).c:634221) [ci_lift, vcall_this]
undefined4 FUN_0081a940_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  ushort *this_00;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  this_00 = (ushort *)FUN_0081a790((int)this);
  if (this_00 == (ushort *)0x0) {
    return 0;
  }
  this_00[0x1c] = 0;
  this_00[0x1d] = 0;
  this_00[0x1e] = 0;
  this_00[0x1f] = 0;
  this_00[0x20] = 0;
  this_00[0x21] = 0;
  this_00[0x22] = 0;
  this_00[0x23] = 0;
  FUN_008188d0(this_00,param_1);
  FUN_00819220(this_00);
  FUN_00817ee0(this_00,param_3);
  uVar2 = FUN_00817fa0((int)this_00);
  uVar4 = 0;
  if (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2 != 0) {
    while( true ) {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + uVar4 * 4);
      iVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if (iVar3 == param_1) break;
      iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28);
      uVar4 = uVar4 + 1;
      if ((uint)(iVar3 >> 2) <= uVar4) {
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
        *(undefined1 *)((int)this + 0x5c) = 1;
        return CONCAT31((int3)(iVar3 >> 10),1);
      }
    }
    uVar2 = FUN_00818000(this_00,piVar1);
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  *(undefined1 *)((int)this + 0x5c) = 1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0081aa00 @ 0x0081aa00 (SporeApp(V2).c:634269)
undefined4 * FUN_0081aa00(undefined4 *param_1)
{
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_014191d0;
  param_1[1] = &PTR_LAB_014190b0;
  param_1[0x83] = &PTR_LAB_01419040;
  param_1[0x222] = 0xffffffff;
  return param_1;
}

// FUN_0081aad0 @ 0x0081aad0 (SporeApp(V2).c:634282)
void FUN_0081aad0(int param_1)
{
  *(undefined1 *)(param_1 + 0x8c0) = 0;
  *(undefined1 *)(param_1 + 0x8c1) = 0;
  *(undefined1 *)(param_1 + 0x8c2) = 0;
  *(undefined1 *)(param_1 + 0x8c3) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(param_1 + 0x8ac);
  return;
}

// FUN_0081ab00 @ 0x0081ab00 (SporeApp(V2).c:634295)
void FUN_0081ab00(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014194d4;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_0081ad10 @ 0x0081ad10 (SporeApp(V2).c:634306)
undefined4 * FUN_0081ad10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_014191d0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014190b0;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01419040;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081ad50 @ 0x0081ad50 (SporeApp(V2).c:634321) [ci_lift, vcall_this]
void FUN_0081ad50_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  double dVar6;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4));
  if (((*(int *)(param_1 + 0x888) == -1) && (piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(iVar2 + 0x8a8);
    *(int *)(iVar2 + 0x8a8) = *(int *)(iVar2 + 0x8a8) + 1;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
    if (*(char *)(iVar2 + 0x8c5) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x20c) + 0x14))((void *)(param_1 + 0x20c));
      fVar5 = pfVar3[2] - *pfVar3;
      if (*(float *)(iVar2 + 0x8bc) <= fVar5 && fVar5 != *(float *)(iVar2 + 0x8bc)) {
        fVar4 = FUN_0083ce70(fVar5);
        *(float *)(iVar2 + 0x8bc) = (float)fVar4;
        *(undefined1 *)(iVar2 + 0x8c4) = 1;
      }
    }
    fVar5 = pfVar3[3] - pfVar3[1];
    if (*(float *)(iVar2 + 0x8b8) <= fVar5 && fVar5 != *(float *)(iVar2 + 0x8b8)) {
      dVar6 = ceil((double)fVar5);
      *(float *)(iVar2 + 0x8b8) = (float)dVar6;
    }
  }
  return;
}

// FUN_0081ae40 @ 0x0081ae40 (SporeApp(V2).c:634357) [vcall_this]
void FUN_0081ae40(int param_1)
{
  (**(code **)(*(int *)(param_1 + 4) + 0x7c))((void *)(param_1 + 4), 1,0);
  FUN_0081ad50(param_1);
  return;
}

// FUN_0081ae60 @ 0x0081ae60 (SporeApp(V2).c:634367) [vcall_this]
void FUN_0081ae60(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014194b4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081ae90 @ 0x0081ae90 (SporeApp(V2).c:634382)
undefined4 * FUN_0081ae90(undefined4 *param_1)
{
  int iVar1;
  
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_01419408;
  param_1[1] = &PTR_LAB_014192e8;
  param_1[0x83] = &PTR_LAB_01419278;
  iVar1 = DAT_0164dd8c;
  FUN_0093a560(param_1 + 0x222,4,'\0');
  FUN_0093a480(param_1 + 0x222,iVar1,'\0');
  *(undefined1 *)(param_1 + 0x22a) = 0;
  *(undefined1 *)((int)param_1 + 0x8a9) = 0;
  return param_1;
}

// FUN_0081aef0 @ 0x0081aef0 (SporeApp(V2).c:634401)
undefined4 * FUN_0081aef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_01419408;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014192e8;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01419278;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081af30 @ 0x0081af30 (SporeApp(V2).c:634416) [vcall_this]
void FUN_0081af30(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))((void *)(piVar1), param_1,param_2,param_3,param_4);
      return;
    }
  }
  FUN_006f2f20();
  return;
}

// FUN_0081b000 @ 0x0081b000 (SporeApp(V2).c:634436)
undefined4 * FUN_0081b000(undefined4 *param_1)
{
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_014196a8;
  param_1[1] = &PTR_LAB_01419588;
  param_1[0x83] = &PTR_LAB_01419518;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  param_1[0x22b] = 0;
  param_1[0x22c] = 0;
  param_1[0x22d] = 0;
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(undefined1 *)((int)param_1 + 0x8c1) = 0;
  *(undefined1 *)((int)param_1 + 0x8c2) = 0;
  *(undefined1 *)((int)param_1 + 0x8c3) = 0;
  *(undefined1 *)(param_1 + 0x231) = 0;
  *(undefined1 *)((int)param_1 + 0x8c5) = 0;
  param_1[0x232] = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 0;
  return param_1;
}

// FUN_0081b100 @ 0x0081b100 (SporeApp(V2).c:634469) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0081b100_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_014196a8;
  param_1[1] = &PTR_LAB_01419588;
  param_1[0x83] = &PTR_LAB_01419518;
  piVar1 = (int *)param_1[0x222];
  if (piVar1 != (int *)0x0) {
    param_1[0x222] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x223];
  if (piVar1 != (int *)0x0) {
    param_1[0x223] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x224];
  if (piVar1 != (int *)0x0) {
    param_1[0x224] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x225];
  if (piVar1 != (int *)0x0) {
    param_1[0x225] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x226];
  if (piVar1 != (int *)0x0) {
    param_1[0x226] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x227];
  if (piVar1 != (int *)0x0) {
    param_1[0x227] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x229] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x229] + 4))();
  }
  if ((int *)param_1[0x228] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x228] + 4))();
  }
  if ((int *)param_1[0x227] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x227] + 4))();
  }
  if ((int *)param_1[0x226] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x226] + 4))();
  }
  if ((int *)param_1[0x225] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x225] + 4))();
  }
  if ((int *)param_1[0x224] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x224] + 4))();
  }
  if ((int *)param_1[0x223] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x223] + 4))();
  }
  if ((int *)param_1[0x222] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x222] + 4))();
  }
  FUN_00966e40(param_1);
  return;
}

// FUN_0081b240 @ 0x0081b240 (SporeApp(V2).c:634537) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_0081b240_ghidra(void *this, int param_1, short **param_2)
{
  GHIDRA_FRAME(0x78);
  short sVar1;
  uint in_EAX;
  int iVar2;
  short *psVar3;
  void *this_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  short **ppsVar8;
  short **ppsVar9;
  double dVar10;
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define psStack_68 GHIDRA_FVAR(short *, 0x68)
#define psStack_64 GHIDRA_FVAR(short *, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(short *, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(short *, 0x50)
#define local_4c GHIDRA_FARR(short *, [18], 0x4c)
  
  if (param_1 == 0) {
    local_50 = (short *)0x0;
    local_4c[0] = (short *)0x0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_5c = this;
    (**(code **)(*(int *)((int)this + 4) + 0xcc))((void *)((int)this + 4), &local_6c);
    (**(code **)(*(int *)((int)this + 4) + 0xd0))((void *)((int)this + 4), &local_6c);
    while (puStack_74 != puStack_70) {
      if ((puStack_74 + -1 == (int *)0x0) ||
         (iVar2 = (**(code **)(puStack_74[-1] + 0xc))(), iVar2 == 0)) {
        if ((puStack_74 + -1 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(puStack_74[-1] + 0xc))(), piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0xa4))((void *)(piVar6), 0,&local_58);
        }
      }
      else {
        psStack_68 = (short *)(**(code **)(*(int *)(iVar2 + 4) + 0x3c))((void *)(iVar2 + 4));
        psVar3 = psStack_68;
        do {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
        } while (sVar1 != 0);
        local_6c = (int)psVar3 - (int)(psStack_68 + 1) >> 1;
        if (((psStack_68 != (short *)0x0) && (local_6c != 0)) &&
           (this_00 = (void *)FUN_00885bd0('\x01'), this_00 != (void *)0x0)) {
          puVar5 = (undefined4 *)0x0;
          uVar4 = (**(code **)(*(int *)(iVar2 + 4) + 0x40))((void *)(iVar2 + 4));
          puVar5 = FUN_00894670(this_00,uVar4,puVar5);
          if (puVar5 != (undefined4 *)0x0) {
            iVar2 = GetLineLayout((int)this + 0x280);
            FUN_0089cbc0(iVar2);
            EA_Text_Typesetter_LayoutLine((short *)((int)this + 0x280),psStack_68,local_6c,0,0,puVar5);
            local_58 = *(float *)(iVar2 + 0x98);
            local_54 = *(float *)(iVar2 + 0xa0) - *(float *)(iVar2 + 0xa4);
            this = psStack_64;
          }
        }
      }
      pfVar7 = &local_58;
      if (local_58 <= fStack_60) {
        pfVar7 = &fStack_60;
      }
      fStack_60 = *pfVar7;
      dVar10 = ceil((double)local_54);
      psStack_68 = (short *)ghidra_f2p((float)dVar10);
      ppsVar8 = &psStack_68;
      if ((float)dVar10 <= ghidra_p2f((void *)(local_5c))) {
        ppsVar8 = &local_5c;
      }
      puStack_74 = (undefined4 *)*puStack_74;
      local_5c = *ppsVar8;
    }
    *param_2 = (short *)ghidra_f2p((*(float *)((int)this + 0x250) + *(float *)((int)this + 0x248) + fStack_60));
    ppsVar8 = param_2 + 1;
    *ppsVar8 = (short *)ghidra_f2p((*(float *)((int)this + 0x254) + *(float *)((int)this + 0x24c) +
                        ghidra_p2f((void *)(local_5c))));
    local_50 = (short *)0x0;
    local_4c[0] = (short *)0x0;
    if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))((void *)(*(int *)((int)this + 0x1e0)), &local_50,0,0);
    }
    ppsVar9 = &local_50;
    if (ghidra_p2f((void *)(local_50)) < ghidra_p2f((void *)(*param_2)) || ghidra_p2f((void *)(local_50)) == ghidra_p2f((void *)(*param_2))) {
      ppsVar9 = param_2;
    }
    *param_2 = *ppsVar9;
    ppsVar9 = local_4c;
    if (ghidra_p2f((void *)(local_4c[0])) < ghidra_p2f((void *)(*ppsVar8)) || ghidra_p2f((void *)(local_4c[0])) == ghidra_p2f((void *)(*ppsVar8))) {
      ppsVar9 = ppsVar8;
    }
    *ppsVar8 = *ppsVar9;
    psStack_64 = (short *)0x41600000;
    ppsVar9 = &psStack_64;
    if (14.0 < ghidra_p2f((void *)(*param_2)) || ghidra_p2f((void *)(*param_2)) == 14.0) {
      ppsVar9 = param_2;
    }
    psStack_64 = (short *)0x41600000;
    *param_2 = *ppsVar9;
    ppsVar9 = &psStack_64;
    if (14.0 < ghidra_p2f((void *)(*ppsVar8)) || ghidra_p2f((void *)(*ppsVar8)) == 14.0) {
      ppsVar9 = ppsVar8;
    }
    *ppsVar8 = *ppsVar9;
    return CONCAT31((int3)((uint)ppsVar9 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_74
#undef puStack_70
#undef local_6c
#undef psStack_68
#undef psStack_64
#undef fStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c

// FUN_0081b650 @ 0x0081b650 (SporeApp(V2).c:634655) [ci_lift, vcall_this]
void FUN_0081b650_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), param_1 + 4);
  }
  (**(code **)(*(int *)((int)this + 4) + 0xd8))((void *)((int)this + 4), param_1 + 4);
  if ((char)param_1 != '\0') {
    FUN_0081ad50(param_1);
  }
  return;
}

// FUN_0081b6a0 @ 0x0081b6a0 (SporeApp(V2).c:634673) [ci_lift, frame, vcall_this]
int FUN_0081b6a0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  int iVar3;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  iVar3 = 0;
  cSPUILayout_cSPUILayout(local_18);
  uVar1 = cSPUILayout_Init(local_18,param_1,'\0',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(local_18,param_2,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    FUN_00811ad0(local_18,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058cf);
      if (iVar3 != 0) {
        if (param_2 != 0) {
          (**(code **)(*(int *)(iVar3 + 4) + 0x80))((void *)(iVar3 + 4), param_2);
        }
        FUN_0081b650(this,iVar3);
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00811fe0(local_18);
  return iVar3;
}
#undef local_18

// FUN_0081b750 @ 0x0081b750 (SporeApp(V2).c:634707) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_0081b750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = &local_8;
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4));
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  while( true ) {
    if (piVar2 == unaff_ESI) {
      return 0;
    }
    if (((piVar2 + -1 != (int *)0x0) &&
        (iVar1 = (**(code **)(piVar2[-1] + 0xc))(0x4c058cf), iVar1 != 0)) &&
       (*(int *)(iVar1 + 0x888) == iStack_4)) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}
#undef local_8
#undef iStack_4

// FUN_0081b7d0 @ 0x0081b7d0 (SporeApp(V2).c:634733) [ci_lift, frame, regvars, vcall_this]
void FUN_0081b7d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *piVar3;
  int *unaff_EBP;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4), &local_8);
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  piVar3 = (int *)0x0;
  if (unaff_EBP != unaff_EBX) {
    do {
      piVar1 = unaff_EBP + -1;
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058cf), iVar2 != 0)) {
        if (*(int *)(iVar2 + 0x888) == iStack_4) {
          *(undefined4 *)(iVar2 + 0x888) = 0xffffffff;
          piVar3 = piVar1;
        }
        if (iStack_4 < *(int *)(iVar2 + 0x888)) {
          *(int *)(iVar2 + 0x888) = *(int *)(iVar2 + 0x888) + -1;
        }
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != unaff_EBX);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*(int *)(param_1 + 4) + 0xdc))((void *)(param_1 + 4), piVar3);
      if (*(int *)(param_1 + 0x8ac) == local_8) {
        *(undefined4 *)(param_1 + 0x8ac) = 0;
        *(undefined4 *)(param_1 + 0x8b0) = 0;
      }
      *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + -1;
    }
  }
  return;
}
#undef local_8
#undef iStack_4

// cSPUIPopupMenuWin_HideMenuItems @ 0x0081b8b0 (SporeApp(V2).c:634775) [ci_lift, frame, regvars, vcall_this]
void cSPUIPopupMenuWin_HideMenuItems_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
  char unaff_retaddr;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4));
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  for (piVar3 = &local_8; piVar3 != unaff_ESI; piVar3 = (int *)*piVar3) {
    piVar1 = piVar3 + -1;
    if (((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c6ec97), iVar2 == 0)) ||
       (unaff_retaddr != '\0')) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    if ((cStack_4 != '\0') && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058cf), iVar2 != 0)) {
      (**(code **)(*(int *)(iVar2 + 0x20c) + 0x28))((void *)(iVar2 + 0x20c), 4,0);
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5);
    if (iVar2 != 0) {
      cSPUIPopupMenuWin_HideMenuItems(iVar2);
    }
  }
  return;
}
#undef local_8
#undef cStack_4

// FUN_0081b990 @ 0x0081b990 (SporeApp(V2).c:634807) [ci_lift, frame, vcall_this]
int FUN_0081b990_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (param_1 == '\0') {
    iVar4 = *(int *)((int)this + 0x8a8) + -1;
  }
  else {
    iVar4 = 0;
  }
  if (this == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)((int)this + 4);
  }
  FUN_00805fe0(&local_20,piVar1);
  GetMainWindowArea(&local_30);
  if (*(int *)((int)this + 0x8c8) != 0) {
    for (piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4)); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1))) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if (iVar2 == *(int *)((int)this + 0x8c8)) {
        puVar3 = FUN_00805fe0(auStack_10,piVar1);
        local_30 = *puVar3;
        local_2c = (float)puVar3[1];
        uStack_28 = puVar3[2];
        fStack_24 = (float)puVar3[3];
        break;
      }
    }
  }
  fVar5 = fStack_24;
  if (param_1 == '\0') {
    fVar6 = *(float *)((int)this + 0x8b8) + fStack_14;
    if (fStack_24 <
        (float)((*(int *)((int)this + 0x8a8) - *(int *)((int)this + 0x8b0)) + -1) *
        *(float *)((int)this + 0x8b8) + fVar6) {
      iVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x89c) + 4) + 0x38))((void *)(*(int *)((int)this + 0x89c) + 4));
      fVar5 = ((fVar5 - fVar6) - (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))) /
              *(float *)((int)this + 0x8b8);
      iVar4 = (int)ROUND(fVar5);
      if (fVar5 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x8b0) + iVar4;
    }
    if (((*(char *)((int)this + 0x8c1) != '\0') && (*(char *)((int)this + 0x8c3) == '\0')) &&
       (iVar4 == *(int *)((int)this + 0x8a8) + -1)) {
      *(undefined1 *)((int)this + 0x8c3) = 1;
      iVar4 = iVar4 + -1;
    }
  }
  else {
    if (local_1c - (float)*(int *)((int)this + 0x8b0) * *(float *)((int)this + 0x8b8) < local_2c) {
      iVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x898) + 4) + 0x38))((void *)(*(int *)((int)this + 0x898) + 4));
      fVar5 = ((local_1c - local_2c) - (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))) /
              *(float *)((int)this + 0x8b8);
      iVar4 = (int)ROUND(fVar5);
      if (fVar5 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x8b0) - iVar4;
    }
    if (((*(char *)((int)this + 0x8c0) != '\0') && (*(char *)((int)this + 0x8c2) == '\0')) &&
       (iVar4 == 0)) {
      *(undefined1 *)((int)this + 0x8c2) = 1;
      return 1;
    }
  }
  return iVar4;
}
#undef local_30
#undef local_2c
#undef uStack_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef fStack_14
#undef auStack_10

// FUN_0081bbe0 @ 0x0081bbe0 (SporeApp(V2).c:634896) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_0081bbe0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  wint_t wVar1;
  int iVar2;
  wint_t *pwVar3;
  int *unaff_EBX;
  int iVar4;
  int *unaff_EBP;
  int iVar5;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define wStack_4 GHIDRA_FVAR(wint_t, 0x4)
  
  iVar5 = -1;
  iVar4 = -1;
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4), local_8);
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), local_8);
  if (unaff_EBP != unaff_EBX) {
    iVar5 = -1;
    do {
      if ((((unaff_EBP + -1 != (int *)0x0) &&
           (iVar2 = (**(code **)(unaff_EBP[-1] + 0xc))(0x4c058cf), iVar2 != 0)) &&
          (pwVar3 = (wint_t *)(**(code **)(*(int *)(iVar2 + 4) + 0x3c))((void *)(iVar2 + 4)), pwVar3 != (wint_t *)0x0))
         && (wVar1 = towlower(*pwVar3), wVar1 == wStack_4)) {
        iVar5 = *(int *)(iVar2 + 0x888);
        if (iVar4 == -1) {
          iVar4 = iVar5;
        }
        if (*(int *)(param_1 + 0x8b0) < iVar5) break;
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != unaff_EBX);
  }
  if ((iVar5 != *(int *)(param_1 + 0x8b0)) &&
     ((iVar4 == -1 || (*(int *)(param_1 + 0x8b0) <= iVar5)))) {
    return iVar5;
  }
  return iVar4;
}
#undef local_8
#undef wStack_4

// FUN_0081bcb0 @ 0x0081bcb0 (SporeApp(V2).c:634938) [vcall_this]
void FUN_0081bcb0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_0081ab00(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081bce0 @ 0x0081bce0 (SporeApp(V2).c:634951) [ci_lift, regvars, vcall_this]
uint FUN_0081bce0_ghidra(void *this, int *param_1)
{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *unaff_ESI;
  
  uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar2 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar3 = (uint *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar3 = (uint *)*unaff_ESI;
      }
    }
    else {
      puVar3 = &DAT_0164dc58;
    }
    uVar2 = *puVar3;
    if (*(uint *)((int)this + 0xc) != uVar2) {
      *(uint *)((int)this + 0xc) = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_0081bdb0 @ 0x0081bdb0 (SporeApp(V2).c:634984) [vcall_this]
undefined4 * FUN_0081bdb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01419768;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419750;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081be00 @ 0x0081be00 (SporeApp(V2).c:635002)
undefined4 * FUN_0081be00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0081b100(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081be20 @ 0x0081be20 (SporeApp(V2).c:635014) [ci_lift, regvars, vcall_this]
undefined4 FUN_0081be20_ghidra(void *this, int param_1, int param_2, int param_3)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  
  if (((param_1 == 0) && (param_2 == 0x1b)) && (param_3 == 0)) {
    if (this == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 4;
    }
    piVar2 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    cVar1 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar4);
    if (cVar1 != '\0') {
      FUN_0081aad0((int)this);
      cSPUIPopupMenuWin_HideMenuItems(extraout_ECX);
      FUN_00809c50((int *)((int)this + 4),0);
      piVar2 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4));
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0,0x1b,0);
        }
      }
      uVar3 = FUN_00804f50('\x01');
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar3 = FUN_009642d0(this,param_1,param_2);
  return uVar3;
}

// OnMenuItemSelected @ 0x0081bef0 (SporeApp(V2).c:635053) [ci_lift, vcall_this, vcall_unknown_this]
void OnMenuItemSelected_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  while( true ) {
    pvVar4 = this;
    cSPUIPopupMenuWin_HideMenuItems((int)pvVar4);
    if (param_2 != 0) {
      (**(code **)(*(int *)(param_2 + 0x20c) + 0x28))((void *)(param_2 + 0x20c), 4,1);
    }
    if ((void *)param_1 == (void *)0x0) {
      *(undefined4 *)((int)pvVar4 + 0x8ac) = *(undefined4 *)(param_2 + 0x888);
    }
    else {
      *(undefined4 *)((int)pvVar4 + 0x8ac) = *(undefined4 *)(param_1 + 0x8b4);
    }
    *(undefined4 *)((int)pvVar4 + 0x8b0) = *(undefined4 *)((int)pvVar4 + 0x8ac);
    FUN_00809c50((int *)((int)pvVar4 + 4),0);
    piVar2 = (int *)(**(code **)(*(int *)((int)pvVar4 + 4) + 0x10))((void *)((int)pvVar4 + 4));
    if (piVar2 == (int *)0x0) break;
    this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
    param_1 = (int)pvVar4;
    if (this == (void *)0x0) {
      iVar1 = *(int *)((int)pvVar4 + 4);
      uVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x3c))((void *)(param_2 + 4));
      (**(code **)(iVar1 + 0x80))(uVar3);
      return;
    }
  }
  return;
}

// FUN_0081bfb0 @ 0x0081bfb0 (SporeApp(V2).c:635091) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0081bfb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4));
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  for (piVar2 = &local_8; piVar2 != unaff_ESI; piVar2 = (int *)*piVar2) {
    if (((piVar2 + -1 != (int *)0x0) &&
        (iVar1 = (**(code **)(piVar2[-1] + 0xc))(0x4c058d5), iVar1 != 0)) && (iStack_4 != iVar1)) {
      cSPUIPopupMenuWin_HideMenuItems(iVar1);
    }
  }
  return;
}
#undef local_8
#undef iStack_4

// FUN_0081c030 @ 0x0081c030 (SporeApp(V2).c:635113) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0081c030_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffdc;
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  piVar3 = (int *)FUN_009512c0();
  uStack_2c = 0x81c050;
  puVar4 = FUN_009512d0(0x20c,4,"UI/Window",piVar3);
  if (puVar4 != (uint *)0x0) {
    puVar5 = FUN_00962a10(puVar4);
    if (puVar5 != (undefined4 *)0x0) {
      piVar3 = puVar5 + 1;
      goto LAB_0081c069;
    }
  }
  piVar3 = (int *)0x0;
LAB_0081c069: ;
  piVar6 = (int *)param_1[0x225];
  if (piVar3 != piVar6) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x225] = piVar3;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  (**(code **)(*(int *)param_1[0x225] + 0x7c))();
  uStack_2c = 0x81c0b4;
  (**(code **)(*(int *)param_1[0x225] + 0x7c))();
  uStack_2c = param_1[0x222];
  uStack_30 = 0x81c0cb;
  (**(code **)(*(int *)param_1[0x225] + 0xb0))();
  uStack_30 = param_1[0x225];
  piVar3 = param_1 + 1;
  (**(code **)(param_1[1] + 0xd8))((void *)(param_1 + 1));
  piVar6 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x8b0,8,"UI/cSPUIPopupMenuScrollButton",piVar6);
  if (puVar4 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_0081ae90(puVar4);
  }
  piVar7 = (int *)param_1[0x226];
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x226] = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  *(undefined1 *)(param_1[0x226] + 0x8a8) = 1;
  if (param_1[0x223] != 0) {
    (**(code **)(*(int *)(param_1[0x226] + 4) + 0xb0))((void *)(param_1[0x226] + 4), param_1[0x223]);
    (**(code **)(*(int *)param_1[0x223] + 0x18))(&stack0xffffffdc,0,0);
    (**(code **)(*(int *)(param_1[0x226] + 4) + 0x68))((void *)(param_1[0x226] + 4), uStack_30,uStack_2c);
  }
  piVar6 = (int *)(**(code **)(*(int *)(param_1[0x226] + 0x20c) + 0x10))((void *)(param_1[0x226] + 0x20c));
  uVar8 = 1;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar6);
  piVar7 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x8b0,8,"UI/cSPUIPopupMenuScrollButton",piVar7);
  if (puVar4 == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_0081ae90(puVar4);
  }
  piVar1 = (int *)param_1[0x227];
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    param_1[0x227] = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1[0x227] + 0x8a8) = 0;
  if (param_1[0x224] != 0) {
    (**(code **)(*(int *)(param_1[0x227] + 4) + 0xb0))((void *)(param_1[0x227] + 4), param_1[0x224]);
    uStack_30 = 0;
    uStack_2c = 0;
    (**(code **)(*(int *)param_1[0x224] + 0x18))(&uStack_30,0,0);
    (**(code **)(*(int *)(param_1[0x227] + 4) + 0x68))((void *)(param_1[0x227] + 4), piVar6,uVar8);
  }
  piVar6 = (int *)(**(code **)(*(int *)(param_1[0x227] + 0x20c) + 0x10))((void *)(param_1[0x227] + 0x20c));
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar6);
  if (param_1[0x228] == 0) {
    piVar6 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0x10,4,"UI/cHandleKeysWinProc",piVar6);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4[1] = (uint)&PTR_purecall_013fa72c;
      puVar4[2] = 0;
      *puVar4 = (uint)&PTR_FUN_01419768;
      puVar4[1] = (uint)&PTR_LAB_01419750;
      puVar4[3] = (uint)param_1;
      (**(code **)*param_1)((void *)(param_1));
    }
    puVar2 = (uint *)param_1[0x228];
    if (puVar4 != puVar2) {
      if (puVar4 != (uint *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
      param_1[0x228] = puVar4;
      if (puVar2 != (uint *)0x0) {
        (**(code **)(*puVar2 + 4))((void *)(puVar2));
      }
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1[0x228]);
  }
  return;
}
#undef uStack_30
#undef uStack_2c

// FUN_0081c370 @ 0x0081c370 (SporeApp(V2).c:635246) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0081c370_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *unaff_EBP;
  float unaff_ESI;
  undefined4 *unaff_EDI;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  float fVar13;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [2], 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar9 = (int *)((int)param_1 + 4);
  piVar2 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x10))((void *)((int)param_1 + 4));
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5), iVar3 != 0)) {
    piVar2 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  }
  if ((*(char *)((int)param_1 + 0x8c5) == '\0') && (*(char *)((int)param_1 + 0x8c4) == '\0')) {
    pfVar4 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    *(float *)((int)param_1 + 0x8bc) = pfVar4[2] - *pfVar4;
  }
  fVar13 = 0.0;
  pfVar4 = afStack_34;
  pfVar5 = (float *)(**(code **)(*piVar9 + 0xc0))((void *)(piVar9), pfVar4,0,0);
  fStack_40 = *pfVar5;
  pfVar5 = (float *)GetMainWindowArea(&fStack_38);
  fVar10 = fStack_40 + *(float *)((int)param_1 + 0x8bc);
  if (pfVar5[2] - *pfVar5 < fVar10) {
    unaff_ESI = unaff_ESI - (fVar10 - (pfVar5[2] - *pfVar5));
  }
  fVar6 = (float)FUN_0081b990(param_1,'\x01');
  fVar7 = (float)FUN_0081b990(param_1,'\0');
  fStack_40 = fVar7;
  (**(code **)(*piVar9 + 0xcc))((void *)(piVar9), &stack0xffffffb4);
  (**(code **)(*piVar9 + 0xd0))((void *)(piVar9), &stack0xffffffb8);
  fVar10 = fVar6;
  for (; unaff_EDI != unaff_EBP; unaff_EDI = (undefined4 *)*unaff_EDI) {
    piVar9 = unaff_EDI + -1;
    (**(code **)(unaff_EDI[-1] + 0x7c))(1,1);
    iVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4c058cf);
    pvVar8 = (void *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4c058d5);
    if ((iVar3 != 0) || (pvVar8 != (void *)0x0)) {
      (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
      if (iVar3 == 0) {
        iVar3 = *(int *)((int)pvVar8 + 0x8b4);
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x888);
      }
      if ((iVar3 < (int)unaff_ESI) || ((int)fVar6 < iVar3)) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,0);
      }
      else {
        fStack_3c = (float)(iVar3 - *(int *)((int)param_1 + 0x8b0)) *
                    *(float *)((int)param_1 + 0x8b8);
        fStack_38 = fVar13 + *(float *)((int)param_1 + 0x8bc);
        afStack_34[0] = *(float *)((int)param_1 + 0x8b8) + fStack_3c;
        fStack_40 = fVar13;
        (**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &fStack_40);
      }
      if (((pvVar8 != (void *)0x0) && (GHIDRA_PART(uchar, fStack_10, 0) != '\0')) &&
         (iVar3 == *(int *)((int)param_1 + 0x8ac))) {
        *(undefined1 *)((int)pvVar8 + 0x8c0) = 0;
        *(undefined1 *)((int)pvVar8 + 0x8c1) = 0;
        *(undefined1 *)((int)pvVar8 + 0x8c2) = 0;
        *(undefined1 *)((int)pvVar8 + 0x8c3) = 0;
        *(undefined4 *)((int)pvVar8 + 0x8b0) = *(undefined4 *)((int)pvVar8 + 0x8ac);
        FUN_0081c370(pvVar8);
      }
    }
    fVar10 = unaff_ESI;
    fVar7 = fVar6;
  }
  if (*(int *)((int)param_1 + 0x898) != 0) {
    piVar9 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x898) + 0x20c) + 0x10))((void *)(*(int *)((int)param_1 + 0x898) + 0x20c));
    if ((*(char *)((int)param_1 + 0x8c0) == '\0') && (fVar10 == 0.0)) {
      uVar11 = 1;
      uVar12 = 0;
    }
    else {
      fStack_10 = (float)((*(int *)((int)param_1 + 0x8b0) - (int)fVar10) + 1) *
                  *(float *)((int)param_1 + 0x8b8) * -1.0;
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
      uVar12 = (**(code **)(*piVar9 + 100))
                         ((void *)(piVar9), (*(float *)((int)param_1 + 0x8bc) - (pfVar5[2] - *pfVar5)) * 0.5 + fVar13,
                          fStack_10);
      if ((*(char *)((int)param_1 + 0x8c2) == '\0') || (fVar10 != 0.0)) {
        uVar12 = 1;
      }
      else {
        uVar12 = uVar12 & 0xffffff00;
      }
      uVar11 = 2;
    }
    (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), uVar11,uVar12);
  }
  if (*(int *)((int)param_1 + 0x89c) != 0) {
    piVar9 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x89c) + 0x20c) + 0x10))((void *)(*(int *)((int)param_1 + 0x89c) + 0x20c));
    if ((*(char *)((int)param_1 + 0x8c1) == '\0') &&
       (fVar7 == (float)(*(int *)((int)param_1 + 0x8a8) - 1U))) {
      uVar12 = 0;
      uVar11 = 1;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
      (**(code **)(*piVar9 + 100))
                ((void *)(piVar9), (*(float *)((int)param_1 + 0x8bc) - (pfVar5[2] - *pfVar5)) * 0.5 + fVar13,
                 (float)(((int)fVar7 - *(int *)((int)param_1 + 0x8b0)) + 1) *
                 *(float *)((int)param_1 + 0x8b8));
      if ((*(char *)((int)param_1 + 0x8c3) == '\0') ||
         (fVar6 = (float)(*(int *)((int)param_1 + 0x8a8) - 1), fVar7 != fVar6)) {
        uVar12 = 1;
      }
      else {
        uVar12 = (uint)fVar6 & 0xffffff00;
      }
      uVar11 = 2;
    }
    (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), uVar11,uVar12);
  }
  if (*(int *)((int)param_1 + 0x894) != 0) {
    fStack_10 = (float)(((int)fVar7 - (int)fVar10) + 1) * *(float *)((int)param_1 + 0x8b8) +
                DAT_0164dd7c * 2.0;
    uVar12 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x898) + 4) + 0x28))((void *)(*(int *)((int)param_1 + 0x898) + 4));
    if ((uVar12 & 1) != 0) {
      fStack_10 = *(float *)((int)param_1 + 0x8b8) + fStack_10;
    }
    uVar12 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x89c) + 4) + 0x28))((void *)(*(int *)((int)param_1 + 0x89c) + 4));
    if ((uVar12 & 1) != 0) {
      fStack_10 = *(float *)((int)param_1 + 0x8b8) + fStack_10;
    }
    (**(code **)(**(int **)((int)param_1 + 0x894) + 0x68))
              ((void *)(*(int *)((int)param_1 + 0x894)), *(undefined4 *)((int)param_1 + 0x8bc),fStack_10);
    (**(code **)(**(int **)((int)param_1 + 0x894) + 100))((void *)(*(int *)((int)param_1 + 0x894)), pfVar4,fVar13);
    (**(code **)(*(int *)((int)param_1 + 4) + 0xec))((void *)((int)param_1 + 4), *(undefined4 *)((int)param_1 + 0x894));
  }
  piVar9 = (int *)((int)param_1 + 4);
  piVar2 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x14))((void *)((int)param_1 + 4));
  cVar1 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), piVar9);
  if ((cVar1 == '\0') &&
     ((piVar2 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9)), piVar2 == (int *)0x0 ||
      (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5), iVar3 == 0)))) {
    FUN_008099a0(piVar9,0,'\0');
  }
  iStack_28 = *(int *)((int)param_1 + 0x84);
  uStack_2c = 0x685a2b9;
  if (iStack_28 == 0) {
    iStack_28 = *(int *)((int)param_1 + 0x80);
  }
  (**(code **)(*piVar9 + 0x114))((void *)(piVar9), afStack_34);
  FUN_00804f50('\x01');
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef uStack_2c
#undef iStack_28
#undef fStack_10

// FUN_0081c900 @ 0x0081c900 (SporeApp(V2).c:635418) [ci_lift, regvars, stackref, vcall_this]
uint FUN_0081c900_ghidra(void *param_1)
{
  undefined4 stack0xffffffdc;
  int *piVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)((int)param_1 + 0x20c) + 0x28))((void *)((int)param_1 + 0x20c), 4,1);
  piVar1 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x10))((void *)((int)param_1 + 4));
  if ((piVar1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5), this != (void *)0x0)) {
    OnMenuItemSelected(this,0,(int)param_1);
  }
  uVar2 = FUN_00964450(param_1);
  uVar3 = (**(code **)(*(int *)((int)param_1 + 4) + 0x114))((void *)((int)param_1 + 4), &stack0xffffffdc);
  return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar2);
}

// FUN_0081c9c0 @ 0x0081c9c0 (SporeApp(V2).c:635439) [vcall_this]
void FUN_0081c9c0(undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0081c030(param_1);
  piVar3 = (int *)(**(code **)(param_1[1] + 0x10))((void *)(param_1 + 1));
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4c058d5);
    if (iVar4 != 0) {
      (**(code **)(param_1[1] + 0x7c))((void *)(param_1 + 1), 1,0);
      param_1[0x22d] = *(undefined4 *)(iVar4 + 0x8a8);
      *(int *)(iVar4 + 0x8a8) = *(int *)(iVar4 + 0x8a8) + 1;
    }
  }
  piVar5 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x229];
  piVar3 = param_1 + 0x229;
  if (piVar1 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5c770db7,piVar3);
  if (cVar2 != '\0') {
    FUN_006237d0(&DAT_01546030,*piVar3);
  }
  return;
}

// FUN_0081cc60 @ 0x0081cc60 (SporeApp(V2).c:635474) [ci_lift, vcall_this]
void FUN_0081cc60_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)((int)this + 0x898);
  if (param_1 == '\0') {
    piVar1 = (int *)((int)this + 0x89c);
  }
  piVar1 = (int *)(**(code **)(*(int *)(*piVar1 + 0x20c) + 0x10))((void *)(*piVar1 + 0x20c));
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  if (((uVar2 & 1) != 0) && ((uVar2 & 2) != 0)) {
    cSPUIPopupMenuWin_HideMenuItems((int)this);
    if (param_1 != '\0') {
      *(int *)((int)this + 0x8b0) = *(int *)((int)this + 0x8b0) + -1;
      *(undefined1 *)((int)this + 0x8c3) = 0;
      FUN_0081c370(this);
      return;
    }
    *(int *)((int)this + 0x8b0) = *(int *)((int)this + 0x8b0) + 1;
    *(undefined1 *)((int)this + 0x8c2) = 0;
    FUN_0081c370(this);
  }
  return;
}

// FUN_0081cce0 @ 0x0081cce0 (SporeApp(V2).c:635503) [vcall_this]
void FUN_0081cce0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0xf;
  if ((int *)param_1[0x10] != piVar1) {
    do {
      iVar2 = *piVar1;
      if ((iVar2 == 0) || (iVar2 == 8)) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + -4;
      }
      (**(code **)(param_1[1] + 0xdc))((void *)(param_1 + 1), iVar2);
    } while ((int *)param_1[0x10] != piVar1);
  }
  (**(code **)(param_1[1] + 0x80))((void *)(param_1 + 1), &DAT_013ec468);
  FUN_0081c030(param_1);
  param_1[0x22a] = 0;
  param_1[0x22b] = 0;
  return;
}

// FUN_0081cd50 @ 0x0081cd50 (SporeApp(V2).c:635531) [ci_lift, vcall_this]
void FUN_0081cd50_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4));
  if ((uVar1 & 2) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4));
    if (piVar2 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
      if (this != (void *)0x0) {
        FUN_0081cc60(this,*(char *)(param_1 + 0x8a8));
        FUN_0093a480((void *)(param_1 + 0x888),DAT_0164dd8c,'\x01');
      }
    }
  }
  return;
}

// FUN_0081ce80 @ 0x0081ce80 (SporeApp(V2).c:635554) [frame, vcall_this]
uint FUN_0081ce80(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(char *)((int)param_1 + 0x8a9) != '\0') {
    QueryPerformanceCounter(&local_8);
    bVar3 = (int)((param_1[0x229] - GHIDRA_PART(uint, local_8, 4)) -
                 (uint)((uint)param_1[0x228] < local_8.s.LowPart)) < 0;
    if ((param_1[0x229] - GHIDRA_PART(uint, local_8, 4) == (uint)((uint)param_1[0x228] < local_8.s.LowPart) || bVar3
        ) && (bVar3)) {
      FUN_0081cd50((int)param_1);
    }
  }
  uVar1 = FUN_009645a0(param_1);
  uVar2 = (**(code **)(param_1[1] + 0x7c))((void *)(param_1 + 1), 8,1);
  return CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
}
#undef local_8

// FUN_0081cf30 @ 0x0081cf30 (SporeApp(V2).c:635578)
void FUN_0081cf30(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014198cc;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_0081cff0 @ 0x0081cff0 (SporeApp(V2).c:635589) [vcall_this]
void FUN_0081cff0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_0081cf30(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081d020 @ 0x0081d020 (SporeApp(V2).c:635602)
undefined4 * FUN_0081d020(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013ec458;
  param_1[0x84] = 0;
  param_1[0x85] = &PTR_purecall_0140af70;
  param_1[0x8a] = 0;
  *param_1 = &PTR_LAB_01419a40;
  param_1[1] = &PTR_LAB_01419920;
  param_1[0x83] = &PTR_LAB_0141990c;
  param_1[0x85] = &PTR_LAB_01419b34;
  param_1[0x86] = 0x42c80000;
  param_1[0x87] = 0xffff0000;
  param_1[0x88] = 0xff00ff00;
  param_1[0x89] = 0xffffffff;
  param_1[0x8b] = 1;
  return param_1;
}

// FUN_0081d0f0 @ 0x0081d0f0 (SporeApp(V2).c:635624) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0081d0f0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0081d415();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  float unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  fVar9 = *(float *)((int)this + 0x94);
  fVar7 = *(float *)((int)this + 0x8c);
  fVar5 = *(float *)((int)this + 0x218) * 0.01;
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  fVar8 = *(float *)((int)this + 0x228);
  if (fVar8 == 0.0) {
    iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xa4))((void *)((int)this + 4));
    if (iVar2 != 0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*(int *)((int)this + 4) + 0xa4))((void *)((int)this + 4));
      (**(code **)(iVar2 + 4))(uVar3);
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0,0,unaff_ESI,fVar4);
    }
    iVar2 = *piVar1;
    fVar9 = (float)FUN_007f5eb0(*(uint *)((int)this + 0x21c),*(uint *)((int)this + 0x220),fVar5);
    (**(code **)(iVar2 + 4))(fVar9);
    iVar2 = *(int *)((int)this + 0x22c);
    if (iVar2 == 1) {
      fVar9 = unaff_EDI * fVar9;
      fVar7 = 0.0;
    }
    else if (iVar2 == 2) {
      fVar7 = (1.0 - unaff_EDI) * fVar9;
    }
    else {
      if (iVar2 != 3) goto LAB_0081d415;
      if (unaff_EDI <= 0.5) {
        if (0.5 <= unaff_EDI) {
          fVar4 = fVar9 * 0.5 + 0.1;
          fVar8 = fVar9 * 0.5 - 0.1;
        }
        else {
          fVar8 = unaff_EDI * fVar9;
          fVar4 = fVar9 * 0.5;
        }
      }
      else {
        fVar4 = unaff_EDI * fVar9;
        fVar8 = fVar9 * 0.5;
      }
      fVar7 = fVar9 * 0.5;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), fVar8,0,fVar4,unaff_EBX);
      (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)((int)this + 0x224));
      fVar9 = fVar7 + 0.5;
      fVar7 = fVar7 - 0.5;
    }
  }
  else {
    fVar6 = 0.01;
    if ((fVar5 < 0.01) || (fVar6 = 0.99, local_1c = fVar5, 0.99 < fVar5)) {
      local_1c = fVar6;
    }
    unaff_EBX = &local_20;
    local_20 = 0;
    local_10 = 0;
    local_c = 0;
    local_18 = 0x3f800000;
    local_14 = local_1c;
    local_8 = fVar4;
    local_4 = fVar9 - fVar7;
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), &local_10,fVar8,unaff_EBX);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)((int)this + 0x224));
    fVar9 = fVar8 * 0.5 + 0.5;
    fVar7 = fVar8 * 0.5 - 0.5;
  }
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), fVar7,0,fVar9,unaff_EBX);
LAB_0081d415: ;
  uVar3 = FUN_0095bb20(local_c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0081d430 @ 0x0081d430 (SporeApp(V2).c:635722)
undefined4 * FUN_0081d430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01419a40;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419920;
  *(undefined ***)((int)this + 0x214) = &PTR_LAB_01419b34;
  *(undefined ***)((int)this + 0x20c) = &PTR_FUN_013ec458;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// thunk_FUN_00b1fbf0 @ 0x0081d470 (SporeApp(V2).c:635738)
undefined1 thunk_FUN_00b1fbf0(void)
{
  return 1;
}

// FUN_0081d4e0 @ 0x0081d4e0 (SporeApp(V2).c:635746) [vcall_this]
void FUN_0081d4e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01419b14;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081d510 @ 0x0081d510 (SporeApp(V2).c:635761)
undefined4 * FUN_0081d510(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013ec458;
  param_1[0x84] = 0;
  param_1[0x85] = &PTR_purecall_0140af70;
  *param_1 = &PTR_LAB_01419c70;
  param_1[1] = &PTR_LAB_01419b50;
  param_1[0x83] = &PTR_LAB_01419b3c;
  param_1[0x85] = &PTR_LAB_01419b34;
  param_1[0x86] = 0x42c80000;
  return param_1;
}

// FUN_0081d5e0 @ 0x0081d5e0 (SporeApp(V2).c:635778) [frame, vcall_this]
undefined4 FUN_0081d5e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  piVar2 = (int *)(**(code **)(*(int *)((int)this + 4) + 0xa8))((void *)((int)this + 4));
  if (piVar2 != (int *)0x0) {
    uStack_10 = 0;
    uStack_c = 0;
    fStack_8 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) *
               *(float *)((int)this + 0x218) * 0.01;
    fStack_4 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0xffffffff;
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), param_1,&uStack_10,&uStack_20);
    uVar3 = FUN_0095bb20((int)param_1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  (**(code **)(*piVar1 + 0x38))
            ((void *)(piVar1), 0,0,*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88),
             *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c));
  uVar3 = FUN_0095bb20((int)param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_0081d6f0 @ 0x0081d6f0 (SporeApp(V2).c:635818)
undefined4 * FUN_0081d6f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01419c70;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419b50;
  *(undefined ***)((int)this + 0x214) = &PTR_LAB_01419b34;
  *(undefined ***)((int)this + 0x20c) = &PTR_FUN_013ec458;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081d780 @ 0x0081d780 (SporeApp(V2).c:635834) [vcall_this]
undefined4 FUN_0081d780(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xcf428691);
    return uVar1;
  }
  return 0;
}

// FUN_0081d7a0 @ 0x0081d7a0 (SporeApp(V2).c:635848)
undefined4 * FUN_0081d7a0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 1)) {
    FUN_0093dd80(this,1,0x20,param_1,1,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 1;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d800 @ 0x0081d800 (SporeApp(V2).c:635871)
undefined4 * FUN_0081d800(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 9)) {
    FUN_0093dd80(this,9,0x20,param_1,4,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 9;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 4;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d870 @ 0x0081d870 (SporeApp(V2).c:635894)
undefined4 * FUN_0081d870(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 10)) {
    FUN_0093dd80(this,10,0x20,param_1,4,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 10;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 4;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d8e0 @ 0x0081d8e0 (SporeApp(V2).c:635917)
undefined4 * FUN_0081d8e0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0xd)) {
    FUN_0093dd80(this,0xd,0x20,param_1,4,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 4;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d950 @ 0x0081d950 (SporeApp(V2).c:635940)
undefined4 * FUN_0081d950(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x12)) {
    FUN_0093dd80(this,0x12,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d9c0 @ 0x0081d9c0 (SporeApp(V2).c:635963)
undefined4 * FUN_0081d9c0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x13)) {
    FUN_0093dd80(this,0x13,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081da30 @ 0x0081da30 (SporeApp(V2).c:635986)
undefined4 * FUN_0081da30(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x20)) {
    FUN_0093dd80(this,0x20,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081daa0 @ 0x0081daa0 (SporeApp(V2).c:636009)
undefined4 * FUN_0081daa0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x30)) {
    FUN_0093dd80(this,0x30,0x20,param_1,8,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 8;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}
