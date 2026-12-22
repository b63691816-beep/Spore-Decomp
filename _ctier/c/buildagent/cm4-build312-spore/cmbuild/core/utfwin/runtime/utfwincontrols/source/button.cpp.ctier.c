/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00963e50 @ 0x00963e50 (SporeApp(V2).c:869784) [vcall_this]
void FUN_00963e50(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f178,0);
  return;
}

// FUN_00963ea0 @ 0x00963ea0 (SporeApp(V2).c:869796) [vcall_this]
void FUN_00963ea0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f17c,0);
  return;
}

// FUN_00963f30 @ 0x00963f30 (SporeApp(V2).c:869842)
int FUN_00963f30(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x712d8186) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00964190 @ 0x00964190 (SporeApp(V2).c:869870) [frame, vcall_this]
undefined4 FUN_00964190(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  uint uVar2;
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  piVar1 = (int *)((int)this + 4);
  uVar2 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
  if ((uVar2 & 2) != 0) {
    if (*(int *)((int)this + 0x214) == 2) {
      (**(code **)(*(int *)((int)this + 0x20c) + 0x28))
                ((void *)((int)this + 0x20c), 4,~(byte)(*(uint *)((int)this + 0xac) >> 2) & 1);
    }
    else if (*(int *)((int)this + 0x214) == 3) {
      (**(code **)(*(int *)((int)this + 0x20c) + 0x28))((void *)((int)this + 0x20c), 4,1);
      (**(code **)(*(int *)((int)this + 0x20c) + 0x28))((void *)((int)this + 0x20c), 0x20,1);
    }
    iStack_2c = *(int *)((int)this + 0x84);
    uStack_30 = 0x287259f6;
    if (iStack_2c == 0) {
      iStack_2c = *(int *)((int)this + 0x80);
    }
    uStack_28 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    uStack_24 = *(uint *)((int)this + 0xac) >> 2 & 1;
    auStack_20[0] = param_1;
    (**(code **)(*piVar1 + 0x114))((void *)(piVar1), auStack_38);
    if ((*(int *)((int)this + 0x214) == 2) || (*(int *)((int)this + 0x214) == 3)) {
      uStack_14 = *(undefined4 *)((int)this + 0x84);
      uStack_c = *(uint *)((int)this + 0xac) >> 2 & 1;
      uStack_18 = 0x18;
      uStack_10 = 0;
    }
    else {
      uStack_14 = *(undefined4 *)((int)this + 0x84);
      uStack_18 = 0x17;
    }
    uVar2 = (**(code **)(*piVar1 + 0x114))((void *)(piVar1), auStack_20);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef auStack_38
#undef uStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_009642d0 @ 0x009642d0 (SporeApp(V2).c:869923) [ci_lift, vcall_this]
uint FUN_009642d0_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  
  if ((param_1 != 0) && ((param_1 < 2 || (param_2 == 0x7d8)))) {
    iVar1 = param_1;
    if ((*(byte *)((int)this + 0xac) & 2) == 0) {
      iVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0x28))((void *)((int)this + 0x20c), 2,1);
      if ((*(byte *)((int)this + 0x218) & 1) != 0) {
        iVar1 = (**(code **)(*(int *)this + 0x94))((void *)(this), param_1);
      }
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

// FUN_00964330 @ 0x00964330 (SporeApp(V2).c:869943) [ci_lift, regvars, vcall_this]
uint FUN_00964330_ghidra(void *this, int param_1)
{
  uint uVar1;
  uint uVar2;
  uint unaff_retaddr;
  
  if (this == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (int)this + 4;
  }
  uVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if ((((uVar1 != uVar2) || ((*(byte *)((int)this + 0xac) & 2) == 0)) &&
      (uVar1 = unaff_retaddr, unaff_retaddr != 0)) &&
     (((int)unaff_retaddr < 2 || (param_1 == 0x7d8)))) {
    uVar2 = unaff_retaddr;
    if ((*(byte *)((int)this + 0xac) & 2) != 0) {
      uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0x28))((void *)((int)this + 0x20c), 2,0);
      if ((*(byte *)((int)this + 0x218) & 1) == 0) {
        uVar2 = (**(code **)(*(int *)this + 0x94))((void *)(this), unaff_retaddr);
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_009643c0 @ 0x009643c0 (SporeApp(V2).c:869974) [ci_lift, regvars, vcall_this]
undefined4 FUN_009643c0_ghidra(void *this)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint in_stack_00000010;
  
  if (((in_stack_00000010 & 8) != 0) && ((in_stack_00000010 & 0x30) == 0)) {
    if (this == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)this + 4;
    }
    iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
    if (iVar1 != iVar3) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x58))((void *)(*(int *)((int)this + 0x34)), 1,(int)this + 4);
    }
    uVar2 = *(uint *)((int)this + 0xac);
    if (((uVar2 & 2) == 0) && ((uVar2 & 8) != 0)) {
      uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0x28))((void *)((int)this + 0x20c), 2,1);
      if ((*(byte *)((int)this + 0x218) & 1) != 0) {
        uVar2 = (**(code **)(*(int *)this + 0x94))((void *)(this));
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00964450 @ 0x00964450 (SporeApp(V2).c:870008) [ci_lift, regvars, vcall_this]
undefined4 FUN_00964450_ghidra(void *this)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  uint in_stack_00000010;
  
  if ((in_stack_00000010 & 8) == 0) {
    if (this == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)this + 4;
    }
    iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
    if (iVar1 == iVar2) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x34)), 1,(int)this + 4);
    }
    if ((*(byte *)((int)this + 0xac) & 2) != 0) {
      iVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0x28))((void *)((int)this + 0x20c), 2,0);
      if ((*(byte *)((int)this + 0x218) & 1) == 0) {
        iVar1 = (**(code **)(*(int *)this + 0x94))((void *)(this));
      }
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_009645a0 @ 0x009645a0 (SporeApp(V2).c:870040) [vcall_this]
undefined4 FUN_009645a0(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x98))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00964860 @ 0x00964860 (SporeApp(V2).c:870131) [vcall_this]
void FUN_00964860(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01440f78;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00964890 @ 0x00964890 (SporeApp(V2).c:870146) [vcall_this, vcall_this_var]
void FUN_00964890(int param_1)
{
  code *pcVar1;
  
  if (*(char *)(param_1 + 0x210) == '\0') {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x7c);
    *(undefined1 *)(param_1 + 0x210) = 1;
    (*pcVar1)((void *)(param_1 + 4), 8,1);
  }
  FUN_009614a0(param_1);
  FUN_00830280((void *)(param_1 + 0x860),*(undefined4 *)(param_1 + 0x860));
  SetStrength((void *)(param_1 + 0x860),*(undefined4 *)(param_1 + 0x864));
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x28))((void *)(param_1 + 0x20c), 1,(byte)(*(uint *)(param_1 + 0x2c) >> 1) & 1);
  return;
}

