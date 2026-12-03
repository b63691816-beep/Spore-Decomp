/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0060b220 @ 0x0060b220 (SporeApp(V2).c:266500)
void FUN_0060b220(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013fb35c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fb350;
  param_1[2] = &PTR_LAB_013fb348;
  param_1[3] = &PTR_LAB_013fb338;
  param_1[5] = 0;
  return;
}

// FUN_0060b290 @ 0x0060b290 (SporeApp(V2).c:266516) [vcall_this]
undefined4 FUN_0060b290(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 8;
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x238de9c,0xffffd8f1);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0060b390 @ 0x0060b390 (SporeApp(V2).c:266544) [vcall_this]
void FUN_0060b390(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((iVar2 == 0x431e538) && (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0060b3c0 @ 0x0060b3c0 (SporeApp(V2).c:266560) [vcall_this]
undefined4 FUN_0060b3c0(void)
{
  undefined4 uVar1;
  
  if (DAT_015f3f80 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_015f3f80 + 0xc))((void *)(DAT_015f3f80), 0x8085c7e);
    return uVar1;
  }
  return 0;
}

// FUN_0060b3e0 @ 0x0060b3e0 (SporeApp(V2).c:266574) [vcall_this]
void FUN_0060b3e0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  if (DAT_015f3f80 != (int *)0x0) {
    (**(code **)(*DAT_015f3f80 + 4))((void *)(DAT_015f3f80));
    DAT_015f3f80 = (int *)0x0;
  }
  if (param_1 != (int *)0x0) {
    DAT_015f3f80 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8085c57);
    return;
  }
  DAT_015f3f80 = (int *)0x0;
  return;
}

// FUN_0060b440 @ 0x0060b440 (SporeApp(V2).c:266594)
undefined4 * FUN_0060b440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00811fe0((undefined4 *)((int)this + 0x10));
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0060b470 @ 0x0060b470 (SporeApp(V2).c:266608) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0060b470_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_LAB_013fb35c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fb350;
  *puVar1 = &PTR_LAB_013fb348;
  param_1[3] = &PTR_LAB_013fb338;
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), puVar1,0x238de9c,0xffffd8f1);
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *puVar1 = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0060b530 @ 0x0060b530 (SporeApp(V2).c:266639)
undefined4 * FUN_0060b530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060b470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060b550 @ 0x0060b550 (SporeApp(V2).c:266651) [frame, vcall_this]
undefined4 FUN_0060b550(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = 0x5b9f6852;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x7f869a8,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806e40(piVar2,1);
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x7f86a40,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_0060b5e0 @ 0x0060b5e0 (SporeApp(V2).c:266682) [ci_lift, frame, vcall_unknown_this]
void FUN_0060b5e0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x7f86a40,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x7f869f8,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_006b5060(local_14);
      FUN_006b54b0(local_14,0x91eecf98,param_2);
      iVar1 = *piVar3;
      uVar4 = SP_cString_c_str((int)local_14);
      (**(code **)(iVar1 + 0x80))(uVar4);
      SP_cString_cString(local_14);
    }
    FUN_008099a0(piVar2,param_1,'\x01');
  }
  return;
}
#undef local_14

// FUN_0060b6b0 @ 0x0060b6b0 (SporeApp(V2).c:266709) [vcall_this]
undefined4 FUN_0060b6b0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x49a32cb);
    if (param_1 != 0) {
      uVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 0xc,0x238de9c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0,0x238de9c);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0060b730 @ 0x0060b730 (SporeApp(V2).c:266737)
undefined4 * FUN_0060b730(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fb408;
  param_1[1] = &PTR_LAB_013fa930;
  cSPUILayout_cSPUILayout(param_1 + 3);
  return param_1;
}

// FUN_0060b760 @ 0x0060b760 (SporeApp(V2).c:266750) [ci_lift, unknown_ret]
undefined4 FUN_0060b760_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_013fb4c8;
  param_1[1] = &PTR_LAB_013fb4ac;
  param_1[2] = &PTR_pfnAPC_010829f0_013fb4a0;
  param_1[3] = &PTR_LAB_013fb498;
  param_1[4] = &PTR_LAB_013fb488;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060b800 @ 0x0060b800 (SporeApp(V2).c:266770) [vcall_this]
undefined4 FUN_0060b800(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x49a32cb,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x238de9c,0xffffd8f1);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0060b870 @ 0x0060b870 (SporeApp(V2).c:266805) [vcall_this]
void FUN_0060b870(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (((iVar2 == 0x7f86a40) && (param_2 == 0x7f869a8)) &&
     (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0060b8b0 @ 0x0060b8b0 (SporeApp(V2).c:266822) [vcall_this]
void FUN_0060b8b0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  if (DAT_015f4200 != (int *)0x0) {
    (**(code **)(*DAT_015f4200 + 4))((void *)(DAT_015f4200));
    DAT_015f4200 = (int *)0x0;
  }
  if (param_1 != (int *)0x0) {
    DAT_015f4200 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x35ec342a);
    return;
  }
  DAT_015f4200 = (int *)0x0;
  return;
}

// FUN_0060b9e0 @ 0x0060b9e0 (SporeApp(V2).c:266842) [ci_lift, vcall_unknown_this]
void FUN_0060b9e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb4c8;
  param_1[1] = &PTR_LAB_013fb4ac;
  param_1[2] = &PTR_pfnAPC_010829f0_013fb4a0;
  param_1[3] = &PTR_LAB_013fb498;
  param_1[4] = &PTR_LAB_013fb488;
  FUN_0060b800((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0060bac0 @ 0x0060bac0 (SporeApp(V2).c:266863)
undefined4 * FUN_0060bac0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060b9e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060bae0 @ 0x0060bae0 (SporeApp(V2).c:266875) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0060bae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)SP_MessageServer();
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = 1;
  iVar5 = 3;
  iVar2 = FUN_00606610((LPCSTR)0x0);
  if (iVar2 == 0) {
    local_38 = 1;
    iVar5 = 6;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x67c75bd6,&local_40,0);
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  else if (iVar2 == 1) {
    local_38 = 1;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x275a9c8c,&local_40,0);
    piVar1 = (int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) == 0) {
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x24,4,"UI/cInsertDiscDialog",piVar3);
      if (puVar4 == (uint *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_0060b730(puVar4);
      }
      FUN_00b5f950(piVar1,piVar3);
      FUN_0060b550(*piVar1);
    }
    FUN_0060b5e0((void *)*piVar1,param_1 + 8,-0x22f89c01);
  }
  else {
    iVar5 = 0;
    if (iVar2 == 2) {
      local_38 = 1;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x634297ad,&local_40,0);
      piVar1 = (int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x18) == 0) {
        piVar3 = (int *)FUN_009512c0();
        puVar4 = FUN_009512d0(0x24,4,"UI/cInsertDiscDialog",piVar3);
        if (puVar4 == (uint *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_0060b730(puVar4);
        }
        FUN_00b5f950(piVar1,piVar3);
        FUN_0060b550(*piVar1);
      }
      FUN_0060b5e0((void *)*piVar1,param_1 + 8,0x49d1ee03);
    }
  }
  local_38 = iVar5 * 7;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xeda117de,&local_40,0);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_0060bc90 @ 0x0060bc90 (SporeApp(V2).c:266957)
void FUN_0060bc90(undefined4 *param_1)
{
  *param_1 = 0x44db12e;
  param_1[1] = 0x5005f78;
  param_1[2] = 0x50fad80;
  param_1[3] = 0xb7bcef68;
  param_1[4] = 0x662da01;
  param_1[5] = 0x4fd2bd3;
  param_1[6] = 0x662d9ed;
  param_1[7] = 0x5005f78;
  return;
}

// FUN_0060bcd0 @ 0x0060bcd0 (SporeApp(V2).c:266973)
void FUN_0060bcd0(void *this, void *param_1, int param_2)
{
  FUN_00454cb0(this,param_1,(undefined1 *)(param_2 + (int)param_1));
  return;
}

// FUN_0060bcf0 @ 0x0060bcf0 (SporeApp(V2).c:266982) [frame]
void FUN_0060bcf0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x228);
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_220 GHIDRA_FVAR(void *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FARR(undefined1, [112], 0x1fc)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_8c GHIDRA_FARR(int, [35], 0x8c)
  
  if (param_1[1] != *param_1) {
    FUN_01178650();
    local_208 = local_218;
    local_20c = local_21c;
    local_204 = local_214;
    local_200 = local_210;
    FUN_011765f0(local_8c);
    puVar8 = &local_21c;
    puVar7 = &local_18c;
    iVar6 = 0;
    local_18c = 0x44db12e;
    local_188 = 0x5005f78;
    local_184 = 0x50fad80;
    local_180 = 0xb7bcef68;
    local_17c = 0x662da01;
    local_178 = 0x4fd2bd3;
    local_174 = 0x662d9ed;
    local_170 = 0x5005f78;
    piVar3 = (int *)FUN_01178390();
    iVar6 = FUN_01176d50(local_8c,piVar3,iVar6,(int)puVar7,puVar8);
    if (0 < iVar6) {
      local_224 = 0x70;
      iVar6 = FUN_01176610(local_8c,(int)local_1fc,&local_224,(void *)*param_1,param_1[1] - *param_1
                          );
      uVar2 = local_224;
      if (0 < iVar6) {
        puVar1 = local_1fc + local_224;
        local_224 = 0x70 - local_224;
        iVar6 = FUN_01176770(local_8c,puVar1,&local_224);
        if (0 < iVar6) {
          puVar4 = FUN_01177970();
          piVar3 = FUN_01177470((int)puVar4);
          puVar4 = FUN_011774f0();
          piVar5 = FUN_01177470((int)puVar4);
          BIO_s_mem((int)piVar3,0x100);
          piVar3 = FUN_01177380(piVar3,piVar5);
          if (piVar3 != (int *)0x0) {
            CRYPTO_pop_info_1b6ab0(piVar3,&local_20c,uVar2 + 0x10 + local_224);
            FUN_01177260(piVar3,0xb,0,0);
            local_224 = FUN_01177260(piVar3,3,0,&local_220);
            FUN_0060bcd0(param_2,local_220,local_224);
          }
          FUN_01177420(piVar3);
        }
      }
    }
    Memset32(&local_18c,0,8);
    FUN_01176a20(local_8c);
    return;
  }
  FUN_00454cb0(param_2,&_Source_013ec47c,&_Source_013ec47c);
  return;
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_8c

// FUN_0060bf00 @ 0x0060bf00 (SporeApp(V2).c:267070) [ci_lift, frame]
void FUN_0060bf00_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x2a0);
  undefined1 *puVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_2a0 GHIDRA_FVAR(uint, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4, 0x29c)
#define local_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_294 GHIDRA_FVAR(undefined4, 0x294)
#define local_290 GHIDRA_FVAR(undefined4, 0x290)
#define local_28c GHIDRA_FVAR(undefined4, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FVAR(undefined4, 0x284)
#define local_280 GHIDRA_FVAR(undefined4, 0x280)
#define local_27c GHIDRA_FARR(undefined1, [112], 0x27c)
#define local_20c GHIDRA_FARR(int, [35], 0x20c)
#define local_180 GHIDRA_FARR(undefined1, [128], 0x180)
#define local_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  if (param_1[1] == *param_1) {
    FUN_00454cb0(param_2,&_Source_013ec47c,&_Source_013ec47c);
    return;
  }
  puVar2 = FUN_01177970();
  piVar3 = FUN_01177470((int)puVar2);
  piVar4 = FUN_01177500((char *)*param_1,-1);
  BIO_s_mem((int)piVar3,0x100);
  piVar3 = FUN_01177380(piVar3,piVar4);
  if (piVar3 != (int *)0x0) {
    iVar5 = FUN_01176fc0(piVar3,&local_28c,0x80);
    if (0x10 < iVar5) {
      local_298 = local_288;
      local_29c = local_28c;
      local_294 = local_284;
      local_290 = local_280;
      FUN_011765f0(local_20c);
      FUN_0060bc90(local_100);
      puVar8 = &local_29c;
      puVar7 = local_100;
      iVar6 = 0;
      piVar4 = (int *)FUN_01178390();
      iVar6 = FUN_01176d80(local_20c,piVar4,iVar6,(int)puVar7,puVar8);
      if (0 < iVar6) {
        local_2a0 = 0x80;
        iVar5 = FUN_01176820(local_20c,local_180,&local_2a0,local_27c,iVar5 - 0x10);
        if (0 < iVar5) {
          puVar1 = local_180 + local_2a0;
          local_2a0 = 0x80 - local_2a0;
          iVar5 = FUN_01176910(local_20c,(int)puVar1,(int *)&local_2a0);
          if (0 < iVar5) {
            FUN_00472fe0(param_2,&DAT_013fb54c);
          }
        }
      }
      Memset32(local_100,0,8);
      FUN_01176a20(local_20c);
    }
  }
  FUN_01177420(piVar3);
  return;
}
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_20c
#undef local_180
#undef local_100

// Finalize @ 0x0060c160 (SporeApp(V2).c:267140) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 Finalize_ghidra(int *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  if (((char)param_1[0xe] == '\0') && (param_1[0xd] != -1)) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (0 < iVar2) {
      uVar1 = (**(code **)(*param_1 + 100))((void *)(param_1));
      *(undefined1 *)(param_1 + 0xe) = uVar1;
      param_1[0xb] = 0;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xb] = 0;
  }
  return (char)param_1[0xe];
}

