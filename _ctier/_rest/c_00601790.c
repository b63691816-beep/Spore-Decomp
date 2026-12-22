/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00601a30 @ 0x00601a30 (SporeApp(V2).c:260409)
undefined4 * FUN_00601a30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00600df0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00601a50 @ 0x00601a50 (SporeApp(V2).c:260421)
undefined4 * FUN_00601a50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00601730(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00601a70 @ 0x00601a70 (SporeApp(V2).c:260433) [vcall_this]
int * FUN_00601a70(void *this, int *param_1)
{
  undefined2 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar3;
  
  puVar2 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  puVar2 = (undefined4 *)((int)this + 0xc);
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)param_1[3];
  iVar3 = param_1[4] - (int)_Src >> 1;
  FUN_00429760(puVar2,iVar3 + 1);
  _Dst = (void *)*puVar2;
  _Size = iVar3 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  FUN_006b56f0((void *)((int)this + 0x3c),param_1 + 0xf);
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00601b40 @ 0x00601b40 (SporeApp(V2).c:260479)
void FUN_00601b40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00601bea;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Editor",0);
LAB_00601bea: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00601c50 @ 0x00601c50 (SporeApp(V2).c:260540) [vcall_this]
int * FUN_00601c50(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  if (param_1 + 3 != (int *)((int)this + 0xc)) {
    FUN_00423650((int *)((int)this + 0xc),(void *)param_1[3],(undefined2 *)param_1[4]);
  }
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  FUN_006b5430((void *)((int)this + 0x3c),param_1 + 0xf);
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00601d00 @ 0x00601d00 (SporeApp(V2).c:260578)
void * FUN_00601d00(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00601a70(param_3,param_1);
    }
    param_1 = param_1 + 0x16;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00601d40 @ 0x00601d40 (SporeApp(V2).c:260596)
void * FUN_00601d40(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x16;
    param_3 = (void *)((int)param_3 + -0x58);
    FUN_00601c50(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00601d80 @ 0x00601d80 (SporeApp(V2).c:260612)
undefined4 * FUN_00601d80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00601930(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00603f10 @ 0x00603f10 (SporeApp(V2).c:261876) [ci_lift, regvars, stackref, vcall_this]
void FUN_00603f10_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),*(int *)(param_1 + 0x20),'\x01');
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar4 = (int *)FUN_0067dcf0();
    cVar2 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
    puVar5 = FUN_00564a10((void *)(param_1 + 0x24),(uint *)&stack0xfffffff0);
    *puVar5 = (uint)(cVar2 != '\0');
    puVar5 = FUN_00564a10((void *)(param_1 + 0x24),(uint *)&stack0xfffffff0);
    uVar1 = *puVar5;
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,uVar1 != 0);
    piVar4 = (int *)FUN_0067dd30();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x46170a2,uVar1);
                    // WARNING: Could not recover jumptable at 0x00603fd8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_00603fe0 @ 0x00603fe0 (SporeApp(V2).c:261909) [ci_lift, regvars, stackref, vcall_this]
void FUN_00603fe0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),*(int *)(param_1 + 0x20),'\x01');
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar4 = (int *)FUN_0067dcf0();
    cVar2 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
    puVar5 = FUN_00564a10((void *)(param_1 + 0x24),(uint *)&stack0xfffffff0);
    *puVar5 = (uint)(cVar2 == '\0');
    puVar5 = FUN_00564a10((void *)(param_1 + 0x24),(uint *)&stack0xfffffff0);
    uVar1 = *puVar5;
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,uVar1 != 0);
    piVar4 = (int *)FUN_0067dd30();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x46170a2,uVar1);
                    // WARNING: Could not recover jumptable at 0x006040a8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_006052f0 @ 0x006052f0 (SporeApp(V2).c:262269)
void FUN_006052f0(void *param_1)
{
  FUN_00828020(param_1,'\x01');
  return;
}

