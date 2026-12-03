/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00601790 @ 0x00601790 (SporeApp(V2).c:260310)
undefined4 * FUN_00601790(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013fa46c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fa460;
  param_1[2] = &PTR_LAB_013fa450;
  param_1[4] = &PTR_LAB_013fa448;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_00600da0(param_1 + 8);
  param_1[0x30] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x32);
  param_1[0x30] = &PTR_LAB_013fa378;
  param_1[0x39] = 0;
  param_1[0x43] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x45);
  param_1[0x43] = &PTR_LAB_013fa3ec;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x5a);
  param_1[0x61] = &PTR_FUN_013eb394;
  param_1[0x58] = &PTR_LAB_013fa434;
  param_1[0x61] = &PTR_LAB_013fa42c;
  param_1[0x62] = &_Src_01667bac;
  param_1[99] = &_Src_01667bac;
  param_1[100] = &DAT_01667bad;
  param_1[0x68] = &DAT_01667bad;
  param_1[0x66] = &_Src_01667bac;
  param_1[0x67] = &_Src_01667bac;
  param_1[0x6c] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x6e);
  param_1[0x6c] = &PTR_FUN_013fa38c;
  param_1[0x77] = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 0x79);
  param_1[0x77] = &PTR_LAB_013fa3a0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x88] = 0;
  FUN_0093a560(param_1 + 0x8a,4,'\0');
  FUN_0093a480(param_1 + 0x8a,0,'\0');
  return param_1;
}

// FUN_00601930 @ 0x00601930 (SporeApp(V2).c:260364) [ci_lift, vcall_unknown_this]
void FUN_00601930_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fa46c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fa460;
  param_1[2] = &PTR_LAB_013fa450;
  param_1[4] = &PTR_LAB_013fa448;
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  iVar1 = param_1[0x83];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x77] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x79);
  param_1[0x6c] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x6e);
  FUN_00601730(param_1 + 0x58);
  param_1[0x43] = &PTR_LAB_013fa3ec;
  iVar1 = param_1[0x53];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x4c] != 0) {
    FUN_00f47380(param_1[0x4c]);
  }
  param_1[0x43] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x45);
  param_1[0x30] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x32);
  FUN_00600df0(param_1 + 8);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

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

// FUN_00601da0 @ 0x00601da0 (SporeApp(V2).c:260624) [vcall_this]
void FUN_00601da0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0x210);
  for (piVar4 = *(int **)((int)this + 0x20c); (piVar4 != piVar1 && ((int *)*piVar4 != param_1));
      piVar4 = piVar4 + 1) {
  }
  piVar2 = piVar4 + 1;
  if (piVar2 < piVar1) {
    memcpy(piVar4,piVar2,(int)piVar1 - (int)piVar2);
  }
  *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + -4;
  if (((*(void **)((int)this + 0x14) != (void *)0x0) &&
      (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x46967c0,'\x01'), piVar1 != (int *)0x0))
     && (param_1 != (int *)0x0)) {
    piVar4 = param_1 + 2;
    piVar2 = cSPUILayout_FindWindowByID(piVar4,param_1[8],'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID(piVar4,param_1[8],'\x01');
      iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      if (iVar3 != 0) {
        piVar4 = cSPUILayout_FindWindowByID(piVar4,param_1[8],'\x01');
        (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), piVar4);
      }
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}

// FUN_00601e60 @ 0x00601e60 (SporeApp(V2).c:260661) [vcall_this]
undefined4 FUN_00601e60(void *param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c);
  while ((uVar1 & 0xfffffffc) != 0) {
    FUN_00601da0(param_1,*(int **)(*(int *)((int)param_1 + 0x20c) + -4 +
                                  (*(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c)
                                  >> 2) * 4));
    uVar1 = *(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c);
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x14),'\x01');
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 0x10,0x238de9c,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 0x10,0x62752d3,0xffffd8f1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00601f00 @ 0x00601f00 (SporeApp(V2).c:260687) [vcall_this]
void FUN_00601f00(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],0x43c8b98,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],-0x5212ae2b,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],-0x7422c614,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],0x3af239c4,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[5],0x9a0474a,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4519b5f,0,0);
  FUN_00601e60(param_1);
                    // WARNING: Could not recover jumptable at 0x00601fbf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return;
}

// FUN_00601fd0 @ 0x00601fd0 (SporeApp(V2).c:260718) [ci_lift, code_label, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00601fd0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_006025a7();
  extern uint LAB_00602619();
  extern uint LAB_00602621();
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffa4;
  void *this_00;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  *(undefined4 *)((int)this + 4) = param_2;
  this_00 = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x20) = param_3;
  cSPUILayout_Init(this_00,param_1,'\0',0x5b598fa);
  cSPUILayout_GetObjects((int)this_00);
  piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x24) = iVar4 != 0;
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x25) = iVar4 != 0;
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x26) = iVar4 != 0;
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x4ea67b3,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b591a8,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b591d8,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      piVar5 = (int *)FUN_0067dcf0();
      cVar1 = (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      }
      piVar3 = cSPUILayout_FindWindowByID(this_00,0x669ea05,'\x01');
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
        if (piVar3 != (int *)0x0) {
          piVar5 = (int *)FUN_0067dcf0();
          (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        }
      }
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b591d8,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x4ea67b3,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b75578,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b757b0,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b75950,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b75b28,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
  }
  piVar3 = (int *)FUN_0067dd30();
  cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(char *)((int)this + 0x27) = cVar1;
  cSPUILayout_FindWindowByID(this_00,0x462c820,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462c820,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cb58,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cb78,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cba0,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cbb0,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x462cbb8,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
  if (cVar1 == '\x01') {
    iVar4 = 0x462c820;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0x462cb58;
  }
  else if (cVar1 == '\x03') {
    iVar4 = 0x462cb78;
  }
  else {
    iVar4 = 0x462c820;
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x473b8cc,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,iVar4,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
  }
  piVar3 = (int *)FUN_0067dd30();
  cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x473b8cb);
  *(char *)((int)this + 0x28) = cVar1;
  if (cVar1 == '\x01') {
    iVar4 = 0x462cba0;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0x462cbb0;
  }
  else if (cVar1 == '\x03') {
    iVar4 = 0x462cbb8;
  }
  else {
    iVar4 = 0x462cba0;
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x473b8cb,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,iVar4,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
  }
  FUN_006b5060((undefined4 *)&stack0xffffffa4);
  bVar2 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar2) {
    FUN_006b54b0(&stack0xffffffa4,0xad7b2086,0x6318d68);
  }
  else {
    piVar3 = (int *)FUN_006b1f90();
    psVar6 = (short *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    FUN_00579a90(&stack0xffffff94,psVar6);
    iVar15 = 0;
    iVar4 = iVar12;
    do {
      psVar6 = (short *)&lpSubBlock_013fa488;
      do {
        psVar8 = psVar6;
        psVar6 = psVar8 + 1;
      } while (*psVar6 != 0);
      iVar10 = iVar13 - iVar12 >> 1;
      if (iVar10 == 0) {
LAB_006025a7: ;
        iVar7 = -1;
      }
      else {
        iVar7 = CharTypeStringRFindFirstOf(iVar12 + 2 + (iVar10 + -1) * 2,iVar12,(short *)&lpSubBlock_013fa488,
                             (short *)(&lpSubBlock_013fa488 + ((int)(psVar8 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2))
        ;
        if (iVar7 == iVar12) goto LAB_006025a7;
        iVar7 = (iVar7 - iVar12) + -2 >> 1;
      }
      if (iVar7 == -1) {
        psVar6 = (short *)&_Source_013fa030;
        do {
          psVar8 = psVar6;
          psVar6 = psVar8 + 1;
        } while (*psVar6 != 0);
        if (iVar10 == 0) {
LAB_00602619: ;
          iVar7 = -1;
        }
        else {
          iVar7 = CharTypeStringRFindFirstOf(iVar12 + 2 + (iVar10 + -1) * 2,iVar12,(short *)&_Source_013fa030,
                               (short *)(&_Source_013fa030 + ((int)(psVar8 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
          if (iVar7 == iVar12) goto LAB_00602619;
          iVar7 = (iVar7 - iVar12) + -2 >> 1;
        }
        if (iVar7 != -1) goto LAB_00602621;
      }
      else {
LAB_00602621: ;
        iVar12 = iVar4;
        uVar11 = iVar10 - iVar7;
        if (iVar15 != 0) {
          uVar11 = uVar11 - 1;
          iVar7 = iVar7 + 1;
        }
        WString_Erase(&stack0xffffff94,iVar7,uVar11);
        iVar4 = iVar12;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 2);
    piVar3 = (int *)FUN_0067de40();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), iVar12,0);
    FUN_006b54b0(&stack0xffffffa4,0xad7b2086,0x631825f);
    if ((2 < (int)(iVar14 - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
      FUN_00f47380(iVar12);
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x6317e08,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      iVar4 = *piVar3;
      uVar9 = SP_cString_c_str((int)&stack0xffffffa4);
      (**(code **)(iVar4 + 0x80))(uVar9);
    }
  }
  SP_cString_cString((int *)&stack0xffffffa4);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006026f0 @ 0x006026f0 (SporeApp(V2).c:261001) [ci_lift, frame, regvars, vcall_this]
uint FUN_006026f0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  int unaff_EDI;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar2 = param_2[2];
  if (uVar2 == 0x287259f6) {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar2 == 0x5b1cc48) {
      if ((int *)*param_2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x8ed27e7a);
        uVar2 = 0;
        if (piVar3 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          piVar3 = (int *)FUN_0067dd30();
          uVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5de7b4a,(uVar2 >> 2 & 1) != 0);
        }
      }
    }
    else {
      if (uVar2 == 0x43b6178) {
        iVar4 = FUN_00607a60();
        uVar5 = 0;
        if (iVar4 != 0) {
          piVar3 = (int *)FUN_00607a60();
          uVar5 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar2 == 0x56648f8) {
        piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),0x56648f8,'\x01');
        uVar5 = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
          uVar5 = 0;
          if (piVar3 != (int *)0x0) {
            uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
            piVar3 = (int *)FUN_0067dd30();
            uVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5664a8b,(byte)(uVar2 >> 2) & 1);
          }
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (((uVar2 == 0x626f940) || (uVar2 == 0x626f9c0)) || (uVar2 == 0x685a785)) {
        piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),uVar2,'\x01');
        uVar5 = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
          uVar5 = 0;
          if (piVar3 != (int *)0x0) {
            uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
            piVar3 = (int *)FUN_0067dd30();
            uVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar2,(byte)(uVar6 >> 2) & 1);
          }
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else if (uVar2 == 0xaf0b6441) {
    iVar4 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (((iVar4 != 0x626f958) && (iVar4 != 0x685a63c)) && (iVar4 != 0x685a821)) {
      return 0;
    }
    iVar1 = param_2[5];
    puStack_10 = &_Src_01667bac;
    puStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bae;
    FUN_0041e050(&puStack_10,&DAT_013fa490);
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),*(int *)((int)this + 0x20),'\x01');
    iVar7 = iVar4 + 1;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar7,1);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), unaff_ESI);
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,iVar1);
    if ((2 < (int)(unaff_EDI - iVar7 & 0xfffffffeU)) && (iVar7 != 0)) {
      iVar7 = FUN_00f47380(iVar7);
    }
    return CONCAT31((int3)((uint)iVar7 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00602940 @ 0x00602940 (SporeApp(V2).c:261097) [ci_lift, frame, partial_var, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00602940_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff94;
  void *this_00;
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  undefined4 uVar8;
  undefined2 *puVar9;
  undefined *puVar10;
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define aiStack_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FARR(undefined4, [2], 0x3c)
#define aiStack_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define bStack_8 GHIDRA_FVAR(bool, 0x8)
#define uStack_7 GHIDRA_FVAR(undefined3, 0x7)
#define bStack_4 GHIDRA_FVAR(bool, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  piVar3 = (int *)FUN_00607a60();
  FUN_006b5060(&local_28);
  FUN_006b5060(local_3c);
  FUN_006b5060(local_50);
  cVar1 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  if (cVar1 == '\0') {
    FUN_006b54b0(&local_28,0xad7b2086,0x56528a4);
    FUN_006b54b0(local_50,0xad7b2086,0x565289f);
    FUN_006b54b0(local_3c,0xad7b2086,0x56528a5);
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 == '\0') && (param_1 == '\0')) {
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_0093c6d0(&iStack_60,puVar5);
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      if ((2 < (int)(iStack_58 - iStack_60 & 0xfffffffeU)) && (iStack_60 != 0)) {
        FUN_00f47380(iStack_60);
      }
      FUN_006b54b0(&local_28,0xad7b2086,0x56528a8);
      FUN_006b54b0(local_50,0xad7b2086,0x565289d);
      FUN_006b54b0(local_3c,0xad7b2086,0x56528a9);
    }
    else {
      FUN_006b54b0(&local_28,0xad7b2086,0x56528a6);
      FUN_006b54b0(local_50,0xad7b2086,0x565289e);
      FUN_006b54b0(local_3c,0xad7b2086,0x56528a7);
    }
  }
  this_00 = (void *)((int)this + 8);
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x46c1500,'\x01');
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
    piVar6 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    iVar7 = *piVar6;
    SP_cString_c_str((int)&local_28);
    (**(code **)(iVar7 + 0x80))();
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  }
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x5669738,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar7 = *piVar4;
    SP_cString_c_str((int)local_3c);
    (**(code **)(iVar7 + 0x80))();
  }
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x43b6178,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar7 = *piVar4;
    SP_cString_c_str((int)local_50);
    (**(code **)(iVar7 + 0x80))();
    FUN_00806e40(piVar4,1);
  }
  piVar4 = cSPUILayout_FindWindowByID(this_00,0x43b6428,'\x01');
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
    iVar7 = *piVar4;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    (**(code **)(iVar7 + 0x28))();
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    piVar3 = (int *)FUN_0067dd30();
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined1 *)((int)this + 0x49) = uVar2;
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b1cc48,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    puVar10 = (undefined *)0x626f940;
    cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    bStack_4 = CONCAT31(uStack_3,cVar1 == '\x01');
    *(char *)((int)this + 0x4a) = cVar1;
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x626f940,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    cVar1 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    bStack_8 = CONCAT31(uStack_7,cVar1 == '\x01');
    *(char *)((int)this + 0x4c) = cVar1;
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x626f9c0,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    uVar8 = 0x626f958;
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined1 *)((int)this + 0x4b) = uVar2;
    piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xaf062e1d);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), *(undefined1 *)((int)this + 0x4b),0);
      puVar10 = &_Src_01667bac;
      unaff_EDI = &DAT_01667bae;
      FUN_0041e050((undefined4 *)&stack0xffffff80,&DAT_013fa490);
      piVar4 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x626f959,1);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), uVar8);
      if (2 < (int)(unaff_EBP + 0xfe998452U & 0xfffffffe)) {
        FUN_00f47380(((int)GIMG(0x1667bae)));
      }
    }
    piVar4 = (int *)FUN_0067dd30();
    cVar1 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x685a785);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),cVar1 == '\x01');
    *(char *)((int)this + 0x4d) = cVar1;
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x685a785,'\x01');
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,uStack_18);
    }
    piVar4 = (int *)FUN_0067dd30();
    uVar8 = 0x685a821;
    uVar2 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x685a821);
    *(undefined1 *)((int)this + 0x4e) = uVar2;
    piVar4 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
    piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x685a821,1);
    if (piVar4 == (int *)0x0) {
      piStack_24 = (int *)0x0;
    }
    else {
      piStack_24 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xaf062e1d);
    }
    piVar4 = piVar3;
    if (piStack_24 != piVar3) {
      if (piStack_24 != (int *)0x0) {
        (**(code **)*piStack_24)((void *)(piStack_24));
      }
      piVar4 = piStack_24;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined1 *)((int)this + 0x4e),0);
      puVar9 = &DAT_01667bae;
      FUN_0041e050((undefined4 *)&stack0xffffff70,&DAT_013fa490);
      piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x685a822,1);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), uVar8);
      if ((2 < (int)((int)puVar10 - (int)puVar9 & 0xfffffffeU)) && (puVar9 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puVar9);
      }
    }
    piVar3 = (int *)FUN_0067dd30();
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x685a63c);
    *(undefined1 *)((int)this + 0x4f) = uVar2;
    piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x685a63c,1);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    piVar6 = piVar4;
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar6 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
      FUN_0041e050((undefined4 *)&stack0xffffff94,&DAT_013fa490);
      piVar3 = cSPUILayout_FindWindowByID(this_00,*(int *)((int)this + 0x20),'\x01');
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
      if ((2 < (int)(unaff_EBP - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (undefined2 *)0x0))
      {
        FUN_00f47380((int)unaff_EDI);
      }
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  else {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b1cc48,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x5b76718,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dd30();
    uVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined1 *)((int)this + 0x49) = uVar2;
  }
  piVar3 = (int *)FUN_0067dd30();
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  *(bool *)((int)this + 0x48) = iVar7 != 0;
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x56648f8,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  }
  FUN_006b5060(&uStack_1c);
  FUN_006b54b0(&uStack_1c,0xad7b2086,0x5664d28);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x56648e8,'\x01');
  iVar7 = *piVar3;
  SP_cString_c_str((int)&uStack_1c);
  (**(code **)(iVar7 + 0x80))();
  SP_cString_cString(&iStack_20);
  SP_cString_cString(&iStack_5c);
  SP_cString_cString(aiStack_48);
  SP_cString_cString(aiStack_34);
  return;
}
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef local_50
#undef aiStack_48
#undef local_3c
#undef aiStack_34
#undef local_28
#undef piStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef bStack_8
#undef uStack_7
#undef bStack_4
#undef uStack_3
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006031c0 @ 0x006031c0 (SporeApp(V2).c:261356) [ci_lift, regvars, stackref, vcall_this]
void FUN_006031c0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0xfffffff4;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  (**(code **)*param_1)((void *)(param_1), param_2,this,param_3);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x46967c0,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(param_1 + 2,param_1[8],'\x01');
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar3);
  piVar2 = cSPUILayout_FindWindowByID(param_1 + 2,param_1[8],'\x01');
  FUN_00806bf0(piVar2);
  puVar1 = *(undefined4 **)((int)this + 0x210);
  if (puVar1 < *(undefined4 **)((int)this + 0x214)) {
    *(undefined4 **)((int)this + 0x210) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00630b30((void *)((int)this + 0x20c),puVar1,(undefined4 *)&stack0xfffffff4);
  }
  return;
}