// FUN_0060c1b0 @ 0x0060c1b0 (SporeApp(V2).c:267162) [ci_lift, regvars, vcall_this]
uint FUN_0060c1b0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    pcVar2 = "\r\nContent-Disposition: form-data; name=\"";
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), "\"\r\n\r\n",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), pcVar2,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// AddFormDataXML @ 0x0060c290 (SporeApp(V2).c:267202) [regvars, vcall_this]
uint AddFormDataXML(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "\r\nContent-Type: application/atom+xml; charset=UTF-8",
               *(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb64c,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0060c360 @ 0x0060c360 (SporeApp(V2).c:267240) [ci_lift, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
uint FUN_0060c360_ghidra(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (param_1[0xf] == 1) {
      param_1[0x10] = iVar1;
      param_1[0xf] = 0;
    }
    (**(code **)(*param_1 + 0x60))((void *)(param_1), &DAT_013fb644,param_1[0x11]);
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1[6],param_1[7] - param_1[6]);
    (**(code **)(*param_1 + 0x60))((void *)(param_1), &DAT_013fb688,param_1[0x11]);
    in_EAX = (**(code **)(*(int *)param_1[0x11] + 0x14))();
    if (in_EAX == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x68);
      param_1[0xf] = 0;
                    // WARNING: Could not recover jumptable at 0x0060c3e4. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
      return uVar2;
    }
    param_1[0xd] = -1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0060c3f0 @ 0x0060c3f0 (SporeApp(V2).c:267273) [vcall_this]
uint FUN_0060c3f0(void *this, int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  
  if ((*(char *)((int)this + 0x38) == '\0') || (*(int *)((int)this + 0x34) != 0)) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
    return 0xffffffff;
  }
  if ((*(int *)((int)this + 0x2c) == 0) &&
     ((undefined4 *)((int)this + 0xc) == *(undefined4 **)((int)this + 0x28))) {
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0xc);
  }
  uVar2 = 0;
  if (param_2 != 0) {
    while (*(int *)((int)this + 0x28) != (int)this + 0xc) {
      iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x28) + 8) + 0x30))
                        ((void *)(*(int *)(*(int *)((int)this + 0x28) + 8)), param_1 + uVar2,param_2 - uVar2);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + iVar1;
      uVar2 = uVar2 + iVar1;
      iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x28) + 8) + 0x2c))((void *)(*(int *)(*(int *)((int)this + 0x28) + 8)));
      if ((iVar1 == 0) &&
         (iVar1 = **(int **)((int)this + 0x28), *(int *)((int)this + 0x28) = iVar1,
         iVar1 == (int)this + 0xc)) {
        return uVar2;
      }
      if (param_2 <= uVar2) {
        return uVar2;
      }
    }
  }
  return uVar2;
}

// FUN_0060c4a0 @ 0x0060c4a0 (SporeApp(V2).c:267316) [ci_lift, vcall_unknown_this]
void FUN_0060c4a0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 8))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_0060c4e0 @ 0x0060c4e0 (SporeApp(V2).c:267336) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0060c4e0_ghidra(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (undefined4)FUN_00455d60(this,param_1,pcVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060c510 @ 0x0060c510 (SporeApp(V2).c:267353) [vcall_this]
undefined4 * FUN_0060c510(undefined4 *param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  void *pvVar4;
  int *piVar5;
  
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013fb698;
  param_1[1] = &PTR_LAB_013fb690;
  this = param_1 + 6;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *this = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00475ab0(this,0x20);
  pvVar4 = (void *)*this;
  memcpy(pvVar4,"EA_HTTP_REQUEST_SIMPLE_BOUNDARY",0x1f);
  puVar3 = (undefined1 *)((int)pvVar4 + 0x1f);
  param_1[7] = puVar3;
  *puVar3 = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = puVar1;
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
  if (pvVar4 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0093c270(pvVar4,0,0);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    param_1[0x11] = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_0093bb40((void *)param_1[0x11],1,1.0);
  FUN_0093bb40((void *)param_1[0x11],2,0.0);
  FUN_0093bb40((void *)param_1[0x11],3,1024.0);
  return param_1;
}

// FUN_0060c660 @ 0x0060c660 (SporeApp(V2).c:267416) [ci_lift, vcall_unknown_this]
void FUN_0060c660_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fb698;
  param_1[1] = &PTR_LAB_013fb690;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0060c4a0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013f3a68;
  return;
}

// FUN_0060c6b0 @ 0x0060c6b0 (SporeApp(V2).c:267438)
undefined4 * FUN_0060c6b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0060c660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060c780 @ 0x0060c780 (SporeApp(V2).c:267450) [ci_lift, code_label, regvars, vcall_this]
uint FUN_0060c780_ghidra(void *this, int param_1, int *param_2, int param_3)
{
  extern uint LAB_0060c7c5();
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (param_3 != 0)) {
    in_EAX = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_0060c7c5;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_0060c7c5: ;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    puVar4 = &DAT_013fb644;
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    iVar3 = *(int *)((int)this + 0x44);
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb764);
    if (puVar4 != (undefined *)0x0) {
      (**(code **)(*(int *)this + 0x60))((void *)(this), "; filename=\"",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), puVar4,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb764,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), "Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_3,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x60))
                ((void *)(this), "Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), iVar3,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x68))((void *)(this));
      if ((char)in_EAX != '\0') {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_2, param_2 != (int *)0x0)) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 8))((void *)(param_2));
        }
        iVar3 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0060c9c0 @ 0x0060c9c0 (SporeApp(V2).c:267531) [code_label, regvars, vcall_this]
uint FUN_0060c9c0(void *this, int param_1, int param_2, int *param_3)
{
  extern uint LAB_0060ca05();
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_3 + 0x1c))((void *)(param_3));
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_0060ca05;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_0060ca05: ;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), "Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_2,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x68))((void *)(this));
      if ((char)in_EAX != '\0') {
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 4))((void *)(param_3));
        }
        piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_3, param_3 != (int *)0x0)) {
          (**(code **)(*param_3 + 4))((void *)(param_3));
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))((void *)(param_3));
        }
        iVar3 = (**(code **)(*param_3 + 0x2c))((void *)(param_3));
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0060ccc0 @ 0x0060ccc0 (SporeApp(V2).c:267598)
void FUN_0060ccc0(void *this, undefined4 *param_1, uint param_2_, uint param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0xd) = param_3;
  return;
}

// FUN_0060ccf0 @ 0x0060ccf0 (SporeApp(V2).c:267611)
int FUN_0060ccf0(byte *param_1, uint *param_2)
{
  uint uVar1;
  uint3 uVar2;
  bool bVar3;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  uVar2 = (uint3)(uVar1 >> 8);
  if (uVar1 < 0x72c49182) {
    if (uVar1 == 0x72c49181) goto LAB_0060ce05;
    if (uVar1 < 0x4178b8e9) {
      if (uVar1 == 0x4178b8e8) goto LAB_0060ce05;
      if (uVar1 < 0x2a5147aa) {
        if (((uVar1 == 0x2a5147a9) || (uVar1 == 0x1a4e0708)) || (uVar1 == 0x1f2a25b6))
        goto LAB_0060ce05;
        bVar3 = uVar1 == 0x2090a11b;
      }
      else {
        if (uVar1 == 0x37148141) goto LAB_0060ce05;
        bVar3 = uVar1 == 0x372e2c04;
      }
    }
    else if (uVar1 < 0x47c10954) {
      if ((uVar1 == 0x47c10953) || (uVar1 == 0x441cd3e6)) goto LAB_0060ce05;
      bVar3 = uVar1 == 0x449c040f;
    }
    else {
      if (uVar1 == 0x4e3f7777) goto LAB_0060ce05;
      bVar3 = uVar1 == 0x65672ade;
    }
  }
  else if (uVar1 < 0xbc1041e7) {
    if (uVar1 == 0xbc1041e6) goto LAB_0060ce05;
    if (uVar1 < 0x9ad7d4ab) {
      if (uVar1 == 0x9ad7d4aa) goto LAB_0060ce05;
      if (uVar1 < 0x98e03c0e) {
        if ((uVar1 == 0x98e03c0d) || (uVar1 == 0x7d433fad)) goto LAB_0060ce05;
        bVar3 = uVar1 == 0x8f963dcb;
      }
      else {
        bVar3 = uVar1 == 0x99e92f05;
      }
    }
    else {
      if (uVar1 == 0x9ea3031a) goto LAB_0060ce05;
      bVar3 = uVar1 == 0xb8669ec9;
    }
  }
  else if (uVar1 < 0xc15695db) {
    if (((uVar1 == 0xc15695da) || (uVar1 == 0xbcd73e89)) || (uVar1 == 0xbdd15f3d))
    goto LAB_0060ce05;
    bVar3 = uVar1 == 0xc0b74287;
  }
  else {
    if ((uVar1 == 0xccc35c46) || (uVar1 == 0xdfad9f51)) goto LAB_0060ce05;
    bVar3 = uVar1 == 0xf670aa43;
  }
  if (!bVar3) {
    return (uint)uVar2 << 8;
  }
LAB_0060ce05: ;
  *param_2 = uVar1;
  return CONCAT31(uVar2,1);
}

// FUN_0060ce10 @ 0x0060ce10 (SporeApp(V2).c:267679)
undefined4 FUN_0060ce10(uint param_1_, int param_2)
{
  undefined2 param_1 = (undefined2)param_1_;
  int iVar1;
  
  switch(param_1) {
  case 0: ;
    return 0;
  default: ;
    return 3;
  case 2: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 0xd: ;
    return 1;
  case 8: ;
    return 6;
  case 9: ;
    break;
  case 10: ;
    return 4;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x43c);
    if (iVar1 == 0x1a2) {
      return 5;
    }
    if (iVar1 == 0x1c3) {
      return 7;
    }
    if (iVar1 == 0x1c4) {
      return 8;
    }
  }
  return 2;
}

// FUN_0060ceb0 @ 0x0060ceb0 (SporeApp(V2).c:267720)
void FUN_0060ceb0(int param_1)
{
  if (*(int *)(param_1 + 0x5c) != 0) {
    sys_gui();
    return;
  }
  return;
}

// FUN_0060cec0 @ 0x0060cec0 (SporeApp(V2).c:267732) [vcall_this]
void FUN_0060cec0(void *this, int param_1)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)this + 0xf1);
  if (param_1 == 0x4c4d2c3) {
    *(undefined1 *)((int)this + 0xf1) = 1;
  }
  else {
    if ((param_1 != 0x4c4d2cd) && (param_1 == 0x4c4d2df)) {
      *(undefined1 *)((int)this + 0xf1) = 1;
      *(undefined1 *)((int)this + 0xb0) = 1;
      goto LAB_0060cf06;
    }
    *(undefined1 *)((int)this + 0xf1) = 0;
  }
  *(undefined1 *)((int)this + 0xb0) = 0;
LAB_0060cf06: ;
  if ((cVar1 == '\0') && (*(char *)((int)this + 0xf1) != '\0')) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3743e04,0,0);
  }
  return;
}

// FUN_0060cf30 @ 0x0060cf30 (SporeApp(V2).c:267761)
void FUN_0060cf30(int param_1)
{
  uint uVar1;
  void *this;
  
  this = (void *)FUN_00675250();
  if (this != (void *)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 < 0x2b978c47) {
      if (uVar1 != 0x2b978c46) {
        if (uVar1 == 0x2399be55) {
          FUN_00676e90(this,0x71c5a637,1);
          return;
        }
        if (uVar1 != 0x24682294) {
          return;
        }
LAB_0060cf7e: ;
        FUN_00676e90(this,0xadda228a,1);
        return;
      }
    }
    else if (uVar1 != 0x3d97a8e4) {
      if (uVar1 != 0x476a98c7) {
        return;
      }
      goto LAB_0060cf7e;
    }
    FUN_00676e90(this,0x2e3fc8f2,1);
  }
  return;
}

// FUN_0060cfa0 @ 0x0060cfa0 (SporeApp(V2).c:267797)
undefined4 * FUN_0060cfa0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0xc)) {
    FUN_0093dd80(this,0xc,0,param_1,8,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[1];
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0xc;
  return this;
}

// FUN_0060d140 @ 0x0060d140 (SporeApp(V2).c:267894) [ci_lift, unknown_ret]
undefined4 FUN_0060d140_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
      *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060d1b0 @ 0x0060d1b0 (SporeApp(V2).c:267912)
undefined4 * FUN_0060d1b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013eb394;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0060d210 @ 0x0060d210 (SporeApp(V2).c:267925) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0060d210_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1,param_1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060d240 @ 0x0060d240 (SporeApp(V2).c:267953) [vcall_this]
int * FUN_0060d240(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *param_1 = 0;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  return param_1;
}

// FUN_0060d280 @ 0x0060d280 (SporeApp(V2).c:267982)
undefined4 * FUN_0060d280(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 9) && (sVar1 != 0x10)) {
    return &DAT_015d1160;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_0060d2b0 @ 0x0060d2b0 (SporeApp(V2).c:267999)
void * FUN_0060d2b0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0060cfa0(this,param_1);
  return this;
}

