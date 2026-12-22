/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e7f80 @ 0x008e7f80 (SporeApp(V2).c:779715)
undefined4 FUN_008e7f80(int param_1)
{
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_00bfc380 @ 0x00bfc380 (SporeApp(V2).c:1286152)
uint FUN_00bfc380(void *this, undefined **param_1)
{
  return (param_1 != &PTR_LAB_013f94d4) - 1 & (uint)this;
}

// FUN_00bfc400 @ 0x00bfc400 (SporeApp(V2).c:1286194) [vcall_this]
float10 FUN_00bfc400(int *param_1)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 == 0) {
    return (float10)0;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  fVar2 = FUN_0104be30(iVar1);
  return fVar2;
}

// FUN_00bfc460 @ 0x00bfc460 (SporeApp(V2).c:1286228)
void FUN_00bfc460(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x34) = param_1;
  return;
}

// FUN_00bfc470 @ 0x00bfc470 (SporeApp(V2).c:1286237)
void FUN_00bfc470(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x80) = param_1;
  return;
}

// FUN_00bfc490 @ 0x00bfc490 (SporeApp(V2).c:1286254) [vcall_this]
float10 FUN_00bfc490(int *param_1)
{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  return (float10)(float)param_1[0xe] / fVar1;
}

// FUN_00bfc4a0 @ 0x00bfc4a0 (SporeApp(V2).c:1286265) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bfc4a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined **ppuVar1;
  int *piVar2;
#define ppuStack_a18 GHIDRA_FVAR(undefined **, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  ppuStack_a18 = &PTR_LAB_013f94d4;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&ppuStack_a18,1,0);
  ppuVar1 = *(undefined ***)((int)this + 0x34);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  ppuStack_a18 = ppuVar1;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&ppuStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1570858)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_a18
#undef auStack_a14

// FUN_00bfc540 @ 0x00bfc540 (SporeApp(V2).c:1286289) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bfc540_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  int *piVar1;
#define uStack_a1c GHIDRA_FVAR(uint, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a1c,1,0);
  *(uint *)((int)this + 0x34) = uStack_a1c;
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1570858)),0x1a80d26);
  return (undefined4)FUN_00693e10(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00bfc5e0 @ 0x00bfc5e0 (SporeApp(V2).c:1286319)
void FUN_00bfc5e0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x81) = param_1;
  return;
}

// FUN_00bfc600 @ 0x00bfc600 (SporeApp(V2).c:1286336)
undefined4 FUN_00bfc600(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x98);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0x98);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0xb8))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bfcd00 @ 0x00bfcd00 (SporeApp(V2).c:1286820) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bfcd00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_014698e8;
  puVar3 = param_1 + 0x32;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00b638b0(param_1 + 0x26);
  puVar3 = (undefined4 *)param_1[0x22];
  for (puVar4 = (undefined4 *)param_1[0x21]; puVar4 < puVar3; puVar4 = puVar4 + 10) {
    FUN_00b638b0(puVar4);
  }
  iVar2 = param_1[0x21];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 100))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 100))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 100))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[6]);
  return;
}

// FUN_00bfcdd0 @ 0x00bfcdd0 (SporeApp(V2).c:1286870) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00bfcdd0_ghidra(void *this, double param_1_, int param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  extern uint LAB_00bfcefc();
  extern uint LAB_00bfcfcd();
  undefined4 stack0xffffffb4;
  char cVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  longlong lVar12;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define auStack_40 GHIDRA_FARR(undefined1, [8], 0x40)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
  
  piVar9 = param_5;
  piVar2 = *(int **)((int)this + 0x28);
  if (param_5 != piVar2) {
    if (param_5 != (int *)0x0) {
      (**(code **)(*param_5 + 0x60))((void *)(param_5));
    }
    *(int **)((int)this + 0x28) = piVar9;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (cVar1 == '\0') {
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c05) {
        iVar6 = FUN_01002bd0();
        piVar2 = (int *)FUN_00a1ad60(iVar6);
        cVar1 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_0168d064);
        if (cVar1 != '\0') {
          piVar2 = (int *)&DAT_0168d064;
          iVar6 = FUN_01002bd0();
          this_00 = (void *)FUN_00a1ad60(iVar6);
          iVar6 = FUN_00ff3d40(this_00,piVar2);
          iVar3 = FUN_0104bde0(iVar6);
          if (iVar3 != -1) {
            cVar1 = FUN_00feba90(iVar6 + 0x88);
            if ((cVar1 != '\0') &&
               (lVar12 = FUN_00bc3190(iVar6 + 0x88),
               iVar3 != (int)lVar12 && -1 < iVar3 - (int)lVar12)) {
              iVar3 = FUN_00ffbe50();
              piVar2 = (int *)FUN_0108db30(iVar3);
              iVar3 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
              iVar4 = FUN_01021090();
              if (iVar3 != iVar4) {
                param_5 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
                piVar8 = (int *)FUN_00d61ce0(&iStack_44,(int *)*piVar2,piVar2,(int *)&param_5);
                if ((int *)*piVar8 == piVar2) goto LAB_00bfcefc;
              }
              fVar10 = FUN_0104bdc0(iVar6);
              param_1 = (float)(fVar10 * (float10)param_1);
            }
          }
        }
      }
    }
    else {
      piVar9 = (int *)0x0;
    }
  }