// FUN_00964c90 @ 0x00964c90 (SporeApp(V2).c:870260) [frame, vcall_this]
undefined4 FUN_00964c90(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this_00;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  (**(code **)(*(int *)this + 0x9c))((void *)(this));
  if (*(int *)((int)this + 0x1e0) == 0) {
    uVar4 = FUN_00960310(this,param_1);
  }
  else {
    uVar6 = *(uint *)((int)this + 0xac);
    uVar3 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    fStack_4 = *(float *)((int)this + 0x1d8);
    fStack_8 = *(float *)((int)this + 0x1dc);
    fStack_c = 0.0;
    fStack_10 = (float)(uint)((uVar3 >> 1 & 1) == 0);
    if ((*(int *)((int)this + 0x214) == 2) || (*(int *)((int)this + 0x214) == 3)) {
      if ((uVar6 >> 3 & 1) != 0) {
        fStack_10 = 2.8026e-45;
      }
      if ((uVar6 >> 2 & 1) != 0) {
        fStack_10 = (float)((uint)fStack_10 | 8);
      }
      if ((uVar6 >> 1 & 1) != 0) {
        fStack_10 = (float)((uint)fStack_10 | 3);
      }
    }
    else if ((uVar6 >> 1 & 1) == 0) {
      if ((uVar6 >> 3 & 1) != 0) {
        fStack_10 = 2.8026e-45;
      }
    }
    else {
      fStack_10 = 4.2039e-45;
    }
    uVar4 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
                      ((void *)(*(int *)((int)this + 0x1e0)), param_1,(int)this + 0x228,&fStack_10);
  }
  if (*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) {
    this_00 = (void *)FUN_00885bd0('\x01');
    uVar4 = 0;
    if (this_00 != (void *)0x0) {
      puVar5 = FUN_00894670(this_00,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
      uVar4 = 0;
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = puVar5[0x89];
        puVar5[0x89] = *(undefined4 *)((int)this + 0x224);
        fStack_10 = *(float *)((int)this + 600) + *(float *)((int)this + 0x238);
        fStack_c = *(float *)((int)this + 0x25c) + *(float *)((int)this + 0x23c);
        fStack_8 = *(float *)((int)this + 600) + *(float *)((int)this + 0x240);
        fStack_4 = *(float *)((int)this + 0x25c) + *(float *)((int)this + 0x244);
        FUN_0089cbc0((int)this + 0x7b0);
        uVar6 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x280),*(int *)((int)this + 0xb0),
                             *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,fStack_10,
                             fStack_c,fStack_8,fStack_4,puVar5,(void *)((int)this + 0x7b0),0x14);
        piVar7 = (int *)FUN_0095bc10(param_1,0);
        piVar8 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
        cVar2 = (**(code **)(*piVar8 + 0x8c))((void *)(piVar8));
        uVar4 = FUN_0096e740((void *)((int)this + 0x860),piVar7,*(void **)((int)this + 0x7dc),
                             *(undefined4 **)((int)this + 0x804),uVar6,
                             *(undefined4 *)((int)this + 0x224),**(short **)((int)this + 0xb0),cVar2
                            );
        puVar5[0x89] = uVar1;
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00964f10 @ 0x00964f10 (SporeApp(V2).c:870344) [ci_lift, frame, regvars, vcall_this]
uint FUN_00964f10_ghidra(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  uint uVar1;
  uint in_EAX;
  undefined2 extraout_var;
  float **ppfVar2;
  void *pvVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  pfVar6 = param_2;
  if (param_1 != 0.0) {
    return in_EAX & 0xffffff00;
  }
  param_1 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  local_c = (float *)0x41600000;
  ppfVar2 = (float **)&param_1;
  if (param_1 <= 14.0) {
    ppfVar2 = &local_c;
  }
  *param_2 = ghidra_p2f((void *)(*ppfVar2));
  param_1 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
  local_c = (float *)0x41600000;
  ppfVar2 = (float **)&param_1;
  if (param_1 <= 14.0) {
    ppfVar2 = &local_c;
  }
  param_2[1] = ghidra_p2f((void *)(*ppfVar2));
  local_8 = 0.0;
  local_4 = (float *)0x0;
  if (((*(int **)((int)this + 0x1e0) == (int *)0x0) ||
      (((**(code **)(**(int **)((int)this + 0x1e0) + 0x18))((void *)(*(int *)((int)this + 0x1e0)), &local_8,0,0), local_8 == 0.0 &&
       (ppfVar2 = (float **)
                  ((uint)CONCAT21(extraout_var,
                                  (ghidra_p2f((void *)(local_4)) == 0.0) << 6 | NAN(ghidra_p2f((void *)(local_4))) << 2 | 2U |
                                  ghidra_p2f((void *)(local_4)) < 0.0) << 8), ghidra_p2f((void *)(local_4)) == 0.0)))) &&
     (*(int *)((int)this + 0xb0) == *(int *)((int)this + 0xb4))) {
    return (uint)ppfVar2 & 0xffffff00;
  }
  param_1 = *pfVar6;
  fStack_10 = 0.0;
  local_c = (float *)0x0;
  pfVar7 = (float *)0x0;
  fVar8 = 0.0;
  if (((*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) &&
      (pvVar3 = (void *)FUN_00885bd0('\x01'), pfVar7 = local_c, fVar8 = fStack_10,
      pvVar3 != (void *)0x0)) &&
     (puVar4 = FUN_00894670(pvVar3,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0),
     pfVar7 = local_c, fVar8 = fStack_10, puVar4 != (undefined4 *)0x0)) {
    fStack_10 = *(float *)((int)this + 0x240) - *(float *)((int)this + 0x238);
    if (fStack_10 < 1.0) {
      fStack_10 = 100.0;
    }
    pvVar3 = (void *)((int)this + 0x7b0);
    FUN_0089cbc0((int)pvVar3);
    EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x280),*(int *)((int)this + 0xb0),
                 *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,0.0,0.0,fStack_10,
                 10000.0,puVar4,pvVar3,0);
    if (*(uint *)((int)this + 0x858) < 2) {
      FUN_0089cbc0((int)pvVar3);
      EA_Text_Typesetter_LayoutLine((void *)((int)this + 0x280),*(undefined4 *)((int)this + 0xb0),
                   *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,0,0,puVar4);
    }
    fVar8 = (float)*(int *)((int)this + 0x858);
    local_c = (float *)ghidra_f2p((*(float *)((int)this + 0x848) + *(float *)((int)this + 0x254) +
                       *(float *)((int)this + 0x24c)));
    if (*(int *)((int)this + 0x858) < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fStack_10 = fVar8 * (*(float *)((int)this + 0x850) - *(float *)((int)this + 0x854)) +
                *(float *)((int)this + 0x250) + *(float *)((int)this + 0x248);
    pfVar6 = param_2;
    pfVar7 = local_c;
    fVar8 = fStack_10;
  }
  if ((*(byte *)((int)this + 0x218) & 2) == 0) {
    pfVar5 = &local_8;
    if (local_8 <= fVar8) {
      pfVar5 = &fStack_10;
    }
    param_1 = *pfVar5;
  }
  else {
    uVar1 = *(uint *)((int)this + 0x21c);
    if (uVar1 != 0) {
      if (2 < uVar1) {
        if (uVar1 == 3) {
          param_1 = local_8;
        }
        goto LAB_009651cb;
      }
      param_1 = fVar8 + local_8;
    }
  }
LAB_009651cb: ;
  ppfVar2 = &local_4;
  if (ghidra_p2f((void *)(local_4)) <= ghidra_p2f((void *)(pfVar7))) {
    ppfVar2 = &local_c;
  }
  local_c = *ppfVar2;
  param_2 = (float *)0x41600000;
  ppfVar2 = &param_2;
  if (14.0 <= param_1) {
    ppfVar2 = (float **)&param_1;
  }
  *pfVar6 = ghidra_p2f((void *)(*ppfVar2));
  param_2 = (float *)0x41600000;
  ppfVar2 = &param_2;
  if (14.0 <= ghidra_p2f((void *)(local_c))) {
    ppfVar2 = &local_c;
  }
  pfVar6[1] = ghidra_p2f((void *)(*ppfVar2));
  return CONCAT31((int3)((uint)ppfVar2 >> 8),1);
}
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00965230 @ 0x00965230 (SporeApp(V2).c:870468) [frame, vcall_this]
void FUN_00965230(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (((*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) &&
      (this_00 = (void *)FUN_00885bd0('\x01'), this_00 != (void *)0x0)) &&
     (puVar1 = FUN_00894670(this_00,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0),
     puVar1 != (undefined4 *)0x0)) {
    local_14 = 1.0;
    if (param_1 == '\0') {
      EA_Text_Typesetter_LayoutLine((void *)((int)this + 0x280),*(undefined4 *)((int)this + 0xb0),
                   *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,
                   *(undefined4 *)((int)this + 0x238),*(undefined4 *)((int)this + 0x23c),puVar1);
      iVar2 = GetLineLayout((int)this + 0x280);
      iVar2 = iVar2 + 0x90;
    }
    else {
      FUN_0089cbc0((int)this + 0x7b0);
      EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x280),*(int *)((int)this + 0xb0),
                   *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,
                   *(float *)((int)this + 0x238),*(float *)((int)this + 0x23c),
                   *(float *)((int)this + 0x240),100000.0,puVar1,(void *)((int)this + 0x7b0),0);
      local_14 = (float)*(int *)((int)this + 0x858);
      iVar2 = (int)this + 0x840;
      if (*(int *)((int)this + 0x858) < 0) {
        local_14 = local_14 + 4.2949673e+09;
      }
    }
    local_c = *(float *)((int)this + 0x8c);
    local_10 = *(float *)((int)this + 0x88);
    local_4 = (((*(float *)(iVar2 + 0x10) - *(float *)(iVar2 + 0x14)) * local_14 +
                (*(float *)((int)this + 0x94) - local_c) + *(float *)((int)this + 0x23c)) -
              *(float *)((int)this + 0x244)) + local_c;
    local_8 = (((*(float *)((int)this + 0x90) - local_10) + *(float *)(iVar2 + 8) +
               *(float *)((int)this + 0x238)) - *(float *)((int)this + 0x240)) + local_10;
    (**(code **)(*(int *)((int)this + 4) + 0x6c))((void *)((int)this + 4), &local_10);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00966dc0 @ 0x00966dc0 (SporeApp(V2).c:871197)
void FUN_00966dc0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441078;
  param_1[1] = &PTR_LAB_01441060;
  param_1[3] = &PTR_FUN_01441048;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

// FUN_00966e40 @ 0x00966e40 (SporeApp(V2).c:871233)
void FUN_00966e40(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0095f990_01441230;
  param_1[1] = &PTR_LAB_01441110;
  param_1[0x83] = &PTR_LAB_014410a0;
  FUN_008323d0((int)(param_1 + 0x1ec));
  FUN_0089c540((int)(param_1 + 0xa0));
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00966f90 @ 0x00966f90 (SporeApp(V2).c:871248) [ci_lift, vcall_unknown_this]
undefined4 * FUN_00966f90_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01440fd8;
  *param_1 = &PTR_thunk_FUN_0095f990_01441230;
  param_1[1] = &PTR_LAB_01441110;
  param_1[0x83] = &PTR_LAB_014410a0;
  param_1[0x85] = 1;
  param_1[0x87] = 1;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x86] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0x3f800000;
  param_1[0x8d] = 0x3f800000;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0x3f800000;
  param_1[0x91] = 0x3f800000;
  param_1[0x92] = 0x3f800000;
  param_1[0x93] = 0x3f800000;
  param_1[0x94] = 0x3f800000;
  param_1[0x95] = 0x3f800000;
  param_1[0x96] = 0x3f800000;
  param_1[0x97] = 0x3f800000;
  FUN_0089d820(param_1 + 0xa0,0);
  FUN_00898bd0(param_1 + 0x1ec,0);
  param_1[0x218] = 0;
  param_1[0x219] = 2;
  param_1[0x21a] = 3;
  param_1[0x21d] = 0;
  param_1[0x21e] = 0;
  param_1[0x21b] = 0;
  param_1[0x21c] = 0;
  param_1[0x221] = 0;
  SetStrength(param_1 + 0x218,2);
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0x2b] = param_1[0x2b] | (uint)param_1[0xb] >> 1 & 1;
  if (*(char *)(param_1 + 0x84) == '\0') {
    pcVar1 = *(code **)(param_1[1] + 0x7c);
    *(undefined1 *)(param_1 + 0x84) = 1;
    (*pcVar1)(8,1);
  }
  return param_1;
}

// EA_UTFWinControls_WinButton_CreateDefault @ 0x009671c0 (SporeApp(V2).c:871326) [ci_lift, vcall_this]
int * EA_UTFWinControls_WinButton_CreateDefault_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x888,4,"UTFWin/WinButton",piVar1);
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_00966f90(puVar2);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 0x83;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1);
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), param_1);
        piVar4 = (int *)FUN_009512c0();
        puVar2 = FUN_009512d0(0x18,4,"UTFWin/ButtonDrawableStandard",piVar4);
        if (puVar2 == (uint *)0x0) {
          puVar5 = (uint *)0x0;
        }
        else {
          puVar2[1] = (uint)&PTR_purecall_013fa72c;
          puVar5 = puVar2 + 3;
          puVar2[2] = 0;
          *puVar5 = (uint)&PTR_purecall_013fa72c;
          puVar2[4] = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_0141788c;
          puVar2[1] = (uint)&PTR_LAB_01417874;
          *puVar5 = (uint)&PTR_FUN_0141785c;
        }
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1), puVar5);
        (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,0xff00044a);
        (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 3,0xff0055e6);
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