// StreamDeque_DequeBase_clear @ 0x0060d2e0 (SporeApp(V2).c:268010) [vcall_this]
void StreamDeque_DequeBase_clear(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
  }
  else {
    if (piVar2 < *(int **)(param_1 + 0x10)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x10));
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x1c));
    }
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar2 < *(int **)(param_1 + 0x24)) {
    do {
      piVar3 = (int *)*piVar2;
      piVar1 = piVar3 + 0x40;
      for (; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
        }
      }
      if (*piVar2 != 0) {
        FUN_00f47380(*piVar2);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_0060d3c0 @ 0x0060d3c0 (SporeApp(V2).c:268075) [regvars]
void FUN_0060d3c0(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Editor",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}

// FUN_0060d4f0 @ 0x0060d4f0 (SporeApp(V2).c:268133) [frame]
void FUN_0060d4f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Editor",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Editor",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_0060d5d0 @ 0x0060d5d0 (SporeApp(V2).c:268178)
int FUN_0060d5d0(int param_1, int *param_2, int param_3)
{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 != param_3) {
    param_1 = *(int *)(param_1 + 8);
    while (param_1 == 0) {
      param_2 = param_2 + 1;
      param_1 = *param_2;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_0060d6e0 @ 0x0060d6e0 (SporeApp(V2).c:268244) [ci_lift, regvars, vcall_this]
void FUN_0060d6e0_ghidra(undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (int *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (int *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    piVar1 = (int *)*in_stack_00000018;
    piVar2 = (int *)*in_stack_00000028;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *in_stack_00000028 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_0060d7a0 @ 0x0060d7a0 (SporeApp(V2).c:268292)
void FUN_0060d7a0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_LAB_013fbb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fbb54;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(int *)((int)this + 0x14) = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  return;
}

// FUN_0060d860 @ 0x0060d860 (SporeApp(V2).c:268312) [frame, regvars, vcall_this]
void FUN_0060d860(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  char extraout_AL;
  uint *puVar1;
  void *this_00;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  if (*(int *)((int)this + 0x58) != 0) {
    local_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_20 = (int *)0x0;
    FUN_00552450(param_2,&local_20);
    if (extraout_AL != '\0') {
      puVar1 = (uint *)FUN_005507a0((int)local_20);
      local_1c = *puVar1;
      local_18 = puVar1[1];
    }
    if (((local_1c & local_18) != 0xffffffff) &&
       (this_00 = (void *)FUN_0061df20(), this_00 != (void *)0x0)) {
      local_2 = 0;
      local_4 = 0;
      FUN_0060cfa0(local_14,&local_1c);
      FUN_0061fdb0(this_00,param_1,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// FUN_0060d920 @ 0x0060d920 (SporeApp(V2).c:268354) [frame, regvars, vcall_this]
void FUN_0060d920(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  char extraout_AL;
  uint *puVar3;
  void *this;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  FUN_00552450(param_2,&local_4);
  if (extraout_AL != '\0') {
    puVar3 = (uint *)FUN_005507a0((int)local_4);
    uVar1 = *puVar3;
    puVar2 = (undefined4 *)puVar3[1];
    if (((uVar1 & (uint)puVar2) != 0xffffffff) &&
       (this = (void *)FUN_0061df20(), this != (void *)0x0)) {
      FUN_0061fee0(this,param_1,uVar1,puVar2,param_3);
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_0060d990 @ 0x0060d990 (SporeApp(V2).c:268383)
void * FUN_0060d990(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 9;
  FUN_00542b80(this,param_1);
  return this;
}

// FUN_0060d9c0 @ 0x0060d9c0 (SporeApp(V2).c:268394)
void * FUN_0060d9c0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_00542b80(this,param_1);
  return this;
}

// sym_0_pair_d8df40 @ 0x0060d9f0 (SporeApp(V2).c:268405) [vcall_this]
undefined4 * sym_0_pair_d8df40(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = (int *)*param_2;
  *(int **)((int)this + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = param_2[1];
  *(int *)((int)this + 8) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  *(short *)((int)this + 0xc) = (short)param_2[2];
  return this;
}

// FUN_0060da40 @ 0x0060da40 (SporeApp(V2).c:268430) [frame]
int * FUN_0060da40(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 *)this;
  local_c = *(undefined4 *)((int)this + 4);
  local_8 = *(undefined4 *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  piVar2 = FUN_007a9a80(&local_10,param_2);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0060da90 @ 0x0060da90 (SporeApp(V2).c:268455) [frame]
int * FUN_0060da90(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 *)this;
  local_c = *(undefined4 *)((int)this + 4);
  local_8 = *(undefined4 *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  piVar2 = FUN_007a9a80(&local_10,-param_2);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0060dae0 @ 0x0060dae0 (SporeApp(V2).c:268480) [vcall_this]
void FUN_0060dae0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) == iVar1) {
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + -4);
    *(int **)(param_1 + 0x24) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(int *)(param_1 + 0x20) = iVar1 + 0x100;
    *(int **)(param_1 + 0x18) = (int *)(iVar1 + 0xfc);
    piVar2 = *(int **)(iVar1 + 0xfc);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0060db3a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + -4);
    *(int **)(param_1 + 0x18) = piVar2;
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0060db01. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_0060db40 @ 0x0060db40 (SporeApp(V2).c:268521) [vcall_this]
void FUN_0060db40(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_0060d3c0(this,1,0);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar3;
  piVar4 = (int *)(*(int *)((int)this + 0x14) + -4);
  *(int **)((int)this + 0x14) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0xc) = iVar2;
  *(int *)((int)this + 0x10) = iVar2 + 0x100;
  piVar4 = (int *)(iVar2 + 0xfc);
  *(int **)((int)this + 8) = piVar4;
  if (piVar4 != (int *)0x0) {
    *piVar4 = (int)piVar1;
    if (piVar1 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_0060dbd0 @ 0x0060dbd0 (SporeApp(V2).c:268560) [vcall_this]
void FUN_0060dbd0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_0060d3c0(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if ((*(int **)((int)this + 0x18) != (int *)0x0) &&
     (**(int **)((int)this + 0x18) = (int)piVar1, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_0060ded0 @ 0x0060ded0 (SporeApp(V2).c:268719) [ci_lift]
undefined4 * FUN_0060ded0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_0060d6e0(param_1,param_2);
  return param_1;
}

// FUN_0060dfb0 @ 0x0060dfb0 (SporeApp(V2).c:268728) [ci_lift, frame, vcall_this]
void FUN_0060dfb0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  void *this_00;
  void *this_01;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  char *pcVar8;
  ulong *puVar9;
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define uStack_1c GHIDRA_FVAR(ulong, 0x1c)
#define uStack_18 GHIDRA_FVAR(ulong, 0x18)
#define uStack_14 GHIDRA_FVAR(ulong, 0x14)
#define pcStack_10 GHIDRA_FVAR(char *, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
  
  piVar1 = (int *)FUN_0067cb30();
  this_01 = param_1;
  uVar2 = FUN_00837ee0(param_1,"get");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_01,"get",1);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00841000(*(int **)((int)this + 4),"Usage:\n pollen -get <assetID>\n");
    }
    else {
      local_24 = StrtoU648((byte *)*puVar3,(undefined4 *)0x0,10);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = FUN_00837ee0(this_01,"getBatch");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_01,"getBatch",2);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = FUN_0060ccf0((byte *)*puVar3,(uint *)&local_24);
      if ((char)uVar2 == '\0') {
        FUN_00841000(*(int **)((int)this + 4),"Unknown type name : %s. Use one of\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCell\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tTribeCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCivCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tSpaceCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingCityHall\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingHouse\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingFarm\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingIndustry\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingEntertainment\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleHarvester\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleUFO\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantSmall\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantMedium\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantLarge\n");
        return;
      }
      uVar4 = strtoul((char *)puVar3[1],(char **)0x0,10);
      local_24 = CONCAT44(uVar4,(uint)local_24);
      if (uVar4 < 0x3e9) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
      FUN_00841000(*(int **)((int)this + 4),
                   "Sorry - maximum batch size is 1000. Try a smaller number...\n");
      return;
    }
    FUN_00841000(*(int **)((int)this + 4),
                 "Usage:\n pollen -getBatch <type:creature|building|vehicle> <count:integer>\n");
  }
  uVar2 = FUN_00837ee0(this_01,"serverID");
  if ((char)uVar2 != '\0') {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar3 = (undefined4 *)OptionArguments(this_01,"serverID",(int *)&param_1,1,3);
    if (param_1 == &DAT_00000001) {
      FUN_0068d5a0(&uStack_1c,(byte *)*puVar3,0,0);
    }
    else {
      if (param_1 != (void *)0x3) {
        FUN_00841000(*(int **)((int)this + 4),"Usage: -serverID [<key name> | <hex triplet>]\n");
        goto LAB_0060e3be;
      }
      uStack_18 = strtoul((char *)*puVar3,(char **)0x0,0);
      uStack_14 = strtoul((char *)puVar3[1],(char **)0x0,0);
      uStack_1c = strtoul((char *)puVar3[2],(char **)0x0,0);
    }
    uVar2 = FUN_0054e530((void *)piVar1[0x16],&uStack_1c,(undefined4 *)&local_24,'\0');
    if ((char)uVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Server ID unknown\n");
    }
    else {
      FUN_00841000(*(int **)((int)this + 4),"Server Asset ID = %I64u\n");
    }
    pcStack_10 = &_Src_01667bac;
    pcStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bad;
    FUN_00563de0();
    if (pcStack_10 == pcStack_c) {
      piVar5 = *(int **)((int)this + 4);
      pcVar8 = "Couldn\'t find metadata\n";
    }
    else {
      piVar5 = *(int **)((int)this + 4);
      pcVar8 = pcStack_10;
    }
    FUN_00841000(piVar5,pcVar8);
    if ((1 < (int)puStack_8 - (int)pcStack_10) && (pcStack_10 != (char *)0x0)) {
      FUN_00f47380((int)pcStack_10);
    }
  }
LAB_0060e3be: ;
  uVar2 = FUN_00837ee0(this_01,"queryID");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)OptionArguments(this_01,"queryID",(int *)&param_1,1,1);
    this_00 = (void *)piVar1[0x16];
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar9 = &uStack_1c;
    lVar6 = StrtoU648((byte *)*puVar3,(undefined4 *)0x0,0);
    uVar2 = FUN_0054e460(this_00,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20),puVar9);
    if ((char)uVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Unknown server ID\n");
    }
    else {
      pcStack_10 = &_Src_01667bac;
      pcStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bad;
      FUN_00563de0();
      if (pcStack_10 == pcStack_c) {
        FUN_00841000(*(int **)((int)this + 4),
                     "Known server ID (0x%08x:0x%08x:0x%08x), but couldn\'t find metadata\n");
      }
      else {
        FUN_00841000(*(int **)((int)this + 4),pcStack_10);
      }
      if ((1 < (int)puStack_8 - (int)pcStack_10) && (pcStack_10 != (char *)0x0)) {
        FUN_00f47380((int)pcStack_10);
      }
    }
  }
  uVar2 = FUN_00837ee0(this_01,"flood");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_01,"flood",1);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00841000(*(int **)((int)this + 4),"Usage:\n pollen -flood <flood count>\n");
    }
    else {
      uVar4 = strtoul((char *)*puVar3,(char **)0x0,10);
      *(ulong *)((int)this + 0x14) = uVar4 - 1;
      iVar7 = (int)this + 0x10;
      piVar5 = (int *)SP_MessageServer();
      uVar2 = 0x269c832;
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x632d709,0,iVar7,uVar2);
    }
  }
  uVar2 = HasFlag(this_01,"floodstop");
  if (((char)uVar2 != '\0') && (*(int *)((int)this + 0x14) != 0)) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  return;
}
#undef local_24
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef pcStack_10
#undef pcStack_c
#undef puStack_8

// FUN_0060e540 @ 0x0060e540 (SporeApp(V2).c:268910) [vcall_this]
void FUN_0060e540(undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[0xc] = 0x656435b;
    *puVar1 = &PTR_FUN_013eb90c;
    LOCK();
    puVar1[1] = 0;
    UNLOCK();
    *puVar1 = &PTR_FUN_013eb844;
    puVar1[0xe] = 0;
  }
  puVar1[2] = param_1;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x656435b,puVar1,0,0);
  return;
}

// FUN_0060e5b0 @ 0x0060e5b0 (SporeApp(V2).c:268937) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0060e5b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0060e5ef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060e600 @ 0x0060e600 (SporeApp(V2).c:268971) [frame]
void FUN_0060e600(undefined4 param_1, undefined4 *param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_4 = 0;
  local_2 = 0;
  FUN_0093dd80(local_14,0xc,0x18,param_3,8,param_4);
  FUN_0060d920(param_1,param_2,local_14);
  if ((local_4 & 4) != 0) {
    FUN_0093db80(local_14,'\0');
  }
  return;
}
#undef local_14
#undef local_4
#undef local_2

// FUN_0060e660 @ 0x0060e660 (SporeApp(V2).c:268990) [vcall_this]
void FUN_0060e660(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[2];
  piVar2 = (int *)param_1[4];
  iVar1 = param_1[5];
  if (piVar3 != (int *)param_1[6]) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 1;
      if (piVar3 == piVar2) {
        piVar3 = *(int **)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        piVar2 = piVar3 + 0x40;
      }
    } while (piVar3 != (int *)param_1[6]);
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar2 = (int *)param_1[5]; piVar2 < (int *)(iVar1 + 4); piVar2 = piVar2 + 1) {
      if (*piVar2 != 0) {
        FUN_00f47380(*piVar2);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0060e910 @ 0x0060e910 (SporeApp(V2).c:269103)
void FUN_0060e910(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(param_1);
  }
  return;
}

// FUN_0060e9c0 @ 0x0060e9c0 (SporeApp(V2).c:269125) [ci_lift]
undefined4 * FUN_0060e9c0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_0060ded0(param_1,param_2);
  return param_1;
}

// FUN_0060ea40 @ 0x0060ea40 (SporeApp(V2).c:269134) [vcall_this]
int FUN_0060ea40(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = *param_1;
    piVar1 = (int *)param_1[1];
    *(int **)(iVar3 + 0x14) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar2 = param_1[2];
    *(int *)(iVar3 + 0x18) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
    *(undefined2 *)(iVar3 + 0x1c) = *(undefined2 *)(param_1 + 3);
  }
  return iVar3;
}

// FUN_0060eab0 @ 0x0060eab0 (SporeApp(V2).c:269165) [code_label]
#undef _DAT_015f4970
#undef _DAT_015f497c
#define _DAT_015f4970 (*(undefined4 *)GIMG(0x15f4970))
#define _DAT_015f497c (*(undefined4 *)GIMG(0x15f497c))
undefined4 * FUN_0060eab0(void)
{
  extern uint LAB_013bdc30();
  if ((_DAT_015f497c & 1) == 0) {
    _DAT_015f497c = _DAT_015f497c | 1;
    DAT_015f496c = &_Src_01667bac;
    _DAT_015f4970 = &_Src_01667bac;
    DAT_015f4974 = &DAT_01667bad;
    _atexit((_func_4879 *)&LAB_013bdc30);
  }
  return &DAT_015f496c;
}
#undef _DAT_015f4970
#undef _DAT_015f497c

// FUN_0060eaf0 @ 0x0060eaf0 (SporeApp(V2).c:269180) [partial_var, regvars, vcall_this]
undefined4 FUN_0060eaf0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  bVar3 = param_2 == '\0';
  param_2 = param_1;
  if (bVar3) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    puVar2 = *(undefined4 **)((int)this + 0x18);
    if (puVar2 + 1 == *(undefined4 **)((int)this + 0x20)) {
      FUN_0060dbd0(this,(int *)&param_2);
      uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    *(undefined4 **)((int)this + 0x18) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
      uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
      FUN_0060db40(this,(int *)&param_2);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)((int)this + 8) + -4);
      *(undefined4 **)((int)this + 8) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = param_1;
        (**(code **)(*param_1 + 4))((void *)(param_1));
        uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
  }
  uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0060ebc0 @ 0x0060ebc0 (SporeApp(V2).c:269231)
