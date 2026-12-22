/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c65e0 @ 0x005c65e0 (SporeApp(V2).c:222142)
int FUN_005c65e0(int param_1)
{
  return param_1 + 0x3c;
}

// FUN_00bdb590 @ 0x00bdb590 (SporeApp(V2).c:1263122) [code_label, vcall_this]
int FUN_00bdb590(void *this, int param_1, int *param_2)
{
  extern uint LAB_00bdb731();
  extern uint LAB_00bdb7aa();
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  do {
    iVar2 = FUN_00af9ff0((void *)((int)this + 0x3ec),local_1c);
    if (iVar2 != 0) {
      piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar2);
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba);
        if (iVar4 != 0) {
          iVar4 = FUN_008e7f80(iVar4 + 0x120);
          if (iVar4 != 2) goto LAB_00bdb7aa;
        }
      }
      uVar5 = cCity_HasLayoutFlag(this,local_1c);
      if ((char)uVar5 != '\0') {
        uVar7 = 0;
        iVar4 = 0;
        do {
          iVar8 = iVar4;
          if (local_1c != uVar7) {
            iVar6 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
            if (*(char *)(local_18 + iVar6 + 0x274 + uVar7) != '\0') {
              iVar6 = FUN_00af9ff0((void *)((int)this + 0x3ec),uVar7);
              if (iVar6 != 0) {
                piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar6);
                if (piVar3 != (int *)0x0) {
                  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba);
                  if (piVar3 != (int *)0x0) {
                    if (param_1 == 0x18ea2cc) {
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 != 0x18eb106) {
                        iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                        if (iVar6 != 0x18ea1eb) {
                          iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                          if (iVar6 == 0x1a56aba) {
                            iVar8 = iVar4 + -10;
                          }
                          goto LAB_00bdb78e;
                        }
                      }
LAB_00bdb731: ;
                      iVar6 = FUN_00bd8b80((int)this);
                      iVar8 = iVar4 + 0x32;
                      if (iVar6 == 0) {
                        iVar8 = iVar4 + 0x50;
                      }
                    }
                    else if (param_1 == 0x1a56aba) {
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 != 0x18eb106) {
                        iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                        if (iVar6 != 0x18ea1eb) {
                          iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                          if (iVar6 == 0x18ea2cc) {
                            iVar8 = iVar4 + -10;
                          }
                          goto LAB_00bdb78e;
                        }
                      }
                      fVar1 = *(float *)((int)this + 0x304);
LAB_00bdb768: ;
                      iVar8 = iVar4 + (0x5a - (int)fVar1);
                      uVar5 = FUN_00bd7e20((int)this);
                      if ((char)uVar5 != '\0') {
                        iVar8 = iVar8 + 0x14;
                      }
                    }
                    else if (param_1 == 0x18eb106) {
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 == 0x18ea2cc) goto LAB_00bdb731;
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 == 0x1a56aba) {
                        fVar1 = *(float *)((int)this + 0x304);
                        goto LAB_00bdb768;
                      }
                    }
                    goto LAB_00bdb78e;
                  }
                }
                if (param_1 == 0x18eb106) {
                  iVar8 = iVar4 + 10;
                }
              }
            }
          }
LAB_00bdb78e: ;
          uVar7 = uVar7 + 1;
          iVar4 = iVar8;
        } while (uVar7 < 0xe);
        if (local_14 < iVar8) {
          local_14 = iVar8;
          local_10 = iVar2;
        }
      }
    }
LAB_00bdb7aa: ;
    local_18 = local_18 + 0xe;
    local_1c = local_1c + 1;
    if (0xc3 < local_18) {
      if (param_2 != (int *)0x0) {
        *param_2 = local_14;
      }
      return local_10;
    }
  } while( true );
}

// FUN_00ff03d0 @ 0x00ff03d0 (SporeApp(V2).c:1898837)
uint FUN_00ff03d0(int param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_015b4df8)[uVar1]) {
      *param_2 = uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x10);
  return uVar1 & 0xffffff00;
}