LAB_00bfcefc: ;
  if (*(char *)((int)this + 0x80) != '\0') {
    return;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if ((((puVar5 == &DAT_01654c10) &&
       (iVar6 = (**(code **)(*(int *)this + 0x5c))((void *)(this), 0x17f243b), iVar6 != 0)) &&
      (puVar7 = (uint *)FUN_00b18530(iVar6), puVar7 != (uint *)0x0)) &&
     (cVar1 = FUN_00f25370(puVar7), cVar1 == '\0')) {
    return;
  }
  if (*(int *)((int)this + 0x34) == 2) {
    return;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 != &DAT_01654c05) || (param_3 != 10)) {
    *(int *)((int)this + 0x3c) = param_2;
    *(int *)((int)this + 0x74) = *param_4;
    *(int *)((int)this + 0x78) = param_4[1];
    *(int *)((int)this + 0x7c) = param_4[2];
  }
  switch(param_3) {
  case 3: ;
  case 4: ;
  case 0xc: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
    goto switchD_00bfcf8b_caseD_3;
  }
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  if (((piVar2 == (int *)0x0) || (iVar6 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xd0036e08), iVar6 == 0)) ||
     ((*(uint *)(iVar6 + 0xb58) >> 9 & 1) == 0)) {
LAB_00bfcfcd: ;
    param_5 = (int *)((uint)param_5 & 0xffffff00);
  }
  else {
    param_5 = (int *)CONCAT31(GHIDRA_PART(uint3, param_5, 1),1);
    if ((*(uint *)(iVar6 + 0xb58) & 0x2000) == 0) goto LAB_00bfcfcd;
  }
  piVar2 = param_5;
  piVar8 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  FUN_00bfca80(piVar8,param_2,(char)piVar2);
  if (param_3 == 10) {
    if (*(int *)((int)this + 0x34) != 2) {
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + param_1;
    }
    fVar10 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
    if (fVar10 < (float10)*(float *)((int)this + 0x38)) {
      fVar10 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
      *(float *)((int)this + 0x38) = (float)fVar10;
      return;
    }
  }
  else if ((param_3 != 0xb) &&
          (fVar11 = *(float *)((int)this + 0x38) - param_1, *(float *)((int)this + 0x38) = fVar11,
          fVar11 < 1.5258789e-05)) {
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x34) = 2;
    FUN_00421c80(auStack_40,0);
    pvStack_38 = this;
    piStack_30 = piVar9;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &DAT_01622184,auStack_40,0);
    piVar2 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this), param_3);
    FUN_00f24b30(piVar2);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
switchD_00bfcf8b_caseD_3: ;
  return;
}
#undef iStack_44
#undef auStack_40
#undef pvStack_38
#undef piStack_30

// FUN_00bfd1a0 @ 0x00bfd1a0 (SporeApp(V2).c:1287068) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_00bfd1a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffb4;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  char cVar7;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (0.0 < param_1) {
    fVar6 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
    if ((float10)*(float *)((int)this + 0x38) < fVar6) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
      uVar4 = FUN_00bfc900();
      if (((char)uVar4 != '\0') && (uVar5 = FUN_00b673c0(piVar3), (char)uVar5 != '\0')) {
        cVar7 = '\0';
        fVar6 = FUN_00b685e0(piVar3);
        FUN_00b69930(piVar3,(float)fVar6,cVar7);
      }
    }
    iVar1 = *(int *)((int)this + 0x34);
    pcVar2 = *(code **)(*(int *)this + 0x58);
    *(undefined4 *)((int)this + 0x34) = 0;
    *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + param_1;
    fVar6 = (float10)(*pcVar2)((void *)(this));
    if (fVar6 < (float10)*(float *)((int)this + 0x38)) {
      *(float *)((int)this + 0x38) = (float)fVar6;
    }
    if (iVar1 != *(int *)((int)this + 0x34)) {
      uStack_10 = 0;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      uStack_30 = 0;
      pvStack_38 = this;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &DAT_01622184,&ppuStack_40,0);
      FUN_00421cf0((undefined4 *)&stack0xffffffb4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_00bfd4e0 @ 0x00bfd4e0 (SporeApp(V2).c:1287249)
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(undefined4 *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(undefined4 *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(undefined4 *)GIMG(0x168cb74))
undefined4 * FUN_00bfd4e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_014698e8;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  puVar1 = param_1 + 4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x41200000;
  param_1[0xc] = 0;
  param_1[0xe] = 0x41200000;
  param_1[0xd] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0x3f000000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = DAT_0168cb6c;
  param_1[0x14] = DAT_0168cb70;
  param_1[0x15] = DAT_0168cb74;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  param_1[0x1c] = 0;
  param_1[0x1d] = DAT_0168cb6c;
  param_1[0x1e] = DAT_0168cb70;
  param_1[0x1f] = DAT_0168cb74;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00b63890(param_1 + 0x26);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  return param_1;
}
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(float *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(float *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(float *)GIMG(0x168cb74))

// pfnAPC_010829f0 @ 0x010829f0 (SporeApp(V2).c:1990695) [ci_lift, unknown_ret]
undefined4 pfnAPC_010829f0_ghidra(void)
{
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_013326c0 @ 0x013326c0 (SporeApp(V2).c:2454052) [code_label, frame]
void FUN_013326c0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mHealthPoints";
  local_3c[1] = (char *)0x2415eb8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570858;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxHealthPoints";
  local_3c[1] = (char *)0x2415eb9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x2c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570894;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastAttacker";
  local_3c[1] = (char *)0x2415eba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015708d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mArmorProbability";
  local_3c[1] = (char *)0x2415ebb;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157090c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