undefined4 * FUN_0060ebc0(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_004290c0(this,param_1,param_2);
  return param_1;
}

// FUN_0060ebf0 @ 0x0060ebf0 (SporeApp(V2).c:269240)
undefined4 * FUN_0060ebf0(undefined4 *param_1)
{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x12) && (sVar1 != 0x10)) {
    puVar2 = FUN_0060eab0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_0060ec20 @ 0x0060ec20 (SporeApp(V2).c:269259)
void FUN_0060ec20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar3 + -1);
      *(undefined1 *)((int)puVar3 + 0xd) = *(undefined1 *)((int)puVar3 - 3);
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0060ecd0;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Editor",0);
LAB_0060ecd0: ;
  puVar4 = (undefined4 *)FUN_0060d140(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)((int)puVar4 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  }
  uVar5 = FUN_0060d140(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_0060edd0 @ 0x0060edd0 (SporeApp(V2).c:269334) [ci_lift]
undefined4 * FUN_0060edd0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_0060e9c0(param_1,param_2);
  return param_1;
}

// FUN_0060ee50 @ 0x0060ee50 (SporeApp(V2).c:269343)
void * FUN_0060ee50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005496a0(param_3,param_1);
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0060ee90 @ 0x0060ee90 (SporeApp(V2).c:269359) [ci_lift, frame, regvars, vcall_this]
void FUN_0060ee90_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  int *piVar3;
  void *this_00;
  uint *puVar4;
  void *this_01;
  undefined4 *puVar5;
  undefined1 unaff_BL;
  int *unaff_EBP;
  undefined4 uVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_1;
  local_c = (int *)*param_1;
  local_4 = param_1[2];
  local_8 = 0x30bdee3;
  param_1 = (uint *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  puVar4 = param_1;
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)0x0;
    (**(code **)(*puVar4 + 4))((void *)(puVar4));
  }
  uVar6 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_c,&param_1,0,0,0,0);
  if (cVar2 != '\0') {
    if (unaff_EBP == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*unaff_EBP + 0xc))((void *)(unaff_EBP), 0x30bdee3);
    }
    puVar4 = (uint *)FUN_005507a0((int)this_00);
    if ((*puVar4 & puVar4[1]) == 0xffffffff) {
      FUN_00551af0(this_00,*(undefined4 *)((int)this + 0x60),*(undefined4 *)((int)this + 100));
      piVar3 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), unaff_EBP,0,0,0,0);
      piVar3 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), uVar6,1);
      puVar4 = puVar1;
      this_01 = (void *)FUN_005f7930();
      FUN_005fb430(this_01,puVar4);
    }
    *(undefined4 *)((int)this + 0x60) = 0xffffffff;
    *(undefined4 *)((int)this + 100) = 0xffffffff;
    puVar5 = FUN_00615810();
    if (puVar5 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = cAssetUploadTransaction_cAssetUploadTransaction(puVar5,(int)this_00,*(undefined4 *)((int)this + 0x58),unaff_BL,
                            (char)local_c,0);
    }
    if (piVar3 != (int *)0x0) {
      local_c = piVar3;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&local_c);
      }
      else {
        puVar5 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar3;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    FUN_0060cf30((int)puVar1);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0060f010 @ 0x0060f010 (SporeApp(V2).c:269443) [ci_lift, frame]
void FUN_0060f010_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_7 GHIDRA_FVAR(undefined1, 0x7)
  
  puVar1 = *(uint **)((int)param_1 + 0x68);
  if ((puVar1 != *(uint **)((int)param_1 + 0x6c)) &&
     ((*(uint *)((int)param_1 + 0x60) & *(uint *)((int)param_1 + 100)) != 0xffffffff)) {
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    local_8 = (undefined1)puVar1[3];
    uStack_7 = *(undefined1 *)((int)puVar1 + 0xd);
    if (puVar1 + 4 < *(uint **)((int)param_1 + 0x6c)) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1 + 4,*(uint **)((int)param_1 + 0x6c),puVar1);
    }
    *(int *)((int)param_1 + 0x6c) = *(int *)((int)param_1 + 0x6c) + -0x10;
    FUN_0060ee90(param_1,&local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef uStack_7

// FUN_0060f080 @ 0x0060f080 (SporeApp(V2).c:269472)
void FUN_0060f080(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 3);
      *(undefined1 *)((int)puVar1 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
      return;
    }
  }
  else {
    FUN_0060ec20(this,puVar1,param_1);
  }
  return;
}

// FUN_0060f0d0 @ 0x0060f0d0 (SporeApp(V2).c:269497) [ci_lift, frame]
void FUN_0060f0d0_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  fVar1 = (float)FUN_0060d5d0((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_005545c0(this,local_10);
  }
  while (param_1 != param_3) {
    FUN_00553750(this,local_c,param_1);
    param_1 = (uint *)param_1[2];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_0060f180 @ 0x0060f180 (SporeApp(V2).c:269524)
undefined4 * FUN_0060f180(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_0060ed50(param_1,(int *)*param_2,param_2[1],(int *)param_2[2],(undefined4 *)param_2[3],
               (int *)*param_3);
  return param_1;
}

// FUN_0060f1f0 @ 0x0060f1f0 (SporeApp(V2).c:269534) [ci_lift, frame]
void FUN_0060f1f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_0060edd0(local_10,(int *)*param_1);
  return;
}
#undef local_10

// FUN_0060f260 @ 0x0060f260 (SporeApp(V2).c:269545)
void FUN_0060f260(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0060ea40(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0060ea40(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_0060f370 @ 0x0060f370 (SporeApp(V2).c:269607) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0060f370_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x0000000c;
  void *pvVar1;
  char extraout_AL;
  uint *puVar2;
  void *this_00;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FARR(undefined4, [4], 0x28)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  if (*(int *)((int)this + 0x58) != 0) {
    local_48 = (int *)0x0;
    FUN_00552450(param_2,&local_48);
    if (extraout_AL != '\0') {
      puVar2 = (uint *)FUN_005507a0((int)local_48);
      local_44 = *puVar2;
      local_40 = puVar2[1];
      if (((local_44 & local_40) != 0xffffffff) &&
         (this_00 = (void *)FUN_0061df20(), this_00 != (void *)0x0)) {
        local_4 = 0;
        local_2 = 0;
        local_3c = (void *)0x0;
        local_38 = 0;
        local_34 = 0;
        FUN_004756f0(&local_3c,2);
        FUN_00475800(&local_3c,&local_44);
        FUN_00475800(&local_3c,(undefined4 *)&stack0x0000000c);
        pvVar1 = local_3c;
        local_16 = 0;
        local_18 = 0;
        FUN_0093dd80(local_28,0xc,0x18,local_3c,8,2);
        FUN_00542b80(local_14,local_28);
        if ((local_18 & 4) != 0) {
          FUN_0093db80(local_28,'\0');
        }
        FUN_0061fdb0(this_00,param_1,local_14);
        if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
          FUN_00f47380((int)pvVar1);
        }
        if ((local_4 & 4) != 0) {
          FUN_0093db80(local_14,'\0');
        }
      }
    }
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 4))((void *)(local_48));
    }
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_18
#undef local_16
#undef local_14
#undef local_4
#undef local_2

// FUN_0060f700 @ 0x0060f700 (SporeApp(V2).c:269789) [ci_lift, frame]
int * FUN_0060f700_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_20 = param_2 + 4;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0x100;
    local_1c = local_20;
  }
  piVar2 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar2 >> 2)) >> 1)) {
    FUN_0060f1f0(piVar2);
    FUN_00e2fd40((int)this);
  }
  else {
    FUN_0060f180(local_10,&local_20,(undefined4 *)((int)this + 0x18));
    FUN_0060dae0((int)this);
  }
  local_20 = *piVar2;
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_14 = *(int **)((int)this + 0x14);
  piVar2 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_0060f820 @ 0x0060f820 (SporeApp(V2).c:269840) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0060f820_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar4 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  puVar3 = (undefined4 *)param_2[6];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 8))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar4;
  return;
}

// FUN_0060f8a0 @ 0x0060f8a0 (SporeApp(V2).c:269877) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0060f8a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0060f8a0((undefined4 *)*param_1);
    puVar3 = (undefined4 *)param_1[6];
    puVar4 = (undefined4 *)param_1[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar4;
  }
  return;
}