// Init_d24bd0 @ 0x00603260 (SporeApp(V2).c:261385) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 Init_d24bd0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
  char cVar12;
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  bVar1 = false;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar9 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))((void *)(piVar9));
    }
  }
  uVar4 = cSPUILayout_Init_fb5740(*(void **)((int)this + 0x14),L"GameSettings",0x40464100,'\x01',0x5b598f7);
  piVar3 = *(int **)((int)this + 0x14);
  if ((char)uVar4 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID(piVar3,0x43c8b98,'\x01');
    uVar4 = 0x5b598f7;
    pvVar5 = (void *)thunk_FUN_0080fee0();
    iVar6 = cSPUILayoutManager_GetWorldMainWindow(pvVar5,uVar4);
    afStack_24[0] = 0.0;
    afStack_24[2] = 0.0;
    afStack_24[1] = 1.0;
    afStack_24[3] = (float)DAT_0151d728;
    pfVar7 = (float *)FUN_00805260(iVar6);
    if ((((*pfVar7 != 0.0) || (pfVar7[1] != 0.0)) || (pfVar7[2] != 1.0)) || (pfVar7[3] != 0.0)) {
      FUN_00808230(piVar3,afStack_24);
      bVar1 = true;
    }
    puVar2 = (undefined4 *)((int)this + 0x20);
    FUN_006031c0(this,puVar2,&DAT_0151d960,0x463f008);
    FUN_006031c0(this,(undefined4 *)((int)this + 0xc0),&DAT_0151d96c,0x437a960);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      puVar11 = &DAT_0151d978;
    }
    else {
      puVar11 = &DAT_0151d984;
    }
    FUN_006031c0(this,(undefined4 *)((int)this + 0x10c),puVar11,0x437a968);
    FUN_006031c0(this,(undefined4 *)((int)this + 0x160),&DAT_0151d990,0x437a978);
    FUN_006031c0(this,(undefined4 *)((int)this + 0x1b0),&DAT_0151d99c,0x46c1800);
    FUN_006031c0(this,(undefined4 *)((int)this + 0x1dc),&DAT_0151d9a8,0x679e383);
    uVar8 = FUN_006008c0((undefined4 *)((int)this + 0x1dc),param_1);
    if ((char)uVar8 == '\0') {
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x473ff98,'\x01');
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 2,0);
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 0x10,1);
      }
    }
    FUN_00600c00((int)puVar2);
    FUN_00600e80(puVar2,*(int *)((int)this + 0xbc));
    if (bVar1) {
      FUN_00807040(piVar3);
    }
    piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x473ff78,'\x01');
    if (piVar9 != (int *)0x0) {
      cVar12 = 'z';
      piVar10 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
      (**(code **)(*piVar10 + 0x28))((void *)(piVar10), 4,1);
      pvVar5 = *(void **)((int)this + 0x14);
      iVar6 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9), 1);
      piVar9 = cSPUILayout_FindWindowByID(pvVar5,iVar6,cVar12);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 2,1);
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,1);
      }
    }
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x473ff88,'\x01');
      if (piVar9 != (int *)0x0) {
        FUN_006b5060(aiStack_14);
        FUN_006b54b0(aiStack_14,0xad7b2086,0x473ef2e);
        iVar6 = *piVar9;
        uVar8 = SP_cString_c_str((int)aiStack_14);
        (**(code **)(iVar6 + 0x80))(uVar8);
        SP_cString_cString(aiStack_14);
      }
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 0x10,0x238de9c);
    piVar3 = (int *)SP_MessageServer();
    uVar8 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 0x10,0x62752d3);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    uVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return uVar4 & 0xffffff00;
}
#undef afStack_24
#undef aiStack_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006035d0 @ 0x006035d0 (SporeApp(V2).c:261503) [vcall_this]
undefined4 FUN_006035d0(undefined4 param_1)
{
  undefined4 *puVar1;
  int *this;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x248,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = FUN_00601790(puVar1);
  }
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  uVar2 = Init_d24bd0(this,param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_00600ab0((int)this);
    if ((char)uVar3 != '\0') {
      if (this != (int *)0x0) {
        uVar3 = (**(code **)(*this + 4))((void *)(this));
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = FUN_00601e60(this);
  }
  if (this != (int *)0x0) {
    uVar2 = (**(code **)(*this + 4))((void *)(this));
  }
  return uVar2 & 0xffffff00;
}

// SP_cOnlineTab_Init @ 0x00603650 (SporeApp(V2).c:261551) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00603650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  int *piVar1;
  int *piVar2;
  int *unaff_EDI;
  undefined4 uVar3;
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  local_18[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = 0xe280c622;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe280c622,0,local_18);
  if ((unaff_EDI != (int *)0x0) &&
     (FUN_006a0bc0(unaff_EDI,(int *)0x9f9c97de,(int)&stack0xffffffe0,&stack0xffffffe4,uVar3),
     unaff_EDI != (int *)0x0)) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18

// FUN_00603820 @ 0x00603820 (SporeApp(V2).c:261579) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00603820_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern uint LAB_0060389e();
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  code *pcVar5;
  uint *unaff_ESI;
  uint *puVar6;
  char unaff_retaddr;
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (uint *)0x0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_14);
  puVar6 = (uint *)&DAT_0151d5b4;
  if (DAT_0151d5b4 != 0) {
    do {
      if (unaff_retaddr == '\0') {
        puVar4 = *(uint **)((int)this + 0x28);
        puVar2 = FUN_005701b0(*(uint **)((int)this + 0x24),(int)puVar4,puVar6);
        if (((puVar2 == puVar4) || (*puVar6 < *puVar2)) || (puVar2 == puVar2 + 2)) {
          puVar2 = puVar4;
        }
        if (puVar2[1] == 0xffffffff) goto LAB_0060389e;
      }
      else {
LAB_0060389e: ;
        if ((param_1 == '\0') && (unaff_ESI != local_14)) {
          puVar4 = unaff_ESI;
          do {
            if (*puVar4 == *puVar6) {
              if (puVar4 != local_14) {
                piVar1 = (int *)FUN_0067dd30();
                pcVar5 = *(code **)(*piVar1 + 0x30);
                goto LAB_006038c8;
              }
              break;
            }
            puVar4 = puVar4 + 1;
          } while (puVar4 != local_14);
        }
        piVar1 = (int *)FUN_0067dd30();
        pcVar5 = *(code **)(*piVar1 + 0x34);
LAB_006038c8: ;
        uVar3 = (*pcVar5)(*puVar6);
        puVar4 = FUN_00564a10((undefined4 *)((int)this + 0x24),puVar6);
        *puVar4 = uVar3;
      }
      puVar6 = puVar6 + 1;
    } while (*puVar6 != 0);
  }
  if ((unaff_ESI != (uint *)0x0) && (unaff_ESI[-1] != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00603920 @ 0x00603920 (SporeApp(V2).c:261644) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00603920_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  puVar2 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
  uVar1 = *puVar2;
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),*(int *)((int)this + 0x20),'\x01');
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &pvStack_4);
    piVar4 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xfffffff0);
    if (unaff_EDI != (int *)*piVar4) {
      do {
        uVar5 = (**(code **)(unaff_EDI[-1] + 0x20))();
        if ((uVar5 == uVar1) && (unaff_EDI + -1 != (int *)0x0)) {
          piVar4 = (int *)(**(code **)(unaff_EDI[-1] + 0xc))(0x8ed27e7a);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
          }
        }
        unaff_EDI = (int *)*unaff_EDI;
        piVar4 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffec);
      } while (unaff_EDI != (int *)*piVar4);
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef pvStack_4