// FUN_00605300 @ 0x00605300 (SporeApp(V2).c:262278) [ci_lift, unknown_ret]
undefined4 FUN_00605300_ghidra(void *param_1)
{
  FUN_00828020(param_1,'\0');
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00605320 @ 0x00605320 (SporeApp(V2).c:262287)
undefined4 * FUN_00605320(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00605830 @ 0x00605830 (SporeApp(V2).c:262467) [vcall_this]
void FUN_00605830(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar1 * 4) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0xc) + iVar1 * 4)), param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_00605870 @ 0x00605870 (SporeApp(V2).c:262486)
void FUN_00605870(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  if (0 < iVar2) {
    do {
      FUN_005e61b0(*(void **)(*(int *)((int)this + 0xc) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_006058b0 @ 0x006058b0 (SporeApp(V2).c:262505)
float10 FUN_006058b0(int param_1)
{
  float10 fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  local_4 = 0.0;
  if (0 < iVar3) {
    do {
      fVar4 = FUN_005e6390(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4));
      fVar1 = (float10)local_4;
      iVar2 = iVar2 + 1;
      local_4 = (float)(fVar4 + fVar1);
    } while (iVar2 < iVar3);
    return fVar4 + fVar1;
  }
  return (float10)0.0;
}

// FUN_00605930 @ 0x00605930 (SporeApp(V2).c:262531)
int FUN_00605930(int param_1)
{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}

// FUN_00605a60 @ 0x00605a60 (SporeApp(V2).c:262593) [vcall_this]
int * FUN_00605a60(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = param_1;
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_0066aec0((int *)((int)this + 4),piVar2[2] - piVar2[1] >> 2);
  FUN_00829110((int *)&param_1,(int *)piVar2[1],(int *)piVar2[2],*(int *)((int)this + 4));
  *(int **)((int)this + 8) = param_1;
  return this;
}

// FUN_00605ac0 @ 0x00605ac0 (SporeApp(V2).c:262613) [vcall_this]
int * FUN_00605ac0(void *this, int *param_1, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  piVar2 = param_2;
  FUN_0066aec0((int *)((int)this + 4),param_2[1] - *param_2 >> 2);
  FUN_00829110((int *)&param_1,(int *)*piVar2,(int *)piVar2[1],*(int *)((int)this + 4));
  *(int **)((int)this + 8) = param_1;
  return this;
}

// eastl_map_s0060_5870_DoNukeSubtree @ 0x00605b20 (SporeApp(V2).c:262633) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00605b20_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl_map_s0060_5870_DoNukeSubtree((undefined4 *)*param_1);
    piVar1 = (int *)param_1[6];
    puVar2 = (undefined4 *)param_1[1];
    for (piVar4 = (int *)param_1[5]; piVar4 < piVar1; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar3 = param_1[5];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00605ba0 @ 0x00605ba0 (SporeApp(V2).c:262665) [ci_lift, unknown_ret]
undefined4 FUN_00605ba0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00605a60(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00605c20 @ 0x00605c20 (SporeApp(V2).c:262691) [code_label]
undefined4 * FUN_00605c20(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00605c75();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00605c75;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00605c75: ;
  FUN_00605ba0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00605cb0 @ 0x00605cb0 (SporeApp(V2).c:262734) [ci_lift, vcall_unknown_this]
void FUN_00605cb0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fa60c;
  param_1[1] = &PTR_LAB_013fa5fc;
  eastl_map_s0060_5870_DoNukeSubtree((undefined4 *)param_1[0xd]);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_00ae6970(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00605d10 @ 0x00605d10 (SporeApp(V2).c:262754) [vcall_this]
void FUN_00605d10(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*this + iVar3 * 4) + 0x20))((void *)(*(int *)(*this + iVar3 * 4)));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (piVar1 = *(int **)(param_1 + 0x20), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((*(int *)(param_1 + 0x24) != 0) && (piVar1 = *(int **)(param_1 + 0x24), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x10));
  return;
}

// FUN_00605d90 @ 0x00605d90 (SporeApp(V2).c:262787) [frame]
undefined4 * FUN_00605d90(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00605ba0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00605ba0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00605ba0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00605c20(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00605e60 @ 0x00605e60 (SporeApp(V2).c:262818)
void FUN_00605e60(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fa60c;
  param_1[1] = &PTR_LAB_013fa5fc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 0xb;
  param_1[0xe] = 0;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x13] = 0xb5ac9c22;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_00605ec0 @ 0x00605ec0 (SporeApp(V2).c:262850)
undefined4 * FUN_00605ec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00605cb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00605ee0 @ 0x00605ee0 (SporeApp(V2).c:262862) [frame, vcall_this]
int * FUN_00605ee0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    puVar3 = (uint *)FUN_00605ac0(&local_18,(int *)param_1,local_2c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00605d90(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    FUN_00ae6970(local_14);
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
    FUN_00ae6970(local_2c);
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_006064c0 @ 0x006064c0 (SporeApp(V2).c:263137) [frame]
uint FUN_006064c0(LPCSTR param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  byte *pbVar4;
#define local_94 GHIDRA_FARR(byte, [8], 0x94)
#define local_8c GHIDRA_FVAR(ULARGE_INTEGER, 0x8c)
#define local_84 GHIDRA_FVAR(DWORD, 0x84)
#define local_80 GHIDRA_FVAR(byte, 0x80)
#define abStack_7f GHIDRA_FARR(byte, [127], 0x7f)
  
  uVar2 = GetDriveTypeA(param_1);
  if ((uVar2 == 5) &&
     (BVar3 = GetVolumeInformationA
                        (param_1,(LPSTR)&local_80,0x7f,(LPDWORD)0x0,(LPDWORD)0x0,&local_84,
                         (LPSTR)0x0,0), uVar2 = 0, BVar3 != 0)) {
    pbVar4 = local_94;
    if (local_80 != 0) {
      iVar1 = -(int)pbVar4;
      do {
        *pbVar4 = local_80 ^ 0x2a;
        local_80 = pbVar4[(int)(abStack_7f + iVar1)];
        pbVar4 = pbVar4 + 1;
      } while (local_80 != 0);
    }
    *pbVar4 = 0;
    uVar2 = strncmp((char *)local_94,"yzexo",6);
    if (((uVar2 == 0) &&
        (uVar2 = GetDiskFreeSpaceExA(param_1,(PULARGE_INTEGER)0x0,&local_8c,(PULARGE_INTEGER)0x0),
        uVar2 != 0)) && ((local_8c.s.HighPart != 0 || (0x7fffffff < local_8c.s.LowPart)))) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_94
#undef local_8c
#undef local_84
#undef local_80
#undef abStack_7f

// FUN_00606590 @ 0x00606590 (SporeApp(V2).c:263177)
undefined4 FUN_00606590(CHAR *param_1, LPCSTR param_2)
{
  LPCSTR pCVar1;
  undefined4 uVar2;
  DWORD DVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  
  pCVar1 = param_2;
  uVar5 = 0;
  if (param_2 != (LPCSTR)0x0) {
    uVar2 = FUN_006064c0(param_2);
    if ((char)uVar2 != '\0') {
      *param_1 = *pCVar1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  DVar3 = GetLogicalDrives();
  param_2 = (LPCSTR)CONCAT13((char)((uint)param_2 >> 0x18),0x3a00);
  uVar6 = 1;
  DVar4 = DVar3;
  do {
    if ((DVar3 & uVar6) != 0) {
      param_2 = (LPCSTR)CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)uVar5 + 'A');
      DVar4 = FUN_006064c0((LPCSTR)&param_2);
      if ((char)DVar4 != '\0') {
        *param_1 = (CHAR)param_2;
        return CONCAT31((int3)(DVar4 >> 8),1);
      }
    }
    uVar5 = uVar5 + 1;
    uVar6 = uVar6 * 2;
  } while (uVar5 < 0x1a);
  return DVar4 & 0xffffff00;
}

// FUN_00606610 @ 0x00606610 (SporeApp(V2).c:263217) [frame]
int FUN_00606610(LPCSTR param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_1 GHIDRA_FVAR(CHAR, 0x1)
  
  uVar1 = FUN_00606590(&local_1,param_1);
  return (-(uint)((uVar1 & 0xff) != 0) & 0xfffffffe) + 2;
}
#undef local_1

// FUN_00606640 @ 0x00606640 (SporeApp(V2).c:263229) [frame, vcall_this, vcall_this_arr]
undefined4 FUN_00606640(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int **ppiVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_008de1a0();
  piVar4 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  local_c[0] = *param_1;
  local_c[2] = param_1[2];
  ppiVar5 = &local_10;
  local_c[1] = 0x30bdee3;
  piVar4 = local_c;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar4,ppiVar5,0,0,0,0);
  if (cVar1 != '\0') {
    if (ppiVar5 != (int **)0x0) {
      uVar3 = (*(code *)(*ppiVar5)[3])((void *)(ppiVar5), 0x30bdee3);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      return uVar3;
    }
    return 0;
  }
  if (ppiVar5 != (int **)0x0) {
    (*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
  }
  return 0;
}
#undef local_10
#undef local_c

// FUN_006066f0 @ 0x006066f0 (SporeApp(V2).c:263271) [ci_lift, unknown_ret]
undefined4 FUN_006066f0_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  for (uVar3 = *(uint *)(param_1 + 0x10); uVar3 < uVar1; uVar3 = uVar3 + 0x24) {
    FUN_006066f0(uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00606730 @ 0x00606730 (SporeApp(V2).c:263291)
int FUN_00606730(int param_1, int param_2, int param_3)
{
  void *pvVar1;
  int iVar2;
  void *this;
  
  if (param_1 != param_2) {
    do {
      pvVar1 = *(void **)(param_1 + 0x14);
      for (this = *(void **)(param_1 + 0x10); this < pvVar1; this = (void *)((int)this + 0x24)) {
        FUN_004e4310(this,0);
      }
      iVar2 = *(int *)(param_1 + 0x10);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0x24;
      param_3 = param_3 + 0x24;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00606790 @ 0x00606790 (SporeApp(V2).c:263318) [ci_lift, frame, reloc_const_scaled]
undefined4 FUN_00606790_ghidra(undefined **param_1)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  char cVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  SP_cString_cString_df0910(local_14,0x19f76d11,0x6244eb0);
  FUN_00688830(0xa0214b,param_1);
  psVar3 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar3;
  psVar7 = psVar3;
  while (sVar1 != 0) {
    psVar7 = psVar7 + 1;
    sVar1 = *psVar7;
  }
  FUN_00429580(param_1,psVar3,psVar3 + ((int)psVar7 - (int)psVar3 >> 1));
  iVar4 = (int)param_1[1] - (int)*param_1 >> 1;
  sVar1 = *(short *)(*param_1 + iVar4 * 2 + -2);
  if (sVar1 == -0xf1) {
    FUN_005f8f80(param_1,iVar4 - 1,1,(short *)&_Source_013fa030);
  }
  else if (sVar1 != 0x2f) {
    psVar7 = (short *)&_Source_013fa030;
    do {
      psVar3 = psVar7;
      psVar7 = psVar3 + 1;
    } while (*psVar7 != 0);
    FUN_00429580(param_1,(undefined2 *)&_Source_013fa030,
                 (undefined2 *)(&_Source_013fa030 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
  }
  cVar2 = EnsureExists((LPCWSTR)*param_1);
  if (cVar2 != '\0') {
    uVar5 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = SP_cString_cString(local_14);
  return uVar6 & 0xffffff00;
}
#undef local_14

// FUN_00606880 @ 0x00606880 (SporeApp(V2).c:263365)
undefined4 * FUN_00606880(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  eastl_ConstraintVector_ConstraintVector((void *)((int)this + 0x10),param_1 + 4);
  return this;
}

// FUN_00606c30 @ 0x00606c30 (SporeApp(V2).c:263538)
void FUN_00606c30(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013fa72c;
  return;
}

// eastl_vector_map_insert @ 0x00606cd0 (SporeApp(V2).c:263578) [ci_lift, unknown_ret]
undefined4 FUN_00606cd0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x50f92d8,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,param_1,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00606e60 @ 0x00606e60 (SporeApp(V2).c:263636)
void FUN_00606e60(undefined4 *param_1)
{
  ushort uVar1;
  ushort *puVar3;
  int iVar2;
  
  puVar3 = (ushort *)*param_1;
  if (puVar3 < (ushort *)param_1[1]) {
    do {
      uVar1 = *puVar3;
      if (uVar1 < 0x100) {
        iVar2 = toupper(uVar1 & 0xff);
        uVar1 = (ushort)iVar2;
      }
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (puVar3 < (ushort *)param_1[1]);
  }
  return;
}

// eastl_CompareI @ 0x00606ea0 (SporeApp(V2).c:263660)
int eastl_CompareI(byte *param_1, byte *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = tolower((uint)*param_1);
    iVar2 = tolower((uint)*param_2);
    if ((char)iVar1 != (char)iVar2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  return (uint)((char)iVar2 <= (char)iVar1) * 2 + -1;
}

// FUN_00607000 @ 0x00607000 (SporeApp(V2).c:263703) [vcall_this]
undefined4 * FUN_00607000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fa810;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa7f4;
  FUN_00811fe0((undefined4 *)((int)this + 0x2c));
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

// FUN_00607170 @ 0x00607170 (SporeApp(V2).c:263767)
undefined4 * FUN_00607170(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00607450 @ 0x00607450 (SporeApp(V2).c:263870)
undefined4 * FUN_00607450(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fa8b0;
  param_1[1] = &PTR_LAB_013fa930;
  cSPUILayout_cSPUILayout(param_1 + 3);
  return param_1;
}

// FUN_00607480 @ 0x00607480 (SporeApp(V2).c:263883)
undefined4 * FUN_00607480(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fa948;
  param_1[1] = &PTR_LAB_013fa930;
  cSPUILayout_cSPUILayout(param_1 + 3);
  return param_1;
}

// FUN_00607580 @ 0x00607580 (SporeApp(V2).c:263951)
int FUN_00607580(void *this, int param_1_, uint param_2)
{
  char param_1 = (char)param_1_;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar1 = *(char **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((param_2 < (uint)((int)pcVar1 - iVar2)) &&
     (pcVar3 = (char *)(param_2 + iVar2), pcVar3 != pcVar1)) {
    do {
      if (*pcVar3 == param_1) break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar1);
    if (pcVar3 != pcVar1) {
      return (int)pcVar3 - iVar2;
    }
  }
  return -1;
}

// SP_Pollen_anon_cOfflineConfirmationDialog_DoMessage @ 0x00607a80 (SporeApp(V2).c:264189) [ci_lift, frame]
uint FUN_00607a80_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte **ppbVar5;
  byte *pbVar6;
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  pbVar2 = param_1;
  pbVar3 = param_1 + 1;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  pbVar3 = param_1 + -(int)pbVar3;
  pbVar6 = (byte *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  local_4 = pbVar6;
  ppbVar5 = &param_1;
  if ((int)pbVar6 <= (int)pbVar3) {
    ppbVar5 = &local_4;
  }
  param_1 = pbVar3;
  uVar4 = eastl_CompareI(*(byte **)this,pbVar2,(int)*ppbVar5);
  if (uVar4 == 0) {
    if ((int)pbVar6 < (int)pbVar3) {
      return 0xffffffff;
    }
    uVar4 = (uint)((int)pbVar3 < (int)pbVar6);
  }
  return uVar4;
}
#undef local_4

// FUN_00608090 @ 0x00608090 (SporeApp(V2).c:264367) [ci_lift, vcall_unknown_this]
void FUN_00608090_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[7] = &PTR_purecall_013eb938;
  FUN_005725a0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_006082a0 @ 0x006082a0 (SporeApp(V2).c:264462) [ci_lift]
undefined4 * FUN_006082a0_ghidra(void *this, undefined4 *param_1, uint param_2, size_t param_3)
{
  int iVar1;
  void *_Dst;
  uint uVar2;
  uint *puVar3;
  void *_Src;
  int iVar4;
  undefined1 *puVar5;
  
  uVar2 = param_2;
  iVar1 = *(int *)this;
  param_2 = (*(int *)((int)this + 4) - iVar1) - param_2;
  puVar3 = &param_2;
  if (param_3 <= param_2) {
    puVar3 = &param_3;
  }
  iVar4 = *puVar3 + iVar1 + uVar2;
  _Src = (void *)(iVar1 + uVar2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_3 = iVar4 - (int)_Src;
  FUN_00475ab0(param_1,param_3 + 1);
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,param_3);
  puVar5 = (undefined1 *)((int)_Dst + (iVar4 - (int)_Src));
  param_1[1] = puVar5;
  *puVar5 = 0;
  return param_1;
}

// FUN_00608310 @ 0x00608310 (SporeApp(V2).c:264497)
undefined4 * FUN_00608310(void *this, undefined4 *param_1, uint param_2)
{
  if (param_2 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    FUN_006082a0(this,param_1,0,param_2);
    return param_1;
  }
  FUN_0057cb10(param_1,this);
  return param_1;
}

// eastl_allocator_find_da5480 @ 0x00608340 (SporeApp(V2).c:264510)
int eastl_allocator_find_da5480(void *this, short *param_1, int param_2)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  
  sVar1 = *param_1;
  psVar5 = param_1;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  iVar2 = *(int *)this;
  psVar3 = *(short **)((int)this + 4);
  iVar4 = (int)psVar5 - (int)param_1 >> 1;
  if (((uint)(iVar4 + param_2) <= (uint)((int)psVar3 - iVar2 >> 1)) &&
     ((psVar5 = wchar_t_cf3a60((short *)(iVar2 + param_2 * 2),psVar3,param_1,param_1 + iVar4),
      psVar5 != psVar3 || (iVar4 == 0)))) {
    return (int)psVar5 - iVar2 >> 1;
  }
  return -1;
}

// FUN_006083b0 @ 0x006083b0 (SporeApp(V2).c:264540) [code_label]
#undef _DAT_015f3588
#undef _DAT_015f3594
#define _DAT_015f3588 (*(undefined4 *)GIMG(0x15f3588))
#define _DAT_015f3594 (*(undefined4 *)GIMG(0x15f3594))
undefined4 * FUN_006083b0(void)
{
  extern uint LAB_013bda60();
  if ((_DAT_015f3594 & 1) == 0) {
    _DAT_015f3594 = _DAT_015f3594 | 1;
    DAT_015f3584 = &_Src_01667bac;
    _DAT_015f3588 = &_Src_01667bac;
    DAT_015f358c = &DAT_01667bad;
    _atexit((_func_4879 *)&LAB_013bda60);
  }
  return &DAT_015f3584;
}
#undef _DAT_015f3588
#undef _DAT_015f3594

// FUN_00608530 @ 0x00608530 (SporeApp(V2).c:264555)
undefined4 * FUN_00608530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00608090(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00608590 @ 0x00608590 (SporeApp(V2).c:264567)
void FUN_00608590(void *this, undefined4 *param_1, undefined4 *param_2)
{
  if ((undefined4 *)((int)this + 4) != param_1) {
    FUN_00454cb0(param_1,*(void **)((int)this + 4),*(undefined1 **)((int)this + 8));
  }
  if ((undefined4 *)((int)this + 0x14) != param_2) {
    FUN_00454cb0(param_2,*(void **)((int)this + 0x14),*(undefined1 **)((int)this + 0x18));
    return;
  }
  return;
}

// FUN_006094a0 @ 0x006094a0 (SporeApp(V2).c:265165)
void FUN_006094a0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013fb03c;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &DAT_01667bad;
  return;
}

// FUN_006094e0 @ 0x006094e0 (SporeApp(V2).c:265182)
void FUN_006094e0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013fb068;
  param_1[2] = &PTR_LAB_013fb060;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  return;
}

// FUN_00609540 @ 0x00609540 (SporeApp(V2).c:265201)
undefined4 * FUN_00609540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fb03c;
  iVar1 = *(int *)((int)this + 0xc);
  if ((1 < *(int *)((int)this + 0x14) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00609580 @ 0x00609580 (SporeApp(V2).c:265220)
undefined4 * FUN_00609580(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fb068;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fb060;
  iVar1 = *(int *)((int)this + 0x10);
  if ((1 < *(int *)((int)this + 0x18) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006095d0 @ 0x006095d0 (SporeApp(V2).c:265241) [vcall_this]
undefined4 FUN_006095d0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0067dd30();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0067dd30();
  iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5de7b4a);
  if (iVar1 == 1) {
    piVar2 = FUN_00454cb0((void *)(param_1 + 0x10),&DAT_013fb080,&DAT_013fb084);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  piVar2 = FUN_00454cb0((void *)(param_1 + 0x10),"false","");
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00609630 @ 0x00609630 (SporeApp(V2).c:265263) [vcall_this]
undefined1 FUN_00609630(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    return *(undefined1 *)(param_1 + 0xc);
  }
  FUN_006095d0(param_1);
  piVar1 = (int *)GetServer();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 8,0x5de7b4a);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 8,0x238de9c);
    *(undefined1 *)(param_1 + 0xc) = 1;
    return *(undefined1 *)(param_1 + 0xc);
  }
  return *(undefined1 *)(param_1 + 0xc);
}

// FUN_00609790 @ 0x00609790 (SporeApp(V2).c:265315) [vcall_this]
undefined4 * FUN_00609790(void *this, int *param_1)
{
  *(undefined ***)this = &PTR_FUN_013f3a68;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013fb0f0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fb0ec;
  *(int **)((int)this + 0x98) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0xac) = 0xfffffffe;
  return this;
}

// FUN_006097f0 @ 0x006097f0 (SporeApp(V2).c:265335) [frame, regvars, reloc_const]
uint FUN_006097f0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  byte *pbVar1;
  undefined4 uVar2;
  uint in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(byte, [16], 0x10)
  
  if (*(int *)((int)this + 0x98) != 0) {
    pbVar3 = (byte *)((int)param_1 + 2);
    do {
      pbVar1 = pbVar3 + (-2 - (int)param_1);
      pbVar4 = pbVar3 + 4;
      local_10[(int)pbVar1] = pbVar1[(int)param_1] ^ pbVar1[((int)GIMG(0x13fb0dc))];
      (local_10 + 1)[(int)pbVar1] = pbVar1[((int)GIMG(0x13fb0dd))] ^ pbVar3[-1];
      pbVar4[(int)(local_10 + (-4 - (int)param_1))] =
           pbVar4[(int)&UNK_013fb0d8 - (int)param_1] ^ *pbVar3;
      pbVar4[(int)(local_10 + (-3 - (int)param_1))] =
           pbVar4[(int)&UNK_013fb0d9 - (int)param_1] ^ pbVar3[1];
      pbVar3 = pbVar4;
    } while ((int)(pbVar4 + (-2 - (int)param_1)) < 0x10);
    local_14 = this;
    FUN_011765f0((int *)((int)this + 0xc));
    pvVar7 = (void *)0x0;
    pbVar3 = local_10;
    iVar6 = 0;
    piVar5 = (int *)FUN_01176e10();
    in_EAX = FUN_01176d50((int *)((int)this + 0xc),piVar5,iVar6,(int)pbVar3,pvVar7);
    if (0 < (int)in_EAX) {
      *(undefined4 *)((int)this + 0x9c) = *param_1;
      *(undefined4 *)((int)this + 0xa0) = param_1[1];
      *(undefined4 *)((int)this + 0xa4) = param_1[2];
      uVar2 = param_1[3];
      *(undefined4 *)((int)this + 0xa8) = uVar2;
      *(undefined4 *)((int)this + 0xac) = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}
#undef local_14
#undef local_10

// FUN_00609960 @ 0x00609960 (SporeApp(V2).c:265385) [regvars, vcall_this]
uint FUN_00609960(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x98) == 0) {
    return in_EAX & 0xffffff00;
  }
  FUN_01176a20((int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0xfffffffe;
                    // WARNING: Could not recover jumptable at 0x006099ac. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 0x98) + 0x18))((void *)(*(int *)(param_1 + 0x98)));
  return uVar1;
}

// FUN_00609a00 @ 0x00609a00 (SporeApp(V2).c:265408) [code_label, regvars, vcall_this]
undefined4 FUN_00609a00(void *this, int param_1, int param_2)
{
  uint in_EAX;
  
  if ((*(int *)((int)this + 0x98) != 0) && (*(int *)((int)this + 0xac) == 0)) {
    if ((param_1 == 0) && (param_2 == 0)) {
      in_EAX = (**(code **)(*(int *)this + 0x3c))((void *)(this), (int)this + 0x9c);
      if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
      in_EAX = (**(code **)(**(int **)((int)this + 0x98) + 0x28))((void *)(*(int *)((int)this + 0x98)), 0,0);
      if ((char)in_EAX != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00609c70 @ 0x00609c70 (SporeApp(V2).c:265430) [vcall_this]
undefined4 * FUN_00609c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fb0f0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fb0ec;
  FUN_00609960((int)this);
  if (*(int **)((int)this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x98) + 8))((void *)(*(int *)((int)this + 0x98)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013f3a68;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00609cc0 @ 0x00609cc0 (SporeApp(V2).c:265449) [ci_lift, regvars]
uint FUN_00609cc0_ghidra(void)
{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  if (in_EAX == (byte *)0x0) {
    return 0;
  }
  pbVar3 = in_EAX;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  iVar4 = (int)pbVar3 - (int)(in_EAX + 1);
  while (0 < iVar4) {
    iVar2 = iVar4 + -1;
    iVar4 = iVar4 + -1;
    iVar2 = isspace((uint)in_EAX[iVar2]);
    if (iVar2 == 0) break;
    in_EAX[iVar4] = 0;
  }
  bVar1 = *in_EAX;
  while ((bVar1 != 0 && (iVar4 = isspace((uint)*in_EAX), iVar4 != 0))) {
    *in_EAX = 0;
    in_EAX = in_EAX + 1;
    bVar1 = *in_EAX;
  }
  return -(uint)(*in_EAX != 0) & (uint)in_EAX;
}

// CharTypeStringFindFirstOf_0c16a0 @ 0x00609d50 (SporeApp(V2).c:265485)
char * CharTypeStringFindFirstOf_0c16a0(char *param_1, char *param_2, char *param_3, char *param_4)
{
  char *pcVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      pcVar1 = param_3;
      do {
        if (*param_1 == *pcVar1) {
          return param_1;
        }
        pcVar1 = pcVar1 + 1;
      } while (pcVar1 != param_4);
    }
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_00609d90 @ 0x00609d90 (SporeApp(V2).c:265509)
char * FUN_00609d90(char *param_1, char *param_2, char *param_3, char *param_4)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_3 != param_4) {
    pcVar1 = param_3 + 1;
    pcVar2 = param_1;
    if (pcVar1 == param_4) {
      if (param_1 != param_2) {
        while (*param_1 != *param_3) {
          param_1 = param_1 + 1;
          if (param_1 == param_2) {
            return param_1;
          }
        }
      }
    }
    else {
      while (param_1 = pcVar2, param_1 != param_2) {
        while (*param_1 != *param_3) {
          param_1 = param_1 + 1;
          if (param_1 == param_2) {
            return param_2;
          }
        }
        if ((param_1 == param_2) || (pcVar2 = param_1 + 1, pcVar2 == param_2)) {
          return param_2;
        }
        pcVar3 = pcVar2;
        pcVar4 = pcVar1;
        if (*pcVar2 == *pcVar1) {
          do {
            pcVar4 = pcVar4 + 1;
            if (pcVar4 == param_4) {
              return param_1;
            }
            pcVar3 = pcVar3 + 1;
            if (pcVar3 == param_2) {
              return param_2;
            }
          } while (*pcVar3 == *pcVar4);
        }
      }
    }
  }
  return param_1;
}

// FUN_00609e40 @ 0x00609e40 (SporeApp(V2).c:265563)
void FUN_00609e40(undefined4 *param_1)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  return;
}

// FUN_00609e50 @ 0x00609e50 (SporeApp(V2).c:265572) [ci_lift, regvars]
undefined4 FUN_00609e50_ghidra(int *param_1)
{
  char *pcVar1;
  char *pcVar2;
  undefined4 *unaff_EDI;
  
  pcVar2 = (char *)*unaff_EDI + ((param_1[1] - unaff_EDI[1]) - *param_1);
  pcVar1 = (char *)_stricmp(pcVar2 + *param_1,(char *)*unaff_EDI);
  if ((pcVar1 == (char *)0x0) &&
     (((pcVar1 = (char *)0x0, pcVar2 == (char *)0x0 || (pcVar1 = (char *)*unaff_EDI, *pcVar1 == '.')
       ) || (pcVar2[*param_1 + -1] == '.')))) {
    return CONCAT31((int3)((uint)pcVar1 >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00609ea0 @ 0x00609ea0 (SporeApp(V2).c:265591) [vcall_this]
int * FUN_00609ea0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return this;
}

// FUN_00609ee0 @ 0x00609ee0 (SporeApp(V2).c:265616) [ci_lift, frame]
uint FUN_00609ee0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  uint uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  pbVar1 = (byte *)*param_1;
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar1);
  local_4 = puVar4;
  ppuVar3 = &param_1;
  if ((int)puVar4 <= (int)puVar5) {
    ppuVar3 = &local_4;
  }
  param_1 = puVar5;
  uVar2 = FUN_005f7870(*(byte **)this,pbVar1,(uint)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < (int)puVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)((int)puVar5 < (int)puVar4);
  }
  return uVar2;
}
#undef local_4

// rfind_da7500 @ 0x00609f40 (SporeApp(V2).c:265647) [ci_lift, frame]
int rfind_da7500_ghidra(void *this, int param_1_, uint param_2)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *(uint *)this;
  iVar2 = *(int *)((int)this + 4) - uVar1;
  if (iVar2 != 0) {
    local_4 = iVar2 - 1;
    puVar3 = &param_2;
    if (local_4 <= param_2) {
      puVar3 = &local_4;
    }
    for (uVar4 = *puVar3 + 1 + uVar1;
        (uVar5 = uVar1, uVar1 < uVar4 && (uVar5 = uVar4, *(char *)(uVar4 - 1) != param_1));
        uVar4 = uVar4 - 1) {
    }
    if (uVar5 != uVar1) {
      return (uVar5 - uVar1) + -1;
    }
  }
  return -1;
}
#undef local_4

// eastl_basic_string_find @ 0x00609f90 (SporeApp(V2).c:265678)
int eastl_basic_string_find(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = (char *)*param_1;
  iVar1 = *(int *)this;
  pcVar2 = *(char **)((int)this + 4);
  iVar4 = param_1[1] - (int)pcVar3;
  if ((uint)(iVar4 + param_2) <= (uint)((int)pcVar2 - iVar1)) {
    pcVar3 = FUN_00609d90((char *)(iVar1 + param_2),pcVar2,pcVar3,pcVar3 + iVar4);
    if ((pcVar3 != pcVar2) || (iVar4 == 0)) {
      return (int)pcVar3 - iVar1;
    }
  }
  return -1;
}

// eastl_basic_string_compare @ 0x00609fe0 (SporeApp(V2).c:265701) [ci_lift, frame]
uint FUN_00609fe0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  uint uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  pbVar1 = (byte *)*param_1;
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar1);
  local_4 = puVar4;
  ppuVar3 = &param_1;
  if ((int)puVar4 <= (int)puVar5) {
    ppuVar3 = &local_4;
  }
  param_1 = puVar5;
  uVar2 = eastl_CompareI(*(byte **)this,pbVar1,(int)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < (int)puVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)((int)puVar5 < (int)puVar4);
  }
  return uVar2;
}
#undef local_4

// FUN_0060a040 @ 0x0060a040 (SporeApp(V2).c:265732) [ci_lift, unknown_ret]
undefined4 FUN_0060a040_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fb1a0;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &DAT_01667bad;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060a080 @ 0x0060a080 (SporeApp(V2).c:265754)
void FUN_0060a080(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// SP_Pollen_cURLParts_dtor_cURLParts @ 0x0060a100 (SporeApp(V2).c:265781) [ci_lift, unknown_ret]
undefined4 FUN_0060a100_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xb0;
  iVar3 = 8;
  do {
    iVar2 = *(int *)(iVar4 + -0x10);
    piVar1 = (int *)(iVar4 + -8);
    iVar4 = iVar4 + -0x10;
    if ((1 < *piVar1 - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar4 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar4) && (iVar4 != 0)) {
    FUN_00f47380(iVar4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_fixed_string_base_append @ 0x0060a150 (SporeApp(V2).c:265809) [ci_lift, frame]
int * FUN_0060a150_ghidra(void *this, undefined1 *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  size_t sVar5;
  undefined1 *_Dst;
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  puVar2 = param_2;
  if (param_1 != param_2) {
    sVar5 = (int)param_2 - (int)param_1;
    puVar3 = (undefined1 *)((*(int *)((int)this + 8) - *(int *)this) + -1);
    local_8 = (undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + sVar5);
    local_4 = sVar5;
    if (puVar3 < local_8) {
      if (puVar3 < (undefined1 *)0x9) {
        param_2 = &DAT_00000008;
      }
      else {
        param_2 = (undefined1 *)((int)puVar3 * 2);
      }
      ppuVar4 = &local_8;
      if (local_8 <= param_2) {
        ppuVar4 = &param_2;
      }
      puVar3 = *ppuVar4;
      param_2 = (undefined1 *)DoAllocateBuckets_e68c90((uint)(puVar3 + 1),"Editor",0);
      sVar5 = *(int *)((int)this + 4) - (int)*(void **)this;
      memcpy(param_2,*(void **)this,sVar5);
      _Dst = param_2 + sVar5;
      memcpy(_Dst,param_1,local_4);
      _Dst[(int)puVar2 - (int)param_1] = 0;
      iVar1 = *(int *)this;
      if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
         (iVar1 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar1);
      }
      *(undefined1 **)this = param_2;
      *(undefined1 **)((int)this + 4) = _Dst + ((int)puVar2 - (int)param_1);
      *(undefined1 **)((int)this + 8) = param_2 + (int)(puVar3 + 1);
      return this;
    }
    memcpy((void *)(*(int *)((int)this + 4) + 1),param_1 + 1,(int)param_2 - (int)(param_1 + 1));
    *(undefined1 *)(sVar5 + *(int *)((int)this + 4)) = 0;
    **(undefined1 **)((int)this + 4) = *param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + sVar5;
  }
  return this;
}
#undef local_8
#undef local_4

// FUN_0060a270 @ 0x0060a270 (SporeApp(V2).c:265865) [vcall_this]
void FUN_0060a270(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*param_1;
  while (puVar4 != param_1) {
    puVar1 = (undefined4 *)puVar4[2];
    puVar2 = (undefined4 *)*puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  return;
}

// eastl_fixed_string_base_assign @ 0x0060a2c0 (SporeApp(V2).c:265890)
int * eastl_fixed_string_base_assign(void *this, void *param_1, undefined1 *param_2)
{
  void *pvVar1;
  uint _Size;
  uint _Size_00;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size_00 = (int)param_2 - (int)param_1;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (_Size < _Size_00) {
    memcpy(pvVar1,param_1,_Size);
    eastl_fixed_string_base_append(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(pvVar1,param_1,_Size_00);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size_00);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
      return this;
    }
  }
  return this;
}

// FUN_0060a580 @ 0x0060a580 (SporeApp(V2).c:266047)
undefined4 * FUN_0060a580(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060a080(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060a5a0 @ 0x0060a5a0 (SporeApp(V2).c:266059) [vcall_this]
void FUN_0060a5a0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  puVar3 = (undefined4 *)piVar2[2];
  if ((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  FUN_00f47380((int)piVar2);
  *param_1 = iVar1;
  return;
}

// sym_1_DoInsertValue_3ab9d0 @ 0x0060a600 (SporeApp(V2).c:266084) [ci_lift, unknown_ret]
undefined4 sym_1_DoInsertValue_3ab9d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_0060a6a0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_0060a6a0: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060a9f0 @ 0x0060a9f0 (SporeApp(V2).c:266295)
undefined4 * FUN_0060a9f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fb1c4;
  FUN_00f47380(*(int *)((int)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  FUN_0060a270((undefined4 *)((int)this + 0x14));
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060b110 @ 0x0060b110 (SporeApp(V2).c:266466) [vcall_this]
undefined4 FUN_0060b110(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 8,0x238de9c);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0,0x238de9c);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0060b150 @ 0x0060b150 (SporeApp(V2).c:266486)
undefined4 * FUN_0060b150(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fb2b8;
  param_1[1] = &PTR_LAB_013fb29c;
  *(undefined1 *)(param_1 + 3) = 0;
  cSPUILayout_cSPUILayout(param_1 + 4);
  return param_1;
}