// FUN_0060f910 @ 0x0060f910 (SporeApp(V2).c:269919) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0060f910_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0060d800();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  uint unaff_EBX;
  uint *puVar14;
  char *pcVar15;
  char **ppcVar16;
  int *piVar17;
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define pcStack_20 GHIDRA_FVAR(char *, 0x20)
#define pcStack_1c GHIDRA_FVAR(char *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define pcStack_10 GHIDRA_FVAR(char *, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
  
  local_34 = param_1;
  iVar6 = FUN_0067de20();
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Pollinator",0);
    if (puVar7 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar7);
      *puVar7 = &PTR_LAB_013fbb28;
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Pollinator",0);
    if (puVar7 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar7);
      puVar7[4] = &PTR_FUN_013eb394;
      *puVar7 = &PTR_FUN_013fb82c;
      puVar7[4] = &PTR_LAB_013fb824;
      puVar7[5] = 0;
    }
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x168,"Pollinator",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = sym_0HTTPClient(puVar7);
  }
  piVar9 = (int *)param_1[1];
  if (piVar8 != piVar9) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    param_1[1] = piVar8;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  SetNotificationTarget((void *)param_1[1],&LAB_0060d800,0);
  pcStack_10 = (char *)0x0;
  pcStack_c = (char *)0x0;
  pcStack_8 = (char *)0x0;
  pcStack_10 = (char *)DoAllocateBuckets_e68c90(8,"Editor",0);
  pcStack_8 = pcStack_10 + 8;
  builtin_strncpy(pcStack_10,"Unknown",8);
  pcStack_c = pcStack_10 + 7;
  pcStack_20 = (char *)0x0;
  pcStack_1c = (char *)0x0;
  pcStack_18 = (char *)0x0;
  pcStack_20 = (char *)DoAllocateBuckets_e68c90(8,"Editor",0);
  pcStack_18 = pcStack_20 + 8;
  builtin_strncpy(pcStack_20,"Unknown",8);
  pcStack_1c = pcStack_20 + 7;
  piVar9 = (int *)FUN_0067dd30();
  ppcVar16 = &pcStack_10;
  piVar8 = (int *)0x5;
  (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
  piVar9 = (int *)FUN_0067dd30();
  (**(code **)(*piVar9 + 0x4c))((void *)(piVar9), 4);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    pcVar15 = "SPORE/%s (Pollinator; %s)";
  }
  else {
    pcVar15 = "SPORE-CSA-2-COMPLETE/%s (Pollinator; %s)";
  }
  puVar7 = FUN_00472f50(&iStack_40,unaff_EBX & 0xffffff00,pcVar15);
  FUN_00942fb0((void *)param_1[1],(char *)*puVar7);
  if ((1 < iStack_38 - iStack_40) && (iStack_40 != 0)) {
    FUN_00f47380(iStack_40);
  }
  (**(code **)(*(int *)param_1[1] + 0x10))();
  pvVar10 = (void *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  if (pvVar10 == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0060a990(pvVar10,10,0x800);
    if (puVar7 != (undefined4 *)0x0) {
      LOCK();
      puVar7[1] = puVar7[1] + 1;
      UNLOCK();
    }
  }
  FUN_00943d70((void *)param_1[1],(int)puVar7);
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Pollinator",0);
  if (puVar11 == (undefined4 *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)FUN_0060b760(puVar11);
    if (piVar9 != (int *)0x0) {
      (**(code **)*piVar9)((void *)(piVar9));
    }
  }
  (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  FUN_0060b8b0(piVar9);
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Pollinator",0);
  if ((puVar11 == (undefined4 *)0x0) ||
     (puVar11 = FUN_00607f30(puVar11), puVar11 == (undefined4 *)0x0)) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = puVar11 + 7;
    if (piVar17 != (int *)0x0) {
      (**(code **)*piVar17)((void *)(piVar17));
    }
  }
  (**(code **)(*piVar17 + 0x10))((void *)(piVar17));
  FUN_00607530(piVar17);
  piVar12 = (int *)GetServer();
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,&DAT_0164d214);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x2ba2010);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x73e46f6);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x611a3f72);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x238de9c);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x457076f);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x46d05ee);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x55be439);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x55e8bc8);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x55e8be4);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x56cd8c4);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x49a3777);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x5d313c7);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x5fff3ff);
    piVar12 = (int *)FUN_006895b0();
    (**(code **)(*piVar12 + 0x20))((void *)(piVar12), &DAT_0151fafc,3);
    puVar11 = &DAT_0151fafc;
    do {
      piVar12 = (int *)GetServer();
      (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,*puVar11);
      puVar11 = puVar11 + 3;
    } while ((int)puVar11 < ((int)GIMG(0x151fb20)));
  }
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Pollinator",0);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = FUN_0054ddf0(puVar11);
  }
  param_1[0x16] = puVar11;
  if (puVar11 != (undefined4 *)0x0) {
    FUN_0054df60(puVar11);
  }
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Pollinator",0);
  if (puVar11 == (undefined4 *)0x0) {
    pvVar10 = (void *)0x0;
  }
  else {
    pvVar10 = (void *)cListenerSet_cListenerSet(puVar11);
  }
  param_1[0x17] = pvVar10;
  if (pvVar10 != (void *)0x0) {
    FUN_006145d0(pvVar10,param_1);
  }
  piVar12 = (int *)PropertyManager();
  (**(code **)(*piVar12 + 0x2c))((void *)(piVar12), 0x21d4b8c,0x21403e6,&stack0xffffffa4);
  if (&stack0x00000000 != (undefined1 *)0x28) {
    (**(code **)(iStack_28 + 0x24))(0x4363000,&stack0xffffffa8);
  }
  iVar6 = 0x1e;
  if (((&stack0x00000000 != (undefined1 *)0x28) &&
      (cVar5 = (**(code **)(iStack_28 + 0x24))(0x5c29d33,&stack0xffffffa8), cVar5 != '\0')) &&
     (*(short *)((int)piVar17 + 0x12) == 10)) {
    piVar12 = piVar17;
    if ((*(byte *)(piVar17 + 4) & 0x30) != 0) {
      piVar12 = (int *)*piVar17;
    }
    iVar6 = *piVar12;
  }
  FUN_00941f80((void *)param_1[1],iVar6);
  if (&stack0x00000000 != (undefined1 *)0x28) {
    cVar5 = (**(code **)(iStack_28 + 0x24))(0x5433c88,&stack0xffffffa8);
    if ((cVar5 != '\0') && (*(short *)((int)piVar17 + 0x12) == 10)) {
      piVar12 = piVar17;
      if ((*(byte *)(piVar17 + 4) & 0x30) != 0) {
        piVar12 = (int *)*piVar17;
      }
      param_1[0x14] = *piVar12;
    }
    if (&stack0x00000000 != (undefined1 *)0x28) {
      cVar5 = (**(code **)(iStack_28 + 0x24))(0x5433ca3,&stack0xffffffa8);
      if ((cVar5 != '\0') && (*(short *)((int)piVar17 + 0x12) == 10)) {
        piVar12 = piVar17;
        if ((*(byte *)(piVar17 + 4) & 0x30) != 0) {
          piVar12 = (int *)*piVar17;
        }
        param_1[0x15] = *piVar12;
      }
      if ((&stack0x00000000 != (undefined1 *)0x28) &&
         (cVar5 = (**(code **)(iStack_28 + 0x24))(0x4598a70,&stack0xffffffac), cVar5 != '\0')) {
        if ((*(ushort *)(piVar9 + 4) & 0x30) == 0) {
          puVar14 = (uint *)(-(uint)(*(short *)((int)piVar9 + 0x12) != 0) & (uint)piVar9);
          uVar13 = 0;
        }
        else {
          puVar14 = (uint *)*piVar9;
          uVar13 = piVar9[2];
        }
        puVar1 = puVar14 + (uVar13 & 0xfffffffe);
joined_r0x0060ff0f: ;
        if (puVar14 != puVar1) {
          uStack_4c = *puVar14;
          uStack_48 = puVar14[1];
          puVar2 = (uint *)param_1[0x3e];
          puVar3 = (uint *)param_1[0x3d];
          puVar14 = puVar14 + 2;
          iVar6 = (int)puVar2 - (int)puVar3 >> 3;
          while (iVar4 = iVar6, 0 < iVar4) {
            iVar6 = iVar4 >> 1;
            if (puVar3[iVar6 * 2] < uStack_4c) {
              puVar3 = puVar3 + iVar6 * 2 + 2;
              iVar6 = iVar4 + (-1 - iVar6);
              param_1 = puVar7;
            }
          }
          piVar17 = piVar8;
          if (puVar3 != puVar2) goto code_r0x0060ff64;
          goto LAB_0060ff6c;
        }
      }
    }
  }
  piVar8 = (int *)FUN_0067de40();
  (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
  FUN_00472fe0(param_1 + 0x44,"%ls, en;q=0.5");
  if (&stack0x00000000 != (undefined1 *)0x28) {
    (**(code **)(iStack_28 + 4))();
  }
  (**(code **)(*piVar17 + 4))((void *)(piVar17));
  (**(code **)(*ppcVar16 + 4))((void *)(ppcVar16));
  if ((1 < (int)local_34 - iStack_3c) && (iStack_3c != 0)) {
    FUN_00f47380(iStack_3c);
  }
  if ((1 < iStack_24 - iStack_2c) && (iStack_2c != 0)) {
    iStack_2c = FUN_00f47380(iStack_2c);
  }
  return CONCAT31((int3)((uint)iStack_2c >> 8),1);
code_r0x0060ff64: ;
  if (uStack_4c < *puVar3) {
    if (puVar3 == puVar2) {
LAB_0060ff6c: ;
      if (puVar2 != (uint *)param_1[0x3f]) {
        param_1[0x3e] = puVar2 + 2;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_4c;
          puVar2[1] = uStack_48;
        }
        goto joined_r0x0060ff0f;
      }
    }
    FUN_00567e70(param_1 + 0x3d,puVar3,&uStack_4c);
    piVar17 = piVar8;
  }
  goto joined_r0x0060ff0f;
}
#undef uStack_4c
#undef uStack_48
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef local_34
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef pcStack_20
#undef pcStack_1c
#undef pcStack_18
#undef pcStack_10
#undef pcStack_c
#undef pcStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00610070 @ 0x00610070 (SporeApp(V2).c:270212) [code_label, frame, vcall_this]
uint FUN_00610070(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar2 = param_1;
  if (*(int **)(param_1[1] + 0xd8c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1[1] + 0xd8c) + 0x28))((void *)(*(int *)(param_1[1] + 0xd8c)), 0,0);
    if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
  }
  if (*(int **)(piVar2[1] + 0xd90) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(piVar2[1] + 0xd90) + 0x28))((void *)(*(int *)(piVar2[1] + 0xd90)), 0,0);
    if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
    uVar3 = (**(code **)(**(int **)(piVar2[1] + 0xd90) + 0x20))((void *)(*(int *)(piVar2[1] + 0xd90)), 0);
    if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
  }
  this_00 = *(void **)((int)this + 4);
  puVar1 = (undefined4 *)piVar2[1];
  uVar4 = (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2));
  param_1 = (int *)FUN_00946680(this_00,puVar1,0,0,uVar4);
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    *(short *)(piVar2 + 2) = (short)piVar2[2] + 1;
    puVar5 = sym_0_pair_d8df40(auStack_10,&param_1,piVar2);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_0060f260((void *)((int)this + 0x34),auStack_18,puVar5);
    uVar4 = FUN_0060e5b0((int)auStack_10);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef auStack_18
#undef auStack_10

// FUN_00610140 @ 0x00610140 (SporeApp(V2).c:270254) [frame, vcall_this]
void FUN_00610140(void *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  void *this;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define auStack_1c GHIDRA_FARR(ushort, [2], 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  if (*(int *)((int)param_1 + 0x10) == *(int *)((int)param_1 + 0x20)) {
    if (*(int *)((int)param_1 + 0x48) == 0) {
      if (*(char *)((int)param_1 + 0xb1) != '\0') {
        piVar8 = (int *)SP_MessageServer();
        (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x269c832,0,0);
      }
      *(undefined1 *)((int)param_1 + 0xb1) = 0;
    }
  }
  else if (*(uint *)((int)param_1 + 0x48) < *(uint *)((int)param_1 + 0x50)) {
    if (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x20)) {
      do {
        if (*(uint *)((int)param_1 + 0x54) <= *(uint *)((int)param_1 + 0x48)) break;
        piVar8 = (int *)**(int **)((int)param_1 + 0x10);
        local_44 = (undefined4 *)0x0;
        cVar3 = (**(code **)(*piVar8 + 0x14))((void *)(piVar8), &local_44);
        if (cVar3 == '\0') {
          puVar6 = (undefined *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          if (puVar6 == &DAT_0165fea3) {
            *(int *)((int)param_1 + 0x60) = piVar8[8];
            *(int *)((int)param_1 + 100) = piVar8[9];
            FUN_005648c0((void *)((int)param_1 + 0x7c),(uint *)(piVar8 + 2));
            FUN_0060f010(param_1);
            uStack_18 = piVar8[2];
            iStack_14 = piVar8[3];
            iStack_10 = piVar8[4];
            auStack_1c[0] = auStack_1c[0] & 0xff00;
            piVar7 = (int *)GetServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x68cd252,auStack_1c,0);
          }
          uStack_3c = 0xffffffff;
          piStack_38 = piVar8;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
          piVar8 = (int *)SP_MessageServer();
          (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x1dd7bda9,&uStack_3c,0);
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 8))((void *)(piStack_34));
          }
        }
        else {
          FUN_00944d50(puStack_48 + 0xbd,0xb,(undefined4 *)((int)param_1 + 0x110));
          this = *(void **)((int)param_1 + 4);
          uVar4 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
          uVar5 = FUN_00946680(this,puStack_48,0,0,uVar4);
          puVar2 = local_44;
          if (uVar5 != 0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            if (puVar2 != (undefined4 *)0x0) {
              LOCK();
              puVar2[1] = puVar2[1] + 1;
              UNLOCK();
            }
            uStack_28 = uVar5;
            piStack_24 = piVar8;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            puStack_20 = puVar2;
            if (puVar2 != (undefined4 *)0x0) {
              LOCK();
              puVar2[1] = puVar2[1] + 1;
              UNLOCK();
            }
            uStack_40 = uStack_40 & 0xffffff00;
            auStack_1c[0] = 0;
            FUN_0060f260((void *)((int)param_1 + 0x34),auStack_30,&uStack_28);
            if (puStack_20 != (undefined4 *)0x0) {
              piVar7 = puStack_20 + 1;
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar7 = 1;
                UNLOCK();
                (**(code **)*puStack_20)((void *)(puStack_20), 1);
              }
            }
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 8))((void *)(piStack_24));
            }
            if (puVar2 != (undefined4 *)0x0) {
              piVar7 = puVar2 + 1;
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar7 = 1;
                UNLOCK();
                (**(code **)*puVar2)((void *)(puVar2), 1);
              }
            }
            (**(code **)(*piVar8 + 8))((void *)(piVar8));
          }
        }
        FUN_00e2fd40((int)param_1 + 8);
        if (local_44 != (undefined4 *)0x0) {
          piVar8 = local_44 + 1;
          LOCK();
          iVar1 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar1 == 1) {
            LOCK();
            *piVar8 = 1;
            UNLOCK();
            if (local_44 != (undefined4 *)0x0) {
              (**(code **)*local_44)((void *)(local_44), 1);
            }
          }
        }
      } while (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x20));
    }
    *(undefined1 *)((int)param_1 + 0xb1) = 1;
    return;
  }
  return;
}
#undef puStack_48
#undef local_44
#undef uStack_40
#undef uStack_3c
#undef piStack_38
#undef piStack_34
#undef auStack_30
#undef uStack_28
#undef piStack_24
#undef puStack_20
#undef auStack_1c
#undef uStack_18
#undef iStack_14
#undef iStack_10