// FUN_00603a10 @ 0x00603a10 (SporeApp(V2).c:261684) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00603a10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  void *this;
  char cVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *this_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
  
  *(undefined1 *)((int)param_1 + 0x3c) = 1;
  FUN_00603920(param_1,0x461709e);
  FUN_00603920(param_1,0x461709f);
  FUN_00603920(param_1,0x46170a0);
  FUN_00603920(param_1,0x46170a3);
  FUN_00603920(param_1,0x46170a6);
  FUN_00603920(param_1,0x46170a7);
  FUN_00603920(param_1,0x4c0dd839);
  this = (void *)((int)param_1 + 8);
  piVar2 = cSPUILayout_FindWindowByID(this,*(int *)((int)param_1 + 0x20),'\x01');
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x46170a4,1);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xaf062e1d), piVar2 != (int *)0x0)) {
    (**(code **)*piVar2)((void *)(piVar2));
    puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),(uint *)&stack0xffffffbc);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *puVar3 << 8,0);
    puStack_30 = &_Src_01667bac;
    puStack_2c = &_Src_01667bac;
    puStack_28 = &DAT_01667bae;
    FUN_0041e050(&puStack_30,&DAT_013fa490);
    piVar2 = cSPUILayout_FindWindowByID(this,*(int *)((int)param_1 + 0x20),'\x01');
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4728b30,0);
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), uStack_38);
    if ((2 < (int)((int)puStack_20 - (int)puStack_28 & 0xfffffffeU)) &&
       (puStack_28 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puStack_28);
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(this,*(int *)((int)param_1 + 0x20),'\x01');
  piVar9 = (int *)&DAT_00000001;
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x46170a1);
  if ((piVar2 != (int *)0x0) &&
     (this_00 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5), this_00 != (undefined4 *)0x0)
     ) {
    piVar2 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
    FUN_0081cce0(this_00);
    uVar8 = 0;
    if (0 < iVar4) {
      do {
        cVar1 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), uVar8,&uStack_38,&uStack_3c,&stack0xffffffc0);
        if (cVar1 == '\0') break;
        puStack_20 = &_Src_01667bac;
        puStack_1c = &_Src_01667bac;
        puStack_18 = &DAT_01667bae;
        FUN_0041e050(&puStack_20,L"%4u x %4u @ %3uHz");
        puStack_30 = (undefined *)0xa10d844a;
        puStack_2c = (undefined *)0x510a95b;
        puStack_28 = (undefined2 *)0x40464100;
        iVar5 = FUN_0081b6a0(this_00,(int *)&puStack_30,0);
        uStack_34 = 0x46170a1;
        puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),&uStack_34);
        if (uVar8 == *puVar3) {
          OnMenuItemSelected(this_00,0,iVar5);
        }
        if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
           (puStack_20 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_20);
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar4);
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 8),*(int *)((int)param_1 + 0x20),'\x01');
  piVar6 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x5b591c0,1);
  piVar2 = (int *)0x0;
  if ((piVar6 != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
    (**(code **)*piVar6)((void *)(piVar6));
    uStack_3c = 0x46170a2;
    puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),&uStack_3c);
    uStack_3c = CONCAT31(GHIDRA_PART(uint3, uStack_3c, 1),*puVar3 != 0);
    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,uStack_3c);
    piVar2 = piVar6;
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 8),*(int *)((int)param_1 + 0x20),'\x01');
  piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x6f20fb8,1);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  piVar7 = piVar2;
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    piVar7 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (piVar7 != (int *)0x0) {
    puVar3 = FUN_00564a10((void *)((int)param_1 + 0x24),(uint *)&stack0xffffffbc);
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,CONCAT31(0x46170,*puVar3 != 0));
  }
  *(undefined1 *)((int)param_1 + 0x3c) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (piVar9 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Could not recover jumptable at 0x00603dd2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar9 + 4))((void *)(piVar9));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_20
#undef puStack_1c
#undef puStack_18

// FUN_00603de0 @ 0x00603de0 (SporeApp(V2).c:261820) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00603de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  local_18[0] = 0x46170a2;
  piVar1 = (int *)FUN_0067dd30();
  puVar2 = FUN_00564a10((void *)(param_1 + 0x24),local_18);
  uVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x46170a2);
  if (uVar3 != *puVar2) {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = (int *)&DAT_0151d5b4;
  do {
    if (*piVar1 == 0x46170a3) break;
    piVar1 = piVar1 + 1;
  } while (piVar1 != &DAT_0151d5e8);
  if ((uint)((int)(piVar1 + -(int)((uint)GIMG(0x151d5b4) / 4u)) >> 2) < 0xd) {
    piVar4 = (int *)FUN_0067dd30();
    iVar5 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x46170a3);
    if (iVar5 != (&DAT_0151d5b4)[(int)(piVar1 + -(int)((uint)GIMG(0x151d5b4) / 4u)) >> 2]) {
      uStack_8 = 0;
      uStack_6 = 0;
      FUN_00422eb0(local_18,(undefined4 *)&stack0xffffffe4);
      piVar1 = DAT_015fd91c;
      uVar3 = EA_Hash_FNV1_String8((byte *)"PrefsClearGraphicsCache",0x811c9dc5,1);
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uVar3,local_18);
      if ((uStack_8 & 4) != 0) {
        FUN_0093db80(local_18,'\0');
      }
    }
  }
  puVar2 = &DAT_0151d5b4;
  uVar3 = DAT_0151d5b4;
  while (uVar3 != 0) {
    piVar1 = (int *)FUN_0067dd30();
    iVar5 = *piVar1;
    puVar6 = FUN_00564a10((void *)(param_1 + 0x24),puVar2);
    (**(code **)(iVar5 + 0x2c))(*puVar2,*puVar6);
    puVar2 = puVar2 + 1;
    uVar3 = *puVar2;
  }
  return;
}
#undef local_18
#undef uStack_8
#undef uStack_6
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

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

// FUN_006040b0 @ 0x006040b0 (SporeApp(V2).c:261942)
void FUN_006040b0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x16;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00601a70(piVar1,piVar1 + -0x16);
    }
    FUN_00601d40(param_1,(int *)((int)*(void **)((int)this + 4) + -0x58),*(void **)((int)this + 4));
    FUN_00601c50(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x58;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00604162;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x58,"Editor",0);
LAB_00604162: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00601d00(piVar1,param_1,local_8);
  FUN_005ff6c0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00601a70(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00601d00(param_1,piVar1,(void *)((int)this_00 + 0x58));
  FUN_005ff6c0(param_1,piVar1,(int)this_00 + 0x58);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x58 + (int)local_8);
  return;
}

// FUN_006044b0 @ 0x006044b0 (SporeApp(V2).c:261999) [ci_lift, vcall_this]
void FUN_006044b0_ghidra(void *this, uint *param_1)
{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar2 = param_1;
  puVar5 = &DAT_0151d5b4;
  uVar1 = DAT_0151d5b4;
  while (uVar1 != 0) {
    if (((puVar2 != (uint *)0x0) &&
        (cVar3 = (**(code **)(*puVar2 + 0x24))((void *)(puVar2), *puVar5,&param_1), cVar3 != '\0')) &&
       (*(short *)((int)param_1 + 0x12) == 10)) {
      puVar4 = param_1;
      if ((param_1[4] & 0x30) != 0) {
        puVar4 = (uint *)*param_1;
      }
      uVar1 = *puVar4;
      puVar4 = FUN_00564a10((void *)((int)this + 0x24),puVar5);
      *puVar4 = uVar1;
    }
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
  }
  FUN_00603820(this,'\0');
  return;
}

// FUN_00604520 @ 0x00604520 (SporeApp(V2).c:262032) [vcall_this]
void FUN_00604520(void *this, uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = param_1;
  if ((*(char *)((int)this + 0x3c) != '\x01') &&
     (param_1 < (uint *)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3))) {
    if (param_1 != (uint *)0x0) {
      param_1 = (uint *)0x0;
      piVar2 = (int *)PropertyManager();
      puVar3 = param_1;
      if (param_1 != (uint *)0x0) {
        param_1 = (uint *)0x0;
        (**(code **)(*puVar3 + 4))((void *)(puVar3));
      }
      (**(code **)(*piVar2 + 0x2c))
                ((void *)(piVar2), *(undefined4 *)(*(int *)((int)this + 0x40) + (int)puVar1 * 8),0,&param_1);
      FUN_006044b0(this,param_1);
      if (param_1 != (uint *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
    param_1 = (uint *)0x472a9c4;
    puVar3 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_1);
    *puVar3 = (uint)puVar1;
  }
  return;
}

// FUN_006045c0 @ 0x006045c0 (SporeApp(V2).c:262066) [ci_lift, frame, regvars, vcall_this]
uint FUN_006045c0_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar1 = param_2;
  if (*(char *)((int)this + 0x3c) != '\0') {
    return in_EAX & 0xffffff00;
  }
  if (param_2[2] == 0x18) {
    puVar5 = (uint *)0x0;
    if ((int *)*param_2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x8ed27e7a);
      puVar5 = (uint *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        if (iVar4 == 0x5b591c0) {
          param_1 = 0x46170a2;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
          puVar5 = (uint *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
          if (puVar5 != (uint *)0x6f20fb8) {
            if (piVar1[5] != 0) {
              puVar5 = (uint *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
              if (puVar5 == (uint *)0x3) {
                param_1 = (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
                puVar5 = FUN_00ea9bb0((void *)((int)this + 0x24),&param_1);
                if (puVar5 != *(uint **)((int)this + 0x28)) {
                  uVar7 = (**(code **)(*(int *)*piVar1 + 0x20))((void *)(*piVar1));
                  puVar5[1] = uVar7;
                  FUN_00604520(this,(uint *)0x0);
                  uVar6 = FUN_00603a10(this);
                  return CONCAT31((int3)((uint)uVar6 >> 8),1);
                }
              }
            }
            return (uint)puVar5 & 0xffffff00;
          }
          param_1 = 0x46170a5;
        }
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
        *puVar5 = piVar1[5];
        if ((*(char *)((int)this + 0x3c) != '\x01') &&
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
          param_1 = 0x472a9c4;
          puVar5 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
          *puVar5 = 0;
        }
        uVar6 = FUN_00603a10(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  else {
    if (param_2[2] == -0x50f49bbf) {
      iVar4 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
      if (iVar4 == 0x46170a4) {
        uVar7 = piVar1[5];
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        FUN_0041e050(&puStack_10,&DAT_013fa490);
        param_2 = (int *)0x46170a4;
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
        *puVar5 = uVar7 >> 8;
        if ((*(char *)((int)this + 0x3c) != '\x01') &&
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
          param_2 = (int *)0x472a9c4;
          puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
          *puVar5 = 0;
        }
        FUN_00603a10(this);
        if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
           (puStack_10 != (undefined *)0x0)) {
          puStack_10 = (undefined *)FUN_00f47380((int)puStack_10);
        }
        return CONCAT31((int3)((uint)puStack_10 >> 8),1);
      }
    }
    puVar5 = (uint *)piVar1[2];
    if ((puVar5 == (uint *)0x17) && (piVar1[3] == 0x472a5c0)) {
      if ((*(char *)((int)this + 0x3c) != '\x01') &&
         (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
        param_2 = (int *)0x472a9c4;
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
        *puVar5 = 0;
      }
      FUN_00603820(this,'\x01');
      uVar6 = FUN_00603a10(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (puVar5 == (uint *)0x4cab02d) {
      param_2 = (int *)0x46170a1;
      puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
      *puVar5 = piVar1[4];
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
  }
  return (uint)puVar5 & 0xffffff00;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00604860 @ 0x00604860 (SporeApp(V2).c:262182) [vcall_this]
void FUN_00604860(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00603de0(param_1 + 0x10c);
  FUN_005ff850(param_1);
  iVar1 = FUN_0067dd30();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067dd30();
                    // WARNING: Could not recover jumptable at 0x0060488b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_006051d0 @ 0x006051d0 (SporeApp(V2).c:262203)
undefined4 * FUN_006051d0(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_013fa564;
  param_1[1] = &PTR_LAB_01419e38;
  FUN_00827fc0(param_1,L"RolloverVerbIcon",0x40464100);
  FUN_00c87bc0(param_1,0x6bacc30);
  FUN_00828010(param_1,0x3dcccccd);
  return param_1;
}

// FUN_00605220 @ 0x00605220 (SporeApp(V2).c:262217)
undefined4 * FUN_00605220(void *this, undefined4 param_1)
{
  FUN_008286d0(this);
  *(undefined ***)this = &PTR_FUN_013fa564;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419e38;
  EA_UTFWinTools_SerializationService_SetErrorCallback(this,param_1,0x40464100);
  FUN_00c87bc0(this,0x6bacc30);
  FUN_00828010(this,0x3dcccccd);
  return this;
}

// FUN_00605270 @ 0x00605270 (SporeApp(V2).c:262231) [vcall_this]
void FUN_00605270(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6bacc30,'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), piVar1);
    }
  }
  FUN_00828be0(param_1);
  return;
}

// FUN_006052c0 @ 0x006052c0 (SporeApp(V2).c:262252) [vcall_this]
void FUN_006052c0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),param_1,'\x01');
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006052e2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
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

// FUN_00605340 @ 0x00605340 (SporeApp(V2).c:262299) [vcall_this]
uint FUN_00605340(void *param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar1 = FUN_00828250((int)param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0xc),0x6bacc30,'\x01');
    uVar4 = 0;
    if (piVar2 != (int *)0x0) {
      FUN_00828020(param_1,'\0');
      uVar5 = 0x5b598f6;
      this = (void *)thunk_FUN_0080fee0();
      piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar5);
      uVar4 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar2);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar1);
  }
  return uVar1;
}

// FUN_006053a0 @ 0x006053a0 (SporeApp(V2).c:262327) [ci_lift, frame, regvars, vcall_this]
void FUN_006053a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  void *this;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float unaff_EDI;
  undefined4 uVar9;
  undefined1 uVar10;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)(param_1 + 0xc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x6bacc30,'\x01');
  if (piVar1 != (int *)0x0) {
    local_50 = 0.0;
    local_40 = piVar1;
    piVar2 = cSPUILayout_FindWindowByID(this,0x4d982f8,'\x01');
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) != 0)) {
      piVar1 = cSPUILayout_FindWindowByID(this,0x331cc0e,'\x01');
      piVar4 = cSPUILayout_FindWindowByID(this,0x4d97708,'\x01');
      fStack_4c = 0.0;
      fStack_48 = 0.0;
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_20 = *pfVar5;
      fStack_1c = pfVar5[1];
      fStack_18 = pfVar5[2];
      fStack_14 = pfVar5[3];
      fStack_38 = 0.0;
      fStack_3c = 0.0;
      fStack_44 = 0.0;
      fStack_34 = 0.0;
      if ((piVar1 != (int *)0x0) && (uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar3 & 1) != 0)) {
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_38 = pfVar5[2] - *pfVar5;
        piVar6 = (int *)FUN_005994b0(piVar1);
        (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0);
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_4c = pfVar5[3];
        fStack_3c = pfVar5[2] - *pfVar5;
      }
      if ((piVar4 != (int *)0x0) && (uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar3 & 1) != 0)) {
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        fStack_44 = pfVar5[2] - *pfVar5;
        piVar1 = (int *)FUN_005994b0(piVar4);
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        fStack_30 = pfVar5[1];
        fStack_4c = pfVar5[3];
        fStack_38 = pfVar5[2] - *pfVar5;
        fStack_34 = (fStack_48 - fStack_38) + *pfVar5;
        fStack_2c = pfVar5[2] + (fStack_48 - fStack_38);
        fStack_28 = fStack_4c;
        (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_34);
      }
      pfVar5 = &fStack_4c;
      if (fStack_4c <= fStack_48) {
        pfVar5 = &fStack_48;
      }
      fStack_14 = *pfVar5 + 5.0 + fStack_1c;
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_20);
      iVar7 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      piVar1 = local_40;
      local_50 = *(float *)(iVar7 + 0xc) + 5.0;
      fStack_34 = ((fStack_3c - fStack_38) + fStack_34) - fStack_44;
      if (0.0 < fStack_34) {
        pfVar5 = (float *)(**(code **)(*local_40 + 0x38))((void *)(local_40));
        fStack_30 = *pfVar5;
        fStack_2c = pfVar5[1];
        fStack_24 = pfVar5[3];
        fStack_28 = pfVar5[2] + fStack_34;
        (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_30);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x4d97710,'\x01');
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) != 0)) {
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_20 = *pfVar5;
      fStack_18 = pfVar5[2];
      fStack_34 = (pfVar5[3] - pfVar5[1]) + local_50;
      fStack_1c = local_50;
      fStack_14 = fStack_34;
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_20);
      local_50 = fStack_34 + 5.0;
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x331cc0f,'\x01');
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) != 0)) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 1);
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_28 = *pfVar5;
      fStack_20 = pfVar5[2];
      fStack_1c = (pfVar5[3] - pfVar5[1]) + unaff_EDI;
      fStack_24 = unaff_EDI;
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_28);
      local_50 = fStack_14 + 5.0;
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    uStack_10 = *puVar8;
    fStack_c = (float)puVar8[1];
    uStack_8 = puVar8[2];
    fStack_4 = fStack_c + local_50;
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &uStack_10);
    iVar7 = FUN_0067cad0();
    if (iVar7 != 0) {
      uVar10 = 1;
      uVar9 = 1;
      FUN_0067cad0();
      FUN_0080d710(piVar1,uVar9,uVar10);
    }
  }
  return;
}
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4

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