// FUN_00ff0450 @ 0x00ff0450 (SporeApp(V2).c:1898888) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00ff0450_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  int iVar2;
  ushort *puVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  puVar3 = (ushort *)((int)this + 0x60);
  iVar2 = 0xe;
  do {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = (uint)*puVar3;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a9d0(piVar1,(undefined2 *)&uStack_a18,1,0);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b5510)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00ff0550 @ 0x00ff0550 (SporeApp(V2).c:1898938) [ci_lift, frame, reloc_const]
void FUN_00ff0550_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b5b68)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00ff0590 @ 0x00ff0590 (SporeApp(V2).c:1898950) [ci_lift, frame, reloc_const]
void FUN_00ff0590_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b5b68)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00ff0610 @ 0x00ff0610 (SporeApp(V2).c:1898962) [vcall_this]
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
undefined4 * FUN_00ff0610(void *this, int *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)((int)this + 4) = DAT_016dad08;
  *(undefined4 *)((int)this + 8) = DAT_016dad0c;
  *(undefined4 *)((int)this + 0xc) = DAT_016dad10;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    *(undefined4 *)this = uVar1;
    puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    *(undefined4 *)((int)this + 4) = *puVar2;
    *(undefined4 *)((int)this + 8) = puVar2[1];
    *(undefined4 *)((int)this + 0xc) = puVar2[2];
    iVar3 = FUN_00c8f370((int)param_1);
    *(int *)((int)this + 0x10) = iVar3;
    uVar1 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
    *(undefined4 *)((int)this + 0x14) = uVar1;
  }
  return this;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff06a0 @ 0x00ff06a0 (SporeApp(V2).c:1898992)
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
uint * FUN_00ff06a0(void *this, uint param_1, uint param_2)
{
  int iVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  
  *(undefined4 *)((int)this + 4) = DAT_016dad08;
  *(undefined4 *)((int)this + 8) = DAT_016dad0c;
  *(undefined4 *)((int)this + 0xc) = DAT_016dad10;
  *(uint *)((int)this + 0x10) = param_1;
  *(uint *)((int)this + 0x14) = param_2;
  iVar1 = FUN_00b3d300();
  if (iVar1 != 0) {
    cVar3 = '\0';
    this_00 = (void *)FUN_00b3d2a0();
    uVar2 = PlanetObj_AllocID(this_00,cVar3);
    *(uint *)this = uVar2;
  }
  return this;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff0700 @ 0x00ff0700 (SporeApp(V2).c:1899017)
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
uint * FUN_00ff0700(uint *param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  char cVar3;
  
  param_1[1] = DAT_016dad08;
  param_1[2] = DAT_016dad0c;
  param_1[3] = DAT_016dad10;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar1 = FUN_00b3d300();
  if (iVar1 != 0) {
    cVar3 = '\0';
    this = (void *)FUN_00b3d2a0();
    uVar2 = PlanetObj_AllocID(this,cVar3);
    *param_1 = uVar2;
  }
  return param_1;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff0760 @ 0x00ff0760 (SporeApp(V2).c:1899042)
uint FUN_00ff0760(int param_1)
{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return ((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18;
}

// FUN_00ff07e0 @ 0x00ff07e0 (SporeApp(V2).c:1899065)
void FUN_00ff07e0(int param_1)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x28);
  uVar2 = (uint)bVar1 - (bVar1 >> 1 & 0x55555555);
  uVar3 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  bVar1 = bVar1 - 1 & bVar1;
  *(byte *)(param_1 + 0x28) = bVar1;
  uVar2 = (uint)bVar1 - (bVar1 >> 1 & 0x55555555);
  uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  uVar3 = ((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  uVar2 = ((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  return;
}

// FUN_00ff0870 @ 0x00ff0870 (SporeApp(V2).c:1899089)
int FUN_00ff0870(int param_1)
{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return *(int *)(param_1 + 0x24) - (((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18);
}

// FUN_00ff0cd0 @ 0x00ff0cd0 (SporeApp(V2).c:1899324) [frame]
int FUN_00ff0cd0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = 0;
  local_4 = 0;
  if (iVar1 < 0x18eb107) {
    if (iVar1 == 0x18eb106) {
      iVar2 = 0;
      while ((&DAT_015b4df8)[iVar2] != 0x4e3f7777) {
        iVar2 = iVar2 + 1;
        if (0xf < iVar2) {
          return *(int *)this;
        }
      }
    }
    else {
      if (iVar1 == 0x18ea1eb) {
        FUN_00ff03d0(-0x6616d0fb,&local_4);
        return *(int *)this + local_4 * 0xc;
      }
      if (iVar1 == 0x18ea2cc) {
        FUN_00ff03d0(0x47c10953,&local_4);
        return *(int *)this + local_4 * 0xc;
      }
    }
  }
  else if (iVar1 == 0x1a56aba) {
    iVar2 = 0;
    while ((&DAT_015b4df8)[iVar2] != 0x72c49181) {
      iVar2 = iVar2 + 1;
      if (0xf < iVar2) {
        return *(int *)this;
      }
    }
  }
  return *(int *)this + iVar2 * 0xc;
}
#undef local_4

// FUN_00ff0e20 @ 0x00ff0e20 (SporeApp(V2).c:1899402) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00ff0e20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1430);
  int *piVar1;
  int iVar2;
  int iVar3;
#define uStack_142c GHIDRA_FVAR(uint, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xff0e2a;
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b59c0)),0x1a80d26);
  iVar2 = *(int *)((int)this + 0x40);
  iVar3 = *(int *)((int)this + 0x3c);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_142c = iVar2 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_142c,1,0);
  iVar3 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_00ff0450(*(void **)(*(int *)((int)this + 0x3c) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar2 = *(int *)((int)this + 0x2c);
  iVar3 = *(int *)((int)this + 0x28);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_142c = iVar2 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_142c,1,0);
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_00692f90(auStack_1428,*(undefined4 *)(*(int *)((int)this + 0x28) + iVar2 * 4),((int)GIMG(0x15b4f28)),
                   0x1a80d26);
      FUN_00692900(auStack_1428,param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00692900(local_a14,param_1);
  return;
}
#undef uStack_142c
#undef auStack_1428
#undef local_a14
#undef uStack_4

// FUN_00ff13c0 @ 0x00ff13c0 (SporeApp(V2).c:1899570)
void FUN_00ff13c0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if ((2 < (int)(*(int *)(param_1 + 0x58) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((2 < (int)(*(int *)(param_1 + 0x48) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00ff1da0 @ 0x00ff1da0 (SporeApp(V2).c:1900144)
void FUN_00ff1da0(void *this, int param_1, void *param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_1 < *(int *)((int)this + 0x24)) {
    uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    iVar3 = (int)ROUND((float)(int)((((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18) *
                                   param_1) / (float)*(int *)((int)this + 0x24));
    uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    iVar6 = *(int *)((int)this + 0x24) - (((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18);
    iVar4 = (int)ROUND((float)(iVar6 * param_1) / (float)*(int *)((int)this + 0x24));
    iVar1 = iVar4 + iVar3;
    while (iVar1 < param_1) {
      uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
      uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
      if ((((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18 == 0) || (iVar4 <= iVar3)) {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar4 + iVar3;
    }
    iVar1 = iVar4 + iVar3;
    while (param_1 < iVar1) {
      if (iVar3 < iVar4) {
        iVar4 = iVar4 + -1;
      }
      else {
        iVar3 = iVar3 + -1;
      }
      iVar1 = iVar4 + iVar3;
    }
    puVar5 = *(undefined4 **)((int)this + 0x7c);
    if (puVar5 != *(undefined4 **)((int)this + 0x80)) {
      do {
        if ((puVar5[0xd] == 0x18ea1eb) || (iVar6 <= iVar4)) {
          puVar5 = puVar5 + 0xe;
        }
        else {
          puVar5 = eastl_sp_vector_allocator_erase_891160((void *)((int)this + 0x7c),puVar5);
          iVar6 = iVar6 + -1;
        }
      } while (puVar5 != *(undefined4 **)((int)this + 0x80));
    }
    uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    for (uVar2 = (uVar2 >> 4) + uVar2; iVar3 < (int)((uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18);
        uVar2 = (uVar2 >> 4) + uVar2) {
      FUN_00ff07e0((int)this);
      uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
      uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    }
    *(int *)((int)this + 0x24) = param_1;
    FUN_00be2440((int *)0x0,this,param_2);
  }
  return;
}

// FUN_00ff1fb0 @ 0x00ff1fb0 (SporeApp(V2).c:1900213)
void FUN_00ff1fb0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3c) + param_1 * 4);
  if (iVar1 != 0) {
    FUN_00ff13c0(iVar1);
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4) =
       *(undefined4 *)(*(int *)((int)this + 0x40) + -4);
  *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
  return;
}

// FUN_00ff1ff0 @ 0x00ff1ff0 (SporeApp(V2).c:1900231)
void FUN_00ff1ff0(void *this, int param_1)
{
  int *piVar1;
  int *_Dst;
  
  piVar1 = *(int **)((int)this + 0x2c);
  _Dst = *(int **)((int)this + 0x28);
  if (_Dst != piVar1) {
    do {
      if (*_Dst == param_1) break;
      _Dst = _Dst + 1;
    } while (_Dst != piVar1);
    if (_Dst != piVar1) {
      if (param_1 != 0) {
        FUN_00f47380(param_1);
      }
      piVar1 = _Dst + 1;
      if (piVar1 < *(int **)((int)this + 0x2c)) {
        memcpy(_Dst,piVar1,(int)*(int **)((int)this + 0x2c) - (int)piVar1);
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -4;
    }
  }
  return;
}

// FUN_00ff23b0 @ 0x00ff23b0 (SporeApp(V2).c:1900260) [frame, vcall_this]
undefined4 * FUN_00ff23b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  byte bVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *this_00;
  char *pcVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  float10 fVar12;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined **)((int)this + 0x44) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x48) = &DAT_01667bae;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined **)((int)this + 0x54) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x58) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  if (param_1 == 0) {
    return this;
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  *(undefined4 *)this = *puVar4;
  *(undefined4 *)((int)this + 4) = puVar4[1];
  *(undefined4 *)((int)this + 8) = puVar4[2];
  puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
  *(undefined4 *)((int)this + 0xc) = *puVar4;
  *(undefined4 *)((int)this + 0x10) = puVar4[1];
  *(undefined4 *)((int)this + 0x14) = puVar4[2];
  *(undefined4 *)((int)this + 0x18) = puVar4[3];
  uVar5 = FUN_00bd8110();
  *(undefined4 *)((int)this + 0x20) = uVar5;
  *(int *)((int)this + 0x24) =
       (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2) +
       (*(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2);
  iVar6 = FUN_00bd8b80(param_1);
  *(int *)((int)this + 0x2c) = iVar6;
  fVar12 = FUN_00bd7d00(param_1);
  *(float *)((int)this + 0x30) = (float)fVar12;
  uVar5 = FUN_00bd81d0(param_1);
  *(undefined4 *)((int)this + 0x34) = uVar5;
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x74c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x748);
  *(undefined4 *)((int)this + 0x1c) = 0;
  uStack_3c = 0;
  do {
    iVar6 = FUN_00af9ff0((void *)(param_1 + 0x3ec),uStack_3c);
    if (((iVar6 != 0) && (piVar7 = (int *)EA_XML_XmlReader_GetResultCode(iVar6), piVar7 != (int *)0x0)) &&
       (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xe9cb8ba), piVar7 != (int *)0x0)) {
      puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x2c))((void *)(piVar7 + 0xd));
      uStack_34 = puVar4[1];
      uStack_38 = *puVar4;
      uStack_30 = puVar4[2];
      puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x30))((void *)(piVar7 + 0xd));
      uStack_2c = *puVar4;
      uStack_28 = puVar4[1];
      uStack_24 = puVar4[2];
      uStack_20 = puVar4[3];
      uStack_4 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
      iStack_1c = piVar7[0x56];
      uStack_18 = FUN_008e7f80((int)(piVar7 + 0x48));
      uStack_14 = CONCAT31(GHIDRA_PART(uint3, uStack_14, 1),*(undefined1 *)((int)piVar7 + 0x289));
      uVar3 = FUN_00c3f540((int)piVar7);
      iStack_10 = piVar7[0xa3];
      iStack_c = piVar7[0xa4];
      GHIDRA_PART(ushort, uStack_14, 0) = CONCAT11(uVar3,(undefined1)uStack_14);
      uStack_8 = uStack_3c;
      puVar4 = *(undefined4 **)((int)this + 0x80);
      if (puVar4 < *(undefined4 **)((int)this + 0x84)) {
        *(undefined4 **)((int)this + 0x80) = puVar4 + 0xe;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_00ff11c0(puVar4,&uStack_38);
        }
      }
      else {
        FUN_00ff1650((void *)((int)this + 0x7c),puVar4,&uStack_38);
      }
    }
    uStack_3c = uStack_3c + 1;
  } while (uStack_3c < 0xe);
  piVar7 = (int *)FUN_00bd8130(param_1);
  iVar6 = *piVar7;
  uVar9 = 0;
  if (piVar7[1] - iVar6 >> 2 != 0) {
    do {
      piVar2 = *(int **)(iVar6 + uVar9 * 4);
      iStack_1c = 0;
      uStack_18 = 0;
      puVar4 = (undefined4 *)(**(code **)(piVar2[0x1c] + 0x2c))((void *)(piVar2 + 0x1c));
      uStack_34 = puVar4[1];
      uStack_38 = *puVar4;
      uStack_30 = puVar4[2];
      puVar4 = (undefined4 *)(**(code **)(piVar2[0x1c] + 0x30))((void *)(piVar2 + 0x1c));
      uStack_2c = *puVar4;
      uStack_28 = puVar4[1];
      iVar6 = piVar2[0x8b];
      uStack_24 = puVar4[2];
      uStack_20 = puVar4[3];
      iStack_10 = 0;
      iStack_c = 0;
      uStack_14 = iVar6;
      uStack_8 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      puVar4 = *(undefined4 **)((int)this + 0x94);
      if (puVar4 < *(undefined4 **)((int)this + 0x98)) {
        *(undefined4 **)((int)this + 0x94) = puVar4 + 0xd;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uStack_38;
          puVar4[1] = uStack_34;
          puVar4[2] = uStack_30;
          puVar4[3] = uStack_2c;
          puVar4[4] = uStack_28;
          puVar4[5] = uStack_24;
          puVar4[6] = uStack_20;
          puVar4[9] = iVar6;
          puVar4[10] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
          puVar4[0xb] = 0;
          puVar4[0xc] = uStack_8;
        }
      }
      else {
        FUN_00ff18a0((void *)((int)this + 0x90),puVar4,&uStack_38);
      }
      iVar6 = *piVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(piVar7[1] - iVar6 >> 2));
  }
  piVar7 = (int *)FUN_00bd9e20(param_1);
  uVar5 = (**(code **)(*piVar7 + 100))((void *)(piVar7));
  *(undefined4 *)((int)this + 0xb8) = uVar5;
  uStack_3c = 0;
  puVar10 = (ushort *)((int)this + 0x60);
  do {
    *puVar10 = 0;
    uVar11 = 0;
    uVar9 = 1;
    do {
      iVar6 = FUN_00bd9e20(param_1);
      bVar1 = *(byte *)(uStack_3c + iVar6 + 0x274 + uVar11);
      *puVar10 = *puVar10 | ((ushort)bVar1 - (ushort)bVar1) - (ushort)(bVar1 != 0) & (ushort)uVar9;
      uVar11 = uVar11 + 1;
      uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    } while (uVar11 < 0xe);
    uStack_3c = uStack_3c + 0xe;
    puVar10 = puVar10 + 1;
  } while (uStack_3c < 0xc4);
  this_00 = (void *)FUN_00bd7f60(param_1);
  iVar6 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
  uVar9 = 0;
  if (0 < iVar6) {
    do {
      pcVar8 = (char *)FUN_00af9ff0(this_00,uVar9);
      if (*pcVar8 != '\0') {
        *(byte *)((int)this + 0x28) = *(byte *)((int)this + 0x28) | '\x01' << ((byte)uVar9 & 0x1f);
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar6);
  }
  return this;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ff2810 @ 0x00ff2810 (SporeApp(V2).c:1900454) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ff2810_ghidra(void *this, ushort *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  ushort *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *this_00;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define puStack_8 GHIDRA_FVAR(ushort *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_1;
  if (param_1 != (ushort *)0x0) {
    *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0x176);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x90) + 0x2c))((void *)(param_1 + 0x90));
    *(undefined4 *)this = *puVar4;
    *(undefined4 *)((int)this + 4) = puVar4[1];
    *(undefined4 *)((int)this + 8) = puVar4[2];
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x90) + 0x30))((void *)(param_1 + 0x90));
    *(undefined4 *)((int)this + 0xc) = *puVar4;
    *(undefined4 *)((int)this + 0x10) = puVar4[1];
    *(undefined4 *)((int)this + 0x14) = puVar4[2];
    *(undefined4 *)((int)this + 0x18) = puVar4[3];
    uVar5 = FUN_00bd8110();
    *(undefined4 *)((int)this + 0x20) = uVar5;
    *(int *)((int)this + 0x24) =
         (*(int *)(param_1 + 0x1a2) - *(int *)(param_1 + 0x1a0) >> 2) +
         (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2);
    iVar6 = FUN_00bd8b80((int)param_1);
    *(int *)((int)this + 0x2c) = iVar6;
    fVar11 = FUN_00bd7d00((int)param_1);
    FUN_00ff08b0(this,(float)fVar11,param_2);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x3a6);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3a4);
    eastl_sp_vector_allocator_erase_891210((undefined4 *)((int)this + 0x7c),*(undefined4 **)((int)this + 0x7c),
                 *(undefined4 **)((int)this + 0x80));
    param_1 = (ushort *)0x0;
    do {
      iVar6 = FUN_00af9ff0(puVar2 + 0x1f6,(uint)param_1);
      if (((iVar6 != 0) && (piVar7 = (int *)EA_XML_XmlReader_GetResultCode(iVar6), piVar7 != (int *)0x0)) &&
         (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xe9cb8ba), piVar7 != (int *)0x0)) {
        puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x2c))((void *)(piVar7 + 0xd));
        uStack_34 = puVar4[1];
        uStack_38 = *puVar4;
        uStack_30 = puVar4[2];
        puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x30))((void *)(piVar7 + 0xd));
        uStack_2c = *puVar4;
        uStack_28 = puVar4[1];
        uStack_24 = puVar4[2];
        uStack_20 = puVar4[3];
        uStack_4 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        iStack_1c = piVar7[0x56];
        uStack_18 = FUN_008e7f80((int)(piVar7 + 0x48));
        uStack_14 = CONCAT31(GHIDRA_PART(uint3, uStack_14, 1),*(undefined1 *)((int)piVar7 + 0x289));
        uVar3 = FUN_00c3f540((int)piVar7);
        iStack_10 = piVar7[0xa3];
        iStack_c = piVar7[0xa4];
        GHIDRA_PART(ushort, uStack_14, 0) = CONCAT11(uVar3,(undefined1)uStack_14);
        puStack_8 = param_1;
        puVar4 = *(undefined4 **)((int)this + 0x80);
        if (puVar4 < *(undefined4 **)((int)this + 0x84)) {
          *(undefined4 **)((int)this + 0x80) = puVar4 + 0xe;
          if (puVar4 != (undefined4 *)0x0) {
            FUN_00ff11c0(puVar4,&uStack_38);
          }
        }
        else {
          FUN_00ff1650((void *)((int)this + 0x7c),puVar4,&uStack_38);
        }
      }
      param_1 = (ushort *)((int)param_1 + 1);
    } while (param_1 < (ushort *)0xe);
    eastl_sp_vector_allocator_erase_891420((void *)((int)this + 0x90),*(undefined4 **)((int)this + 0x90),
                 *(undefined4 **)((int)this + 0x94));
    piVar7 = (int *)FUN_00bd8130((int)puVar2);
    iVar6 = *piVar7;
    param_1 = (ushort *)0x0;
    if (piVar7[1] - iVar6 >> 2 != 0) {
      do {
        piVar1 = *(int **)(iVar6 + (int)param_1 * 4);
        iStack_1c = 0;
        uStack_18 = 0;
        puVar4 = (undefined4 *)(**(code **)(piVar1[0x1c] + 0x2c))((void *)(piVar1 + 0x1c));
        uStack_34 = puVar4[1];
        uStack_38 = *puVar4;
        uStack_30 = puVar4[2];
        puVar4 = (undefined4 *)(**(code **)(piVar1[0x1c] + 0x30))((void *)(piVar1 + 0x1c));
        uStack_2c = *puVar4;
        uStack_28 = puVar4[1];
        uStack_24 = puVar4[2];
        uStack_20 = puVar4[3];
        iVar6 = piVar1[0x8b];
        iStack_c = 0;
        iStack_10 = 0;
        uStack_14 = iVar6;
        puStack_8 = (ushort *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        puVar4 = *(undefined4 **)((int)this + 0x94);
        if (puVar4 < *(undefined4 **)((int)this + 0x98)) {
          *(undefined4 **)((int)this + 0x94) = puVar4 + 0xd;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = uStack_38;
            puVar4[1] = uStack_34;
            puVar4[2] = uStack_30;
            puVar4[3] = uStack_2c;
            puVar4[4] = uStack_28;
            puVar4[5] = uStack_24;
            puVar4[6] = uStack_20;
            puVar4[9] = iVar6;
            puVar4[10] = 0;
            puVar4[7] = 0;
            puVar4[8] = 0;
            puVar4[0xb] = 0;
            puVar4[0xc] = puStack_8;
          }
        }
        else {
          FUN_00ff18a0((void *)((int)this + 0x90),puVar4,&uStack_38);
        }
        iVar6 = *piVar7;
        param_1 = (ushort *)((int)param_1 + 1);
      } while (param_1 < (ushort *)(piVar7[1] - iVar6 >> 2));
    }
    piVar7 = (int *)FUN_00bd9e20((int)puVar2);
    uVar5 = (**(code **)(*piVar7 + 100))((void *)(piVar7));
    param_1 = (ushort *)((int)this + 0x60);
    *(undefined4 *)((int)this + 0xb8) = uVar5;
    param_2 = (void *)0x0;
    do {
      *param_1 = 0;
      uVar9 = 0;
      uVar10 = 1;
      do {
        iVar6 = FUN_00bd9e20((int)puVar2);
        *param_1 = *param_1 |
                   -(ushort)(*(char *)((int)param_2 + uVar9 + iVar6 + 0x274) != '\0') &
                   (ushort)uVar10;
        uVar9 = uVar9 + 1;
        uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
      } while (uVar9 < 0xe);
      param_1 = param_1 + 1;
      param_2 = (void *)((int)param_2 + 0xe);
    } while (param_2 < (void *)0xc4);
    this_00 = (void *)FUN_00bd7f60((int)puVar2);
    *(undefined1 *)((int)this + 0x28) = 0;
    iVar6 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
    uVar10 = 0;
    if (0 < iVar6) {
      do {
        pcVar8 = (char *)FUN_00af9ff0(this_00,uVar10);
        if (*pcVar8 != '\0') {
          *(byte *)((int)this + 0x28) =
               *(byte *)((int)this + 0x28) | '\x01' << ((byte)uVar10 & 0x1f);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar6);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef puStack_8
#undef uStack_4

// FUN_00ff2c70 @ 0x00ff2c70 (SporeApp(V2).c:1900636)
void FUN_00ff2c70(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    *(int *)((int)this + 0x20) =
         *(int *)((int)this + 0x20) + (((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18);
    uVar2 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    *(int *)((int)this + 0x24) =
         *(int *)((int)this + 0x24) +
         (*(int *)(param_1 + 0x24) - (((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18));
    piVar1 = *(int **)((int)this + 0x40);
    if (piVar1 < *(int **)((int)this + 0x44)) {
      *(int **)((int)this + 0x40) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1;
        return;
      }
    }
    else {
      FUN_00b96600((void *)((int)this + 0x3c),piVar1,&param_1);
    }
  }
  return;
}

// FUN_01396ef0 @ 0x01396ef0 (SporeApp(V2).c:2474454) [code_label, frame]
void FUN_01396ef0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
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
  
  local_3c[0] = "mExactLocation";
  local_3c[1] = (char *)0x355efc9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4e70;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mType";
  local_3c[1] = (char *)0x355eff0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4eac;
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