// FUN_006103d0 @ 0x006103d0 (SporeApp(V2).c:270403) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006103d0_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_006158e0();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061a810(puVar1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00610460 @ 0x00610460 (SporeApp(V2).c:270440) [vcall_this]
void FUN_00610460(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_006158e0();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061c5e0(puVar1,param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_006104f0 @ 0x006104f0 (SporeApp(V2).c:270477) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006104f0_ghidra(void *this, int *param_1, undefined4 param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar3 = FUN_00615940();
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0061a970(puVar3,0);
    }
    FUN_00472fe0(piVar4 + 4,&DAT_013ef064);
    FUN_00472fe0(piVar4 + 8,&DAT_013ef064);
    puVar5 = *(uint **)(param_3 + 4);
    puVar1 = puVar5 + *(int *)(param_3 + 8);
    puVar6 = (uint *)*puVar5;
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    FUN_0060f0d0(piVar4 + 0xc,puVar6,puVar5,(uint *)*puVar1);
    if (piVar4 != (int *)0x0) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006105d0 @ 0x006105d0 (SporeApp(V2).c:270533) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006105d0_ghidra(void *this, int *param_1, undefined4 param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar3 = FUN_00615940();
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0061a970(puVar3,1);
    }
    FUN_00472fe0(piVar4 + 4,&_Format_013f5b98);
    FUN_00472fe0(piVar4 + 8,&DAT_013ef064);
    puVar5 = *(uint **)(param_3 + 4);
    puVar1 = puVar5 + *(int *)(param_3 + 8);
    puVar6 = (uint *)*puVar5;
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    FUN_0060f0d0(piVar4 + 0xc,puVar6,puVar5,(uint *)*puVar1);
    puVar5 = *(uint **)(param_4 + 4);
    puVar6 = (uint *)*puVar5;
    puVar1 = puVar5 + *(int *)(param_4 + 8);
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    FUN_0060f0d0(piVar4 + 0x14,puVar6,puVar5,(uint *)*puVar1);
    if (piVar4 != (int *)0x0) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006106f0 @ 0x006106f0 (SporeApp(V2).c:270602) [vcall_this]
void FUN_006106f0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615a30();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00619150(puVar1,(char *)param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610780 @ 0x00610780 (SporeApp(V2).c:270639) [vcall_this]
void FUN_00610780(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_006158b0();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00618da0(puVar1,1,(char *)param_1,0);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610810 @ 0x00610810 (SporeApp(V2).c:270676) [vcall_this]
void FUN_00610810(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615a60();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_006191d0(puVar1,(char *)param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_006108a0 @ 0x006108a0 (SporeApp(V2).c:270713) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_006108a0_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00610b77();
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = param_2;
  piVar6 = param_1;
  if (*(char *)((int)this + 0xf1) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  local_40 = local_40 & 0xffffff00;
  FUN_00472f50(local_10,local_40,"%I64u");
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  uVar2 = FUN_0054e460(*(void **)((int)this + 0x58),piVar6,uVar2,&local_3c);
  if (((char)uVar2 != '\0') && (bVar1 = FUN_0054e740(*(int *)((int)this + 0x58)), bVar1)) {
    local_2c = *(int **)((int)this + 0x24);
    local_28 = *(int **)((int)this + 0x28);
    local_30 = *(int **)((int)this + 0x20);
    piVar6 = *(int **)((int)this + 0x10);
    piVar7 = *(int **)((int)this + 0x14);
    piVar4 = *(int **)((int)this + 0x1c);
    local_24 = *(int **)((int)this + 0x2c);
    local_18 = *(int **)((int)this + 0x18);
    if (piVar6 != local_30) {
      do {
        param_1 = (int *)*piVar6;
        iVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
        if ((((iVar3 == 0x30d7c0b) && (param_1[5] == local_3c)) && (param_1[6] == local_38)) &&
           (param_1[7] == local_34)) {
          local_28 = local_18;
          local_30 = piVar6;
          local_2c = piVar7;
          local_24 = piVar4;
        }
        piVar6 = piVar6 + 1;
        if (piVar6 == local_18) {
          piVar7 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          local_18 = piVar7 + 0x40;
          piVar6 = piVar7;
        }
      } while (piVar6 != *(int **)((int)this + 0x20));
    }
    if (local_30 != *(int **)((int)this + 0x20)) {
      piVar6 = (int *)*local_30;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(undefined1 *)((int)piVar6 + 9) = 0;
      FUN_0060f700((void *)((int)this + 8),aiStack_20,(int)local_30,(int)local_2c,(int)local_28,
                   local_24);
      param_1 = piVar6;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x10) + -4);
        *(int **)((int)this + 0x10) = piVar4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar6;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    local_2c = *(int **)((int)this + 0x24);
    local_28 = *(int **)((int)this + 0x28);
    local_30 = *(int **)((int)this + 0x20);
    piVar6 = *(int **)((int)this + 0x10);
    piVar7 = *(int **)((int)this + 0x14);
    piVar4 = *(int **)((int)this + 0x1c);
    local_24 = *(int **)((int)this + 0x2c);
    local_18 = *(int **)((int)this + 0x18);
    if (piVar6 != local_30) {
      do {
        param_1 = (int *)*piVar6;
        iVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
        if (((iVar3 == 0x30d6f6b) && (param_1[4] == local_3c)) &&
           ((param_1[5] == local_38 && (param_1[6] == local_34)))) {
          local_28 = local_18;
          local_30 = piVar6;
          local_2c = piVar7;
          local_24 = piVar4;
        }
        piVar6 = piVar6 + 1;
        if (piVar6 == local_18) {
          piVar7 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          local_18 = piVar7 + 0x40;
          piVar6 = piVar7;
        }
      } while (piVar6 != *(int **)((int)this + 0x20));
    }
    if (local_30 != *(int **)((int)this + 0x20)) {
      piVar6 = (int *)*local_30;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      FUN_0060f700((void *)((int)this + 8),aiStack_20,(int)local_30,(int)local_2c,(int)local_28,
                   local_24);
      param_1 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x10) + -4);
        *(int **)((int)this + 0x10) = piVar4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00610b77;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
LAB_00610b77: ;
  puVar5 = FUN_006158b0();
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00618da0(puVar5,3,local_10[0],0);
  }
  if (piVar6 != (int *)0x0) {
    param_1 = piVar6;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
    if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
      FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
      *(undefined4 **)((int)this + 0x10) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = piVar6;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  FUN_00610140(this);
  if ((1 < iStack_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    FUN_00f47380((int)local_10[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef aiStack_20
#undef local_18
#undef local_10
#undef iStack_8

// FUN_00610c20 @ 0x00610c20 (SporeApp(V2).c:270890) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00610c20_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615910();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061a8b0(puVar1,(uint)param_1,param_2);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00610cb0 @ 0x00610cb0 (SporeApp(V2).c:270927) [vcall_this]
void FUN_00610cb0(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615970();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00616260(puVar1,param_1,param_2,(char)param_3);
    }
    if (piVar2 != (int *)0x0) {
      param_3 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_3);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610d40 @ 0x00610d40 (SporeApp(V2).c:270964) [ci_lift, frame]
void FUN_00610d40_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 *this_00;
  int *piVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(char *)((int)this + 0xf1) != '\0') &&
     (uVar1 = FUN_0054e530(*(void **)((int)this + 0x58),param_1,&local_8,'\0'), (char)uVar1 != '\0')
     ) {
    this_00 = FUN_006159a0();
    if (this_00 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006162d0(this_00,local_8,local_4);
    }
    FUN_0060eaf0((void *)((int)this + 8),piVar2,'\x01');
    FUN_00610140(this);
    iVar3 = FUN_00552300(param_1);
    if (iVar3 != 1) {
      FUN_0054e870(*(int *)((int)this + 0x58));
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00610dd0 @ 0x00610dd0 (SporeApp(V2).c:270996)
void FUN_00610dd0(void *this, undefined4 param_1, uint param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_00564a10((void *)((int)this + 0xf4),&param_1);
  *puVar1 = param_2;
  return;
}

// FUN_00610df0 @ 0x00610df0 (SporeApp(V2).c:271008) [ci_lift, frame]
void FUN_00610df0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0060e6e0(&local_10,*(undefined4 **)((int)param_1 + 8),*(undefined4 **)((int)param_1 + 0xc),
               *(undefined4 **)((int)param_1 + 0x10),*(undefined4 **)((int)param_1 + 0x14),
               *(int **)((int)param_1 + 0x18));
  FUN_0060f4a0(param_1,&local_10,local_10,local_c,local_8,local_4,*(int *)((int)param_1 + 0x18),
               *(int *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20),
               *(int *)((int)param_1 + 0x24));
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00610e90 @ 0x00610e90 (SporeApp(V2).c:271027) [frame]
void FUN_00610e90(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0060e800(&local_10,*(undefined4 **)((int)param_1 + 8),*(undefined4 **)((int)param_1 + 0xc),
               *(undefined4 **)((int)param_1 + 0x10),*(undefined4 **)((int)param_1 + 0x14),
               *(int **)((int)param_1 + 0x18));
  FUN_0060f4a0(param_1,&local_10,local_10,local_c,local_8,local_4,*(int *)((int)param_1 + 0x18),
               *(int *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20),
               *(int *)((int)param_1 + 0x24));
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00610f30 @ 0x00610f30 (SporeApp(V2).c:271046) [reloc_const, vcall_this]
undefined4 FUN_00610f30(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_0067de20();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_pollen_test_0151fb20);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_pollen_0151fb24);
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x14))((void *)(*(int *)(param_1 + 4)));
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_0060f8a0(*(undefined4 **)(param_1 + 0x40));
  iVar1 = param_1 + 0x38;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar2 = (int *)GetServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,&DAT_0164d214,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x2ba2010,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x73e46f6,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x611a3f72,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x238de9c,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x457076f,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x46d05ee,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x55be439,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x55e8bc8,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x55e8be4,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x56cd8c4,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x49a3777,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x5d313c7,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x5fff3ff,0xffffd8f1);
    piVar2 = (int *)FUN_006895b0();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &DAT_0151fafc,3);
    puVar4 = &DAT_0151fafc;
    do {
      piVar2 = (int *)GetServer();
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,*puVar4,0xffffd8f1);
      puVar4 = puVar4 + 3;
    } while ((int)puVar4 < ((int)GIMG(0x151fb20)));
  }
  FUN_0060b8b0((int *)0x0);
  piVar2 = (int *)FUN_00607a60();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  uVar3 = FUN_00607530((int *)0x0);
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar3 = cListenerSet_Shutdown(*(int *)(param_1 + 0x5c));
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0x5c))((void *)(*(int *)(param_1 + 0x5c)), 1);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar3 = FUN_0054e020(*(int *)(param_1 + 0x58));
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0x58))((void *)(*(int *)(param_1 + 0x58)), 1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00611170 @ 0x00611170 (SporeApp(V2).c:271122) [ci_lift, vcall_unknown_this]
void FUN_00611170_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0x3c); piVar2 != (int *)((int)this + 0x38);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    iVar1 = (**(code **)(*(int *)piVar2[5] + 0x10))();
    if (iVar1 == param_1) {
      FUN_00943910(*(void **)((int)this + 4),piVar2[4]);
    }
  }
  FUN_00610df0((void *)((int)this + 8));
  return;
}

// FUN_006111c0 @ 0x006111c0
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0x229c4' in something not a structure or union @@ else if (puVar4 != &Rsrc_Icon_b_409.field_0x229c4) goto LAB_006113ff; */
void FUN_006111c0_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_006111c0_ghidra");
}
#if 0
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int extraout_EDX;
  int *piVar10;
  int *local_20;
  undefined *local_1c;
  uint uStack_18;
  int *apiStack_14 [3];
  int iStack_8;
  
  piVar8 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  local_1c = (undefined *)((int)this + 0x34);
  sym_1_find_5c3d00(local_1c,(int *)&local_20,(uint *)(piVar8 + 3));
  piVar2 = local_20;
  if (local_20 == (int *)((int)this + 0x38)) goto LAB_00611461;
  piVar10 = local_20 + 5;
  puVar4 = (undefined *)(**(code **)(*(int *)local_20[5] + 0x10))();
  if ((piVar8[4] == 10) && (puVar4 != (undefined *)0x3c88992)) {
    piVar5 = (int *)FUN_00607a60();
    if ((short)piVar2[7] != 0) {
      *(undefined1 *)((int)this + 0xf1) = 0;
      *(undefined1 *)((int)this + 0xb0) = 0;
      (**(code **)(*piVar5 + 0x20))(1);
      goto LAB_00611270;
    }
    if (piVar5 == (int *)0x0) goto LAB_00611270;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x60))();
    cVar3 = (**(code **)(*piVar5 + 4))(0,piVar2[6]);
    if ((cVar3 == '\0') || (uVar6 = FUN_00610070(this,piVar10), (char)uVar6 == '\0'))
    goto LAB_00611270;
  }
  else {
LAB_00611270:
    if (*(int **)(piVar2[6] + 0xd8c) != (int *)0x0) {
      (**(code **)(**(int **)(piVar2[6] + 0xd8c) + 0x18))();
    }
    uVar7 = (**(code **)(*(int *)*piVar10 + 0x18))(param_1[4],piVar8[5],(int)this + 8);
    uVar7 = uVar7 & 0xff;
    local_1c = puVar4;
    uStack_18 = uVar7;
    piVar8 = FUN_00564960((void *)((int)this + 0x98),(int *)apiStack_14,(uint *)&local_1c);
    if ((*(int *)(*piVar8 + 4) == 0) || (uVar7 == 0)) {
      iVar9 = 0;
    }
    else {
      iVar9 = 1;
    }
    *(int *)(*piVar8 + 4) = iVar9;
    if (puVar4 < (undefined *)0x30d7c0c) {
      if (puVar4 != (undefined *)0x30d7c0b) {
        if (puVar4 == &DAT_0165fea3) {
          iVar9 = *piVar10;
          uVar7 = *(uint *)(iVar9 + 0x20);
          *(uint *)((int)this + 0x60) = uVar7;
          uVar1 = *(uint *)(iVar9 + 0x24);
          *(uint *)((int)this + 100) = uVar1;
          if ((uVar7 & uVar1) != 0xffffffff) {
            FUN_005648c0((void *)((int)this + 0x7c),(uint *)(iVar9 + 8));
            FUN_0060f010(this);
          }
        }
        else if (puVar4 != &Rsrc_Icon_b_409.field_0x229c4) goto LAB_006113ff;
      }
      FUN_0060e540(0x3f800000);
    }
    else if (puVar4 == (undefined *)0x3c88992) {
      if (uVar7 != 0) {
        iVar9 = *piVar10;
        *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(iVar9 + 0x70);
        *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar9 + 0x60);
        *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar9 + 100);
        FUN_0060f010(this);
      }
      iVar9 = FUN_00607a60();
      if ((iVar9 != 0) && (*(int *)(iStack_8 + 0x10) != 8)) {
        uVar7 = FUN_0060ce10(*(undefined2 *)(iStack_8 + 0x10),*(int *)(iStack_8 + 0x14));
        (**(code **)(extraout_EDX + 0x50))(uVar7 & 0xffff);
      }
    }
    else if (puVar4 == (undefined *)0x68caf64) {
      iVar9 = *piVar10;
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar9 + 0x20);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar9 + 0x24);
      if (uVar7 == 0) {
        *(undefined1 *)((int)this + 0xf1) = 0;
        *(undefined1 *)((int)this + 0xb0) = 0;
        piVar8 = (int *)FUN_00607a60();
        (**(code **)(*piVar8 + 0x20))(1);
        FUN_005648c0((void *)((int)this + 0x7c),(uint *)(iVar9 + 8));
        FUN_00c53a90((undefined4 *)((int)this + 0x68));
      }
      else if (*(char *)(iVar9 + 0x30) != '\0') {
        FUN_005648c0((void *)((int)this + 0x7c),(uint *)(iVar9 + 8));
        FUN_0060f010(this);
      }
    }
LAB_006113ff:
    local_20 = (int *)*piVar10;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x14))(0x1dd7bda9,&stack0xffffffdc,0);
    piVar8 = param_1;
    if (apiStack_14[0] != (int *)0x0) {
      (**(code **)(*apiStack_14[0] + 8))();
      piVar8 = param_1;
    }
  }
  FUN_0060f820(local_1c,&param_1,local_20);
LAB_00611461:
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))();
  }
  return;
#endif