// FUN_00605f90 @ 0x00605f90 (SporeApp(V2).c:262911) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00605f90_ghidra(void *this, int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x60);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  int *piVar9;
  int *unaff_ESI;
  int *unaff_EDI;
  int *unaff_retaddr;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(uint, [5], 0x18)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_60 = (int *)0x0;
  local_44 = this;
  piVar3 = (int *)PropertyManager();
  piVar13 = local_60;
  if (local_60 != (int *)0x0) {
    local_60 = (int *)0x0;
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  uVar4 = FUN_006a1250(unaff_ESI,0x4a213b2,&uStack_24,param_1,param_3);
  if ((char)uVar4 != '\0') {
    *(undefined4 *)((int)this + 0x44) = uStack_24;
  }
  *(undefined1 *)((int)this + 0x48) = 0;
  if (((unaff_ESI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x4aa4002,&puStack_48), cVar2 != '\0')) &&
     (*(short *)((int)puStack_48 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_48);
    *(undefined1 *)((int)this + 0x48) = *(undefined1 *)puVar5;
  }
  *(undefined4 *)((int)this + 0x4c) = 0xb5ac9c22;
  auStack_18[0] = 0;
  auStack_18[1] = 0;
  auStack_18[2] = 0;
  uVar4 = FUN_006a1250(unaff_ESI,0x4b43aa3,auStack_18,param_1,param_3);
  if ((char)uVar4 != '\0') {
    *(uint *)((int)this + 0x4c) = auStack_18[0];
  }
  uVar12 = 0x4a20fe1;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  piVar13 = unaff_ESI;
  FUN_006a1250(unaff_ESI,0x4a20fe1,&uStack_3c,param_1,param_3);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  FUN_006a1250(unaff_ESI,0x4acea45,&uStack_30,piVar13,uVar12);
  piVar13 = (int *)0x4bf1b5f;
  piStack_58 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_58, 1),1);
  cVar2 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI));
  if (((cVar2 != '\0') && (unaff_EDI != (int *)0x0)) &&
     ((cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4bf1b5f,&puStack_4c), cVar2 != '\0' &&
      (*(short *)((int)puStack_4c + 0x12) == 1)))) {
    puVar5 = FUN_0041e920(puStack_4c);
    piStack_5c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_5c, 1),*(undefined1 *)puVar5);
  }
  piVar3 = (int *)0x4aa3838;
  cVar2 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
  if (cVar2 == '\0') {
    cVar2 = '\x01';
    unaff_EDI = piStack_4;
  }
  else {
    uVar12 = FUN_006a0ae0((int *)&local_60,(int *)0x4aa3838,(int)&stack0xffffff94,&stack0xffffff90,
                          piVar3);
    cVar2 = (char)uVar12;
    unaff_retaddr = unaff_ESI;
  }
  if ((0 < (int)unaff_retaddr) && (cVar2 != '\0')) {
    FUN_005e77e0((void *)((int)this + 0xc),(uint)unaff_retaddr);
    iStack_50 = 0;
    if (0 < (int)unaff_retaddr) {
      piStack_4 = (int *)0x0;
      do {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Editor",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_005e67f0(puVar5);
        }
        piStack_54 = piVar6;
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        piVar7 = (int *)PropertyManager();
        iVar10 = -0x50fd70bf;
        piVar11 = (int *)register0x00000010;
        (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), *(undefined4 *)((int)piStack_4 + (int)unaff_EDI));
        uVar4 = auStack_18[2];
        iVar1 = *(int *)(auStack_18[2] + 8 + param_1);
        if (iVar1 == 0) {
          if (iStack_50 != 0) {
            FUN_005e5e60(piVar6,iStack_50);
          }
        }
        else {
          FUN_005e5e80(piVar6,iVar1);
        }
        if (local_44 != (void *)0x0) {
          FUN_005e5e40(piVar6,local_44);
        }
        cVar2 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), 0x4c8b6b3);
        if (cVar2 != '\0') {
          param_3 = 0;
          if (((piVar3 != (int *)0x0) &&
              (cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x4c8b6b3,&piStack_5c), cVar2 != '\0')) &&
             (*(short *)((int)piStack_5c + 0x12) == 1)) {
            pbVar8 = (byte *)FUN_0041e920(piStack_5c);
            param_3 = (uint)*pbVar8;
          }
          FUN_005e5ec0(piVar6,(char)param_3);
        }
        cVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0x4c8b6ae);
        if (cVar2 != '\0') {
          param_3 = 0;
          if (((piVar11 != (int *)0x0) &&
              (cVar2 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11), 0x4c8b6ae,&piStack_5c), cVar2 != '\0')) &&
             (*(short *)((int)piStack_5c + 0x12) == 1)) {
            pbVar8 = (byte *)FUN_0041e920(piStack_5c);
            param_3 = (uint)*pbVar8;
          }
          SP_cSPEditorVerbIconTray_SetForceEnabled(piVar6,(char)param_3);
        }
        FUN_005e6170(piVar6,(char)&local_60);
        SP_cTotemPole_SetIsVisible(piVar6,(char)*(int *)((int)this + 0x50));
        unaff_EDI = (int *)(uint)(*(int *)((int)this + 0x4c) == -0x4a5363de);
        piVar7 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this), *(undefined4 *)(uVar4 + 4 + (int)piVar3))
        ;
        piVar9 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this), 0xee3f516e);
        piVar11 = (int *)piVar6[0x47];
        if (piVar9 != piVar11) {
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
          }
          piVar6[0x47] = (int)piVar9;
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
        }
        (**(code **)(*piVar6 + 0x1c))
                  ((void *)(piVar6), piVar7,*(undefined4 *)(iStack_20 + iVar10),
                   *(undefined4 *)(iStack_20 + iVar10 + 4),*(undefined4 *)(iStack_20 + iVar10 + 8),
                   uStack_1c,auStack_18[0] & 0xff,param_3);
        piStack_5c = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar9 = FUN_00605ee0(&uStack_38,(uint *)&piStack_5c);
        piVar11 = (int *)piVar9[1];
        if (piVar11 < (int *)piVar9[2]) {
          piVar9[1] = (int)(piVar11 + 1);
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)piVar6;
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        else {
          FUN_006650c0(piVar9,piVar11,(int *)&piStack_54);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        iVar1 = iStack_50;
        piVar7 = piStack_54;
        piVar11 = (int *)piStack_54[iStack_50];
        piVar6 = piStack_54 + iStack_50;
        if (piStack_54 != piVar11) {
          if (piStack_54 != (int *)0x0) {
            (**(code **)*piStack_54)((void *)(piStack_54));
          }
          *piVar6 = (int)piVar7;
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        piStack_4 = piStack_4 + 3;
        iStack_50 = iVar1 + 1;
        this = piStack_58;
      } while (iStack_50 < (int)unaff_retaddr);
    }
  }
  if (&local_60 != (int **)0x0) {
    (*(code *)local_60[1])();
  }
  return;
}
#undef local_60
#undef piStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef puStack_4c
#undef puStack_48
#undef local_44
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef auStack_18
#undef piStack_4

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

// FUN_006068c0 @ 0x006068c0 (SporeApp(V2).c:263380) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006068c0_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *unaff_EBX;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined8 uVar16;
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined2 *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined8, 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
  
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x626f940);
  if (iVar3 == 1) {
    piVar2 = (int *)FUN_0067dd30();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x626f958);
    piVar2 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x626f9c0);
    FUN_0092e3d0(&puStack_60,1);
    uVar16 = __aulldiv((uint)(puStack_60 + 0x20799378),
                       ((int)(int *)uStack_5c - 0xfU) +
                       (uint)((undefined2 *)0xbf0cd90f < puStack_60),0xe10,0);
    uStack_5c = ZEXT48((int *)uStack_5c);
    puStack_54 = (undefined4 *)0x0;
    puStack_50 = (undefined4 *)0x0;
    puVar5 = FUN_005589c0(auStack_30,0x61ef9b1,0,0x80000000,(int)uVar16 + iVar3 * -0x18);
    puVar14 = puStack_54;
    if (puStack_54 < puStack_50) {
      puVar11 = puStack_54 + 9;
      bVar15 = puStack_54 != (undefined4 *)0x0;
      puStack_54 = puVar11;
      if (bVar15) {
        FUN_00606880(puVar14,puVar5);
      }
    }
    else {
      FUN_004e39d0((void *)((int)&uStack_5c + 4),puStack_54,puVar5);
    }
    FUN_004e39a0(pvStack_20,pvStack_1c);
    if ((pvStack_20 != (void *)0x0) && (*(int *)((int)pvStack_20 + -4) != 0)) {
      FUN_00f47380((int)pvStack_20);
    }
    uStack_44 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    piVar2 = (int *)FUN_0067cb40();
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &uStack_44,(int)&uStack_5c + 4);
    puStack_68 = &_Src_01667bac;
    puStack_64 = &_Src_01667bac;
    puStack_60 = &DAT_01667bae;
    piVar2 = piStack_3c;
    if (iVar4 == 1) {
      FUN_00606790(&puStack_68);
      piVar2 = piStack_3c;
    }
    for (; piVar2 != piStack_38; piVar2 = piVar2 + 3) {
      uVar13 = 0;
      pvVar6 = (void *)FUN_00606640(piVar2);
      FUN_00550970((int)pvVar6);
      uVar7 = FUN_005508e0((int)pvVar6);
      if (uVar7 != 0) {
        do {
          pcVar8 = FUN_00550910(pvVar6,uVar13);
          FUN_005419c0(pcVar8);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar7);
      }
      piVar9 = (int *)FUN_0067cb40();
      (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), piVar2);
    }
    if ((2 < (int)((int)puStack_60 - (int)puStack_68 & 0xfffffffeU)) &&
       (puStack_68 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_68);
    }
    if ((piStack_3c != (int *)0x0) && (piStack_3c[-1] != 0)) {
      FUN_00f47380((int)piStack_3c);
    }
    FUN_004e39a0(puStack_50,pvStack_4c);
    unaff_EBX = piStack_38;
    if ((puStack_50 != (undefined4 *)0x0) && (puStack_50[-1] != 0)) {
      FUN_00f47380((int)puStack_50);
    }
  }
  piVar9 = (int *)FUN_006b1f90();
  piVar2 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    piStack_6c = piVar9;
    pvVar6 = (void *)(**(code **)(piVar9[1] + 0xc))((void *)(piVar9 + 1), 0x6492c5f);
    piVar2 = (int *)0x0;
    if (pvVar6 != (void *)0x0) {
      FUN_006bc370(pvVar6,(undefined8 *)&piStack_6c);
      uVar7 = FUN_006a2660(DAT_015fd918,0x685c490);
      uStack_5c = __allmul(uVar7,(int)uVar7 >> 0x1f,0x100000,0);
      piVar2 = (int *)uStack_5c;
      if (uStack_5c != 0) {
        piVar10 = (int *)FUN_0067cb40();
        piVar12 = piVar2;
        while( true ) {
          piVar2 = piVar10;
          if ((puStack_68 < GHIDRA_PART(uint, uStack_5c, 4)) ||
             ((puStack_68 == GHIDRA_PART(uint, uStack_5c, 4) && (piStack_6c <= piVar12)))) break;
          puStack_54 = (undefined4 *)0x0;
          puStack_50 = (undefined4 *)0x0;
          pvStack_4c = (void *)0x0;
          (**(code **)(*piVar10 + 100))((void *)(piVar10), 100,&puStack_54,piVar9);
          puVar5 = puStack_50;
          lVar1 = uStack_5c;
          for (puVar14 = puStack_54; uStack_5c = lVar1, puVar14 != puVar5; puVar14 = puVar14 + 3) {
            GHIDRA_PART(uint, uStack_5c, 4) = (undefined *)((ulonglong)lVar1 >> 0x20);
            if ((puStack_68 < GHIDRA_PART(uint, uStack_5c, 4)) ||
               ((puStack_68 == GHIDRA_PART(uint, uStack_5c, 4) && (piStack_6c <= piVar12)))) break;
            piVar2 = (int *)FUN_0067cb40();
            (**(code **)(*piVar2 + 0x78))((void *)(piVar2), puVar14,0);
            FUN_006bc370(pvVar6,(undefined8 *)&piStack_6c);
            lVar1 = uStack_5c;
          }
          piVar2 = (int *)(((int)puStack_50 - (int)puStack_54) / 0xc);
          bVar15 = piVar2 != (int *)0x64;
          if ((puStack_54 != (undefined4 *)0x0) && (puStack_54[-1] != 0)) {
            piVar2 = (int *)FUN_00f47380((int)puStack_54);
          }
          if (bVar15) break;
          piVar12 = (int *)uStack_5c;
          piVar9 = unaff_EBX;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef piStack_6c
#undef puStack_68
#undef puStack_64
#undef puStack_60
#undef uStack_5c
#undef puStack_54
#undef puStack_50
#undef pvStack_4c
#undef uStack_44
#undef uStack_40
#undef piStack_3c
#undef piStack_38
#undef auStack_30
#undef pvStack_20
#undef pvStack_1c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00606c30 @ 0x00606c30 (SporeApp(V2).c:263538)
void FUN_00606c30(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013fa72c;
  return;
}

// FUN_00606c40 @ 0x00606c40 (SporeApp(V2).c:263547) [frame, vcall_this]
undefined4 FUN_00606c40(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0x2c);
  local_c[0] = -0x7cb4fc51;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\0',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x50fb5d0,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806e40(piVar2,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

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

// FUN_00606d80 @ 0x00606d80 (SporeApp(V2).c:263592) [vcall_this]
void FUN_00606d80(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4fd2bd3,0,0);
  uVar2 = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf9b0,'\x01');
  FUN_00809c50(piVar1,uVar2);
  FUN_00811ad0(*(void **)(param_1 + 0x60),'\x01');
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x60))((void *)(*(int *)(param_1 + 0x60)), 1);
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

// FUN_00606de0 @ 0x00606de0 (SporeApp(V2).c:263613) [vcall_this]
void FUN_00606de0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x44) == (void *)0x0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5c5594a,0,0);
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),0x40cf9b0,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),0x40cf9b0,'\x01');
  if ((char)param_1 != '\0') {
    FUN_008099a0(piVar1,0,'\x01');
    return;
  }
  FUN_00809c50(piVar1,0);
  return;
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

// FUN_00606f80 @ 0x00606f80 (SporeApp(V2).c:263682) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00606f80_ghidra(int param_1)
{
  int *piVar1;
  char unaff_retaddr;
  
  FUN_00809c50(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))((void *)(*(int *)(param_1 + 0xc)), param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)(param_1 + 0x2c),'\x01');
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44db12e,unaff_retaddr != '\0',0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00607050 @ 0x00607050 (SporeApp(V2).c:263722) [frame, vcall_this]
undefined4 FUN_00607050(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = -0x961dfcc;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar3 != '\0') {
    piVar4 = cSPUILayout_FindWindowByID(this,0x50fad88,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_00806e40(piVar4,1);
      piVar5 = cSPUILayout_FindWindowByID(this,0x50fb5d0,'\x01');
      if (piVar5 != (int *)0x0) {
        FUN_00806e40(piVar5,0);
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar1 = pfVar6[2];
        fVar2 = *pfVar6;
        pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar5 + 0x70))((void *)(piVar5), *pfVar7 - (fVar1 - fVar2),pfVar6[1]);
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(this,0x50f92d8,'\x01');
    if (piVar4 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    uVar3 = FUN_00811ad0(this,'\x01');
  }
  return uVar3 & 0xffffff00;
}
#undef local_c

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

// FUN_006072d0 @ 0x006072d0 (SporeApp(V2).c:263779) [vcall_this]
void FUN_006072d0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x50) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  uVar2 = EA_Hash_FNV1_String8(*(byte **)(param_1 + 0x40),0x811c9dc5,1);
  *(uint *)(param_1 + 0x58) = uVar2;
  return;
}

// FUN_00607310 @ 0x00607310 (SporeApp(V2).c:263796) [ci_lift, vcall_this]
void FUN_00607310_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  cVar2 = (**(code **)(*(int *)((int)this + 0x1c) + 0x58))((void *)((int)this + 0x1c));
  if (cVar2 != '\0') {
    (**(code **)(*(int *)((int)this + 0x1c) + 0x48))((void *)((int)this + 0x1c), param_1);
    return;
  }
  if (*(int *)((int)this + 0x6c) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"UI/cRegistrationDialog",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00620740(puVar3);
    }
    piVar1 = *(int **)((int)this + 0x6c);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x6c) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_006208c0(*(int *)((int)this + 0x6c));
  return;
}

// FUN_006073a0 @ 0x006073a0 (SporeApp(V2).c:263834) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006073a0(void *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x5d) == '\0') {
    if (*(char *)((int)param_1 + 0x5c) != '\0') {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5b85ff5,0,0);
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
        FUN_00809db0(0,(undefined4 *)&DAT_0151e5c8);
      }
      iVar2 = 0x4c4d2cd;
      this = (void *)FUN_0067cb30();
      FUN_0060cec0(this,iVar2);
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44db12e,0,0);
      FUN_006072d0((int)param_1);
      return;
    }
    if ((*(int *)((int)param_1 + 0x24) != *(int *)((int)param_1 + 0x20)) &&
       (*(int *)((int)param_1 + 0x34) != *(int *)((int)param_1 + 0x30))) {
                    // WARNING: Could not recover jumptable at 0x0060743e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)((int)param_1 + 0x1c) + 0x4c))((void *)((int)param_1 + 0x1c));
      return;
    }
  }
  FUN_00607310(param_1,1);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_006074b0 @ 0x006074b0 (SporeApp(V2).c:263896) [vcall_this]
void FUN_006074b0(void *this, int *param_1, int param_2)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((iVar1 == 0x50f92d8) && (param_2 == 0x50fad88)) {
    (**(code **)(*(int *)((int)this + 0x18) + 0x54))((void *)((int)this + 0x18));
    iVar1 = 0x4c4d2cd;
    this_00 = (void *)FUN_0067cb30();
    FUN_0060cec0(this_00,iVar1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5b85ff5,0,0);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44db12e,0,0);
    FUN_00606d80((int)this + -4);
    FUN_006072d0((int)this + -4);
  }
  return;
}

// FUN_00607530 @ 0x00607530 (SporeApp(V2).c:263921) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00607530_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x40f7cee);
  }
  piVar1 = DAT_015f3814;
  if (piVar2 != DAT_015f3814) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    DAT_015f3814 = piVar2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00607575. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_006075c0 @ 0x006075c0 (SporeApp(V2).c:263975) [vcall_this]
void FUN_006075c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00809c50(*(int **)((int)this + 0xc),0);
  (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), this);
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)((int)this + 0x2c),'\x01');
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44db12e,0,0);
  return;
}