// FUN_00611480 @ 0x00611480 (SporeApp(V2).c:271273) [vcall_this]
void FUN_00611480(void *this, char *param_1, char *param_2, int *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  
  FUN_00610e90((void *)((int)this + 8));
  iVar2 = FUN_0067cb30();
  FUN_005502b0(*(void **)(iVar2 + 0x58));
  this_00 = (void *)DoAllocateBuckets_e68c90(0xa8,"Pollinator",0);
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0061be80(this_00,param_1,param_2,(int)param_3,(int)this + 0xb4,(int)this + 200,
                          (int)this + 0xdc);
  }
  if (piVar3 != (int *)0x0) {
    param_3 = piVar3;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    puVar1 = *(undefined4 **)((int)this + 0x20);
    if (puVar1 + 1 == *(undefined4 **)((int)this + 0x28)) {
      FUN_0060dbd0((void *)((int)this + 8),(int *)&param_3);
    }
    else {
      *(undefined4 **)((int)this + 0x20) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar3;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  FUN_00610140(this);
  return;
}

// FUN_00611540 @ 0x00611540 (SporeApp(V2).c:271314)
void FUN_00611540(void *param_1)
{
  FUN_00611170(param_1,0x3c88992);
  return;
}

// FUN_00611550 @ 0x00611550 (SporeApp(V2).c:271323)
void * FUN_00611550(void *this, void *param_1)
{
  if ((undefined4 *)((int)param_1 + 0x70) < *(undefined4 **)((int)this + 4)) {
    FUN_0060ee50((undefined4 *)((int)param_1 + 0x70),*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x70;
  SP_Feed_FeedDescription_dtor_FeedDescription(*(int **)((int)this + 4));
  return param_1;
}

// FUN_00611580 @ 0x00611580 (SporeApp(V2).c:271336)
undefined4 * FUN_00611580(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013fc000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_0060d4f0(param_1 + 2,0);
  puVar1 = param_1 + 0xe;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  puVar1 = param_1 + 0x20;
  param_1[0x21] = puVar1;
  *puVar1 = puVar1;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x43] = 0xf;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  return param_1;
}

// FUN_006116c0 @ 0x006116c0 (SporeApp(V2).c:271408) [ci_lift, vcall_unknown_this]
void FUN_006116c0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x3d] != 0) {
    FUN_00f47380(param_1[0x3d]);
  }
  piVar2 = (int *)param_1[0x38];
  for (piVar3 = (int *)param_1[0x37]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0x37];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x33];
  for (piVar3 = (int *)param_1[0x32]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x2e];
  for (piVar3 = (int *)param_1[0x2d]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(piVar3);
  }
  iVar1 = param_1[0x2d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x26] != 0) {
    FUN_00f47380(param_1[0x26]);
  }
  FUN_004e8a30((undefined4 *)param_1[0x22]);
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0060f8a0((undefined4 *)param_1[0x10]);
  FUN_0060e660(param_1 + 2);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00611810 @ 0x00611810 (SporeApp(V2).c:271465)