// FUN_00607630 @ 0x00607630 (SporeApp(V2).c:263999) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00607630_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffe4;
  int iVar1;
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfVar6;
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    fVar5 = FUN_00805080();
    in_EAX = extraout_EAX;
    if ((float10)*(float *)(param_1 + 0x14) < fVar5 - (float10)*(float *)(param_1 + 0x10)) {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        fVar5 = FUN_00805080();
        *(float *)(param_1 + 0x10) = (float)fVar5;
        *(undefined4 *)(param_1 + 0x14) = 0x3fc00000;
        SP_cString_cString_df0910(local_14,0xb7bcef68,0x662da01);
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          SP_cString_c_str((int)&stack0xffffffe4);
          (**(code **)(iVar1 + 0x80))();
        }
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        }
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
        if (piVar2 != (int *)0x0) {
          FUN_00808230(piVar2,(float *)(param_1 + 0x1c));
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
        }
        uVar3 = FUN_00685520(2);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
          }
        }
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x56bbd7f);
        uVar4 = SP_cString_cString((int *)&stack0xffffffc8);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar4 = FUN_00606f80(param_1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  if (*(char *)(param_1 + 0x19) == '\0') {
    fVar5 = FUN_00805080();
    pfVar6 = (float *)0x43322c0;
    *(float *)(param_1 + 0x28) =
         (float)((fVar5 - (float10)*(float *)(param_1 + 0x10)) * (float10)-4.1887903);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
    FUN_00808230(piVar2,pfVar6);
    piVar2 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_14

// FUN_00607800 @ 0x00607800 (SporeApp(V2).c:264068) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_015f3670
#define DAT_015f3670 (*(uint * *)GIMG(0x15f3670))
void FUN_00607800_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  short param_1 = (short)param_1_;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if ((param_1 == 7) && (*(char *)((int)this + 0x42) == '\0')) {
    *(undefined1 *)((int)this + 0x43) = 1;
    FUN_00809db0(&PTR_PTR_0151e5f0,(undefined4 *)&DAT_0151e5e0);
    return;
  }
  if (DAT_015f3670 != (int *)0x0) {
    FUN_006075c0(DAT_015f3670,param_1 == 0);
    piVar2 = DAT_015f3670;
    if (DAT_015f3670 != (int *)0x0) {
      DAT_015f3670 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (param_1 == 0) {
    if (*(char *)((int)this + 0x43) != '\0') {
      *(undefined1 *)((int)this + 0x42) = 1;
    }
    pcVar1 = *(code **)(*(int *)this + 0x54);
    *(undefined1 *)((int)this + 0x49) = 1;
    (*pcVar1)((void *)(this));
    iVar5 = 0x4c4d2c3;
    pvVar4 = (void *)FUN_0067cb30();
    FUN_0060cec0(pvVar4,iVar5);
    pvVar4 = (void *)FUN_0067cb30();
    FUN_00612270(pvVar4);
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_00606d80((int)this + -0x1c);
    }
    return;
  }
  *(undefined1 *)((int)this + 0x43) = 0;
  FUN_006b5060(local_14);
  if (param_1 == 1) {
    iVar5 = 0x56bfcfc;
  }
  else if (param_1 == 3) {
    iVar5 = 0x662d9ed;
  }
  else if (param_1 == 2) {
    iVar5 = 0x56bfcfc;
  }
  else if (param_1 == 5) {
    iVar5 = 0x662da10;
  }
  else {
    if (param_1 != 7) {
      if (param_1 == 8) {
        FUN_006b54b0(local_14,0xb7bcef68,0x636e611);
        pcVar1 = *(code **)(*(int *)this + 0x54);
        *(undefined1 *)((int)this + 0x42) = 1;
        (*pcVar1)((void *)(this));
      }
      else if (param_1 == 4) {
        FUN_006b54b0(local_14,0xb7bcef68,0x662d9eb);
        if (*(undefined1 **)((int)this + 4) != *(undefined1 **)((int)this + 8)) {
          **(undefined1 **)((int)this + 4) = 0;
          *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
        }
        if (*(undefined1 **)((int)this + 0x14) != *(undefined1 **)((int)this + 0x18)) {
          **(undefined1 **)((int)this + 0x14) = 0;
          *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
        }
      }
      else if (param_1 == 6) {
        if (*(int *)((int)this + 0x44) != 0) {
          (**(code **)(*(int *)this + 0x5c))((void *)(this));
          SP_cString_cString((int *)&stack0xffffffe8);
          return;
        }
        (**(code **)(*(int *)this + 0x20))((void *)(this), 1);
        SP_cString_cString((int *)&stack0xffffffe8);
        return;
      }
      goto LAB_006078b7;
    }
    iVar5 = 0x636e66e;
  }
  FUN_006b54b0(local_14,0xb7bcef68,iVar5);
LAB_006078b7: ;
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  iVar5 = *piVar2;
  uVar6 = 0;
  uVar3 = SP_cString_c_str((int)local_14);
  (**(code **)(iVar5 + 0x34))(uVar3,uVar6);
  FUN_00809db0(&PTR_PTR_0151e5ec,(undefined4 *)&DAT_0151e5d4);
  *(undefined4 *)((int)this + 0x4c) = 1;
  if (*(int *)((int)this + 0x44) != 0) {
    (**(code **)(*(int *)this + 0x5c))((void *)(this), 0);
  }
  SP_cString_cString((int *)&stack0xffffffe4);
  return;
}
#undef local_14
#undef DAT_015f3670
#define DAT_015f3670 (*(int * *)GIMG(0x15f3670))

// FUN_00607a60 @ 0x00607a60 (SporeApp(V2).c:264175) [vcall_this]
undefined4 FUN_00607a60(void)
{
  undefined4 uVar1;
  
  if (DAT_015f3814 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_015f3814 + 0xc))((void *)(DAT_015f3814), 0x7201461);
    return uVar1;
  }
  return 0;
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

// FUN_00607cf0 @ 0x00607cf0 (SporeApp(V2).c:264226) [frame, vcall_this]
uint FUN_00607cf0(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  this = (void *)(param_1 + 0xc);
  local_1c[0] = -0x2a5541b7;
  local_1c[1] = 0x510a95b;
  local_1c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_1c,'\0',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x56c14b8,'\x01');
    if (piVar2 != (int *)0x0) {
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      uVar3 = FUN_006214c0(0x56bbbd1,&local_10);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_10);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0))
      {
        FUN_00f47380((int)local_10);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x56c1908,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      uVar1 = FUN_008099a0(piVar2,0,'\x01');
      return uVar1;
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00607df0 @ 0x00607df0 (SporeApp(V2).c:264273) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00607df0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00607f1d();
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puStack_10 = (undefined *)param_2[2];
  if (puStack_10 == (undefined *)0x287259f6) {
    iVar1 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (iVar1 != 0x5d011f8) {
      puStack_10 = (undefined *)(**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      if (puStack_10 == (undefined *)0x56c03a0) {
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        uVar3 = FUN_006214c0(0x56bbbd1,&puStack_10);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)FUN_0067dd00();
          (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), puStack_10);
        }
        if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
           (puStack_10 != (undefined *)0x0)) {
          uVar4 = FUN_00f47380((int)puStack_10);
          return uVar4 & 0xffffff00;
        }
      }
LAB_00607f1d: ;
      return (uint)puStack_10 & 0xffffff00;
    }
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x56c1908,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00809c50(piVar2,0);
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), this);
    }
    FUN_00811ad0((void *)((int)this + 0xc),'\x01');
    if (DAT_015f3814 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_015f3814 + 0xc))((void *)(DAT_015f3814), 0x7201461);
      uVar3 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(_DAT_00000000 + 0x5c))(1);
  }
  else if ((puStack_10 != (undefined *)0x1) || (uVar3 = 0, param_2[4] != 0x42)) goto LAB_00607f1d;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00607f30 @ 0x00607f30 (SporeApp(V2).c:264326)
undefined4 * FUN_00607f30(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[4] = 0;
  param_1[3] = &PTR_FUN_013fa890;
  FUN_006b5870(param_1 + 5);
  param_1[7] = &PTR_purecall_014447e8;
  *param_1 = &PTR_LAB_013faf38;
  param_1[1] = &PTR_pfnAPC_010829f0_013faf2c;
  param_1[2] = &PTR_LAB_013faf24;
  param_1[3] = &PTR_LAB_013faf1c;
  param_1[5] = &PTR_LAB_013faf04;
  param_1[7] = &PTR_LAB_013faea0;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x5f) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  param_1[0x14] = 0xfffffffe;
  param_1[0x1b] = 0;
  return param_1;
}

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

// FUN_00608120 @ 0x00608120 (SporeApp(V2).c:264397) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_00608120_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
  
  local_18 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar3 = EA_Hash_FNV1_String16((ushort *)PTR_u_login_0151e23c,0x811c9dc5,1);
  uVar7 = 0x11ac192;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar3,0x11ac192,&local_18);
  if (cVar1 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x40e3d98,&stack0xffffffe0);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)puVar4;
      }
      if (((unaff_EDI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x440a514,&stack0xffffffe0), cVar1 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x5d) = *(undefined1 *)puVar4;
      }
    }
    uVar6 = 0x40512ef;
    piVar5 = unaff_EDI;
    FUN_006a13b0(unaff_EDI,0x40512ef,param_1 + 0x20,uVar3,uVar7);
    local_18 = (int *)&_Src_01667bac;
    puStack_14 = &DAT_01667bad;
    uVar7 = FUN_006a13b0(unaff_EDI,0x40512f4,&stack0xffffffe4,piVar5,uVar6);
    if ((char)uVar7 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x30));
    }
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x6390ede,&stack0xffffffe0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      *(undefined1 *)(param_1 + 0x5e) = 1;
    }
    if (1 < (int)(puStack_14 + -((int)GIMG(0x1667bac)))) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18
#undef puStack_14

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

// FUN_006085d0 @ 0x006085d0 (SporeApp(V2).c:264582) [frame, regvars, vcall_this]
undefined4 FUN_006085d0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 *puVar1;
  char **ppcVar2;
#define apcStack_10 GHIDRA_FARR(char *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_2 != 0) {
    in_EAX = FUN_0094baa0((void *)(param_2 + 0x30));
    if (in_EAX == 3) {
      puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x10) + 0x30))((void *)((int)this + 0x10));
      FUN_0057cb10(apcStack_10,puVar1);
      FUN_0094b610(apcStack_10[0],apcStack_10,(char *)0x0);
      FUN_00944d00((void *)(param_2 + 0x2f4),"Spore-User",apcStack_10[0]);
      ppcVar2 = (char **)(**(code **)(*(int *)((int)this + 0x10) + 0x34))((void *)((int)this + 0x10));
      if (ppcVar2 != apcStack_10) {
        FUN_00454cb0(apcStack_10,*ppcVar2,ppcVar2[1]);
      }
      FUN_0094b610(apcStack_10[0],apcStack_10,(char *)0x0);
      FUN_00944d00((void *)(param_2 + 0x2f4),"Spore-Password",apcStack_10[0]);
      if ((1 < iStack_8 - (int)apcStack_10[0]) && (apcStack_10[0] != (char *)0x0)) {
        apcStack_10[0] = (char *)FUN_00f47380((int)apcStack_10[0]);
      }
      return CONCAT31((int3)((uint)apcStack_10[0] >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef apcStack_10
#undef iStack_8

// FUN_00608710 @ 0x00608710 (SporeApp(V2).c:264615) [ci_lift, frame, vcall_this]
void FUN_00608710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x42e2e38,'\x01');
  if (piVar1 != (int *)0x0) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00473020(local_10,local_14,(short *)&DAT_013f3da0);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
    if ((2 < (int)(iStack_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x431e538,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,0,'\x01');
  }
  return;
}
#undef local_14
#undef local_10
#undef iStack_8

// FUN_006087b0 @ 0x006087b0 (SporeApp(V2).c:264642) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
undefined4 FUN_006087b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  short sVar1;
  void *_Src;
  undefined4 *puVar2;
  undefined1 *_Dst;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBP;
  size_t _Size;
  undefined1 *puVar9;
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  FUN_00608120((int)(param_1 + -7));
  puVar2 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0x5e8af796);
  sVar1 = *(short *)((int)puVar2 + 0x12);
  if ((sVar1 == 0x12) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar2 + 4) & 0x30) == 0) {
      puVar2 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar2);
    }
    else {
      puVar2 = (undefined4 *)*puVar2;
    }
  }
  else {
    puVar2 = FUN_006083b0();
  }
  iVar8 = puVar2[1];
  _Src = (void *)*puVar2;
  _Size = iVar8 - (int)_Src;
  uVar3 = _Size + 1;
  if (uVar3 < 2) {
    _Dst = &_Src_01667bac;
  }
  else {
    _Dst = (undefined1 *)DoAllocateBuckets_e68c90(uVar3,"Editor",0);
  }
  memcpy(_Dst,_Src,_Size);
  puVar9 = _Dst + (iVar8 - (int)_Src);
  *puVar9 = 0;
  if (_Dst != puVar9) {
    uVar3 = SP_Pollen_anon_cOfflineConfirmationDialog_DoMessage(&stack0xffffffcc,(byte *)"OptOut");
    if (uVar3 == 0) {
      (**(code **)(*param_1 + 0x20))((void *)(param_1), 1);
    }
    else {
      puVar4 = (undefined1 *)FUN_00607580(&stack0xffffffcc,',',0);
      if ((puVar4 != (undefined1 *)0xffffffff) && (puVar4 != puVar9 + (-1 - (int)_Dst))) {
        iVar8 = *param_1;
        puVar2 = FUN_006082a0(&stack0xffffffcc,aiStack_14,(uint)(puVar4 + 1),0xffffffff);
        puVar5 = FUN_00608310(&stack0xffffffcc,aiStack_24,(uint)puVar4);
        (**(code **)(iVar8 + 0x18))(puVar5,puVar2);
        if ((1 < iStack_1c - aiStack_24[0]) && (aiStack_24[0] != 0)) {
          FUN_00f47380(aiStack_24[0]);
        }
        if ((1 < iStack_c - aiStack_14[0]) && (aiStack_14[0] != 0)) {
          FUN_00f47380(aiStack_14[0]);
        }
      }
    }
    (**(code **)(*param_1 + 0x28))((void *)(param_1), 0);
    *(undefined1 *)(param_1 + 0x12) = 1;
  }
  *(bool *)((int)param_1 + 0x49) = param_1[2] != param_1[1];
  piVar6 = (int *)SP_MessageServer();
  if (piVar6 != (int *)0x0) {
    if (param_1 == (int *)0x1c) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -5;
    }
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar7,0x4bf2fc9);
    if (param_1 == (int *)0x1c) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -5;
    }
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar7,0xce7afa41);
    if (param_1 == (int *)0x1c) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -5;
    }
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar7,0x5b85672);
  }
  piVar6 = (int *)FUN_0067dd30();
  (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,param_1 + 9);
  param_1[0xd] = -2;
  param_1[0xe] = -1;
  uVar3 = EA_Hash_FNV1_String8((byte *)param_1[9],0x811c9dc5,1);
  param_1[0xf] = uVar3;
  if (param_1 == (int *)0x1c) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = param_1 + -2;
  }
  piVar7 = (int *)FUN_0067de40();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7));
  (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), piVar6);
  iVar8 = unaff_EBP - (int)_Dst;
  if ((1 < iVar8) && (_Dst != (undefined1 *)0x0)) {
    iVar8 = FUN_00f47380((int)_Dst);
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}
#undef aiStack_24
#undef iStack_1c
#undef aiStack_14
#undef iStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00608a10 @ 0x00608a10 (SporeApp(V2).c:264762) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00608a10_ghidra(int *param_1)
{
  undefined4 stack0xffffffc8;
  undefined4 *puVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piStack_c;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)cSPUILayout_cSPUILayout(puVar1);
  }
  param_1[0x11] = (int)this;
  uVar2 = cSPUILayout_Init(this,(int *)&DAT_0151e5b0,'\0',0x5b598f7);
  if ((char)uVar2 == '\0') {
    if ((undefined4 *)param_1[0x11] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x11])();
    }
    param_1[0x11] = 0;
    return;
  }
  piVar3 = (int *)SP_MessageServer();
  iVar10 = 0x4fd2bce;
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf9b0,'\x01');
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf210,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
    iVar7 = *piVar3;
    (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    (**(code **)(iVar7 + 0x28))(4);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf208,'\x01');
  piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x451a478,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40e7fa8,'\x01');
  piVar9 = (int *)&DAT_00000001;
  piVar3 = piStack_c;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x5091898,'\x01');
  iVar7 = FUN_0067cb30();
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,*(undefined1 *)(iVar7 + 0xf1));
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,(char)piStack_c == '\0');
  FUN_00806e40(piVar3,1);
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x5121ff8,'\x01');
  if (piVar6 != (int *)0x0) {
    FUN_00806e40(piVar6,1);
  }
  uVar8 = 0;
  if ((char)piStack_c != '\0') {
    piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40e7fa8,'\x01');
  }
  FUN_00806e40(piVar5,uVar8);
  FUN_00807340(piVar3);
  if (param_1[2] == param_1[1]) {
    if (param_1 == (int *)0x1c) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -6;
    }
    FUN_008099a0(piVar9,piVar3,'\x01');
    piVar3 = (int *)WindowManager();
    iVar10 = 0x40cf1f8;
  }
  else {
    uVar2 = (uint)piVar4 & 0xffffff00;
    piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf1f8,'\x01');
    puVar1 = FUN_00473020((undefined4 *)&stack0xffffffc8,uVar2,(short *)&DAT_013f3da0);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar1);
    if ((2 < (int)(iVar10 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
      FUN_00f47380(unaff_EBP);
    }
    if (param_1 == (int *)0x1c) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -6;
    }
    FUN_008099a0(piVar9,piVar3,'\x01');
    piVar3 = (int *)WindowManager();
    iVar10 = 0x40cf200;
  }
  iVar7 = *piVar3;
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],iVar10,'\x01');
  (**(code **)(iVar7 + 0x4c))(0,piVar3);
  return;
}