undefined4 * FUN_00611810(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006116c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00611830 @ 0x00611830 (SporeApp(V2).c:271477)
void FUN_00611830(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 0x1c;
    if (this_00 != (int *)0x0) {
      FUN_00549500(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00548b10(this,this_00,param_1);
  }
  return;
}

// FUN_00612270 @ 0x00612270 (SporeApp(V2).c:271503) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00612270_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x1a8);
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  void *this;
  ulonglong uVar13;
#define auStack_1a8 GHIDRA_FARR(undefined4, [9], 0x1a8)
#define auStack_184 GHIDRA_FARR(undefined4, [3], 0x184)
#define auStack_174 GHIDRA_FARR(undefined1, [4], 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(void *, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define pvStack_118 GHIDRA_FVAR(void *, 0x118)
#define pvStack_114 GHIDRA_FVAR(void *, 0x114)
#define pvStack_104 GHIDRA_FVAR(void *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define auStack_e4 GHIDRA_FARR(undefined1, [16], 0xe4)
#define pvStack_d4 GHIDRA_FVAR(void *, 0xd4)
#define pvStack_d0 GHIDRA_FVAR(void *, 0xd0)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define auStack_a8 GHIDRA_FARR(undefined4, [40], 0xa8)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(char *)((int)param_1 + 0xf1) != '\0') &&
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0)) {
    local_140 = param_1;
    FUN_0092e3d0(&local_f0,1);
    FUN_0092e470(&local_f0,9,-*(int *)((int)param_1 + 0x10c));
    iVar1 = *(int *)((int)param_1 + 0xcc);
    local_148 = local_f0;
    local_144 = local_ec;
    for (iVar11 = *(int *)((int)param_1 + 200); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = FUN_006158b0();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x61232a;
          piVar6 = FUN_00618da0(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        FUN_0060eaf0((void *)((int)param_1 + 8),piVar6,*(int *)(iVar11 + 0x68) == 0xb);
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xb8);
    for (iVar11 = *(int *)((int)param_1 + 0xb4); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = FUN_006158b0();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x6123bb;
          piVar6 = FUN_00618da0(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        if (piVar6 != (int *)0x0) {
          local_14c = piVar6;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          puVar5 = *(undefined4 **)((int)param_1 + 0x20);
          if (puVar5 + 1 == *(undefined4 **)((int)param_1 + 0x28)) {
            FUN_0060dbd0((void *)((int)param_1 + 8),(int *)&local_14c);
          }
          else {
            *(undefined4 **)((int)param_1 + 0x20) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar6;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xe0);
    for (iVar11 = *(int *)((int)param_1 + 0xdc); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = FUN_006158b0();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x612492;
          piVar6 = FUN_00618da0(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        if (piVar6 != (int *)0x0) {
          local_14c = piVar6;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          puVar5 = *(undefined4 **)((int)param_1 + 0x20);
          if (puVar5 + 1 == *(undefined4 **)((int)param_1 + 0x28)) {
            FUN_0060dbd0((void *)((int)param_1 + 8),(int *)&local_14c);
          }
          else {
            *(undefined4 **)((int)param_1 + 0x20) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar6;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
    }
    uVar13 = FUN_0054e9a0(*(int *)((int)param_1 + 0x58));
    if (uVar13 < CONCAT44(local_144,local_148)) {
      puVar5 = (undefined4 *)0x0;
      pvStack_104 = (void *)0x0;
      puStack_100 = (undefined4 *)0x0;
      puStack_fc = (undefined4 *)0x0;
      piVar7 = (int *)SP_cAsyncStream_AsInterface(*(int *)((int)param_1 + 0x5c));
      piVar6 = (int *)*piVar7;
      if (piVar6 != (int *)piVar7[1]) {
        do {
          uStack_170 = 0x612553;
          puVar8 = FUN_00558960(&puStack_128,0x2dd90af,0,*piVar6);
          if (puVar5 < puStack_fc) {
            puVar12 = puVar5 + 9;
            puStack_100 = puVar12;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar8;
              puVar5[1] = puVar8[1];
              puVar5[2] = puVar8[2];
              puVar5[3] = puVar8[3];
              puVar5[2] = puVar8[2];
              puVar5[3] = puVar8[3];
              eastl_ConstraintVector_ConstraintVector(puVar5 + 4,puVar8 + 4);
            }
          }
          else {
            FUN_004e39d0(&pvStack_104,puVar5,puVar8);
            puVar12 = puStack_100;
          }
          FUN_004e39a0(pvStack_118,pvStack_114);
          if ((pvStack_118 != (void *)0x0) && (*(int *)((int)pvStack_118 + -4) != 0)) {
            FUN_00f47380((int)pvStack_118);
          }
          piVar6 = piVar6 + 1;
          puVar5 = puVar12;
        } while (piVar6 != (int *)piVar7[1]);
      }
      iStack_13c = 0;
      iStack_138 = 0;
      uStack_134 = 0;
      local_14c = (int *)FUN_0067cb40();
      iVar11 = *local_14c;
      puVar8 = (undefined4 *)FUN_00558830((int)auStack_e4);
      auStack_184[2] = 0x612615;
      eastl_ConstraintVector_ConstraintVector(auStack_174,(int *)&pvStack_104);
      auStack_184[2] = 0x61261f;
      puVar5 = (undefined4 *)FUN_00558ae0((int)&puStack_128);
      pcVar2 = *(code **)(iVar11 + 0x34);
      puVar12 = auStack_184;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar8 = auStack_1a8;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      cVar4 = (*pcVar2)(local_14c,&iStack_13c);
      FUN_004e39a0(pvStack_118,pvStack_114);
      if ((pvStack_118 != (void *)0x0) && (*(int *)((int)pvStack_118 + -4) != 0)) {
        FUN_00f47380((int)pvStack_118);
      }
      FUN_004e39a0(pvStack_d4,pvStack_d0);
      if ((pvStack_d4 != (void *)0x0) && (*(int *)((int)pvStack_d4 + -4) != 0)) {
        FUN_00f47380((int)pvStack_d4);
      }
      if (cVar4 != '\0') {
        puStack_128 = (undefined4 *)0x0;
        puStack_124 = (undefined4 *)0x0;
        puStack_120 = (undefined4 *)0x0;
        FUN_004756f0(&puStack_128,(iStack_138 - iStack_13c) / 0xc);
        iVar11 = iStack_138 - iStack_13c >> 0x1f;
        uVar10 = 0;
        puVar5 = puStack_124;
        if ((iStack_138 - iStack_13c) / 0xc + iVar11 != iVar11) {
          local_150 = 0;
          puVar8 = puStack_124;
          do {
            uStack_170 = 0x61272b;
            uVar9 = FUN_0054e530(*(void **)((int)local_140 + 0x58),(uint *)(local_150 + iStack_13c),
                                 &local_148,'\0');
            puVar5 = puVar8;
            if ((char)uVar9 != '\0') {
              if (puVar8 < puStack_120) {
                puStack_124 = puVar8 + 2;
                puVar5 = puStack_124;
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = local_148;
                  puVar8[1] = local_144;
                }
              }
              else {
                FUN_004786e0(&puStack_128,puVar8,&local_148);
                puVar5 = puStack_124;
              }
            }
            local_150 = local_150 + 0xc;
            uVar10 = uVar10 + 1;
            puVar8 = puVar5;
          } while (uVar10 < (uint)((iStack_138 - iStack_13c) / 0xc));
        }
        puStack_b8 = &uStack_8;
        puStack_c0 = auStack_a8;
        uVar10 = (int)puVar5 - (int)puStack_128 >> 3;
        uStack_ac = 0;
        local_150 = 0;
        puVar5 = puStack_128;
        puStack_bc = puStack_c0;
        if (uVar10 != 0) {
          do {
            if (puStack_bc < puStack_b8) {
              puVar8 = puStack_bc + 2;
              if (puStack_bc != (undefined4 *)0x0) {
                *puStack_bc = *puVar5;
                puStack_bc[1] = puVar5[1];
              }
            }
            else {
              FUN_004786e0(&puStack_c0,puStack_bc,puVar5);
              puVar8 = puStack_bc;
            }
            puStack_bc = puVar8;
            if ((((int)puStack_bc - (int)puStack_c0 & 0xfffffff8U) == 0xa0) ||
               (local_150 == uVar10 - 1)) {
              puVar8 = FUN_006158e0();
              if (puVar8 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_0061c5e0(puVar8,(int *)&puStack_c0);
              }
              pvVar3 = local_140;
              this = (void *)((int)local_140 + 8);
              if (piVar6 != (int *)0x0) {
                local_14c = piVar6;
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
                puVar8 = *(undefined4 **)((int)pvVar3 + 0x20);
                if (puVar8 + 1 == *(undefined4 **)((int)pvVar3 + 0x28)) {
                  FUN_0060dbd0(this,(int *)&local_14c);
                }
                else {
                  *(undefined4 **)((int)pvVar3 + 0x20) = puVar8 + 1;
                  if (puVar8 != (undefined4 *)0x0) {
                    *puVar8 = piVar6;
                    (**(code **)(*piVar6 + 4))((void *)(piVar6));
                  }
                }
                (**(code **)(*piVar6 + 8))((void *)(piVar6));
              }
              puVar12 = puStack_bc;
              puVar8 = puStack_c0;
              uStack_170 = 0x6128bf;
              memcpy(puStack_c0,puStack_bc,0);
              puStack_bc = puStack_bc + ((int)puVar12 - (int)puVar8 >> 3) * -2;
            }
            local_150 = local_150 + 1;
            puVar5 = puVar5 + 2;
          } while (local_150 < uVar10);
        }
        if ((puStack_c0 != (undefined4 *)0x0) && (puStack_c0[-1] != 0)) {
          FUN_00f47380((int)puStack_c0);
        }
        if ((puStack_128 != (undefined4 *)0x0) && (puStack_128[-1] != 0)) {
          FUN_00f47380((int)puStack_128);
        }
      }
      if ((iStack_13c != 0) && (*(int *)(iStack_13c + -4) != 0)) {
        FUN_00f47380(iStack_13c);
      }
      pvVar3 = pvStack_104;
      FUN_004e39a0(pvStack_104,puStack_100);
      if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
        FUN_00f47380((int)pvVar3);
      }
    }
    FUN_00610140(local_140);
  }
  return;
}
#undef auStack_1a8
#undef auStack_184
#undef auStack_174
#undef uStack_170
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef iStack_13c
#undef iStack_138
#undef uStack_134
#undef puStack_128
#undef puStack_124
#undef puStack_120
#undef pvStack_118
#undef pvStack_114
#undef pvStack_104
#undef puStack_100
#undef puStack_fc
#undef local_f0
#undef local_ec
#undef auStack_e4
#undef pvStack_d4
#undef pvStack_d0
#undef puStack_c0
#undef puStack_bc
#undef puStack_b8
#undef uStack_ac
#undef auStack_a8
#undef uStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00612a50 @ 0x00612a50 (SporeApp(V2).c:271822)
int FUN_00612a50(int *param_1)
{
  return (param_1[1] - *param_1) / 0x118;
}

// FUN_00612a70 @ 0x00612a70 (SporeApp(V2).c:271830)
void FUN_00612a70(int param_1)
{
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    FUN_0093db80((void *)(param_1 + 4),'\0');
  }
  return;
}

// FUN_00612a90 @ 0x00612a90 (SporeApp(V2).c:271841)
int FUN_00612a90(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 4),'\0');
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00612ad0 @ 0x00612ad0 (SporeApp(V2).c:271859) [vcall_this]
undefined4 * FUN_00612ad0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      puVar1 = (undefined4 *)param_1[2];
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00612b20 @ 0x00612b20 (SporeApp(V2).c:271885)
undefined4 * FUN_00612b20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00542b80(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00612b60 @ 0x00612b60 (SporeApp(V2).c:271902)
undefined4 * FUN_00612b60(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00542b80(param_3 + -5,(undefined4 *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00612ba0 @ 0x00612ba0 (SporeApp(V2).c:271924) [frame]
char FUN_00612ba0(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(char, 0x18)
#define local_14 GHIDRA_FARR(ushort, [8], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  FUN_006b4f60(local_28,param_1,1);
  param_1 = 3;
  if (local_18 != '\0') {
    bVar3 = FUN_0093aa70(local_20,&param_1,1,local_1c);
    FUN_006b4f90(local_28,bVar3);
  }
  iVar2 = param_2;
  local_30 = *(uint *)(param_2 + 0x18);
  local_2c = *(undefined4 *)(param_2 + 0x1c);
  if (local_18 != '\0') {
    bVar3 = FUN_0093ab10(local_20,&local_30,1,local_1c);
    FUN_006b4f90(local_28,bVar3);
  }
  param_1 = (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20)) / 0x18;
  if (local_18 != '\0') {
    bVar3 = FUN_0093aa70(local_20,&param_1,1,local_1c);
    FUN_006b4f90(local_28,bVar3);
  }
  puVar4 = *(uint **)(iVar2 + 0x20);
  if (puVar4 != *(uint **)(iVar2 + 0x24)) {
    do {
      uVar1 = *puVar4;
      local_4 = 0;
      local_2 = 0;
      FUN_00542b80(local_14,puVar4 + 1);
      param_1 = uVar1;
      if (local_18 != '\0') {
        bVar3 = FUN_0093aa70(local_20,&param_1,1,local_1c);
        FUN_006b4f90(local_28,bVar3);
      }
      FUN_006b4fa0(local_28,local_14);
      if ((local_4 & 4) != 0) {
        FUN_0093db80(local_14,'\0');
      }
      puVar4 = puVar4 + 6;
    } while (puVar4 != *(uint **)(iVar2 + 0x24));
  }
  FUN_006b5000((int)local_28);
  return local_18;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// FUN_00612d10 @ 0x00612d10 (SporeApp(V2).c:271984) [vcall_this]
void FUN_00612d10(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x10) {
    if (*(int **)(uVar2 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 8) + 4))((void *)(*(int *)(uVar2 + 8)));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00612d50 @ 0x00612d50 (SporeApp(V2).c:272004)
undefined4 * FUN_00612d50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined2 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (undefined2 *)((int)param_3 + 0x16);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-1] = 0;
        *puVar1 = 0;
        FUN_00542b80(puVar1 + -9,param_1 + 1);
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 6;
      puVar1 = puVar1 + 0xc;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00612db0 @ 0x00612db0 (SporeApp(V2).c:272029)
int FUN_00612db0(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 0x18) < *param_3) {
        param_1 = param_1 + iVar1 * 0x18 + 0x18;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00612e00 @ 0x00612e00 (SporeApp(V2).c:272051)
int * FUN_00612e00(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,param_2 + 1);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00612ea0 @ 0x00612ea0 (SporeApp(V2).c:272072)
int FUN_00612ea0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,"Editor",0);
  }
  FUN_00612e00(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00612f00 @ 0x00612f00 (SporeApp(V2).c:272089) [ci_lift, unknown_ret]
undefined4 FUN_00612f00_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_1;
  iVar1 = (int)this + 0x38;
  *(undefined ***)this = &PTR_FUN_013fc0a0;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x28) = (int)this + 0x128;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Swarm_cDistributeEffect_SetIntParams @ 0x00612f50 (SporeApp(V2).c:272115) [code_label, vcall_this]
uint EA_Swarm_cDistributeEffect_SetIntParams(void *this, int *param_1, uint param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_00612fd4();
  undefined4 *puVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  void *this_00;
  uint *puVar6;
  uint uVar7;
  
  puVar6 = *(uint **)((int)this + 0x8c);
  puVar4 = (uint *)lower_bound_1c26d0(*(uint **)((int)this + 0x88),(int)puVar6,(uint *)&param_1);
  cVar3 = param_4;
  if (puVar4 != puVar6) {
    if ((puVar4[1] <= param_2) &&
       (((param_2 != puVar4[1] || ((int *)*puVar4 <= param_1)) && (puVar4 != puVar4 + 4)))) {
      puVar6 = puVar4;
    }
  }
  if (puVar6 == *(uint **)((int)this + 0x8c)) {
    if (param_4 == '\0') return (uint)puVar4 & 0xffffff00;
  }
  else if (param_4 == '\0') goto LAB_00612fd4;
  piVar5 = (int *)FUN_00607a60();
  puVar4 = (uint *)(**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  if ((char)puVar4 == '\0') {
    puVar4 = (uint *)FUN_0067cb30();
    if (*(char *)((int)puVar4 + 0xf1) != '\0') {
LAB_00612fd4: ;
      puVar2 = param_3;
      if (param_3 != (uint *)0x0) {
        puVar1 = (undefined4 *)puVar6[2];
        if (puVar1 != (undefined4 *)0x0) {
          puVar4 = (uint *)(**(code **)*puVar1)((void *)(puVar1));
        }
        *puVar2 = (uint)puVar1;
      }
      if (cVar3 != '\0') {
        piVar5 = param_1;
        uVar7 = param_2;
        this_00 = (void *)FUN_0067cb30();
        puVar4 = (uint *)FUN_006103d0(this_00,piVar5,uVar7);
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
  return (uint)puVar4 & 0xffffff00;
}

// FUN_00613020 @ 0x00613020 (SporeApp(V2).c:272169)
void FUN_00613020(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Editor",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00612d50(puVar1,puVar2,puVar4);
    FUN_00612a90((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 6;
  }
  return;
}

// FUN_006130e0 @ 0x006130e0 (SporeApp(V2).c:272202) [vcall_this]
undefined4 * FUN_006130e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = do_copy_56c1b0(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 4) + 1;
    piVar3 = puVar1 + 2;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_00613140 @ 0x00613140 (SporeApp(V2).c:272227)
void FUN_00613140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar5) / 0x18) < uVar2) {
    iVar4 = FUN_00612ea0(uVar2,param_1,param_2);
    FUN_00685a30(*(uint *)this,*(uint *)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar4 + uVar2 * 0x18;
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar5) / 0x18;
  if (uVar2 <= uVar3) {
    puVar5 = FUN_00612b20(param_1,param_2,puVar5);
    FUN_00685a30((uint)puVar5,*(uint *)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar5;
    return;
  }
  FUN_00612b20(param_1,param_1 + uVar3 * 6,puVar5);
  FUN_00612e00((int *)&param_2,param_1 + uVar3 * 6,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00613240 @ 0x00613240 (SporeApp(V2).c:272266)
void FUN_00613240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,puVar1 + -5);
    }
    FUN_00612b60((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00542b80(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00613312;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Editor",0);
LAB_00613312: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00612d50(puVar1,param_1,local_8);
  FUN_00612a90((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(undefined2 *)((int)puVar3 + 0x16) = 0;
    FUN_00542b80(puVar3 + 1,param_2 + 1);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00612d50(param_1,puVar1,puVar3 + 6);
  FUN_00612a90((int)param_1,(int)puVar1,(int)(puVar3 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// Elem16Vector_DoInsertValue @ 0x006133b0 (SporeApp(V2).c:272331) [vcall_this]
void Elem16Vector_DoInsertValue(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar4 = (undefined4 *)puVar1[-2];
      puVar1[2] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    eastl_copy_backward_impl_do_copy((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00613495;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Editor",0);
LAB_00613495: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_00612ad0(puVar1,param_1,local_8);
  FUN_007cddf0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar1 = (undefined4 *)param_2[2];
    puVar4[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = FUN_00612ad0(param_1,puVar1,puVar4 + 4);
  FUN_007cddf0((int)param_1,(int)puVar1,(int)(puVar4 + 4));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00613530 @ 0x00613530 (SporeApp(V2).c:272413)
void FUN_00613530(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  puVar1 = param_1 + 0xe;
  *param_1 = &PTR_FUN_013fc0a0;
  param_1[0xc] = puVar1;
  param_1[9] = puVar1;
  param_1[8] = puVar1;
  param_1[10] = param_1 + 0x4a;
  return;
}

// FUN_00613580 @ 0x00613580 (SporeApp(V2).c:272439)
undefined4 * FUN_00613580(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_00685a30(*(uint *)((int)this + 0x20),*(uint *)((int)this + 0x24));
  iVar1 = *(int *)((int)this + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x30))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006135d0 @ 0x006135d0 (SporeApp(V2).c:272458)
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
undefined * FUN_006135d0(void *this, uint param_1, undefined4 *param_2)
{
  short sVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  puVar2 = *(uint **)((int)this + 0x24);
  puVar4 = (uint *)FUN_00612db0(*(int *)((int)this + 0x20),(int)puVar2,&param_1);
  if (((puVar4 == puVar2) || (param_1 < *puVar4)) || (puVar4 == puVar4 + 6)) {
    puVar4 = puVar2;
  }
  if (puVar4 != puVar2) {
    if (param_2 != (undefined4 *)0x0) {
      sVar1 = *(short *)((int)puVar4 + 0x16);
      if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
        *param_2 = DAT_015d1168;
        return &DAT_015d1101;
      }
      if ((puVar4[5] & 0x30) != 0) {
        puVar3 = (undefined4 *)puVar4[1];
        *param_2 = *puVar3;
        return (undefined *)CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
      puVar4 = (uint *)(-(uint)(sVar1 != 0) & (uint)(puVar4 + 1));
      *param_2 = *puVar4;
    }
    return (undefined *)CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return (undefined *)((uint)puVar4 & 0xffffff00);
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00613660 @ 0x00613660 (SporeApp(V2).c:272493)
undefined4 FUN_00613660(void *this, uint param_1, undefined4 *param_2)
{
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  puVar2 = *(uint **)((int)this + 0x24);
  puVar4 = (uint *)FUN_00612db0(*(int *)((int)this + 0x20),(int)puVar2,&param_1);
  uVar3 = DAT_015d1160;
  if (((puVar4 == puVar2) || (param_1 < *puVar4)) || (puVar4 == puVar4 + 6)) {
    puVar4 = puVar2;
  }
  if (puVar4 != puVar2) {
    if (param_2 != (undefined4 *)0x0) {
      sVar1 = *(short *)((int)puVar4 + 0x16);
      if ((sVar1 != 9) && (sVar1 != 0x10)) {
        *param_2 = DAT_015d1160;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if ((puVar4[5] & 0x30) != 0) {
        uVar3 = *(undefined4 *)puVar4[1];
        *param_2 = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      puVar4 = *(uint **)(-(uint)(sVar1 != 0) & (uint)(puVar4 + 1));
      *param_2 = puVar4;
    }
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}

// cListenerSet_cListenerSet @ 0x00613790 (SporeApp(V2).c:272529) [ci_lift, unknown_ret]
undefined4 FUN_00613790_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013fc0b4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 0xd;
  param_1[0xb] = puVar1;
  param_1[8] = puVar1;
  param_1[7] = puVar1;
  param_1[9] = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006137e0 @ 0x006137e0 (SporeApp(V2).c:272554)
void FUN_006137e0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00612d10(param_1 + 0x22);
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (iVar1 != param_1[0xb])) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar2,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00613840 @ 0x00613840 (SporeApp(V2).c:272576)
undefined4 * FUN_00613840(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006137e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00613860 @ 0x00613860 (SporeApp(V2).c:272588)
bool FUN_00613860(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x20);
  puVar2 = FUN_00555a20(*(uint **)((int)this + 0x1c),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 1)) {
    puVar2 = puVar1;
  }
  return puVar2 != puVar1;
}

// cPollinatorLookup_LookupByKey @ 0x006138b0 (SporeApp(V2).c:272604) [ci_lift, frame, regvars, vcall_this]
uint FUN_006138b0_ghidra(void *this, undefined4 *param_1, uint *param_2, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_3 = (char)param_3_;
  undefined1 uVar1;
  uint extraout_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  FUN_00552450(param_1,&local_4);
  if ((char)extraout_EAX != '\0') {
    puVar2 = (undefined4 *)FUN_005507a0((int)local_4);
    uVar3 = EA_Swarm_cDistributeEffect_SetIntParams(this,(int *)*puVar2,puVar2[1],param_2,param_3);
    uVar1 = (undefined1)uVar3;
    if (local_4 != (int *)0x0) {
      uVar3 = (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),uVar1);
  }
  uVar4 = extraout_EAX;
  if (local_4 != (int *)0x0) {
    uVar4 = (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return uVar4 & 0xffffff00;
}
#undef local_4

// eastl_PropVector_insert @ 0x00613920 (SporeApp(V2).c:272634)
int eastl_PropVector_insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      FUN_00542b80(puVar1 + 1,param_2 + 1);
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00613240(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// Elem16Vector_insert @ 0x006139a0 (SporeApp(V2).c:272660) [vcall_this]
int Elem16Vector_insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return iVar3 * 0x10 + *(int *)this;
      }
    }
  }
  else {
    Elem16Vector_DoInsertValue(this,param_1,param_2);
  }
  return iVar3 * 0x10 + *(int *)this;
}

// cListenerSet_Shutdown @ 0x00613a10 (SporeApp(V2).c:272690) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00613a10_ghidra(int param_1)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  
  FUN_006130e0((void *)(param_1 + 0x88),*(undefined4 **)(param_1 + 0x88),
               *(undefined4 **)(param_1 + 0x8c));
  _Src = *(void **)(param_1 + 0x20);
  _Dst = *(void **)(param_1 + 0x1c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  piVar1 = (int *)FUN_0067dcd0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0,DAT_015f4ccc,0);
    piVar1 = DAT_015f4ccc;
    if (DAT_015f4ccc != (int *)0x0) {
      DAT_015f4ccc = (int *)0x0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