// FUN_00608cc0 @ 0x00608cc0 (SporeApp(V2).c:264867) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_this_arr]
void FUN_00608cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00608fcb();
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define abStack_20 GHIDRA_FARR(byte, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(ushort, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define uStack_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    return;
  }
  local_2c = (int *)0x0;
  piVar1 = (int *)EA_Hash_FNV1_String16((ushort *)PTR_u_login_0151e23c,0x811c9dc5,1);
  local_28[0] = piVar1;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ppiVar7 = &local_2c;
  piVar5 = piVar1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (unaff_ESI == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006a1c40(puVar3);
    }
    if ((piVar2 != (int *)0x0) && (piVar1 = unaff_EBX, unaff_ESI = piVar2, piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    unaff_ESI[2] = (int)piVar1;
    unaff_ESI[3] = (int)&DAT_00b1b104;
    unaff_ESI[4] = 0x11ac192;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    uStack_10 = 0;
    uStack_e = 0;
    FUN_0093dd80(abStack_20,0x12,9,(void *)(param_1 + 4),0x10,1);
    (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x40512ef,abStack_20);
    if ((uStack_18 & 4) != 0) {
      FUN_0093db80(local_28,'\0');
    }
    unaff_ESI = (int *)&_Src_01667bac;
    FUN_0060bcf0((int *)(param_1 + 0x14),&stack0xffffffc8);
    uStack_16 = 0;
    uStack_18 = 0;
    FUN_0093dd80(local_28,0x12,9,&stack0xffffffc8,0x10,1);
    (*(code *)(*ppiVar7)[5])((void *)(ppiVar7), 0x40512f4,local_28);
    if ((uStack_10 & 4) != 0) {
      FUN_0093db80(abStack_20,'\0');
    }
    if (1 < (int)local_28[0] + -((int)GIMG(0x1667bad))) {
      FUN_00f47380(((int)GIMG(0x1667bad)));
    }
  }
  if (*(char *)(param_1 + 0x42) != '\0') {
    uStack_e = 0;
    uStack_10 = 0;
    FUN_00422e20(abStack_20,(undefined1 *)(param_1 + 0x42));
    (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x6390ede,abStack_20);
    if ((uStack_10 & 4) != 0) {
      FUN_0093db80(abStack_20,'\0');
    }
  }
  uStack_e = 0;
  uStack_10 = 0;
  FUN_00422e20(abStack_20,(undefined1 *)(param_1 + 0x40));
  (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x40e3d98,abStack_20);
  if ((uStack_18 & 4) != 0) {
    FUN_0093db80(local_28,'\0');
  }
  uStack_16 = 0;
  uStack_18 = 0;
  FUN_00422e20(local_28,(undefined1 *)(param_1 + 0x41));
  (*(code *)(*ppiVar7)[5])((void *)(ppiVar7), 0x440a514,local_28);
  if ((abStack_20[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffd0,'\0');
  }
  piVar2 = (int *)FUN_006b1f90();
  if (piVar2 != (int *)0x0) {
    FUN_006b4010((int)piVar5,(short *)PTR_u_login_0151e23c,piVar2);
    piVar6 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar2 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar1,0x11ac192,&stack0xffffffbc);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4), piVar5,piVar1,0x11ac192);
      if (piVar2 == (int *)0x0) goto LAB_00608fcb;
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00608fcb: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef local_2c
#undef local_28
#undef abStack_20
#undef uStack_18
#undef uStack_16
#undef uStack_10
#undef uStack_e

// FUN_00608ff0 @ 0x00608ff0 (SporeApp(V2).c:264988) [ci_lift, vcall_this]
#undef DAT_015f3670
#define DAT_015f3670 (*(uint * *)GIMG(0x15f3670))
void FUN_00608ff0_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  void *this;
  char *pcVar5;
  char *pcVar6;
  
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x44,4,"UI/cConnectionDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = (uint)&PTR_purecall_013fa72c;
    puVar3[2] = 0;
    *puVar3 = (uint)&PTR_FUN_013fa810;
    puVar3[1] = (uint)&PTR_LAB_013fa7f4;
    puVar3[3] = 0;
    puVar3[5] = 0x40200000;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0;
    cSPUILayout_cSPUILayout(puVar3 + 0xb);
  }
  puVar1 = DAT_015f3670;
  if (puVar3 != DAT_015f3670) {
    if (puVar3 != (uint *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3));
    }
    DAT_015f3670 = puVar3;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))((void *)(puVar1));
    }
  }
  uVar4 = FUN_00606c40((int)DAT_015f3670);
  if ((char)uVar4 != '\0') {
    FUN_00608710((int)DAT_015f3670);
  }
  pcVar6 = *(char **)(param_1 + 0x14);
  pcVar5 = *(char **)(param_1 + 4);
  piVar2 = (int *)0x0;
  this = (void *)FUN_0067cb30();
  FUN_00611480(this,pcVar5,pcVar6,piVar2);
  return;
}
#undef DAT_015f3670
#define DAT_015f3670 (*(int * *)GIMG(0x15f3670))

// FUN_006090e0 @ 0x006090e0 (SporeApp(V2).c:265045) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_006090e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_ESI;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  (**(code **)(*(int *)(param_1 + 0x1c) + 0x20))((void *)(param_1 + 0x1c));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf1f8,'\x01');
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  FUN_00472f50(auStack_14,(unaff_ESI >> 8) << 8,"%ls");
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf200,'\x01');
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  FUN_00472f50(&uStack_24,(unaff_ESI >> 8) * 0x100,"%ls");
  (**(code **)(*(int *)(param_1 + 0x1c) + 0x18))((void *)(param_1 + 0x1c), auStack_14,&uStack_24);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf210,'\x01');
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  (**(code **)(iVar1 + 0x28))(~(byte)(uVar3 >> 2) & 1);
  if ((1 < iStack_18 - iStack_20) && (iStack_20 != 0)) {
    FUN_00f47380(iStack_20);
  }
  return;
}
#undef uStack_24
#undef iStack_20
#undef iStack_18
#undef auStack_14

// FUN_006092b0 @ 0x006092b0 (SporeApp(V2).c:265077) [ci_lift, vcall_this]
undefined4 FUN_006092b0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 0x287259f6) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar1 != 0x40cf208) {
      if ((uVar1 == 0x40e7fa8) || (uVar1 == 0x5091898)) {
        piVar2 = (int *)FUN_009512c0();
        puVar4 = FUN_009512d0(0x24,4,"UI/cOfflineConfirmationDialog",piVar2);
        if (puVar4 == (uint *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = FUN_00607450(puVar4);
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
        }
        uVar1 = FUN_00607050((int)piVar2);
        if ((char)uVar1 == '\0') {
          if (piVar2 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
            return uVar1 & 0xffffff00;
          }
          return uVar1 & 0xffffff00;
        }
        (**(code **)(*(int *)((int)this + 0x1c) + 0x5c))((void *)((int)this + 0x1c), 0);
        uVar3 = eastl_vector_map_insert(piVar2,(int)this + 4);
      }
      else {
        if (uVar1 == 0x451a478) {
          FUN_00606d80((int)this);
          piVar2 = (int *)SP_MessageServer();
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5b96086,0,0);
          uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x58))((void *)((int)this + 0x1c));
          if ((char)uVar3 == '\0') {
            uVar3 = FUN_00620050(*(void **)((int)this + 0x6c),1);
          }
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar1 != 0x5121ff8) {
          return uVar1 & 0xffffff00;
        }
        piVar2 = (int *)FUN_009512c0();
        puVar4 = FUN_009512d0(0x24,4,"UI/cLoginHelpDialog",piVar2);
        if (puVar4 == (uint *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_00607480(puVar4);
        }
        FUN_00572660(&param_2,puVar5);
        piVar2 = param_2;
        FUN_00607cf0((int)param_2);
        uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x5c))((void *)((int)this + 0x1c), 0);
      }
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    if (uVar1 != 1) return uVar1 & 0xffffff00;
    if (param_2[4] != 0xd) {
      uVar3 = 0;
      if (param_2[4] != 0x42) return uVar1 & 0xffffff00;
      goto LAB_00609304;
    }
  }
  FUN_006090e0((int)this);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x60),0x40cf9b0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x4c))((void *)((int)this + 0x1c));
LAB_00609304: ;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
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

// FUN_00609710 @ 0x00609710 (SporeApp(V2).c:265284) [ci_lift, frame, vcall_this]
undefined4 FUN_00609710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar1 = (int *)FUN_0067dcf0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), local_10);
    puVar2 = FUN_00472fe0((undefined4 *)(param_1 + 0xc),"%dx%d");
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return 0;
}
#undef local_10

// FUN_00609760 @ 0x00609760 (SporeApp(V2).c:265302)
undefined1 FUN_00609760(int param_1)
{
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00609710(param_1);
    GetServer();
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return *(undefined1 *)(param_1 + 8);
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

// FUN_0060a340 @ 0x0060a340 (SporeApp(V2).c:265921) [ci_lift]
#undef PTR_s_Max_Age_0151eb90
#define PTR_s_Max_Age_0151eb90 (*(undefined4 *)GIMG(0x151eb90))
int FUN_0060a340_ghidra(void *this, char *param_1)
{
  char cVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(param_1 + 1)) < *(uint *)((int)this + 0xc)) {
    pcVar2 = *(char **)((int)this + 8);
    pcVar8 = param_1;
    do {
      cVar1 = *pcVar8;
      *pcVar2 = cVar1;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pbVar3 = FUN_0092cd20(*(byte **)((int)this + 8),&_SubStr_013fb1c0,&param_1);
    pcVar2 = (char *)0x0;
    if ((pbVar3 != (byte *)0x0) && (pcVar8 = strchr((char *)pbVar3,0x3d), pcVar8 != (char *)0x0)) {
      *pcVar8 = '\0';
      pcVar2 = (char *)FUN_00609cc0();
    }
    pcVar8 = (char *)FUN_00609cc0();
    if ((pcVar8 != (char *)0x0) && (*pcVar8 != '$')) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"UTFInternet/SessionCookie",0);
      if (puVar4 == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_0060a040(puVar4);
      }
      *(undefined2 *)(iVar5 + 0x52) = 0;
      *(undefined4 *)(iVar5 + 0x3c) = 1;
      *(undefined1 *)(iVar5 + 0x38) = 1;
      *(undefined1 *)(iVar5 + 0x50) = 1;
      pcVar6 = pcVar8;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00454cb0((void *)(iVar5 + 8),pcVar8,pcVar8 + ((int)pcVar6 - (int)(pcVar8 + 1)));
      if (pcVar2 != (char *)0x0) {
        FUN_006a4380((void *)(iVar5 + 0x18),pcVar2);
      }
      pbVar3 = FUN_0092cd20((byte *)0x0,&_SubStr_013fb1c0,&param_1);
      while (pbVar3 != (byte *)0x0) {
        pcVar2 = (char *)0x0;
        if ((pbVar3 != (byte *)0x0) && (pcVar8 = strchr((char *)pbVar3,0x3d), pcVar8 != (char *)0x0)
           ) {
          *pcVar8 = '\0';
          pcVar2 = (char *)FUN_00609cc0();
        }
        pcVar8 = (char *)FUN_00609cc0();
        if (pcVar8 != (char *)0x0) {
          iVar7 = _stricmp(pcVar8,PTR_s_Domain_0151eb8c);
          if (iVar7 == 0) {
            if (pcVar2 != (char *)0x0) {
              pcVar8 = pcVar2;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              if (2 < (uint)((int)pcVar8 - (int)(pcVar2 + 1))) {
                FUN_006a4380((void *)(iVar5 + 0x28),pcVar2);
                *(undefined1 *)(iVar5 + 0x38) = 0;
              }
            }
          }
          else {
            iVar7 = _stricmp(pcVar8,PTR_s_Max_Age_0151eb90);
            if (iVar7 == 0) {
              if ((pcVar2 != (char *)0x0) && (*pcVar2 == '0')) {
                *(undefined4 *)(iVar5 + 0x3c) = 0;
              }
            }
            else {
              iVar7 = _stricmp(pcVar8,PTR_DAT_0151eb94);
              if (iVar7 == 0) {
                if (pcVar2 != (char *)0x0) {
                  pcVar8 = pcVar2;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  if (pcVar8 != pcVar2 + 1) {
                    *(undefined1 *)(iVar5 + 0x50) = 0;
                    FUN_006a4380((void *)(iVar5 + 0x40),pcVar2);
                  }
                }
              }
              else {
                iVar7 = _stricmp(pcVar8,PTR_s_Version_0151eb98);
                if ((iVar7 == 0) && (pcVar2 != (char *)0x0)) {
                  pcVar8 = pcVar2;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  if (((int)pcVar8 - (int)(pcVar2 + 1) == 1) && (*pcVar2 == '1')) {
                    *(undefined2 *)(iVar5 + 0x52) = 1;
                  }
                }
              }
            }
          }
        }
        pbVar3 = FUN_0092cd20((byte *)0x0,&_SubStr_013fb1c0,&param_1);
      }
      return iVar5;
    }
  }
  return 0;
}
#undef PTR_s_Max_Age_0151eb90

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

// FUN_0060a720 @ 0x0060a720 (SporeApp(V2).c:266141) [ci_lift, code_label, frame]
undefined4 FUN_0060a720_ghidra(int param_1, char *param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_0060a794();
  extern uint LAB_0060a841();
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
#define local_c0 GHIDRA_FARR(int, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b0 GHIDRA_FARR(undefined1, [176], 0xb0)
  
  FUN_0094a560(local_b0,param_2);
  if (*(char *)(param_1 + 0x38) == '\0') {
    puVar9 = FUN_0094baf0(local_b0,3);
    FUN_0057cb10(local_c0,puVar9);
    uVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
    if (((uVar5 < 2) || (uVar6 = FUN_00607580((void *)(param_1 + 0x28),'.',1), uVar6 == 0xffffffff))
       || (uVar5 - 1 <= uVar6)) {
      uVar5 = eastl_basic_string_compare((void *)(param_1 + 0x28),local_c0);
      if (uVar5 != 0) {
LAB_0060a841: ;
        local_b8 = local_b8 - local_c0[0];
        iVar10 = local_b8 + -1;
        bVar11 = local_b8 == 1;
        goto LAB_0060a84e;
      }
    }
    else {
      uVar8 = FUN_00609e50(local_c0);
      if ((char)uVar8 == '\0') goto LAB_0060a841;
    }
    iVar10 = local_b8 - local_c0[0];
LAB_0060a892: ;
    if ((1 < iVar10) && (local_c0[0] != 0)) {
      FUN_00f47380(local_c0[0]);
    }
  }
  else {
    puVar3 = FUN_0094baf0(local_b0,3);
    puVar9 = (undefined4 *)(param_1 + 0x28);
    if (puVar3 != puVar9) {
      FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    pcVar1 = *(char **)(param_1 + 0x2c);
    pcVar2 = (char *)*puVar9;
    if ((pcVar1 == pcVar2) || (pcVar4 = pcVar2, pcVar2 == pcVar1)) {
LAB_0060a794: ;
      uVar5 = 0xffffffff;
    }
    else {
      do {
        if (*pcVar4 == '.') break;
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 != pcVar1);
      if (pcVar4 == pcVar1) goto LAB_0060a794;
      uVar5 = (int)pcVar4 - (int)pcVar2;
    }
    if (((uVar5 != 0xffffffff) && (uVar5 + 1 < (uint)((int)pcVar1 - (int)pcVar2))) &&
       ((uVar6 = FUN_00607580(puVar9,'.',uVar5 + 1), uVar6 != 0xffffffff &&
        (uVar6 < ((int)pcVar1 - (int)pcVar2) - 1U)))) {
      puVar3 = FUN_006082a0(puVar9,local_c0,uVar5,0xffffffff);
      if (puVar3 != puVar9) {
        FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
      }
      iVar10 = local_b8 - local_c0[0];
      goto LAB_0060a892;
    }
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    puVar9 = FUN_0094baf0(local_b0,5);
    FUN_0057cb10(local_c0,puVar9);
    iVar10 = eastl_basic_string_find(local_c0,(undefined4 *)(param_1 + 0x40),0);
    if (iVar10 != 0) {
      local_b8 = local_b8 - local_c0[0];
      iVar10 = local_b8 + -1;
      bVar11 = iVar10 == 0;
LAB_0060a84e: ;
      if ((!bVar11 && SBORROW4(local_b8,1) == iVar10 < 0) && (local_c0[0] != 0)) {
        FUN_00f47380(local_c0[0]);
      }
      uVar5 = SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
      return uVar5 & 0xffffff00;
    }
  }
  else {
    puVar3 = FUN_0094baf0(local_b0,5);
    puVar9 = (undefined4 *)(param_1 + 0x40);
    if (puVar3 != puVar9) {
      FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    sVar7 = rfind_da7500(puVar9,'/',0xffffffff);
    puVar3 = FUN_006082a0(puVar9,local_c0,0,sVar7);
    if (puVar3 != puVar9) {
      FUN_00454cb0(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
  }
  if ((1 < local_b8 - local_c0[0]) && (local_c0[0] != 0)) {
    FUN_00f47380(local_c0[0]);
  }
  uVar8 = SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_c0
#undef local_b8
#undef local_b0

// FUN_0060a960 @ 0x0060a960 (SporeApp(V2).c:266253)
void FUN_0060a960(int param_1)
{
  undefined4 *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar1 = (undefined4 *)(param_1 + 0x14);
  FUN_0060a270(puVar1);
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(undefined2 *)(param_1 + 0x20) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

// FUN_0060a990 @ 0x0060a990 (SporeApp(V2).c:266270)
undefined4 * FUN_0060a990(void *this, uint param_1_, undefined4 param_2)
{
  undefined2 param_1 = (undefined2)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_LAB_013fb19c;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined2 *)((int)this + 0x10) = param_1;
  iVar1 = (int)this + 0x14;
  *(undefined ***)this = &PTR_FUN_013fb1c4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined2 *)((int)this + 0x20) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  uVar2 = DoAllocateBuckets_e68c90(*(uint *)((int)this + 0xc),"UTFInternet/char8_t",0);
  *(undefined4 *)((int)this + 8) = uVar2;
  return this;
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

// FUN_0060ada0 @ 0x0060ada0 (SporeApp(V2).c:266311) [ci_lift, frame, vcall_this]
void FUN_0060ada0_ghidra(void *this, int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  char **ppcVar7;
  char *pcVar8;
  char *pcVar9;
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar3 = (undefined4 *)FUN_0060a340(this,(char *)param_1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
    local_4 = puVar3;
    uVar4 = FUN_0060a720((int)puVar3,param_2);
    if ((char)uVar4 != '\0') {
      param_1 = *(int **)((int)this + 0x14);
      if (param_1 != (int *)((int)this + 0x14)) {
        do {
          iVar1 = param_1[2];
          pcVar8 = (char *)(*(int *)(iVar1 + 0xc) - (int)*(byte **)(iVar1 + 8));
          pcVar9 = (char *)(puVar3[3] - (int)puVar3[2]);
          local_8 = pcVar8;
          ppcVar7 = &param_2;
          if ((int)pcVar8 <= (int)pcVar9) {
            ppcVar7 = &local_8;
          }
          param_2 = pcVar9;
          uVar6 = FUN_005f7870(*(byte **)(iVar1 + 8),(byte *)puVar3[2],(uint)*ppcVar7);
          if ((((uVar6 == 0) && ((int)pcVar9 <= (int)pcVar8)) && ((int)pcVar8 <= (int)pcVar9)) &&
             ((uVar6 = eastl_basic_string_compare((void *)(iVar1 + 0x28),puVar3 + 10), uVar6 == 0 &&
              (uVar6 = FUN_00609ee0((void *)(iVar1 + 0x40),puVar3 + 0x10), uVar6 == 0)))) {
            if (puVar3[0xf] == 0) {
              FUN_0060a5a0((int *)&param_1,param_1);
              *(short *)((int)this + 0x20) = *(short *)((int)this + 0x20) + -1;
            }
            else {
              FUN_00609ea0(param_1 + 2,(int *)&local_4);
            }
            iVar1 = puVar3[1];
            puVar3[1] = iVar1 + -1;
            if (iVar1 + -1 != 0) {
              return;
            }
            puVar3[1] = 1;
            (**(code **)*puVar3)((void *)(puVar3), 1);
            return;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)((int)this + 0x14));
      }
      iVar1 = *(int *)((int)this + 0x14);
      piVar5 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
      if (piVar5 + 2 != (int *)0x0) {
        piVar5[2] = (int)puVar3;
        puVar3[1] = puVar3[1] + 1;
      }
      *piVar5 = iVar1;
      piVar5[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar5;
      *(int **)(iVar1 + 4) = piVar5;
      *(short *)((int)this + 0x20) = *(short *)((int)this + 0x20) + 1;
      if (*(ushort *)((int)this + 0x10) < *(ushort *)((int)this + 0x20)) {
        piVar5 = *(int **)((int)this + 0x18);
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        puVar2 = (undefined4 *)piVar5[2];
        if ((puVar2 != (undefined4 *)0x0) &&
           (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
          puVar2[1] = 1;
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
        FUN_00f47380((int)piVar5);
        *(short *)((int)this + 0x20) = *(short *)((int)this + 0x20) + -1;
      }
    }
    iVar1 = puVar3[1];
    puVar3[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_0060afa0 @ 0x0060afa0 (SporeApp(V2).c:266404) [ci_lift, frame, regvars]
undefined4 FUN_0060afa0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  char cVar1;
  undefined4 extraout_EAX;
  int iVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  local_4 = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(local_4);
  iVar2 = 0;
  this_00 = (void *)(param_1 + 0x4a4);
  cVar1 = GetHeaderEntry(this_00,0x34,&local_8,0);
  while (cVar1 != '\0') {
    FUN_0060ada0(this,local_8,*(char **)(param_1 + 8));
    iVar2 = iVar2 + 1;
    cVar1 = GetHeaderEntry(this_00,0x34,&local_8,iVar2);
  }
  iVar2 = 0;
  cVar1 = GetHeaderEntry(this_00,0x35,&local_8,0);
  while (cVar1 != '\0') {
    FUN_0060ada0(this,local_8,*(char **)(param_1 + 8));
    iVar2 = iVar2 + 1;
    cVar1 = GetHeaderEntry(this_00,0x35,&local_8,iVar2);
  }
  LeaveCriticalSection(local_4);
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef local_8
#undef local_4

// FUN_0060b050 @ 0x0060b050 (SporeApp(V2).c:266437) [frame, vcall_this]
undefined4 FUN_0060b050(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0x10);
  local_c[0] = 0x4b0ac091;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    FUN_00811ad0(this,'\x01');
  }
  piVar2 = (int *)SP_MessageServer();
  uVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x8085c4c,0,0);
  return uVar1 & 0xffffff00;
}
#undef local_c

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
