/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Audio_GetSystemAT @ 0x00a206f0 (SporeApp(V2).c:984796)
undefined4 EA_Audio_GetSystemAT(void)
{
  return DAT_0166d9f4;
}

// FUN_00a20700 @ 0x00a20700 (SporeApp(V2).c:984804) [code_label, regvars]
undefined4 * FUN_00a20700(void)
{
  extern uint LAB_0121850a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121850a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe00,"audio",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a12d80(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00a207d0 @ 0x00a207d0 (SporeApp(V2).c:984879) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0166d9f4
#undef _DAT_0166d9f8
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
#define _DAT_0166d9f8 (*(undefined4 *)GIMG(0x166d9f8))
uint FUN_00a207d0_ghidra(int *param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LPCRITICAL_SECTION p_Var4;
  LPCRITICAL_SECTION unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if ((char)param_1[0x25] != '\0') {
    this = (LPCRITICAL_SECTION)(param_1 + 0x2e);
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 0x25) = 0;
    FUN_009221b0(this,(uint *)&DAT_01452960);
    local_4 = 0;
    FUN_00a0fdd0(param_1 + 0x85);
    FUN_00a0fdd0(param_1 + 0x99);
    FUN_00a0fdd0(param_1 + 0xc1);
    FUN_00a0fdd0(param_1 + 0xd5);
    (**(code **)(*param_1 + 0x38))((void *)(param_1), 0x435b26d);
    (**(code **)(*param_1 + 0x58))((void *)(param_1));
    *(undefined1 *)(param_1 + 0x22) = 1;
    iVar1 = FUN_00a42730((int)this);
    p_Var4 = this;
    iVar3 = iVar1;
    if (0 < iVar1) {
      do {
        FUN_00922270(this);
        iVar3 = iVar3 + -1;
        p_Var4 = unaff_ESI;
      } while (iVar3 != 0);
    }
    FUN_00922940(param_1 + 8,(uint *)&DAT_01452960,(undefined4 *)0x0);
    if (0 < iVar1) {
      do {
        FUN_009221b0(this,(uint *)&DAT_01452960);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_00922270(p_Var4);
    uVar2 = 0;
    if (DAT_0166d9f4 != 0) {
      uVar2 = (**(code **)(*(int *)(DAT_0166d9f4 + 4) + 0xc))((void *)(DAT_0166d9f4 + 4));
    }
    DAT_0166d9f4 = 0;
    _DAT_0166d9f8 = 0;
    ExceptionList = this;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}
#undef DAT_0166d9f4
#undef _DAT_0166d9f8
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// FUN_00a20a40 @ 0x00a20a40 (SporeApp(V2).c:984941) [ci_lift, regvars, vcall_this]
void FUN_00a20a40_ghidra(void *this, int param_1, int *param_2)
{
  undefined4 unaff_ESI;
  
  *(int *)((int)this + param_1 * 0xc + 0x15b6c0) = *param_2;
  *(int *)((int)this + param_1 * 0xc + 0x15b6c4) = param_2[1];
  *(int *)((int)this + param_1 * 0xc + 0x15b6c8) = param_2[2];
  (**(code **)(*(int *)this + 0x38))((void *)(this), 0x3992099);
  (**(code **)(*(int *)this + 0x40))((void *)(this), 0x490d2eb,param_1);
  (**(code **)(*(int *)this + 0x50))((void *)(this), 0x3abafae,param_2);
  (**(code **)(*(int *)this + 0x54))((void *)(this), 0x39e41fc,unaff_ESI);
  (**(code **)(*(int *)this + 0x58))((void *)(this));
  return;
}

// FUN_00a21710 @ 0x00a21710 (SporeApp(V2).c:985334) [code_label, ramvar, vcall_this]
undefined4 FUN_00a21710(void *this, undefined *param_1)
{
  extern uint LAB_00ff0f31();
  extern undefined4 uRam0195612d;
  extern undefined4 uRam01956135;
  extern undefined4 uRam0195613d;
  extern undefined4 uRam01956145;
  extern undefined4 uRam019aa8b3;
  extern undefined4 uRam019aa8bb;
  extern undefined4 uRam024255b1;
  extern undefined4 uRam024255b9;
  extern undefined4 uRam024255c1;
  extern undefined4 uRam024255c9;
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  if (&LAB_00ff0f31 < param_1) {
    if (param_1 == (undefined *)0x1956125) {
      piVar1 = (int *)((int)this + -4);
      (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x3475376);
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uRam0195612d);
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,uRam01956135);
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,uRam0195613d);
      uVar4 = 0x34753ad;
      uVar2 = uRam01956145;
    }
    else {
      if (param_1 != (undefined *)0x19aa8ab) {
        puVar3 = param_1;
        if (param_1 == (undefined *)0x24255a9) {
          piVar1 = (int *)((int)this + -4);
          (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x347537a);
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uRam024255b1);
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,uRam024255b9);
          (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0x34753b0,uRam024255c1,uRam024255c9);
          uVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        goto LAB_00a21a52;
      }
      (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x3475331);
      (**(code **)(*(int *)((int)this + -4) + 0x40))((void *)((int)this + -4), 0x3475381,uRam019aa8b3);
      uVar4 = 0x3475385;
      uVar2 = uRam019aa8bb;
    }
LAB_00a21a40: ;
    (**(code **)(*(int *)((int)this + -4) + 0x40))((void *)((int)this + -4), uVar4,uVar2);
  }
  else {
    if (param_1 == &LAB_00ff0f31) {
      piVar1 = (int *)((int)this + -4);
      (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x3475373);
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,0xa2024);
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,0xa2c24bc);
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,0xb80f2b04);
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,0x38be9f7);
      uVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 != (undefined *)0xff0ec1) {
      if (param_1 != (undefined *)0xff0ed1) {
        puVar3 = param_1 + -0xff0f2c;
        if (param_1 + -0xff0f2c == (undefined *)0x0) {
          piVar1 = (int *)((int)this + -4);
          (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x347536f);
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,*(undefined4 *)(param_1 + 8));
          (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753a4,*(undefined4 *)(param_1 + 0x10));
          uVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        goto LAB_00a21a52;
      }
      (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x347536b);
      (**(code **)(*(int *)((int)this + -4) + 0x40))((void *)((int)this + -4), 0x3475385,0xed3302ff);
      uVar4 = 0x34753a0;
      uVar2 = 0x8b28568b;
      goto LAB_00a21a40;
    }
    (**(code **)(*(int *)((int)this + -4) + 0x38))((void *)((int)this + -4), 0x3475365);
    (**(code **)(*(int *)((int)this + -4) + 0x40))((void *)((int)this + -4), 0x3475385,0xed3302ff);
    (**(code **)(*(int *)((int)this + -4) + 0x48))((void *)((int)this + -4), 0x347539c,0x8c8d53d7);
  }
  puVar3 = (undefined *)(**(code **)(*(int *)((int)this + -4) + 0x58))((void *)((int)this + -4));
LAB_00a21a52: ;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_00a228d0 @ 0x00a228d0 (SporeApp(V2).c:986436) [vcall_this]
#undef DAT_0166d9f4
#undef DAT_0166d9fc
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
#define DAT_0166d9fc (*(undefined4 *)GIMG(0x166d9fc))
undefined4 FUN_00a228d0(void *param_1)
{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  float fStack_54;
  float fStack_50;
  DWORD DStack_4c;
  longlong lStack_48;
  LARGE_INTEGER LStack_40;
  longlong lStack_38;
  float fStack_30;
  DWORD DStack_20;
  LONG LStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  float fStack_c;
  
  DAT_0166d9fc = FUN_00921cc0();
  piVar2 = DAT_0166d9f4;
  if (DAT_0166d9f4 != (int *)0x0) {
    cVar4 = (**(code **)(*DAT_0166d9f4 + 0x68))((void *)(DAT_0166d9f4));
    if (DAT_0166d9f4 != (int *)0x0) {
      (**(code **)(*DAT_0166d9f4 + 0xc0))((void *)(DAT_0166d9f4));
    }
    piVar3 = DAT_0166d9f4;
    *(uint *)((int)param_1 + 100) = (cVar4 == '\0') + 1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc4))((void *)(piVar3));
    }
    FUN_00922050(param_1,'\0');
    if (cVar4 != '\0') {
      FUN_0093a560(&DStack_20,5,'\0');
      FUN_00571e80(&DStack_20);
      fStack_50 = 0.0;
      cVar4 = *(char *)((int)param_1 + 0x60);
      while (cVar4 == '\0') {
        lStack_48 = FUN_0093a3a0(&DStack_20);
        fStack_54 = (float)lStack_48 * fStack_c;
        if (0.02 <= fStack_54) {
          if (0.06 < fStack_54) {
            fStack_54 = 0.06;
          }
          fStack_50 = fStack_54 + fStack_50;
          if (iStack_10 == 1) {
            uVar1 = rdtsc();
            LStack_1c = (LONG)((ulonglong)uVar1 >> 0x20);
            DStack_20 = (DWORD)uVar1;
          }
          else {
            QueryPerformanceCounter(&LStack_40);
            DStack_20 = LStack_40.s.LowPart;
            LStack_1c = LStack_40.s.HighPart;
          }
          uStack_18 = 0;
          uStack_14 = 0;
          (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), fStack_50,fStack_54);
          (**(code **)(*piVar2 + 0xd4))((void *)(piVar2));
        }
        lStack_38 = FUN_0093a3a0(&DStack_20);
        fStack_30 = 0.02;
        if ((float)lStack_38 * fStack_c <= 0.02) {
          fStack_30 = 0.02 - (float)lStack_38 * fStack_c;
        }
        fStack_30 = fStack_30 * 1000.0;
        DStack_4c = (DWORD)ROUND(fStack_30);
        if ((float)(int)DStack_4c < fStack_30) {
          DStack_4c = DStack_4c + 1;
        }
        FUN_00921df0(&DStack_4c);
        cVar4 = *(char *)((int)param_1 + 0x60);
      }
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    }
  }
  return 0;
}
#undef DAT_0166d9f4
#undef DAT_0166d9fc
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))
#define DAT_0166d9fc (*(LPVOID *)GIMG(0x166d9fc))

// FUN_00a233b0 @ 0x00a233b0 (SporeApp(V2).c:986955) [code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a233b0(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  extern uint LAB_01218630();
  void **ppvVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define local_25 GHIDRA_FVAR(char, 0x25)
#define uStack_24 GHIDRA_FVAR(undefined8, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218630;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0x9a) != (char)param_1) {
    if (*(int *)((int)this + 0x157438) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*(int *)((int)this + 0x157438) + -0x10);
    }
    if (this == (void *)0xffea8bc8) {
      piVar6 = (int *)0x0;
      ppvVar1 = &local_c;
    }
    else {
      piVar6 = (int *)((int)this + 0x157428);
      ppvVar1 = &local_c;
    }
    while (ExceptionList = ppvVar1, piVar5 != piVar6) {
      local_25 = '\0';
      piVar3 = (int *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
      cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x9d554d95,&local_25);
      if ((cVar2 != '\0') && (local_25 != '\0')) {
        (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), param_1,0,0,1);
      }
      ppvVar1 = ExceptionList;
      if (piVar5[4] == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(piVar5[4] + -0x10);
      }
    }
    iVar4 = (**(code **)(*(int *)this + 0x17c))((void *)(this), 0xf1cc1687);
    if (iVar4 != 0) {
      *(char *)((int)this + 0x9a) = (char)param_1;
      piVar5 = (int *)FUN_00a34230((void *)(iVar4 + 0x10),0x47614630);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)FUN_00a34230((void *)(iVar4 + 0x10),0x44616330);
        if (piVar5 == (int *)0x0) {
          ExceptionList = local_c;
          return;
        }
        if (DAT_016e61a8 != 0) {
          FUN_0112c600(DAT_016e61a8);
        }
        uStack_4 = 1;
      }
      else {
        if ((char)param_1 == '\0') {
          uStack_18 = 0x3f800000;
        }
        else {
          uStack_18 = 0;
        }
        if (param_2 == '\0') {
          uStack_1c = *(undefined4 *)((int)this + 0x400);
        }
        else {
          uStack_1c = 0;
        }
        uStack_24 = 0;
        uStack_14 = 0;
        if (DAT_016e61a8 != 0) {
          FUN_0112c600(DAT_016e61a8);
        }
        uStack_4 = 0;
      }
      FUN_0112ccc0(piVar5);
      local_c = (void *)0xffffffff;
      if (DAT_016e61a8 != 0) {
        FUN_0112c620(DAT_016e61a8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_25
#undef uStack_24
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a252b0 @ 0x00a252b0 (SporeApp(V2).c:988768) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_01552da0
#undef DAT_0166d9f4
#undef DAT_0166d9fc
#undef _DAT_0166d9f8
#define DAT_01552da0 (*(int *)GIMG(0x1552da0))
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
#define DAT_0166d9fc (*(undefined4 *)GIMG(0x166d9fc))
#define _DAT_0166d9f8 (*(undefined4 *)GIMG(0x166d9f8))
bool FUN_00a252b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218704();
  undefined4 stack0xffffffc0;
  char cVar1;
  LPCRITICAL_SECTION this;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pcStack_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218704;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x94) != '\0') {
    return false;
  }
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 0x94) = 1;
  _DAT_0166d9f8 = FUN_00921cc0();
  local_2c = (LPCRITICAL_SECTION)(param_1 + 0xb8);
  FUN_009221b0(local_2c,(uint *)&DAT_01452960);
  local_4 = 0;
  DAT_0166d9fc = FUN_00921cc0();
  if (DAT_0166d9f4 != 0) {
    (**(code **)(*(int *)(DAT_0166d9f4 + 4) + 0xc))((void *)(DAT_0166d9f4 + 4));
  }
  iVar6 = param_1 + 4;
  DAT_0166d9f4 = param_1;
  (**(code **)(*(int *)(param_1 + 4) + 8))((void *)(param_1 + 4));
  this = (LPCRITICAL_SECTION)DoAllocateBuckets_e68c90(0x50,"Audio/Char8Map",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (LPCRITICAL_SECTION)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = EA_Trace_C26190_Init(this,0x20000,0x134,0,1,'\0');
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  *(undefined4 **)(param_1 + 0x119ba0) = puVar2;
  piVar3 = (int *)FUN_008de1a0();
  if (piVar3 != (int *)0x0) {
    puStack_28 = FUN_00926020(0x70,"Audio",0);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    if (puStack_28 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00a19d60(puStack_28);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,puVar2,0);
    pcStack_10 = (char *)CONCAT31(GHIDRA_PART(uint3, pcStack_10, 1),3);
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &DAT_01552da0,&stack0xffffffc0,0,0,0,0);
    if ((cVar1 == '\0') || (this == (LPCRITICAL_SECTION)0x0)) {
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (this != (LPCRITICAL_SECTION)0x0) {
        (*(code *)this->DebugInfo->CriticalSection)();
      }
      local_4 = 0xffffffff;
      FUN_00922270(local_2c);
      ExceptionList = local_c;
      return false;
    }
    FUN_00b5f950((void *)(param_1 + 0x1f8),(int *)&this->SpinCount);
    GHIDRA_PART(uchar, local_4, 0) = 0;
    if (this != (LPCRITICAL_SECTION)0x0) {
      (*(code *)this->DebugInfo->CriticalSection)();
    }
  }
  FUN_00a102a0((void *)(param_1 + 0x214),5000);
  FUN_00a102a0((void *)(param_1 + 0x264),5000);
  FUN_00a102a0((void *)(param_1 + 0x304),5000);
  FUN_00a102a0((void *)(param_1 + 0x354),5000);
  piVar3 = (int *)GetServer();
  *(int **)(param_1 + 8) = piVar3;
  *(int *)(param_1 + 0xc) = iVar6;
  *(undefined4 **)(param_1 + 0x10) = &DAT_01452b5c;
  *(undefined4 *)(param_1 + 0x14) = 7;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((piVar3 != (int *)0x0) && (iVar6 != 0)) {
    uVar7 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar6,*(undefined4 *)((int)&DAT_01452b5c + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x1c);
  }
  FUN_00922900(auStack_24);
  pcStack_10 = "AudioSystem";
  uStack_30 = 0;
  (**(code **)(**(int **)(param_1 + 0x1f8) + 0x2c))((void *)(*(int *)(param_1 + 0x1f8)), 0x90a770d,&uStack_30);
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  uVar4 = FUN_00922920();
  FUN_00922f30((void *)(param_1 + 0x20),FUN_00a228d0,(void *)(param_1 + 0x28),(int)&local_2c,uVar4);
  iVar6 = *(int *)(param_1 + 0x8c);
  while ((iVar6 == 0 &&
         (uVar7 = FUN_00921f80((void *)(param_1 + 0x28),(LPCRITICAL_SECTION)(param_1 + 0xb8),
                               (uint *)&DAT_01452960), uVar7 == 0))) {
    iVar6 = *(int *)(param_1 + 0x8c);
  }
  bVar8 = *(int *)(param_1 + 0x8c) == 1;
  iVar6 = 0x3eb;
  do {
    **(int **)(param_1 + 0x12d96c) = iVar6 + -2;
    *(int *)(param_1 + 0x12d96c) = *(int *)(param_1 + 0x12d96c) + 4;
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12c9b0)) {
      *(undefined4 *)(param_1 + 0x12d96c) = *(undefined4 *)(param_1 + 0x12c9ac);
    }
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12d968)) {
      piVar3 = *(int **)(param_1 + 0x12d968) + 1;
      *(int **)(param_1 + 0x12d968) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x12c9b0)) {
        *(undefined4 *)(param_1 + 0x12d968) = *(undefined4 *)(param_1 + 0x12c9ac);
      }
    }
    else {
      *(int *)(param_1 + 0x12d970) = *(int *)(param_1 + 0x12d970) + 1;
    }
    **(int **)(param_1 + 0x12d96c) = iVar6 + -1;
    *(int *)(param_1 + 0x12d96c) = *(int *)(param_1 + 0x12d96c) + 4;
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12c9b0)) {
      *(undefined4 *)(param_1 + 0x12d96c) = *(undefined4 *)(param_1 + 0x12c9ac);
    }
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12d968)) {
      piVar3 = *(int **)(param_1 + 0x12d968) + 1;
      *(int **)(param_1 + 0x12d968) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x12c9b0)) {
        *(undefined4 *)(param_1 + 0x12d968) = *(undefined4 *)(param_1 + 0x12c9ac);
      }
    }
    else {
      *(int *)(param_1 + 0x12d970) = *(int *)(param_1 + 0x12d970) + 1;
    }
    **(int **)(param_1 + 0x12d96c) = iVar6;
    *(int *)(param_1 + 0x12d96c) = *(int *)(param_1 + 0x12d96c) + 4;
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12c9b0)) {
      *(undefined4 *)(param_1 + 0x12d96c) = *(undefined4 *)(param_1 + 0x12c9ac);
    }
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12d968)) {
      piVar3 = *(int **)(param_1 + 0x12d968) + 1;
      *(int **)(param_1 + 0x12d968) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x12c9b0)) {
        *(undefined4 *)(param_1 + 0x12d968) = *(undefined4 *)(param_1 + 0x12c9ac);
      }
    }
    else {
      *(int *)(param_1 + 0x12d970) = *(int *)(param_1 + 0x12d970) + 1;
    }
    **(int **)(param_1 + 0x12d96c) = iVar6 + 1;
    *(int *)(param_1 + 0x12d96c) = *(int *)(param_1 + 0x12d96c) + 4;
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12c9b0)) {
      *(undefined4 *)(param_1 + 0x12d96c) = *(undefined4 *)(param_1 + 0x12c9ac);
    }
    if (*(int **)(param_1 + 0x12d96c) == *(int **)(param_1 + 0x12d968)) {
      piVar3 = *(int **)(param_1 + 0x12d968) + 1;
      *(int **)(param_1 + 0x12d968) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x12c9b0)) {
        *(undefined4 *)(param_1 + 0x12d968) = *(undefined4 *)(param_1 + 0x12c9ac);
      }
    }
    else {
      *(int *)(param_1 + 0x12d970) = *(int *)(param_1 + 0x12d970) + 1;
    }
    **(int **)(param_1 + 0x12d96c) = iVar6 + 2;
    *(int *)(param_1 + 0x12d96c) = *(int *)(param_1 + 0x12d96c) + 4;
    if (*(int *)(param_1 + 0x12d96c) == *(int *)(param_1 + 0x12c9b0)) {
      *(undefined4 *)(param_1 + 0x12d96c) = *(undefined4 *)(param_1 + 0x12c9ac);
    }
    if (*(int *)(param_1 + 0x12d96c) == *(int *)(param_1 + 0x12d968)) {
      iVar5 = *(int *)(param_1 + 0x12d968) + 4;
      *(int *)(param_1 + 0x12d968) = iVar5;
      if (iVar5 == *(int *)(param_1 + 0x12c9b0)) {
        *(undefined4 *)(param_1 + 0x12d968) = *(undefined4 *)(param_1 + 0x12c9ac);
      }
    }
    else {
      *(int *)(param_1 + 0x12d970) = *(int *)(param_1 + 0x12d970) + 1;
    }
    uVar7 = iVar6 + 3;
    iVar6 = iVar6 + 5;
  } while (uVar7 < 0x7d1);
  iVar6 = 3;
  do {
    **(int **)(param_1 + 0x137694) = iVar6 + -2;
    *(int *)(param_1 + 0x137694) = *(int *)(param_1 + 0x137694) + 4;
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x1366d8)) {
      *(undefined4 *)(param_1 + 0x137694) = *(undefined4 *)(param_1 + 0x1366d4);
    }
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x137690)) {
      piVar3 = *(int **)(param_1 + 0x137690) + 1;
      *(int **)(param_1 + 0x137690) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x1366d8)) {
        *(undefined4 *)(param_1 + 0x137690) = *(undefined4 *)(param_1 + 0x1366d4);
      }
    }
    else {
      *(int *)(param_1 + 0x137698) = *(int *)(param_1 + 0x137698) + 1;
    }
    **(int **)(param_1 + 0x137694) = iVar6 + -1;
    *(int *)(param_1 + 0x137694) = *(int *)(param_1 + 0x137694) + 4;
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x1366d8)) {
      *(undefined4 *)(param_1 + 0x137694) = *(undefined4 *)(param_1 + 0x1366d4);
    }
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x137690)) {
      piVar3 = *(int **)(param_1 + 0x137690) + 1;
      *(int **)(param_1 + 0x137690) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x1366d8)) {
        *(undefined4 *)(param_1 + 0x137690) = *(undefined4 *)(param_1 + 0x1366d4);
      }
    }
    else {
      *(int *)(param_1 + 0x137698) = *(int *)(param_1 + 0x137698) + 1;
    }
    **(int **)(param_1 + 0x137694) = iVar6;
    *(int *)(param_1 + 0x137694) = *(int *)(param_1 + 0x137694) + 4;
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x1366d8)) {
      *(undefined4 *)(param_1 + 0x137694) = *(undefined4 *)(param_1 + 0x1366d4);
    }
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x137690)) {
      piVar3 = *(int **)(param_1 + 0x137690) + 1;
      *(int **)(param_1 + 0x137690) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x1366d8)) {
        *(undefined4 *)(param_1 + 0x137690) = *(undefined4 *)(param_1 + 0x1366d4);
      }
    }
    else {
      *(int *)(param_1 + 0x137698) = *(int *)(param_1 + 0x137698) + 1;
    }
    **(int **)(param_1 + 0x137694) = iVar6 + 1;
    *(int *)(param_1 + 0x137694) = *(int *)(param_1 + 0x137694) + 4;
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x1366d8)) {
      *(undefined4 *)(param_1 + 0x137694) = *(undefined4 *)(param_1 + 0x1366d4);
    }
    if (*(int **)(param_1 + 0x137694) == *(int **)(param_1 + 0x137690)) {
      piVar3 = *(int **)(param_1 + 0x137690) + 1;
      *(int **)(param_1 + 0x137690) = piVar3;
      if (piVar3 == *(int **)(param_1 + 0x1366d8)) {
        *(undefined4 *)(param_1 + 0x137690) = *(undefined4 *)(param_1 + 0x1366d4);
      }
    }
    else {
      *(int *)(param_1 + 0x137698) = *(int *)(param_1 + 0x137698) + 1;
    }
    **(int **)(param_1 + 0x137694) = iVar6 + 2;
    *(int *)(param_1 + 0x137694) = *(int *)(param_1 + 0x137694) + 4;
    if (*(int *)(param_1 + 0x137694) == *(int *)(param_1 + 0x1366d8)) {
      *(undefined4 *)(param_1 + 0x137694) = *(undefined4 *)(param_1 + 0x1366d4);
    }
    if (*(int *)(param_1 + 0x137694) == *(int *)(param_1 + 0x137690)) {
      iVar5 = *(int *)(param_1 + 0x137690) + 4;
      *(int *)(param_1 + 0x137690) = iVar5;
      if (iVar5 == *(int *)(param_1 + 0x1366d8)) {
        *(undefined4 *)(param_1 + 0x137690) = *(undefined4 *)(param_1 + 0x1366d4);
      }
    }
    else {
      *(int *)(param_1 + 0x137698) = *(int *)(param_1 + 0x137698) + 1;
    }
    uVar7 = iVar6 + 3;
    iVar6 = iVar6 + 5;
  } while (uVar7 < 0x3e9);
  if (!bVar8) {
    if (DAT_0166d9f4 != 0) {
      (**(code **)(*(int *)(DAT_0166d9f4 + 4) + 0xc))((void *)(DAT_0166d9f4 + 4));
    }
    DAT_0166d9f4 = 0;
  }
  local_c = (void *)0xffffffff;
  FUN_00922270(this);
  ExceptionList = pvStack_14;
  return bVar8;
}
#undef uStack_30
#undef local_2c
#undef puStack_28
#undef auStack_24
#undef pvStack_14
#undef pcStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01552da0
#undef DAT_0166d9f4
#undef DAT_0166d9fc
#undef _DAT_0166d9f8
#define DAT_01552da0 (*(undefined4 *)GIMG(0x1552da0))
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))
#define DAT_0166d9fc (*(LPVOID *)GIMG(0x166d9fc))

// FUN_00a25c40 @ 0x00a25c40 (SporeApp(V2).c:989163) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00a25c40_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01218720();
  undefined4 *this_00;
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float10 fVar10;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(LARGE_INTEGER, 0x34)
#define local_2c GHIDRA_FARR(undefined1, [24], 0x2c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218720;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 0x304);
  ExceptionList = &local_c;
  bVar3 = FUN_00a0f980((int)this_00);
  if ((bVar3) && (*(char *)((int)this + 0x3f5) != '\0')) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0xb8),(uint *)&DAT_01452960);
    local_4 = 0;
    *(undefined1 *)((int)this + 0x3f5) = 0;
    FUN_00a0fee0(this_00,(int *)((int)this + 0x354));
    local_4 = 0xffffffff;
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0xb8));
    FUN_00a0fdc0(this_00);
  }
  bVar3 = FUN_00a0f980((int)this_00);
  if (!bVar3) {
    iVar7 = *(int *)((int)this + 0x208);
    uVar9 = 0;
    FUN_0093a560(local_2c,3,'\0');
    FUN_0093a480(local_2c,iVar7,'\x01');
    while (((uVar9 = uVar9 + 1, (uVar9 & 3) != 0 ||
            (QueryPerformanceCounter(&local_34),
            -1 < (int)((local_10 - GHIDRA_PART(uint, local_34, 4)) - (uint)(local_14 < local_34.s.LowPart)))) &&
           (uVar5 = FUN_00a0f9a0((int)this_00), (char)uVar5 != '\0'))) {
      iVar7 = *(int *)this;
      iVar6 = FUN_009892e0((int)this_00);
      (**(code **)(iVar7 + 300))(iVar6);
    }
    iVar7 = FUN_00a0f990((int)this_00);
    if (iVar7 == 0) {
      FUN_00a0fdd0(this_00);
    }
  }
  *(int *)((int)this + 0x15b6b4) = *(int *)((int)this + 0x15b6b4) + 1;
  bVar3 = FUN_00a0f980((int)this + 0x214);
  if ((!bVar3) && (*(char *)((int)this + 0x3f4) == '\0')) {
    FUN_00594410((void *)((int)this + 0x13f4),&local_3c);
    iVar7 = *(int *)(*(int *)((int)this + 0x13f8) + *(int *)((int)this + 0x13fc) * 4);
    iVar6 = local_3c;
    while (local_3c = iVar6, iVar6 != iVar7) {
      piVar1 = *(int **)(iVar6 + 4);
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1,*(undefined4 *)((int)this + 0x15b6b4));
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      cVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0);
      if (cVar4 != '\0') {
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)((int)this + 0x15b6b4));
        (**(code **)(*(int *)this + 0x38))((void *)(this), 0x3991984);
        iVar2 = *(int *)this;
        uVar8 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
        (**(code **)(iVar2 + 0x40))(0x3475385,uVar8);
        iVar2 = *(int *)this;
        fVar10 = (float10)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        (**(code **)(iVar2 + 0x3c))(0x34753aa,(float)fVar10);
        (**(code **)(*(int *)this + 0x58))((void *)(this));
      }
      iVar6 = *(int *)(iVar6 + 8);
      while (iVar6 == 0) {
        piVar1 = (int *)(iStack_38 + 4);
        iStack_38 = iStack_38 + 4;
        iVar6 = *piVar1;
      }
    }
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0xb8),(uint *)&DAT_01452960);
    local_4 = 1;
    *(undefined1 *)((int)this + 0x3f4) = 1;
    FUN_00a0fee0((void *)((int)this + 0x264),(int *)((int)this + 0x214));
    local_4 = 0xffffffff;
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0xb8));
  }
  ExceptionList = local_c;
  return;
}
#undef local_3c
#undef iStack_38
#undef local_34
#undef local_2c
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a26040 @ 0x00a26040 (SporeApp(V2).c:989340) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00a26040_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  undefined4 uVar1;
  int unaff_ESI;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  EA_ConvertToString8(&local_1c,param_1,0xffffffff);
  local_4 = 0;
  uVar1 = (**(code **)(*(int *)this + 0xf4))((void *)(this), local_1c);
  if ((1 < iStack_18 - unaff_ESI) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}
#undef local_1c
#undef iStack_18
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a28120 @ 0x00a28120 (SporeApp(V2).c:991010) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00a28120_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00a2824f();
  extern uint LAB_00a28326();
  extern uint LAB_01218800();
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int *unaff_EBX;
  int *unaff_ESI;
  void *unaff_retaddr;
  undefined8 uVar9;
  int *piVar10;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218800;
  pvStack_c = ExceptionList;
  local_44 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x1d4))((void *)(this), param_2);
  piVar10 = unaff_EBX;
  if (piVar4 != unaff_EBX) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar10 = piVar4;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    }
  }
  if (piVar10 == (int *)0x0) {
    local_44 = 0;
    FUN_00a0fab0(unaff_retaddr,0x3475381,(int *)&local_44);
    if (local_44 == 0) {
      uVar5 = FUN_00a0fb60(unaff_retaddr,0x347537e);
      piVar4 = (int *)0x0;
      if (uVar5 == 0) goto LAB_00a28326;
      local_44 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x137960) + *(int *)((int)this + 0x137964) * 4);
    piVar4 = (int *)FUN_00a23ef0((void *)((int)this + 0x13795c),auStack_28,&local_44);
    if (*piVar4 != iVar1) {
  LAB_00a28326: ;
      ExceptionList = pvStack_10;
      return (uint)piVar4 & 0xffffff00;
    }
    uVar6 = FUN_00a0fa70(unaff_retaddr,0x3475391,&iStack_1c);
    if (((char)uVar6 == '\0') ||
       (uVar6 = FUN_00a0fa70(unaff_retaddr,0x3475395,(int *)&pvStack_18), (char)uVar6 == '\0')) {
  LAB_00a2824f: ;
      bVar2 = 0;
    }
    else {
      uVar6 = FUN_00a0fa70(unaff_retaddr,0x3475398,&iStack_14);
      bVar2 = 1;
      if ((char)uVar6 == '\0') goto LAB_00a2824f;
    }
    piStack_40 = (int *)0x0;
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
    FUN_00a0fb90(unaff_retaddr,0x347539c,(int *)&piStack_40);
    cVar3 = (**(code **)(*(int *)this + 0x94))
                      ((void *)(this), local_44,param_1,piStack_40,-(uint)bVar2 & (uint)&iStack_1c);
    if (cVar3 == '\0') {
      FUN_00a26be0((void *)((int)this + 0x13795c),auStack_28,&local_44);
      uVar5 = (**(code **)(*(int *)this + 0x98))((void *)(this), param_1,1);
      pvStack_10 = (void *)0xffffffff;
      if (unaff_ESI != (int *)0x0) {
        uVar5 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      ExceptionList = pvStack_18;
      return uVar5 & 0xffffff00;
    }
    puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
    }
  }
  uStack_30 = 0;
  puVar7 = (undefined4 *)FUN_00a0f880(unaff_retaddr,&uStack_30,&uStack_3c,&iStack_34,&iStack_38);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      fStack_2c = 0.0;
      FUN_00a0fa70(unaff_retaddr,0x12c65397,(int *)&fStack_2c);
      uVar6 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), (double)fStack_2c);
      pvStack_10 = (void *)0xffffffff;
      if (unaff_ESI != (int *)0x0) {
        uVar6 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      ExceptionList = pvStack_18;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (iStack_34 == 0) {
      pcVar8 = *(code **)(piVar10[1] + 0xc);
      uVar9 = CONCAT44(1,*puVar7);
LAB_00a283c3: ;
      (*pcVar8)(uStack_3c,uVar9);
    }
    else if (iStack_34 == 5) {
      pcVar8 = *(code **)(*piVar10 + 100);
      uVar9 = CONCAT44(iStack_38,puVar7);
      goto LAB_00a283c3;
    }
    puVar7 = (undefined4 *)FUN_00a0f880(unaff_retaddr,&uStack_30,&uStack_3c,&iStack_34,&iStack_38);
  } while( true );
}
#undef local_44
#undef piStack_40
#undef uStack_3c
#undef iStack_38
#undef iStack_34
#undef uStack_30
#undef fStack_2c
#undef auStack_28
#undef iStack_1c
#undef pvStack_18
#undef iStack_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a28810 @ 0x00a28810
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*(code *)*_DAT_00000000)(); */
void FUN_00a28810_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00a28810_ghidra");
}
#if 0
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  void **ppvVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *local_58;
  undefined4 auStack_44 [2];
  int aiStack_3c [2];
  undefined4 auStack_34 [3];
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_01218840;
  local_58 = *(int **)(param_1 + 0x118a40);
  iVar9 = *local_58;
  if (iVar9 == 0) {
    local_58 = local_58 + 1;
    iVar9 = *local_58;
    while (iVar9 == 0) {
      local_58 = local_58 + 1;
      iVar9 = *local_58;
    }
    iVar9 = *local_58;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x118a40) + *(int *)(param_1 + 0x118a44) * 4);
  ppvVar5 = &local_14;
  local_14 = ExceptionList;
  piVar8 = local_58;
  do {
    while( true ) {
      ExceptionList = ppvVar5;
      if (iVar9 == iVar2) {
        ExceptionList = local_14;
        return;
      }
      piVar7 = *(int **)(iVar9 + 0xc);
      bVar4 = false;
      cVar6 = (**(code **)(*piVar7 + 0x10))();
      if (cVar6 != '\0') break;
LAB_00a289e2:
      iVar9 = *(int *)(iVar9 + 0x10);
      while (ppvVar5 = ExceptionList, iVar9 == 0) {
        piVar8 = local_58 + 1;
        local_58 = local_58 + 1;
        iVar9 = *piVar8;
        piVar8 = local_58;
      }
    }
    iStack_c = 0;
    cVar6 = (**(code **)(*piVar7 + 0x14))();
    if (cVar6 != '\0') {
      if (*(int *)(param_1 + 0x15b770) != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x118a20) + *(int *)(param_1 + 0x118a24) * 4);
        piVar7 = (int *)FUN_00833840((void *)(param_1 + 0x118a1c),auStack_44,(uint *)&DAT_00000008);
        local_58 = piVar8;
        if (*piVar7 == iVar3) {
          *(int *)(param_1 + 0x15b758) = *(int *)(param_1 + 0x15b758) + iRam00000018;
          uStack_28 = _DAT_00000008;
          uStack_24 = _DAT_0000000c;
          uStack_20 = uRam00000010;
          piStack_1c = (int *)0x0;
          (*(code *)*_DAT_00000000)();
          iStack_c._0_1_ = 1;
          FUN_00a26b00((void *)(param_1 + 0x118a1c),auStack_34,&uStack_28);
          iStack_c = (uint)iStack_c._1_3_ << 8;
          if (piStack_1c != (int *)0x0) {
            (**(code **)(*piStack_1c + 4))();
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x118a20) + *(int *)(param_1 + 0x118a24) * 4);
          *(undefined4 *)(param_1 + 0x15b750) = *puVar1;
          *(undefined4 **)(param_1 + 0x15b754) = puVar1;
        }
      }
      bVar4 = true;
    }
    iStack_c = 0xffffffff;
    if (!bVar4) goto LAB_00a289e2;
    piVar8 = FUN_00a27660((void *)(param_1 + 0x118a3c),aiStack_3c,iVar9,local_58);
    local_58 = (int *)piVar8[1];
    iVar9 = *piVar8;
    ppvVar5 = ExceptionList;
    piVar8 = local_58;
  } while( true );
#endif

// EA_Audio_System_ReadTuningValues @ 0x00a29be0 (SporeApp(V2).c:991848) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01552da0
#define DAT_01552da0 (*(int *)GIMG(0x1552da0))
uint EA_Audio_System_ReadTuningValues_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_012152f8();
  int iVar1;
  char cVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define pcStack_90 GHIDRA_FVAR(char *, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define pcStack_84 GHIDRA_FVAR(char *, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if (((*param_1 == DAT_01552da0) && (param_1[1] == DAT_01552da4)) &&
     (param_1 = (int *)param_1[2], param_1 == DAT_01552da8)) {
    if (*(int **)((int)this + 0x1f8) == (int *)0x0) {
      return (uint)param_1 & 0xffffff00;
    }
    iStack_44 = (int)this + 0x3fd;
    iStack_48 = 0x7188e63e;
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x24))((void *)(*(int *)((int)this + 0x1f8)));
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x30))((void *)(*(int *)((int)this + 0x1f8)));
    (**(code **)(*(int *)this + 0x1c0))((void *)(this));
    cVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0x1c))((void *)(*(int *)((int)this + 0x1f8)));
    if (cVar2 != '\0') {
      if ((*(ushort *)(iStack_48 + 0x10) & 0x30) == 0) {
        uVar5 = (uint)(*(short *)(iStack_48 + 0x12) != 0);
      }
      else {
        uVar5 = *(uint *)(iStack_48 + 8);
      }
      if (0 < (int)uVar5) {
        do {
          (**(code **)(*(int *)this + 0xf4))((void *)(this));
          (**(code **)(*(int *)this + 0xe8))((void *)(this));
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    cVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0x4c))((void *)(*(int *)((int)this + 0x1f8)));
    if ((cVar2 != '\0') && (uVar5 = 0, uStack_20 != 0)) {
      do {
        (**(code **)(*(int *)this + 0x120))((void *)(this));
        uVar5 = uVar5 + 1;
      } while (uVar5 < uStack_20);
    }
    iVar1 = **(int **)((int)this + 0x1f8);
    (**(code **)(*(int *)this + 0xf4))((void *)(this));
    psVar3 = (short *)(**(code **)(iVar1 + 0x3c))();
    if (psVar3 != (short *)0x0) {
      iStack_48 = 0;
      iStack_44 = 0;
      FUN_00579a90(&iStack_48,psVar3);
      piStack_78 = (int *)0xa29da3;
      uVar4 = IsTracing(&iStack_48,(int *)L"mono");
      if ((char)uVar4 == '\0') {
        piStack_78 = (int *)0xa29dbd;
        uVar4 = IsTracing(&iStack_48,(int *)L"stereo");
        if ((char)uVar4 == '\0') {
          piStack_78 = (int *)0xa29dd3;
          uVar4 = IsTracing(&iStack_48,(int *)&DAT_01452c58);
          if ((char)uVar4 == '\0') {
            piStack_78 = (int *)0xa29df1;
            IsTracing(&iStack_48,(int *)&DAT_01452c50);
          }
        }
      }
      piStack_78 = (int *)0xa29e17;
      (**(code **)(*(int *)this + 0xfc))((void *)(this));
      if ((2 < (int)(-iStack_48 & 0xfffffffeU)) && (iStack_48 != 0)) {
        FUN_00f47380(iStack_48);
      }
    }
    piStack_78 = (int *)0xa29e55;
    cVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0x30))((void *)(*(int *)((int)this + 0x1f8)));
    if (cVar2 != '\0') {
      uStack_7c = 0x6a371e0;
      iStack_80 = 0xa29e72;
      piStack_78 = &iStack_44;
      (**(code **)(*(int *)this + 0xfc))((void *)(this));
    }
    piStack_78 = (int *)ghidra_f2p((float)*(int *)((int)this + 0x200));
    uStack_7c = 0x6df5822d;
    iStack_80 = 0xa29e91;
    (**(code **)(*(int *)this + 0xfc))((void *)(this));
    iVar1 = **(int **)((int)this + 0x1f8);
    iStack_80 = (int)this + 0xec;
    pcStack_84 = "streampoolnumstreams";
    uStack_88 = 0xa29eb5;
    uStack_88 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    iStack_8c = 0xa29ebc;
    (**(code **)(iVar1 + 0x2c))();
    iVar1 = **(int **)((int)this + 0x1f8);
    iStack_8c = (int)this + 0xf0;
    pcStack_90 = "streampoolbuffersize";
    uStack_94 = 0xa29ee0;
    uStack_94 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    iStack_98 = 0xa29ee7;
    (**(code **)(iVar1 + 0x2c))();
    iVar1 = **(int **)((int)this + 0x1f8);
    iStack_98 = (int)this + 0xf4;
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    (**(code **)(iVar1 + 0x2c))(uVar4);
    iVar1 = **(int **)((int)this + 0x1f8);
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), "RemoveMostFrequentlyUnusedTimeSliceUSec");
    (**(code **)(iVar1 + 0x2c))(uVar4);
    iVar1 = **(int **)((int)this + 0x1f8);
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), "RemoveIfOlderThanSeconds",&pcStack_90);
    cVar2 = (**(code **)(iVar1 + 0x30))(uVar4);
    if (cVar2 != '\0') {
      *(undefined8 *)((int)this + 0x15b768) = 0x3828a58100000000;
    }
    iVar1 = **(int **)((int)this + 0x1f8);
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), "BinaryResourceCacheSizeMB",&iStack_98);
    cVar2 = (**(code **)(iVar1 + 0x2c))(uVar4);
    if (cVar2 != '\0') {
      *(int *)((int)this + 0x15b770) = ((int)this + 0x15b764) * 0x100000;
    }
    if (*(char *)((int)this + 0x15b774) != '\0') {
      *(undefined4 *)((int)this + 0x15b770) = 0;
    }
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x2c))((void *)(*(int *)((int)this + 0x1f8)), 0xed9f3a3d,(int)this + 0x20c);
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x2c))((void *)(*(int *)((int)this + 0x1f8)), 0xdcdf5a2d,(int)this + 0x204);
    param_1 = (int *)(**(code **)(**(int **)((int)this + 0x1f8) + 0x2c))
                               ((void *)(*(int *)((int)this + 0x1f8)), 0xe25ce39d,(int)this + 0x208);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef iStack_98
#undef uStack_94
#undef pcStack_90
#undef iStack_8c
#undef uStack_88
#undef pcStack_84
#undef iStack_80
#undef uStack_7c
#undef piStack_78
#undef iStack_48
#undef iStack_44
#undef uStack_20
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_01552da0
#define DAT_01552da0 (*(undefined4 *)GIMG(0x1552da0))

// FUN_00a2a020 @ 0x00a2a020 (SporeApp(V2).c:991995) [ci_lift, code_label, regvars, vcall_this]
bool FUN_00a2a020_ghidra(int *param_1)
{
  extern uint LAB_01218900();
  undefined4 *puVar1;
  int *this;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218900;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x17c))((void *)(param_1), 0xf1cc1687);
  puVar1 = (undefined4 *)param_1[0x466ea];
  for (puVar7 = (undefined4 *)param_1[0x466e9]; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    this = (int *)*puVar7;
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
    }
    iVar2 = this[0x25e];
    puStack_8 = (undefined1 *)0x1;
    if ((iVar2 == this[0x25f]) || (iVar2 == 0)) {
      uVar4 = 0xf1cc1687;
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0xf4))((void *)(param_1), iVar2);
    }
    piVar5 = (int *)(**(code **)(*param_1 + 0x17c))((void *)(param_1), uVar4);
    if (piVar5 == (int *)0x0) {
      unaff_EBX = unaff_EBX + 1;
    }
    else {
      (**(code **)*piVar5)((void *)(piVar5));
      if (this != piVar3) {
        FUN_00a21390((int)this);
        uVar6 = FUN_00a27ed0(this,(int)piVar5);
        if ((char)uVar6 == '\0') {
          unaff_EBX = unaff_EBX + 1;
        }
      }
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    puStack_8 = (undefined1 *)0xffffffff;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
  }
  ExceptionList = pvStack_10;
  return unaff_EBX == 0;
}

// FUN_00a2be10 @ 0x00a2be10 (SporeApp(V2).c:993192) [code_label, frame, regvars, vcall_this]
void FUN_00a2be10(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01218990();
  int *piVar1;
  int *piVar2;
  void **ppvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218990;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  iVar4 = *(int *)((int)this + 0x157438);
  local_4 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -0x10;
  }
  if ((int *)((int)this + 0x157438) == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + 0x157428;
  }
  ExceptionList = &pvStack_c;
  ppvVar3 = &pvStack_c;
  if (iVar4 != iVar5) {
    do {
      ExceptionList = ppvVar3;
      local_24 = iVar4;
      if (local_1c < local_18) {
        piVar6 = local_1c + 1;
        if (local_1c != (int *)0x0) {
          *local_1c = iVar4;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue(&local_20,local_1c,&local_24);
        piVar6 = local_1c;
      }
      local_1c = piVar6;
      piVar6 = local_20;
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x10) + -0x10;
      }
      ppvVar3 = ExceptionList;
      piVar2 = local_1c;
    } while (iVar4 != iVar5);
    while (piVar6 != piVar2) {
      piVar1 = (int *)piVar2[-1];
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      local_1c = piVar2 + -1;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 3,param_1);
      pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      piVar2 = piVar2 + -1;
    }
  }
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a2c6c0 @ 0x00a2c6c0 (SporeApp(V2).c:993514) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_dataflow, vcall_unknown_this]
undefined4 FUN_00a2c6c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00a2c7d7();
  extern uint LAB_01218a68();
  undefined4 stack0x00000000;
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff84;
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_EBX;
  int *piVar10;
  int *unaff_retaddr;
  undefined4 uVar11;
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define apiStack_60 GHIDRA_FARR(int *, [2], 0x60)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [4], 0x50)
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define aiStack_34 GHIDRA_FARR(int, [9], 0x34)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218a68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0x1ec))((void *)(this), param_1);
  puVar4 = (undefined4 *)Type_0b52a0((int)param_1);
  puVar5 = puVar4;
  if ((undefined4 *)0x436201e < puVar4) {
    if (puVar4 < (undefined4 *)0x4fe2221) {
      if (puVar4 == (undefined4 *)0x4fe2220) {
        FUN_00a0fab0(param_1,0x4362049,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x120))((void *)(this), unaff_retaddr);
      }
      else if (puVar4 < (undefined4 *)0x44f2b22) {
        if (puVar4 == (undefined4 *)0x44f2b21) {
          uStack_78 = 0;
          piStack_74 = (int *)0x1;
          FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
          FUN_00a0fab0(param_1,0x42c8c8b,(int *)&stack0xffffff84);
          FUN_00a0fab0(param_1,0x47fc2f4,(int *)&uStack_78);
          FUN_00a0fab0(param_1,0x47fc2fa,(int *)&piStack_74);
          iStack_68 = CONCAT31(GHIDRA_PART(uint3, iStack_68, 1),unaff_EBX != 0);
          uStack_64 = CONCAT31(GHIDRA_PART(uint3, uStack_64, 1),piStack_74 != (int *)0x0);
          begin_39f230((void *)((int)this + 0x157438),(int *)&piStack_70);
          end_39f250((void *)((int)this + 0x157438),(int *)&piStack_6c);
          iVar9 = iStack_68;
          piVar7 = piStack_70;
          while (piVar7 != piStack_6c) {
            cVar3 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), unaff_retaddr);
            if (cVar3 != '\0') {
              (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), iVar9,uStack_78,0x40000000,uStack_64);
            }
            if (piVar7[4] == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(piVar7[4] + -0x10);
            }
          }
          for (puVar5 = *(undefined4 **)((int)this + 0x13769c);
              puVar5 != *(undefined4 **)((int)this + 0x1376a0); puVar5 = puVar5 + 1) {
            if ((int *)*puVar5 == unaff_retaddr) {
              if (unaff_EBX == 0) {
                *puVar5 = (*(undefined4 **)((int)this + 0x1376a0))[-1];
                *(int *)((int)this + 0x1376a0) = *(int *)((int)this + 0x1376a0) + -4;
              }
              goto switchD_00a2c73f_caseD_3475332;
            }
          }
          puVar5 = *(undefined4 **)((int)this + 0x1376a0);
          if (puVar5 < *(undefined4 **)((int)this + 0x1376a4)) {
            *(undefined4 **)((int)this + 0x1376a0) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = unaff_retaddr;
            }
          }
          else {
            puVar5 = (undefined4 *)
                     FUN_00899480((void *)((int)this + 0x13769c),puVar5,
                                  (undefined4 *)&stack0x00000000);
          }
        }
        else if (puVar4 < (undefined4 *)0x44888b1) {
          if (puVar4 == (undefined4 *)0x44888b0) {
            FUN_00a0fab0(param_1,0x34753a0,(int *)&stack0x00000000);
            puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x80))((void *)(this), 0);
          }
          else if (puVar4 == (undefined4 *)0x437419c) {
            piStack_74 = (int *)0x0;
            uStack_78 = 0;
            FUN_00a0fab0(param_1,0x43741f1,(int *)&piStack_74);
            FUN_00a0fab0(param_1,0x43741ff,(int *)&stack0x00000000);
            puVar5 = (undefined4 *)FUN_00a0fab0(param_1,0x43743cb,(int *)&uStack_78);
          }
          else {
            puVar5 = puVar4 + -0x10dd076;
            if (puVar4 + -0x10dd076 == (undefined4 *)0x0) {
              uStack_78 = 0;
              FUN_00a0fab0(param_1,0x43741f1,(int *)&stack0xffffff84);
              FUN_00a0fab0(param_1,0x43741ff,(int *)&stack0x00000000);
              puVar5 = (undefined4 *)FUN_00a0fab0(param_1,0x43743cb,(int *)&uStack_78);
            }
          }
        }
        else if (puVar4 == (undefined4 *)0x44888b5) {
          begin_39f230((void *)((int)this + 0x157438),(int *)&stack0x00000000);
          puVar5 = (undefined4 *)end_39f250((void *)((int)this + 0x157438),(int *)&piStack_70);
          while (unaff_retaddr != piStack_70) {
            puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x20))((void *)(unaff_retaddr), 0xffffffff,0);
            if ((char)puVar5 != '\0') {
              puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x80))((void *)(unaff_retaddr), 3,0);
            }
            if (unaff_retaddr[4] == 0) {
              unaff_retaddr = (int *)0x0;
            }
            else {
              unaff_retaddr = (int *)(unaff_retaddr[4] + -0x10);
            }
          }
        }
      }
      else if (puVar4 == (undefined4 *)0x45010e7) {
        piStack_74 = (int *)0x0;
        FUN_00a0fab0(param_1,0x4501144,(int *)&piStack_6c);
        FUN_00a0fab0(param_1,0x4502374,(int *)&uStack_64);
        FUN_00a0fab0(param_1,0x4597e49,&iStack_68);
        FUN_00a0fb90(param_1,0x45705b8,(int *)&piStack_74);
        FUN_00a0fb90(param_1,0x45706c7,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)
                 (**(code **)(*(int *)this + 0x1f8))((void *)(this), piStack_6c,iStack_68,uStack_64,piStack_74,0);
      }
      else if (puVar4 == (undefined4 *)0x4503efa) {
        FUN_00a0fab0(param_1,0x4501144,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x1fc))((void *)(this), unaff_retaddr);
      }
      else if (puVar4 == (undefined4 *)0x4640907) {
        uVar6 = 0;
        piStack_74 = (int *)0x0;
        FUN_00a0fab0(param_1,0x4501144,&iStack_68);
        FUN_00a0fb90(param_1,0x45705b8,(int *)&piStack_74);
        FUN_00a0fb90(param_1,0x45706c7,(int *)&stack0x00000000);
        piVar7 = FUN_00a0fbd0(param_1,0x4501150,&uStack_64);
        if (piVar7 != (int *)0x0) {
          uVar6 = uStack_64 >> 2;
        }
        puVar5 = (undefined4 *)
                 (**(code **)(*(int *)this + 500))((void *)(this), iStack_68,piVar7,uVar6,piStack_74,0);
      }
    }
    else if (puVar4 < (undefined4 *)0x673a568) {
      if (puVar4 == (undefined4 *)0x673a567) {
        FUN_00a0fab0(param_1,0x4362049,(int *)&uStack_64);
        FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x10c))((void *)(this), uStack_64,unaff_retaddr);
      }
      else if (puVar4 == (undefined4 *)0x566783b) {
        FUN_00a0fab0(param_1,0x34753a7,&iStack_68);
        bVar2 = FUN_00a0fa50(param_1,0x34753ad,(int *)0x0,(int *)0x0);
        if (bVar2) {
          FUN_00a0fab0(param_1,0x34753ad,(int *)&stack0x00000000);
        }
        FUN_00a0fa70(param_1,0x34753aa,(int *)&uStack_64);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xb0))((void *)(this), iStack_68,uStack_64,0);
      }
      else if (puVar4 == (undefined4 *)0x60c62f5) {
        piVar7 = FUN_00a0fbd0(param_1,0x60c631d,apiStack_60);
        puVar5 = (undefined4 *)0x0;
        if (piVar7 != (int *)0x0) {
          puVar5 = (undefined4 *)0x0;
          for (piVar10 = (int *)((uint)apiStack_60[0] >> 2); piVar10 != (int *)0x0;
              piVar10 = (int *)((int)piVar10 + -1)) {
            iVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piStack_70 = (int *)0x0;
            iVar1 = *(int *)this;
            uVar11 = 0x21407ee;
            puStack_8 = (undefined1 *)0x2;
            piVar8 = FUN_00a16f40((int *)&piStack_70);
            cVar3 = (**(code **)(iVar1 + 0x138))((void *)(this), iVar9,piVar8,uVar11);
            if (cVar3 == '\0') {
              iStack_54 = 0x1a527db;
              aiStack_50[0] = 0x21407ee;
              iStack_58 = iVar9;
              puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x194))((void *)(this), &iStack_58,0,0);
            }
            else {
              puVar5 = (undefined4 *)
                       (**(code **)(*piVar10 + 0x4c))((void *)(piVar10), 0x701ed91e,&stack0xffffff7c,&stack0xffffff80);
              if (((char)puVar5 != '\0') && (uVar6 = 0, uStack_78 != 0)) {
                do {
                  iStack_58 = *piStack_74;
                  piStack_74 = piStack_74 + 3;
                  iStack_54 = 0x1a527db;
                  aiStack_50[0] = 0x21407ee;
                  puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x194))((void *)(this), &iStack_58,0,0);
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uStack_78);
              }
            }
            puStack_8 = (undefined1 *)0xffffffff;
            if (piStack_70 != (int *)0x0) {
              puVar5 = (undefined4 *)(**(code **)(*piStack_70 + 4))((void *)(piStack_70));
            }
          }
        }
      }
      else if (puVar4 == (undefined4 *)0x673a543) {
        FUN_00a0fab0(param_1,0x4362049,(int *)&uStack_64);
        FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x104))((void *)(this), uStack_64,unaff_retaddr);
      }
    }
    else if (puVar4 == (undefined4 *)0x7ead55c) {
      puVar5 = (undefined4 *)FUN_00a0fab0(param_1,0x4362049,(int *)&uStack_64);
      if ((char)puVar5 != '\0') {
        begin_39f230((void *)((int)this + 0x157438),(int *)&stack0x00000000);
        puVar5 = (undefined4 *)end_39f250((void *)((int)this + 0x157438),(int *)apiStack_60);
        while (unaff_retaddr != apiStack_60[0]) {
          puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x3c))((void *)(unaff_retaddr), uStack_64);
          if ((char)puVar5 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x80))((void *)(unaff_retaddr), 3,0);
          }
          if (unaff_retaddr[4] == 0) {
            unaff_retaddr = (int *)0x0;
          }
          else {
            unaff_retaddr = (int *)(unaff_retaddr[4] + -0x10);
          }
        }
      }
    }
    else if (puVar4 == (undefined4 *)0x7f43dc0) {
      puVar5 = (undefined4 *)FUN_00a0fc10(param_1,0x39e41ea,(int *)((int)this + 0x15bbe4));
      *(undefined1 *)((int)this + 0x15bbf0) = 1;
    }
    else {
      puVar5 = puVar4 + -0x1fd0f74;
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined1 *)((int)this + 0x15bbf0) = 0;
      }
    }
    goto switchD_00a2c73f_caseD_3475332;
  }
  if (puVar4 == (undefined4 *)0x436201e) {
    iStack_58 = 0;
    iStack_54 = 0;
    aiStack_50[0] = 0;
    FUN_00a0fab0(param_1,0x4362059,&iStack_54);
    FUN_00a0fab0(param_1,0x3475385,&iStack_58);
    FUN_00a0fab0(param_1,0x4362049,aiStack_50);
    (**(code **)(*(int *)this + 0x1bc))((void *)(this), &iStack_58);
    FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
    puVar5 = (undefined4 *)((int)this + 0x157438);
    if (*(int *)((int)this + 0x157438) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(*(int *)((int)this + 0x157438) + -0x10);
    }
    if (puVar5 == (undefined4 *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)((int)this + 0x157428);
    }
    while (piVar7 != piVar10) {
      puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7), unaff_retaddr);
      if ((char)puVar5 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
      }
      if (piVar7[4] == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(piVar7[4] + -0x10);
      }
    }
    goto switchD_00a2c73f_caseD_3475332;
  }
  if (puVar4 < (undefined4 *)0x3991985) {
    if (puVar4 == (undefined4 *)0x3991984) {
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      FUN_00a0fa70(param_1,0x34753aa,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xe0))((void *)(this), piStack_74,unaff_retaddr);
      goto switchD_00a2c73f_caseD_3475332;
    }
    if ((undefined4 *)0x3475373 < puVar4) {
      if (puVar4 == (undefined4 *)0x3475376) {
        FUN_00a0fab0(param_1,0x3475385,(int *)&stack0xffffff84);
        FUN_00a0fab0(param_1,0x34753a7,(int *)&uStack_78);
        bVar2 = FUN_00a0fa50(param_1,0x34753ad,(int *)0x0,(int *)0x0);
        if (bVar2) {
          FUN_00a0fab0(param_1,0x34753ad,(int *)&stack0x00000000);
        }
        FUN_00a0fa70(param_1,0x34753aa,(int *)&piStack_74);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xac))((void *)(this), unaff_EBX,uStack_78,piStack_74,0);
      }
      else if (puVar4 == (undefined4 *)0x347537a) {
        FUN_00a0fab0(param_1,0x3475385,(int *)&uStack_78);
        FUN_00a0fab0(param_1,0x34753a7,(int *)&piStack_74);
        piVar7 = FUN_00a0fbd0(param_1,0x34753b0,(undefined4 *)&stack0x00000000);
        puVar5 = (undefined4 *)
                 (**(code **)(*(int *)this + 0xa8))((void *)(this), uStack_78,piStack_74,piVar7,unaff_retaddr);
      }
      else {
        puVar5 = (undefined4 *)((int)puVar4 + -0x399197f);
        if ((undefined4 *)((int)puVar4 + -0x399197f) == (undefined4 *)0x0) {
          FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
          iVar9 = *(int *)this;
          uVar6 = FUN_00a0fb60(param_1,0x347537e);
          puVar5 = (undefined4 *)(**(code **)(iVar9 + 0xd8))(unaff_retaddr,uVar6);
        }
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 == (undefined4 *)0x3475373) {
      FUN_00a0fab0(param_1,0x3475385,(int *)&stack0xffffff84);
      FUN_00a0fa70(param_1,0x3475391,(int *)&uStack_78);
      FUN_00a0fa70(param_1,0x3475395,(int *)&piStack_74);
      FUN_00a0fa70(param_1,0x3475398,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)
               (**(code **)(*(int *)this + 0xa4))((void *)(this), unaff_EBX,uStack_78,piStack_74,unaff_retaddr);
      goto switchD_00a2c73f_caseD_3475332;
    }
    puVar5 = (undefined4 *)0x0;
    switch((int)(puVar4)) {
    case 0x3475331: ;
      FUN_00a0fab0(param_1,0x3475381,(int *)&stack0x00000000);
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      piVar7 = (int *)0x0;
      uVar11 = FUN_00a0fc10(param_1,0x39e41ea,&iStack_58);
      if ((char)uVar11 != '\0') {
        piVar7 = &iStack_58;
      }
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x94))((void *)(this), unaff_retaddr,piStack_74,0,piVar7,0)
      ;
      if ((char)puVar5 == '\0') {
        FUN_00a27600((void *)((int)this + 0x13795c),auStack_40,(uint *)&stack0x00000000);
        uVar6 = (**(code **)(*(int *)this + 0x98))((void *)(this), piStack_74,1);
LAB_00a2c7d7: ;
        ExceptionList = pvStack_10;
        return uVar6 & 0xffffff00;
      }
      break;
    case 0x3475365: ;
      uVar6 = FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
      if ((char)uVar6 == '\0') goto LAB_00a2c7d7;
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x200))((void *)(this), param_1,unaff_retaddr);
      if ((char)puVar5 == '\0') {
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x128))((void *)(this), 0x3a129ee,unaff_retaddr,0,0,0);
      }
      break;
    case 0x347536b: ;
      goto switchD_00a2c73f_caseD_347536b;
    case 0x347536f: ;
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      FUN_00a0fa70(param_1,0x34753a4,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xa0))((void *)(this), piStack_74,unaff_retaddr);
    }
  }
  else {
    if ((undefined4 *)0x407ab38 < puVar4) {
      if (puVar4 == (undefined4 *)0x407ab40) {
        FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
        FUN_00a0fab0(param_1,0x34753a7,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x1dc))((void *)(this), piStack_74,unaff_retaddr);
      }
      else if (puVar4 == (undefined4 *)0x42c8c77) {
        piStack_74 = (int *)0x0;
        FUN_00a0fab0(param_1,0x3475385,(int *)&uStack_78);
        FUN_00a0fab0(param_1,0x42c8c8b,(int *)&stack0xffffff84);
        FUN_00a0fab0(param_1,0x47fc2f4,(int *)&piStack_74);
        FUN_00a0fab0(param_1,0x47fc2fa,(int *)&stack0x00000000);
        piVar7 = (int *)(**(code **)(*(int *)this + 0x1d4))((void *)(this), uStack_78);
        puVar5 = (undefined4 *)0x0;
        if (piVar7 != (int *)0x0) {
          puVar5 = (undefined4 *)
                   (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), unaff_EBX != 0,piStack_74,0xbf800000,1);
        }
      }
      else if (puVar4 == (undefined4 *)0x435b26d) {
        *(undefined1 *)((int)this + 0x3fc) = 1;
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 == (undefined4 *)0x407ab38) {
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      FUN_00a0fab0(param_1,0x34753a7,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x1d8))((void *)(this), piStack_74,unaff_retaddr);
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 == (undefined4 *)0x3992099) {
      FUN_00a0fab0(param_1,0x490d2eb,(int *)&stack0x00000000);
      FUN_00a0fc10(param_1,0x3abafae,&iStack_58);
      *(int *)((int)this + 0x15b6d8) = iStack_58;
      *(int *)((int)this + 0x15b6dc) = iStack_54;
      *(int *)((int)this + 0x15b6e0) = aiStack_50[0];
      FUN_00a0fc60(param_1,0x39e41fc,aiStack_34);
      puVar5 = (undefined4 *)0x0;
      piVar7 = aiStack_34;
      piVar10 = (int *)((int)this + 0x15b6f0);
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar10 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar10 = piVar10 + 1;
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 != (undefined4 *)0x3a12a81) {
      if (puVar4 == (undefined4 *)0x3cdd1a9) {
        FUN_00a0fab0(param_1,0x34753a7,(int *)&piStack_74);
        FUN_00a0fa70(param_1,0x34753aa,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xfc))((void *)(this), piStack_74,unaff_retaddr);
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
switchD_00a2c73f_caseD_347536b: ;
    FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
    FUN_00a0fab0(param_1,0x34753a0,(int *)&stack0x00000000);
    puVar5 = (undefined4 *)
             (**(code **)(*(int *)this + 0x98))((void *)(this), piStack_74,unaff_retaddr != (int *)0x0);
  }
switchD_00a2c73f_caseD_3475332: ;
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef uStack_78
#undef piStack_74
#undef piStack_70
#undef piStack_6c
#undef iStack_68
#undef uStack_64
#undef apiStack_60
#undef iStack_58
#undef iStack_54
#undef aiStack_50
#undef auStack_40
#undef aiStack_34
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a2dc40 @ 0x00a2dc40 (SporeApp(V2).c:994104) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00a2dc40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01218af0();
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff9c;
  int *this;
  int iVar1;
  int ***pppiVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int ****ppppiVar7;
  undefined4 unaff_EBX;
  int *unaff_EDI;
#define local_60 GHIDRA_FVAR(int **, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define aiStack_58 GHIDRA_FARR(int, [2], 0x58)
#define aiStack_50 GHIDRA_FARR(int, [3], 0x50)
#define auStack_44 GHIDRA_FARR(undefined1, [4], 0x44)
#define pppiStack_40 GHIDRA_FVAR(int ***, 0x40)
#define pppiStack_3c GHIDRA_FVAR(int ***, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01218af0;
  pvStack_14 = ExceptionList;
  this = param_1 + 0x468f6;
  ExceptionList = &pvStack_14;
  FUN_00a1b6c0(this,param_1[0x468f7],param_1[0x468f8]);
  param_1[0x468f9] = 0;
  local_60 = (int **)0x0;
  iVar1 = *param_1;
  local_c = 0;
  uVar6 = (**(code **)(iVar1 + 0xf4))("aggregation",&local_60,0x21407ee);
  cVar5 = (**(code **)(iVar1 + 0x138))(uVar6);
  if (cVar5 == '\0') {
    uStack_1c = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      ExceptionList = pvStack_24;
      return;
    }
  }
  else {
    pppiStack_40 = (int ***)&pppiStack_40;
    puStack_38 = (undefined4 *)0x0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),1);
    pppiStack_3c = pppiStack_40;
    (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), auStack_44,1);
    ppppiVar7 = (int ****)pppiStack_3c;
    if ((int ****)pppiStack_3c != &pppiStack_40) {
      do {
        pppiVar2 = ppppiVar7[4];
        (**(code **)(*unaff_EDI + 0x38))((void *)(unaff_EDI), pppiVar2,&stack0xffffff9c);
        sym_1_find_082850(this,aiStack_58,(uint *)&stack0xffffff94);
        iVar1 = aiStack_58[0];
        if (aiStack_58[0] == *(int *)(param_1[0x468f7] + param_1[0x468f8] * 4)) {
          uStack_5c = 0;
          local_60 = (int **)pppiVar2;
          sym_1_DoInsertValue_0828b0(this,aiStack_50,(uint *)&local_60);
          iVar1 = aiStack_50[0];
        }
        *(undefined4 *)(iVar1 + 4) = unaff_EBX;
        ppppiVar7 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar7);
      } while (ppppiVar7 != &pppiStack_40);
    }
    uStack_1c = uStack_1c & 0xffffff00;
    puVar4 = puStack_38;
    while (puVar4 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
      puVar3 = (undefined4 *)puVar4[1];
      FUN_00f47380((int)puVar4);
      puVar4 = puVar3;
    }
    uStack_1c = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  ExceptionList = pvStack_24;
  return;
}
#undef local_60
#undef uStack_5c
#undef aiStack_58
#undef aiStack_50
#undef auStack_44
#undef pppiStack_40
#undef pppiStack_3c
#undef puStack_38
#undef uStack_34
#undef uStack_30
#undef pvStack_24
#undef uStack_1c
#undef pvStack_14
#undef puStack_10
#undef local_c

// FUN_00a2f180 @ 0x00a2f180 (SporeApp(V2).c:994801)
void FUN_00a2f180(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = A_map_3ede70((void *)((int)this + 0x118a5c),&param_1);
  *piVar1 = param_2;
  return;
}

// FUN_00a30460 @ 0x00a30460 (SporeApp(V2).c:995476) [code_label, frame, vcall_this]
void FUN_00a30460(void *this, uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  extern uint LAB_00a30729();
  int *this_00;
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (param_1 < (uint *)0x194f967d) {
    if (param_1 == (uint *)0x194f967c) {
      if (param_2 == 0.0) {
        *(undefined1 *)((int)this + 0x97) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x97) = 0;
      }
    }
    else if (param_1 == (uint *)0x435b383) {
      *(float *)((int)this + 0xa8) = param_2;
      switch((int)param_2) {
      case 0: ;
        *(undefined4 *)((int)this + 0xb0) = 1;
        break;
      case 2: ;
        *(undefined4 *)((int)this + 0xb0) = 4;
        break;
      case 3: ;
        *(undefined4 *)((int)this + 0xb0) = 6;
        break;
      default: ;
        *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
      case 1: ;
        *(undefined4 *)((int)this + 0xb0) = 2;
      }
    }
    else if (param_1 == (uint *)0x6a371e0) {
      *(float *)((int)this + 0xac) = param_2;
    }
    else if (param_1 == (uint *)0x9cd802a) {
      if (param_2 == 0.0) {
        *(undefined1 *)((int)this + 0x98) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x98) = 0;
      }
    }
  }
  else if (param_1 == (uint *)0x6df5822d) {
    *(int *)((int)this + 0x200) = (int)param_2;
    _Src = *(void **)((int)this + 0x15bb80);
    _Dst = *(void **)((int)this + 0x15bb7c);
    this_00 = (int *)((int)this + 0x15bb7c);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x15bb80) =
         *(int *)((int)this + 0x15bb80) + ((int)_Src - (int)_Dst >> 2) * -4;
    local_14 = (uint *)0x0;
    local_18 = 0;
    if (*(int *)((int)this + 0x200) == 1) {
      (**(code **)(**(int **)((int)this + 0x1f8) + 0x48))((void *)(*(int *)((int)this + 0x1f8)), 0xdf59188d,&local_18,&local_14);
    }
    else if (*(int *)((int)this + 0x200) == 2) {
      (**(code **)(**(int **)((int)this + 0x1f8) + 0x48))((void *)(*(int *)((int)this + 0x1f8)), 0xb5760a90,&local_18,&local_14);
    }
    FUN_0089cb60(this_00,local_18);
    memcpy((void *)*this_00,local_14,local_18 * 4);
    puVar1 = *(undefined4 **)((int)this + 0x119ba8);
    for (puVar3 = *(undefined4 **)((int)this + 0x119ba4); puVar3 != puVar1; puVar3 = puVar3 + 1) {
      (**(code **)(*(int *)*puVar3 + 0x20))
                ((void *)(*puVar3), *(undefined4 *)((int)this + 0x200),*this_00,
                 *(int *)((int)this + 0x15bb80) - *this_00 >> 2);
    }
    if (*(int *)((int)this + 0x157438) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)this + 0x157438) + -0x10;
    }
    if (this == (void *)0xffea8bc8) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)this + 0x157428;
    }
    while (iVar4 != iVar5) {
      (**(code **)(*(int *)(iVar4 + 4) + 0xc))((void *)(iVar4 + 4), 0x6df5822d,(float)*(int *)((int)this + 0x200),1);
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x10) + -0x10;
      }
    }
  }
  else if (param_1 == (uint *)0x899eb157) {
    if (param_2 == 0.0) {
      *(undefined1 *)((int)this + 0x99) = 0;
    }
    else {
      *(undefined1 *)((int)this + 0x99) = 1;
    }
  }
  uVar2 = *(uint *)((int)this + 0x137784);
  iVar4 = *(int *)((int)this + 0x137780);
  for (local_14 = *(uint **)(iVar4 + ((uint)param_1 % uVar2) * 4); local_14 != (uint *)0x0;
      local_14 = (uint *)local_14[2]) {
    if (param_1 == (uint *)*local_14) goto LAB_00a30729;
  }
  local_14 = *(uint **)(iVar4 + uVar2 * 4);
LAB_00a30729: ;
  if (local_14 == *(uint **)(iVar4 + uVar2 * 4)) {
    local_14 = param_1;
    local_10 = param_2;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0x13777c),local_c,(uint *)&local_14);
    return;
  }
  local_14[1] = (uint)param_2;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00a30940 @ 0x00a30940 (SporeApp(V2).c:995607) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
void FUN_00a30940_ghidra(void)
{
  GHIDRA_FRAME(0x9c4f8);
  extern uint LAB_01218e4e();
  int ****ppppiVar1;
  void *this;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined **ppuVar9;
  int *****pppppiVar10;
#define uStack_9c4f8 GHIDRA_FVAR(uint, 0x9c4f8)
#define iStack_9c4f4 GHIDRA_FVAR(int, 0x9c4f4)
#define iStack_9c4f0 GHIDRA_FVAR(int, 0x9c4f0)
#define piStack_9c4ec GHIDRA_FVAR(int *, 0x9c4ec)
#define piStack_9c4e8 GHIDRA_FVAR(int *, 0x9c4e8)
#define piStack_9c4e4 GHIDRA_FVAR(int *, 0x9c4e4)
  int ****appppiStack_9c4e0 [2];
#define ppppiStack_9c4d8 GHIDRA_FVAR(int ****, 0x9c4d8)
#define ppppiStack_9c4d4 GHIDRA_FVAR(int ****, 0x9c4d4)
#define iStack_9c4d0 GHIDRA_FVAR(int, 0x9c4d0)
#define uStack_9c4cc GHIDRA_FVAR(undefined4, 0x9c4cc)
#define uStack_9c4c8 GHIDRA_FVAR(uint, 0x9c4c8)
#define ppuStack_9c4c4 GHIDRA_FVAR(undefined **, 0x9c4c4)
#define iStack_9c4c0 GHIDRA_FVAR(int, 0x9c4c0)
#define uStack_9c4bc GHIDRA_FVAR(undefined4, 0x9c4bc)
#define uStack_9c4b0 GHIDRA_FVAR(uint, 0x9c4b0)
#define iStack_9c4ac GHIDRA_FVAR(int, 0x9c4ac)
#define iStack_9c4a8 GHIDRA_FVAR(int, 0x9c4a8)
#define piStack_9c4a4 GHIDRA_FVAR(int *, 0x9c4a4)
#define uStack_9c4a0 GHIDRA_FVAR(uint, 0x9c4a0)
#define iStack_9c49c GHIDRA_FVAR(int, 0x9c49c)
#define iStack_9c498 GHIDRA_FVAR(int, 0x9c498)
#define piStack_9c494 GHIDRA_FVAR(int *, 0x9c494)
#define piStack_9c490 GHIDRA_FVAR(int *, 0x9c490)
#define iStack_9c48c GHIDRA_FVAR(int, 0x9c48c)
#define piStack_9c488 GHIDRA_FVAR(int *, 0x9c488)
#define auStack_9c484 GHIDRA_FARR(undefined4, [2], 0x9c484)
#define auStack_9c47c GHIDRA_FARR(undefined4, [3], 0x9c47c)
#define auStack_9c470 GHIDRA_FARR(undefined1, [4], 0x9c470)
#define iStack_9c46c GHIDRA_FVAR(int, 0x9c46c)
#define piStack_9c468 GHIDRA_FVAR(int *, 0x9c468)
#define puStack_9c464 GHIDRA_FVAR(undefined4 *, 0x9c464)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_01218e4e;
  pvStack_14 = ExceptionList;
  ppuStack_9c4c4 = &PTR_LAB_01452a00;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_00a2df80(&piStack_9c468);
  GHIDRA_PART(uchar, local_c, 0) = 1;
  piVar4 = (int *)FUN_008de1a0();
  iStack_9c4d0 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  ppppiStack_9c4d8 = (int ****)&ppppiStack_9c4d8;
  uStack_9c4cc = 0;
  local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
  ppppiStack_9c4d4 = ppppiStack_9c4d8;
  (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), ppppiStack_9c4d8,0);
  pppppiVar10 = (int *****)appppiStack_9c4e0[0];
  if ((int *****)appppiStack_9c4e0[0] != appppiStack_9c4e0) {
    do {
      ppppiVar1 = pppppiVar10[2];
      iVar5 = (*(code *)(*ppppiVar1)[3])((void *)(ppppiVar1));
      if (iVar5 != 0x34728492) {
        ppuStack_9c4c4 = (undefined **)0x0;
        iStack_9c4c0 = 0;
        uStack_9c4bc = 0;
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),3);
        (*(code *)(*ppppiVar1)[0xc])((void *)(ppppiVar1), &ppuStack_9c4c4,&uStack_9c4cc);
        iVar5 = (iStack_9c4c0 - (int)ppuStack_9c4c4) / 0xc;
        ppuVar9 = ppuStack_9c4c4;
        if (0 < iVar5) {
          iVar8 = 0;
          iStack_9c4d0 = iVar5;
          do {
            uStack_9c4f8 = *(uint *)((int)ppuVar9 + iVar8);
            iStack_9c4f4 = *(int *)((int)ppuVar9 + iVar8 + 4);
            iStack_9c4f0 = *(int *)((int)ppuVar9 + iVar8 + 8);
            piVar4 = (int *)FUN_00a21dc0(auStack_9c470,&iStack_9c48c,&uStack_9c4f8);
            if ((int *)*piVar4 == &iStack_9c46c) {
              piStack_9c4e8 = (int *)0x0;
              pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),4);
              cVar3 = (*(code *)(*ppppiVar1)[0xd])((void *)(ppppiVar1), &uStack_9c4f8,&piStack_9c4e8,1,3,1,0);
              if (cVar3 != '\0') {
                puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Audio/ResourceConfiguration/Preload",0);
                if (puVar6 == (undefined4 *)0x0) {
                  piVar4 = (int *)0x0;
                }
                else {
                  piVar4 = (int *)FUN_00a17be0(puVar6);
                }
                piStack_9c490 = piVar4;
                if (piVar4 != (int *)0x0) {
                  (**(code **)*piVar4)((void *)(piVar4));
                }
                piVar4[2] = uStack_9c4f8;
                piVar4[3] = iStack_9c4f4;
                piVar4[4] = iStack_9c4f0;
                GHIDRA_PART(uchar, pvStack_14, 0) = 5;
                piVar7 = (int *)(**(code **)(*piStack_9c4e8 + 0x18))((void *)(piStack_9c4e8));
                iVar5 = FUN_00a19e90(piVar4,piVar7);
                if ((char)iVar5 != '\0') {
                  uStack_9c4a0 = uStack_9c4f8;
                  iStack_9c49c = iStack_9c4f4;
                  iStack_9c498 = iStack_9c4f0;
                  piStack_9c494 = piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                  uStack_9c4c8 = uStack_9c4c8 & 0xffffff00;
                  GHIDRA_PART(uchar, pvStack_14, 0) = 6;
                  FUN_00a2b120(auStack_9c470,auStack_9c484,&uStack_9c4a0);
                  GHIDRA_PART(uchar, pvStack_14, 0) = 5;
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                  piStack_9c488 = piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                  uStack_9c4b0 = uStack_9c4f8;
                  iStack_9c4ac = iStack_9c4f4;
                  iStack_9c4a8 = iStack_9c4f0;
                  GHIDRA_PART(uchar, pvStack_14, 0) = 7;
                  piStack_9c4a4 = piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                  piStack_9c4ec = (int *)((uint)piStack_9c4ec & 0xffffff00);
                  GHIDRA_PART(uchar, pvStack_14, 0) = 8;
                  FUN_00a26b00(piStack_9c4e4 + 0x4627f,auStack_9c47c,&uStack_9c4b0);
                  GHIDRA_PART(uchar, pvStack_14, 0) = 7;
                  if (piStack_9c4a4 != (int *)0x0) {
                    (**(code **)(*piStack_9c4a4 + 4))((void *)(piStack_9c4a4));
                  }
                  GHIDRA_PART(uchar, pvStack_14, 0) = 5;
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                }
                pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),4);
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
              }
              pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),3);
              ppuVar9 = ppuStack_9c4c4;
              if (piStack_9c4e8 != (int *)0x0) {
                (**(code **)(*piStack_9c4e8 + 8))((void *)(piStack_9c4e8));
                ppuVar9 = ppuStack_9c4c4;
              }
            }
            iVar8 = iVar8 + 0xc;
            iStack_9c4d0 = iStack_9c4d0 + -1;
          } while (iStack_9c4d0 != 0);
        }
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),2);
        if ((ppuVar9 != (undefined **)0x0) && (ppuVar9[-1] != (undefined *)0x0)) {
          FUN_00f47380((int)ppuVar9);
        }
      }
      pppppiVar10 = (int *****)*pppppiVar10;
    } while (pppppiVar10 != appppiStack_9c4e0);
  }
  piVar4 = piStack_9c468;
  if (piStack_9c468 != &iStack_9c46c) {
    do {
      this = (void *)piVar4[7];
      uStack_9c4f8 = 0;
      iStack_9c4f4 = 0;
      iStack_9c4f0 = 0;
      cVar3 = (**(code **)(*(int *)((int)this + 0x14) + 0x34))((void *)((int)this + 0x14), 0x5f6317d5,&uStack_9c4f8);
      if (cVar3 != '\0') {
        if ((iStack_9c4f0 == 0) || (iStack_9c4f0 == -1)) {
          iStack_9c4f0 = 0x21407ee;
        }
        if ((iStack_9c4f4 == 0) || (iStack_9c4f4 == -1)) {
          iStack_9c4f4 = 0x2b9f662;
        }
        piVar7 = (int *)0x0;
        piStack_9c4ec = (int *)0x0;
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),9);
        FUN_00a21dc0(auStack_9c470,(int *)&piStack_9c4e4,&uStack_9c4f8);
        if (piStack_9c4e4 != &iStack_9c46c) {
          piVar2 = (int *)piStack_9c4e4[7];
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
            piVar7 = piVar2;
            piStack_9c4ec = piVar2;
          }
          FUN_00a17820(this,piVar7);
        }
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),2);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != &iStack_9c46c);
  }
  piVar4 = piStack_9c468;
  if (piStack_9c468 != &iStack_9c46c) {
    do {
      FUN_00a18910((uint *)piVar4[7]);
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != &iStack_9c46c);
  }
  GHIDRA_PART(uchar, pvStack_14, 0) = 1;
  if ((int *****)appppiStack_9c4e0[0] != appppiStack_9c4e0) {
    do {
      pppppiVar10 = (int *****)*appppiStack_9c4e0[0];
      (*(code *)(*ppppiStack_9c4d8)[3])((void *)(ppppiStack_9c4d8), appppiStack_9c4e0[0],0xc);
      appppiStack_9c4e0[0] = (int ****)pppppiVar10;
    } while (pppppiVar10 != appppiStack_9c4e0);
  }
  pvStack_14 = (void *)((uint)GHIDRA_PART(uint3, pvStack_14, 1) << 8);
  FUN_006ae600(auStack_9c470,puStack_9c464);
  ExceptionList = (void *)0xa30966;
  return;
}
#undef uStack_9c4f8
#undef iStack_9c4f4
#undef iStack_9c4f0
#undef piStack_9c4ec
#undef piStack_9c4e8
#undef piStack_9c4e4
#undef ppppiStack_9c4d8
#undef ppppiStack_9c4d4
#undef iStack_9c4d0
#undef uStack_9c4cc
#undef uStack_9c4c8
#undef ppuStack_9c4c4
#undef iStack_9c4c0
#undef uStack_9c4bc
#undef uStack_9c4b0
#undef iStack_9c4ac
#undef iStack_9c4a8
#undef piStack_9c4a4
#undef uStack_9c4a0
#undef iStack_9c49c
#undef iStack_9c498
#undef piStack_9c494
#undef piStack_9c490
#undef iStack_9c48c
#undef piStack_9c488
#undef auStack_9c484
#undef auStack_9c47c
#undef auStack_9c470
#undef iStack_9c46c
#undef piStack_9c468
#undef puStack_9c464
#undef pvStack_14
#undef puStack_10
#undef local_c

// FUN_00a31800 @ 0x00a31800 (SporeApp(V2).c:996276) [ci_lift, code_label, regvars, vcall_this, vcall_this_var]
#undef DAT_0166d9fc
#undef DAT_016e61a8
#define DAT_0166d9fc (*(undefined4 *)GIMG(0x166d9fc))
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a31800_ghidra(int *param_1)
{
  extern uint LAB_01218ee0();
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  uint _NewValue;
  undefined4 uVar9;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218ee0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a0fdd0(param_1 + 0xad);
  (**(code **)(*param_1 + 0x1b8))((void *)(param_1));
  (**(code **)(*param_1 + 0xdc))((void *)(param_1));
  (**(code **)(*param_1 + 0x80))((void *)(param_1), 1);
  piVar4 = param_1 + 0x55f18;
  if ((int *)*piVar4 != piVar4) {
    piVar1 = (int *)*piVar4;
    param_1[0x563d2] = (int)piVar1;
    while (piVar1 != piVar4) {
      iVar2 = param_1[0x563d2];
      (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), 0x49742400,0x49742400);
      if (param_1[0x563d2] == iVar2) {
        param_1[0x563d2] = *(int *)param_1[0x563d2];
      }
      piVar1 = (int *)param_1[0x563d2];
    }
  }
  pcVar3 = *(code **)(*param_1 + 0x1d0);
  param_1[0x84] = 0;
  (*pcVar3)((void *)(param_1));
  (**(code **)(*param_1 + 0x1cc))((void *)(param_1));
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    param_1[2] = 0;
    FUN_00571db0(piVar4,param_1[3],param_1[4],param_1[5],param_1[6]);
  }
  if (param_1[0x3a] != 0) {
    if (DAT_016e61a8 != 0) {
      FUN_0112c600(DAT_016e61a8);
    }
    puStack_8 = (undefined1 *)0x0;
    FUN_0112e410((int *)param_1[0x3a]);
    param_1[0x3a] = 0;
    puStack_8 = (undefined1 *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      FUN_0112c620(DAT_016e61a8);
    }
  }
  if (param_1[0x29] != 0) {
    _NewValue = _controlfp(0,0);
    if ((_NewValue & 0x30000) != 0x10000) {
      _controlfp(0x10000,0x30000);
    }
    puStack_8 = (undefined1 *)0x1;
    FUN_0112c880(param_1[0x29]);
    param_1[0x29] = 0;
    puStack_8 = (undefined1 *)0xffffffff;
    if ((_NewValue & 0x30000) != 0x10000) {
      _controlfp(_NewValue,0x30000);
    }
  }
  FUN_011e5d30();
  piVar4 = param_1 + 0x55f18;
  if ((int *)*piVar4 != piVar4) {
    piVar1 = (int *)*piVar4;
    param_1[0x563d2] = (int)piVar1;
    while (piVar1 != piVar4) {
      iVar2 = param_1[0x563d2];
      (**(code **)(*param_1 + 0x74))((void *)(param_1), *(undefined4 *)(iVar2 + 8));
      if (param_1[0x563d2] == iVar2) {
        param_1[0x563d2] = *(int *)param_1[0x563d2];
      }
      piVar1 = (int *)param_1[0x563d2];
    }
    FUN_00a222c0(piVar4);
    *piVar4 = (int)piVar4;
    param_1[0x55f19] = (int)piVar4;
  }
  FUN_00a1b6c0(param_1 + 0x101,param_1[0x102],param_1[0x103]);
  param_1[0x104] = 0;
  FUN_00a24480(param_1 + 0x4fd,param_1[0x4fe],param_1[0x4ff]);
  param_1[0x500] = 0;
  FUN_00a1b6c0(param_1 + 0x8f9,param_1[0x8fa],param_1[0x8fb]);
  param_1[0x8fc] = 0;
  FUN_00a1b6c0(param_1 + 0xcf5,param_1[0xcf6],param_1[0xcf7]);
  param_1[0xcf8] = 0;
  FUN_00a276e0(param_1 + 0x20109,param_1[0x2010a],param_1[0x2010b]);
  param_1[0x2010c] = 0;
  FUN_00b6fdf0(param_1[0x46280],param_1[0x46281]);
  param_1[0x46282] = 0;
  FUN_00b6fdf0(param_1[0x46288],param_1[0x46289]);
  param_1[0x4628a] = 0;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x4629a]);
  piVar4 = param_1 + 0x46298;
  param_1[0x46299] = (int)piVar4;
  param_1[0x4629a] = 0;
  *(undefined1 *)(param_1 + 0x4629b) = 0;
  param_1[0x4629c] = 0;
  *piVar4 = (int)piVar4;
  FUN_00a1b6c0(param_1 + 0x4629e,param_1[0x4629f],param_1[0x462a0]);
  param_1[0x462a1] = 0;
  FUN_00a26f30(param_1[0x462e5],param_1[0x462e6]);
  param_1[0x462e7] = 0;
  FUN_00a1b6c0(param_1 + 0x462ec,param_1[0x462ed],param_1[0x462ee]);
  param_1[0x462ef] = 0;
  puVar5 = (undefined4 *)param_1[0x466e8];
  if (puVar5 != (undefined4 *)0x0) {
    FUN_00926410(puVar5);
    FUN_00f47380((int)puVar5);
  }
  param_1[0x466e8] = 0;
  FUN_00e25bd0(param_1 + 0x466e9,(int *)param_1[0x466e9],(int *)param_1[0x466ea]);
  FUN_00a24480(param_1 + 0x466ee,param_1[0x466ef],param_1[0x466f0]);
  param_1[0x466f1] = 0;
  FUN_00a1b6c0(param_1 + 0x468f6,param_1[0x468f7],param_1[0x468f8]);
  param_1[0x468f9] = 0;
  FUN_00a2f6e0(param_1 + 0x46cf2,param_1[0x46cf3],param_1[0x46cf4]);
  param_1[0x46cf5] = 0;
  FUN_00a2add0(param_1 + 0x49ded,param_1[0x49dee],param_1[0x49def]);
  param_1[0x49df0] = 0;
  FUN_0068fb70(param_1 + 0x4a2b8,param_1[0x4a2b9],param_1[0x4a2ba]);
  param_1[0x4a2bb] = 0;
  param_1[0x4b65a] = param_1[0x4b26b];
  param_1[0x4b65b] = param_1[0x4b26b];
  param_1[0x4b65c] = 0;
  FUN_0068fb70(param_1 + 0x4b65d,param_1[0x4b65e],param_1[0x4b65f]);
  param_1[0x4b660] = 0;
  param_1[0x4c9ff] = param_1[0x4c610];
  param_1[0x4ca00] = param_1[0x4c610];
  param_1[0x4ca01] = 0;
  FUN_0068fb70(param_1 + 0x4ca02,param_1[0x4ca03],param_1[0x4ca04]);
  param_1[0x4ca05] = 0;
  param_1[0x4dda4] = param_1[0x4d9b5];
  param_1[0x4dda5] = param_1[0x4d9b5];
  param_1[0x4dda6] = 0;
  pvVar6 = (void *)param_1[0x4dda8];
  pvVar7 = (void *)param_1[0x4dda7];
  memcpy(pvVar7,pvVar6,0);
  param_1[0x4dda8] = param_1[0x4dda8] + ((int)pvVar6 - (int)pvVar7 >> 2) * -4;
  piVar4 = param_1 + 0x55d0e;
  piVar1 = (int *)param_1[0x55d0e];
  while (piVar1 != piVar4) {
    piVar8 = (int *)*piVar1;
    piVar1[1] = 0;
    *piVar1 = 0;
    piVar1 = piVar8;
  }
  param_1[0x55d0f] = (int)piVar4;
  *piVar4 = (int)piVar4;
  FUN_00a24480(param_1 + 0x55d10,param_1[0x55d11],param_1[0x55d12]);
  param_1[0x55d13] = 0;
  pvVar6 = (void *)param_1[0x56ee0];
  pvVar7 = (void *)param_1[0x56edf];
  memcpy(pvVar7,pvVar6,0);
  param_1[0x56ee0] = param_1[0x56ee0] + ((int)pvVar6 - (int)pvVar7 >> 2) * -4;
  FUN_00b6fdf0(param_1[0x46290],param_1[0x46291]);
  param_1[0x46292] = 0;
  FUN_00a1b6c0(param_1 + 0x4dddf,param_1[0x4dde0],param_1[0x4dde1]);
  param_1[0x4dde2] = 0;
  piVar4 = (int *)param_1[0x56dde];
  if (piVar4 != (int *)0x0) {
    param_1[0x56dde] = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  uVar9 = FUN_00a1b6c0(param_1 + 0x4dffa,param_1[0x4dffb],param_1[0x4dffc]);
  param_1[0x4dffd] = 0;
  DAT_0166d9fc = 0;
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}
#undef DAT_0166d9fc
#undef DAT_016e61a8
#define DAT_0166d9fc (*(LPVOID *)GIMG(0x166d9fc))
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a31f20 @ 0x00a31f20 (SporeApp(V2).c:996461) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a31f20(void *this, void *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00a321f8();
  extern uint LAB_01218f26();
  int *piVar1;
  int iVar2;
  void *this_00;
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define auStack_a4 GHIDRA_FARR(undefined4, [2], 0xa4)
#define local_9c GHIDRA_FVAR(undefined **, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218f26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)Type_0b52a0((int)param_1);
  if (piVar1 == (int *)0x3a0fcce) {
    iVar2 = GetServer();
    piVar1 = (int *)0x0;
    if (iVar2 != 0) {
      FUN_00a0fab0(param_1,0x3a0fce5,&local_c4);
      FUN_00a0fab0(param_1,0x3475385,(int *)&local_c8);
      FUN_00a0fab0(param_1,0x39e3c9f,&local_c0);
      local_1c = 0x3a127dc;
      LOCK();
      local_98 = 0;
      UNLOCK();
      local_9c = &PTR_LAB_01452a28;
      local_4 = 1;
      local_94 = local_c4;
      local_8c = local_c8;
      local_14 = 7;
      local_84 = local_c0;
      piVar1 = (int *)GetServer();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x3a127dc,&local_9c,0);
      if (local_c4 == 0x3a129ee) {
        FUN_00a30f10((void *)((int)this + 0x11b3c8),&local_c8);
        FUN_00a23ef0((void *)((int)this + 0x128ae0),&local_bc,&local_c8);
        piVar1 = local_bc;
        if (local_bc !=
            *(int **)(*(int *)((int)this + 0x128ae4) + *(int *)((int)this + 0x128ae8) * 4)) {
          FUN_00a23db0((void *)((int)this + 0x128ae0),(int *)&local_bc,local_bc,piStack_b8);
          if (local_c8 - 0x3e9 < 1000) {
            this_00 = (void *)((int)this + 0x12c9ac);
          }
          else {
            piVar1 = (int *)(local_c8 - 1);
            if ((int *)0x3e7 < piVar1) goto LAB_00a321f8;
            iVar2 = *(int *)(*(int *)((int)this + 0x13280c) + *(int *)((int)this + 0x132810) * 4);
            piVar1 = (int *)FUN_00a23ef0((void *)((int)this + 0x132808),auStack_a4,&local_c8);
            if (*piVar1 != iVar2) goto LAB_00a321f8;
            this_00 = (void *)((int)this + 0x1366d4);
          }
          piVar1 = (int *)FUN_00a21d30(this_00,&local_c8);
        }
      }
    }
  }
  else if (piVar1 == (int *)0x407c01d) {
    FUN_00a0fab0(param_1,0x3475385,(int *)&local_bc);
    FUN_00a0fab0(param_1,0x34753a7,&local_b4);
    FUN_00a0fa70(param_1,0x34753aa,&local_ac);
    piVar1 = (int *)(**(code **)(*(int *)this + 0x1e4))((void *)(this), local_bc,local_b4,local_ac);
  }
  else if (piVar1 == (int *)0x45022f5) {
    iVar2 = GetServer();
    piVar1 = (int *)0x0;
    if (iVar2 != 0) {
      FUN_00a0fab0(param_1,0x4502316,(int *)&local_c8);
      FUN_00a0fab0(param_1,0x39e3c9f,&local_c4);
      FUN_00a0fab0(param_1,0x39e3ca6,&local_b0);
      FUN_00a0fab0(param_1,0x39e3caa,&local_a8);
      FUN_00a0fab0(param_1,0x39e3cb1,&local_c0);
      FUN_00a227a0(&local_9c,local_c8);
      local_94 = local_c4;
      local_8c = local_b0;
      local_14 = local_14 | 0xf;
      local_4 = 0;
      local_84 = local_a8;
      local_7c = local_c0;
      piVar1 = (int *)GetServer();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_c8,&local_9c,0);
    }
  }
LAB_00a321f8: ;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef piStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef auStack_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_84
#undef local_7c
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a32550 @ 0x00a32550 (SporeApp(V2).c:996720) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a32550_ghidra(undefined4 *param_1)
{
  extern uint LAB_01219232();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01219232;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01452d28;
  param_1[1] = &PTR_LAB_01452d14;
  local_4 = 0x30;
  FUN_007611f0(param_1[0x56efe],param_1[0x56eff]);
  param_1[0x56f00] = 0;
  if (1 < (uint)param_1[0x56eff]) {
    FUN_00f47380(param_1[0x56efe]);
  }
  iVar1 = param_1[0x56edf];
  if ((iVar1 != 0) && (iVar1 != param_1[0x56ee3])) {
    FUN_00f47380(iVar1);
  }
  FUN_00a26da0(param_1 + 0x56ddf);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x2f);
  if ((int *)param_1[0x56dde] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56dde] + 8))();
  }
  iVar1 = param_1[0x56dce];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x2d);
  FUN_00a24480(param_1 + 0x563d4,param_1[0x563d5],param_1[0x563d6]);
  puVar2 = (undefined4 *)param_1[0x563d5];
  param_1[0x563d7] = 0;
  if ((1 < (uint)param_1[0x563d6]) && (puVar2 != (undefined4 *)param_1[0x563e0])) {
    if ((puVar2 < (undefined4 *)param_1[0x563dd]) || ((undefined4 *)param_1[0x563de] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x563db];
      param_1[0x563db] = puVar2;
    }
  }
  FUN_00a222c0(param_1 + 0x55f18);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x2b);
  FUN_00a24480(param_1 + 0x55d10,param_1[0x55d11],param_1[0x55d12]);
  puVar2 = (undefined4 *)param_1[0x55d11];
  param_1[0x55d13] = 0;
  if ((1 < (uint)param_1[0x55d12]) && (puVar2 != (undefined4 *)param_1[0x55d1c])) {
    if ((puVar2 < (undefined4 *)param_1[0x55d19]) || ((undefined4 *)param_1[0x55d1a] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x55d17];
      param_1[0x55d17] = puVar2;
    }
  }
  FUN_00620230(param_1 + 0x55d0e);
  FUN_00a1b6c0(param_1 + 0x4dffa,param_1[0x4dffb],param_1[0x4dffc]);
  puVar2 = (undefined4 *)param_1[0x4dffb];
  param_1[0x4dffd] = 0;
  if ((1 < (uint)param_1[0x4dffc]) && (puVar2 != (undefined4 *)param_1[0x4e006])) {
    if ((puVar2 < (undefined4 *)param_1[0x4e003]) || ((undefined4 *)param_1[0x4e004] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4e001];
      param_1[0x4e001] = puVar2;
    }
  }
  FUN_0068fb70(param_1 + 0x4de57,param_1[0x4de58],param_1[0x4de59]);
  puVar2 = (undefined4 *)param_1[0x4de58];
  param_1[0x4de5a] = 0;
  if ((1 < (uint)param_1[0x4de59]) && (puVar2 != (undefined4 *)param_1[0x4de63])) {
    if ((puVar2 < (undefined4 *)param_1[0x4de60]) || ((undefined4 *)param_1[0x4de61] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4de5e];
      param_1[0x4de5e] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x4dddf,param_1[0x4dde0],param_1[0x4dde1]);
  puVar2 = (undefined4 *)param_1[0x4dde0];
  param_1[0x4dde2] = 0;
  if ((1 < (uint)param_1[0x4dde1]) && (puVar2 != (undefined4 *)param_1[0x4ddeb])) {
    if ((puVar2 < (undefined4 *)param_1[0x4dde8]) || ((undefined4 *)param_1[0x4dde9] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4dde6];
      param_1[0x4dde6] = puVar2;
    }
  }
  iVar1 = param_1[0x4dda7];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4ddab])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d9b5];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4d9b9])) {
    FUN_00f47380(iVar1);
  }
  FUN_0068fb70(param_1 + 0x4ca02,param_1[0x4ca03],param_1[0x4ca04]);
  puVar2 = (undefined4 *)param_1[0x4ca03];
  param_1[0x4ca05] = 0;
  if ((1 < (uint)param_1[0x4ca04]) && (puVar2 != (undefined4 *)param_1[0x4ca0e])) {
    if ((puVar2 < (undefined4 *)param_1[0x4ca0b]) || ((undefined4 *)param_1[0x4ca0c] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4ca09];
      param_1[0x4ca09] = puVar2;
    }
  }
  iVar1 = param_1[0x4c610];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4c614])) {
    FUN_00f47380(iVar1);
  }
  FUN_0068fb70(param_1 + 0x4b65d,param_1[0x4b65e],param_1[0x4b65f]);
  puVar2 = (undefined4 *)param_1[0x4b65e];
  param_1[0x4b660] = 0;
  if ((1 < (uint)param_1[0x4b65f]) && (puVar2 != (undefined4 *)param_1[0x4b669])) {
    if ((puVar2 < (undefined4 *)param_1[0x4b666]) || ((undefined4 *)param_1[0x4b667] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4b664];
      param_1[0x4b664] = puVar2;
    }
  }
  iVar1 = param_1[0x4b26b];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4b26f])) {
    FUN_00f47380(iVar1);
  }
  FUN_0068fb70(param_1 + 0x4a2b8,param_1[0x4a2b9],param_1[0x4a2ba]);
  puVar2 = (undefined4 *)param_1[0x4a2b9];
  param_1[0x4a2bb] = 0;
  if ((1 < (uint)param_1[0x4a2ba]) && (puVar2 != (undefined4 *)param_1[0x4a2c4])) {
    if ((puVar2 < (undefined4 *)param_1[0x4a2c1]) || ((undefined4 *)param_1[0x4a2c2] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4a2bf];
      param_1[0x4a2bf] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1f);
  FUN_00a2add0(param_1 + 0x49ded,param_1[0x49dee],param_1[0x49def]);
  puVar2 = (undefined4 *)param_1[0x49dee];
  param_1[0x49df0] = 0;
  if ((1 < (uint)param_1[0x49def]) && (puVar2 != (undefined4 *)param_1[0x49df9])) {
    if ((puVar2 < (undefined4 *)param_1[0x49df6]) || ((undefined4 *)param_1[0x49df7] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x49df4];
      param_1[0x49df4] = puVar2;
    }
  }
  FUN_00a2f6e0(param_1 + 0x46cf2,param_1[0x46cf3],param_1[0x46cf4]);
  puVar2 = (undefined4 *)param_1[0x46cf3];
  param_1[0x46cf5] = 0;
  if ((1 < (uint)param_1[0x46cf4]) && (puVar2 != (undefined4 *)param_1[0x46cfe])) {
    if ((puVar2 < (undefined4 *)param_1[0x46cfb]) || ((undefined4 *)param_1[0x46cfc] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x46cf9];
      param_1[0x46cf9] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x468f6,param_1[0x468f7],param_1[0x468f8]);
  puVar2 = (undefined4 *)param_1[0x468f7];
  param_1[0x468f9] = 0;
  if ((1 < (uint)param_1[0x468f8]) && (puVar2 != (undefined4 *)param_1[0x46902])) {
    if ((puVar2 < (undefined4 *)param_1[0x468ff]) || ((undefined4 *)param_1[0x46900] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x468fd];
      param_1[0x468fd] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1c);
  FUN_00a24480(param_1 + 0x466ee,param_1[0x466ef],param_1[0x466f0]);
  puVar2 = (undefined4 *)param_1[0x466ef];
  param_1[0x466f1] = 0;
  if ((1 < (uint)param_1[0x466f0]) && (puVar2 != (undefined4 *)param_1[0x466fa])) {
    if ((puVar2 < (undefined4 *)param_1[0x466f7]) || ((undefined4 *)param_1[0x466f8] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x466f5];
      param_1[0x466f5] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1b);
  FUN_00a23920(param_1 + 0x466e9);
  FUN_00a1b6c0(param_1 + 0x462ec,param_1[0x462ed],param_1[0x462ee]);
  puVar2 = (undefined4 *)param_1[0x462ed];
  param_1[0x462ef] = 0;
  if ((1 < (uint)param_1[0x462ee]) && (puVar2 != (undefined4 *)param_1[0x462f8])) {
    if ((puVar2 < (undefined4 *)param_1[0x462f5]) || ((undefined4 *)param_1[0x462f6] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x462f3];
      param_1[0x462f3] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x19);
  FUN_00a26f30(param_1[0x462e5],param_1[0x462e6]);
  param_1[0x462e7] = 0;
  if (1 < (uint)param_1[0x462e6]) {
    FUN_00f47380(param_1[0x462e5]);
  }
  FUN_00a1b6c0(param_1 + 0x4629e,param_1[0x4629f],param_1[0x462a0]);
  puVar2 = (undefined4 *)param_1[0x4629f];
  param_1[0x462a1] = 0;
  if ((1 < (uint)param_1[0x462a0]) && (puVar2 != (undefined4 *)param_1[0x462aa])) {
    if ((puVar2 < (undefined4 *)param_1[0x462a7]) || ((undefined4 *)param_1[0x462a8] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x462a5];
      param_1[0x462a5] = puVar2;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 0x17;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x4629a]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x16);
  FUN_00b6fdf0(param_1[0x46290],param_1[0x46291]);
  param_1[0x46292] = 0;
  if (1 < (uint)param_1[0x46291]) {
    FUN_00f47380(param_1[0x46290]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x15);
  FUN_00b6fdf0(param_1[0x46288],param_1[0x46289]);
  param_1[0x4628a] = 0;
  if (1 < (uint)param_1[0x46289]) {
    FUN_00f47380(param_1[0x46288]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x14);
  FUN_00b6fdf0(param_1[0x46280],param_1[0x46281]);
  param_1[0x46282] = 0;
  if (1 < (uint)param_1[0x46281]) {
    FUN_00f47380(param_1[0x46280]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x13);
  FUN_00a276e0(param_1 + 0x20109,param_1[0x2010a],param_1[0x2010b]);
  puVar2 = (undefined4 *)param_1[0x2010a];
  param_1[0x2010c] = 0;
  if ((1 < (uint)param_1[0x2010b]) && (puVar2 != (undefined4 *)param_1[0x20115])) {
    if ((puVar2 < (undefined4 *)param_1[0x20112]) || ((undefined4 *)param_1[0x20113] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x20110];
      param_1[0x20110] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0xcf5,param_1[0xcf6],param_1[0xcf7]);
  puVar2 = (undefined4 *)param_1[0xcf6];
  param_1[0xcf8] = 0;
  if ((1 < (uint)param_1[0xcf7]) && (puVar2 != (undefined4 *)param_1[0xd01])) {
    if ((puVar2 < (undefined4 *)param_1[0xcfe]) || ((undefined4 *)param_1[0xcff] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0xcfc];
      param_1[0xcfc] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x8f9,param_1[0x8fa],param_1[0x8fb]);
  puVar2 = (undefined4 *)param_1[0x8fa];
  param_1[0x8fc] = 0;
  if ((1 < (uint)param_1[0x8fb]) && (puVar2 != (undefined4 *)param_1[0x905])) {
    if ((puVar2 < (undefined4 *)param_1[0x902]) || ((undefined4 *)param_1[0x903] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x900];
      param_1[0x900] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x10);
  FUN_00a24480(param_1 + 0x4fd,param_1[0x4fe],param_1[0x4ff]);
  puVar2 = (undefined4 *)param_1[0x4fe];
  param_1[0x500] = 0;
  if ((1 < (uint)param_1[0x4ff]) && (puVar2 != (undefined4 *)param_1[0x509])) {
    if ((puVar2 < (undefined4 *)param_1[0x506]) || ((undefined4 *)param_1[0x507] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x504];
      param_1[0x504] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x101,param_1[0x102],param_1[0x103]);
  puVar2 = (undefined4 *)param_1[0x102];
  param_1[0x104] = 0;
  if ((1 < (uint)param_1[0x103]) && (puVar2 != (undefined4 *)param_1[0x10d])) {
    if ((puVar2 < (undefined4 *)param_1[0x10a]) || ((undefined4 *)param_1[0x10b] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x108];
      param_1[0x108] = puVar2;
    }
  }
  iVar1 = param_1[0xe9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xad];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x99];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x85];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  FUN_00a227d0(param_1 + 0x66);
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_011e64d0((int)(param_1 + 0x3e));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x2e));
  param_1[0x28] = &PTR_LAB_0140de80;
  param_1[0x27] = &PTR_LAB_01403934;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  EA_Thread_Condition_dtor_Condition((int)(param_1 + 10));
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00922e10(param_1 + 8);
  piVar3 = (int *)param_1[2];
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != (int *)0x0) {
    param_1[2] = 0;
    FUN_00571db0(piVar3,param_1[3],param_1[4],param_1[5],param_1[6]);
  }
  param_1[1] = &PTR_FUN_013eb394;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a32ea0 @ 0x00a32ea0 (SporeApp(V2).c:997087) [ci_lift, frame]
void FUN_00a32ea0_ghidra(void *this, undefined4 param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this_00 = (void *)FUN_00a323e0((void *)((int)this + 0x11b3c8),&param_1);
  sym_1_find_082850(this_00,&local_14,&param_2);
  uVar1 = param_2;
  if (local_14 != *(uint *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4)) {
    *(undefined4 *)(local_14 + 4) = param_3;
    return;
  }
  param_2 = param_2 & 0xffffff00;
  local_14 = uVar1;
  local_10 = param_3;
  sym_1_DoInsertValue_0828b0(this_00,local_c,&local_14);
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a32f20 @ 0x00a32f20 (SporeApp(V2).c:997114) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0166d9f4
#undef _DAT_0166da98
#undef _DAT_0166daa0
#undef _DAT_0166de90
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
#define _DAT_0166da98 (*(undefined4 *)GIMG(0x166da98))
#define _DAT_0166daa0 (*(undefined4 *)GIMG(0x166daa0))
#define _DAT_0166de90 (*(undefined4 *)GIMG(0x166de90))
void FUN_00a32f20_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  extern uint LAB_00a33070();
  extern uint LAB_00a331d7();
  extern uint LAB_01219253();
  extern uint LAB_013c1810();
  uint *puVar1;
  undefined4 *this_00;
  void *this_01;
  int *piVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
#define local_98 GHIDRA_FVAR(LARGE_INTEGER, 0x98)
#define local_90 GHIDRA_FVAR(DWORD, 0x90)
#define local_8c GHIDRA_FVAR(LONG, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
  LARGE_INTEGER LStack_70;
  LARGE_INTEGER LStack_68;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define aiStack_58 GHIDRA_FARR(int, [2], 0x58)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [24], 0x4c)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [24], 0x2c)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219253;
  pvStack_c = ExceptionList;
  uVar10 = 0;
  ExceptionList = &pvStack_c;
  FUN_0093a560(&local_90,4,'\0');
  if (local_80 == 1) {
    uVar3 = rdtsc();
    local_98.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
    local_90 = (DWORD)uVar3;
  }
  else {
    QueryPerformanceCounter(&local_98);
    local_90 = local_98.s.LowPart;
  }
  this_00 = (undefined4 *)((int)this + 0x2b4);
  local_88 = 0;
  local_84 = 0;
  local_8c = local_98.s.HighPart;
  bVar4 = FUN_00a0f980((int)this_00);
  if ((bVar4) && (*(char *)((int)this + 0x3f4) != '\0')) {
    if (DAT_0166d9f4 != (int *)0x0) {
      (**(code **)(*DAT_0166d9f4 + 0xc0))((void *)(DAT_0166d9f4));
    }
    local_4 = 0;
    *(undefined1 *)((int)this + 0x3f4) = 0;
    FUN_00a0fee0(this_00,(int *)((int)this + 0x264));
    local_4 = 0xffffffff;
    if (DAT_0166d9f4 != (int *)0x0) {
      (**(code **)(*DAT_0166d9f4 + 0xc4))((void *)(DAT_0166d9f4));
    }
    FUN_00a0fdc0(this_00);
  }
  bVar4 = FUN_00a0f980((int)this_00);
  if (!bVar4) {
    iVar8 = *(int *)((int)this + 0x204);
    FUN_0093a560(auStack_4c,3,'\0');
    FUN_0093a480(auStack_4c,iVar8,'\x01');
    do {
      uVar10 = uVar10 + 1;
      if ((uVar10 & 3) == 0) {
        QueryPerformanceCounter(&LStack_70);
        iStack_5c = (iStack_30 - GHIDRA_PART(uint, LStack_70, 4)) - (uint)(uStack_34 < LStack_70.s.LowPart);
        if (iStack_5c < 0) goto LAB_00a33070;
      }
      uVar6 = FUN_00a0f9a0((int)this_00);
      if ((char)uVar6 == '\0') goto LAB_00a33070;
      iVar8 = *(int *)this;
      iVar7 = FUN_009892e0((int)this_00);
      (**(code **)(iVar8 + 0x130))(iVar7);
    } while( true );
  }
LAB_00a3308a: ;
  uVar10 = 0;
  if ((((*(char *)((int)this + 0x96) == '\0') && (*(char *)((int)this + 0x99) == '\0')) &&
      (*(char *)((int)this + 0x97) == '\0')) && (*(char *)((int)this + 0x98) == '\0')) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  GHIDRA_PART(uchar, local_98.s.LowPart, 0) = cVar5;
  if (cVar5 != *(char *)((int)this + 0x9a)) {
    FUN_00a233b0(this,local_98.s.LowPart,'\0');
  }
  piVar9 = (int *)((int)this + 0x157c60);
  if ((int *)*piVar9 != piVar9) {
    local_98.s.LowPart = (DWORD)(param_1 - *(float *)((int)this + 0x210));
    if ((float)local_98.s.LowPart < 0.0) {
      local_98.s.LowPart = 0;
    }
    if (*(int **)((int)this + 0x158f48) == piVar9) {
      (**(code **)(*(int *)this + 0x208))((void *)(this), local_98.s.LowPart,*(undefined4 *)((int)this + 0x15b6b0));
      *(float *)((int)this + 0x210) = param_1;
      *(int *)((int)this + 0x158f48) = *piVar9;
    }
    iVar8 = *(int *)((int)this + 0x20c);
    FUN_0093a560(auStack_2c,3,'\0');
    FUN_0093a480(auStack_2c,iVar8,'\x01');
while (true) {
      uVar10 = uVar10 + 1;
      if ((uVar10 & 3) == 0) {
        QueryPerformanceCounter(&LStack_68);
        iStack_5c = (iStack_10 - GHIDRA_PART(uint, LStack_68, 4)) - (uint)(uStack_14 < LStack_68.s.LowPart);
        if (iStack_5c < 0) goto LAB_00a331d7;
      }
      piVar2 = *(int **)((int)this + 0x158f48);
      if (piVar2 == piVar9) goto LAB_00a331d7;
      (**(code **)(*(int *)piVar2[2] + 8))(param_1,local_98.s.LowPart);
      if (*(int **)((int)this + 0x158f48) == piVar2) {
        *(undefined4 *)((int)this + 0x158f48) = **(undefined4 **)((int)this + 0x158f48);
      }
}
  }
LAB_00a33257: ;
  (**(code **)(*(int *)this + 0x204))((void *)(this));
  if (*(int *)((int)this + 0x15b77c) != *(int *)((int)this + 0x15b780)) {
    do {
      if ((_DAT_0166de90 & 1) == 0) {
        _DAT_0166de90 = _DAT_0166de90 | 1;
        _DAT_0166daa0 = &DAT_0166daa8;
        DAT_0166da94 = &DAT_0166daa8;
        DAT_0166da90 = &DAT_0166daa8;
        _DAT_0166da98 = &DAT_0166de90;
        _atexit((_func_4879 *)&LAB_013c1810);
      }
      FUN_00a32320(&DAT_0166da90,(undefined4 **)((int)this + 0x15b77c));
      local_98.s.LowPart = (DWORD)DAT_0166da94;
      if (DAT_0166da90 != DAT_0166da94) {
        puVar11 = DAT_0166da90 + 1;
        do {
          uVar10 = puVar11[-1];
          if (uVar10 == 0x3a0fd6e) {
            piVar9 = (int *)(**(code **)(*(int *)this + 0x1d4))((void *)(this), *puVar11);
            piStack_50 = piVar9;
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            local_4 = 1;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0x18))((void *)(piVar9), 0,1);
            }
            local_4 = 0xffffffff;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 4))((void *)(piVar9));
            }
LAB_00a33445: ;
            this_01 = (void *)((int)this + 0x3a4);
            FUN_00a102e0(this_01,0x3a0fcce);
            thunk_FUN_00a10120(this_01,0x3a0fce5,puVar11[-1]);
            thunk_FUN_00a10120(this_01,0x3475385,*puVar11);
            thunk_FUN_00a10120(this_01,0x39e3c9f,puVar11[1]);
            thunk_FUN_00a10120(this_01,0x39e3ca6,puVar11[2]);
            FUN_00a0f940((int)this_01);
          }
          else {
            if (uVar10 == 0x3a129ee) {
              if ((2000 < *puVar11) && (*puVar11 < 0xbb9)) {
                FUN_00a23ef0((void *)((int)this + 0x12d974),aiStack_58,puVar11);
                if (aiStack_58[0] !=
                    *(int *)(*(int *)((int)this + 0x12d978) + *(int *)((int)this + 0x12d97c) * 4)) {
                  FUN_00a23d20((void *)((int)this + 0x12d974),puVar11);
                  **(uint **)((int)this + 0x132800) = *puVar11;
                  *(int *)((int)this + 0x132800) = *(int *)((int)this + 0x132800) + 4;
                  if (*(int *)((int)this + 0x132800) == *(int *)((int)this + 0x131844)) {
                    *(undefined4 *)((int)this + 0x132800) = *(undefined4 *)((int)this + 0x131840);
                  }
                  if (*(int *)((int)this + 0x132800) == *(int *)((int)this + 0x1327fc)) {
                    iVar8 = *(int *)((int)this + 0x1327fc) + 4;
                    *(int *)((int)this + 0x1327fc) = iVar8;
                    if (iVar8 == *(int *)((int)this + 0x131844)) {
                      *(undefined4 *)((int)this + 0x1327fc) = *(undefined4 *)((int)this + 0x131840);
                    }
                  }
                  else {
                    *(int *)((int)this + 0x132804) = *(int *)((int)this + 0x132804) + 1;
                  }
                }
              }
              goto LAB_00a33445;
            }
            if (uVar10 != 0x63e3de7) goto LAB_00a33445;
            if ((int *)puVar11[3] != (int *)0x0) {
              (**(code **)(*(int *)puVar11[3] + 0x18))(puVar11[1],puVar11[2] != 0);
              piVar9 = (int *)puVar11[3];
              if (piVar9 != (int *)0x0) {
                puVar11[3] = 0;
                (**(code **)(*piVar9 + 4))((void *)(piVar9));
              }
            }
          }
          puVar1 = puVar11 + 4;
          puVar11 = puVar11 + 5;
        } while (puVar1 != (uint *)local_98.s.LowPart);
      }
      FUN_00a2ae90(&DAT_0166da90,DAT_0166da90,DAT_0166da94);
    } while (*(int *)((int)this + 0x15b77c) != *(int *)((int)this + 0x15b780));
  }
  ExceptionList = pvStack_c;
  return;
LAB_00a33070: ;
  iVar8 = FUN_00a0f990((int)this_00);
  if (iVar8 == 0) {
    FUN_00a0fdd0(this_00);
    *(int *)((int)this + 0x3f8) = *(int *)((int)this + 0x3f8) + 1;
  }
  goto LAB_00a3308a;
LAB_00a331d7: ;
  if (*(int **)((int)this + 0x158f48) == piVar9) {
    FUN_00594410((void *)((int)this + 0x158f50),&iStack_78);
    iVar8 = *(int *)(*(int *)((int)this + 0x158f54) + *(int *)((int)this + 0x158f58) * 4);
    while (iStack_78 != iVar8) {
      (**(code **)(**(int **)(iStack_78 + 4) + 0x24))((void *)(*(int *)(iStack_78 + 4)), *(undefined4 *)((int)this + 0x15b6b0));
      iStack_78 = *(int *)(iStack_78 + 8);
      while (iStack_78 == 0) {
        piVar9 = (int *)(iStack_74 + 4);
        iStack_74 = iStack_74 + 4;
        iStack_78 = *piVar9;
      }
    }
    (**(code **)(*(int *)this + 0x13c))((void *)(this));
    FUN_00a28810((int)this);
    (**(code **)(*(int *)this + 0x20c))((void *)(this));
  }
  goto LAB_00a33257;
}
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef iStack_78
#undef iStack_74
#undef iStack_5c
#undef aiStack_58
#undef piStack_50
#undef auStack_4c
#undef uStack_34
#undef iStack_30
#undef auStack_2c
#undef uStack_14
#undef iStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_0166d9f4
#undef _DAT_0166da98
#undef _DAT_0166daa0
#undef _DAT_0166de90
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// FUN_00a33600 @ 0x00a33600 (SporeApp(V2).c:997407) [ci_lift, code_label, partial_var, regvars]
undefined4 * FUN_00a33600_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121953e();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121953e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01452d28;
  param_1[1] = &PTR_LAB_01452d14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_4 = 1;
  uStack_3 = 0;
  param_1[7] = 0;
  FUN_00743b50(param_1 + 8);
  local_4 = 2;
  FUN_00921f00(param_1 + 10,(undefined1 *)0x0,'\x01');
  param_1[0x24] = 0x1f400;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 0;
  *(undefined1 *)((int)param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  param_1[0x27] = &PTR_LAB_01452a08;
  param_1[0x28] = &PTR_LAB_01452a18;
  param_1[0x2a] = 0x3f800000;
  local_4 = 5;
  param_1[0x2b] = 0x472c4400;
  param_1[0x2c] = 2;
  sym_0Mutex(param_1 + 0x2e,(char *)0x0,'\x01');
  local_4 = 6;
  param_1[0x3b] = 10;
  param_1[0x3c] = 0x1f400;
  param_1[0x3d] = 2;
  FUN_011e64f0(param_1 + 0x3e,"audio filesys",0,0);
  local_4 = 7;
  FUN_00a247f0(param_1 + 0x66);
  param_1[0x7e] = 0;
  local_4 = 9;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  param_1[0x80] = 3;
  param_1[0x81] = 500;
  param_1[0x82] = 500;
  param_1[0x83] = 500;
  param_1[0x84] = 0;
  FUN_00a0fdf0(param_1 + 0x85);
  local_4 = 10;
  FUN_00a0fdf0(param_1 + 0x99);
  local_4 = 0xb;
  FUN_00a0fdf0(param_1 + 0xad);
  local_4 = 0xc;
  FUN_00a0fdf0(param_1 + 0xc1);
  local_4 = 0xd;
  FUN_00a0fdf0(param_1 + 0xd5);
  local_4 = 0xe;
  FUN_00a0fdf0(param_1 + 0xe9);
  *(undefined1 *)(param_1 + 0xfd) = 0;
  *(undefined1 *)((int)param_1 + 0x3f5) = 0;
  local_4 = 0xf;
  param_1[0xfe] = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  *(undefined1 *)((int)param_1 + 0x3fd) = 1;
  param_1[0x100] = 0x40a00000;
  FUN_00a2a210(param_1 + 0x101);
  local_4 = 0x10;
  FUN_00a2f210(param_1 + 0x4fd);
  local_4 = 0x11;
  FUN_00a2a210(param_1 + 0x8f9);
  local_4 = 0x12;
  FUN_00a2a310(param_1 + 0xcf5);
  local_4 = 0x13;
  FUN_00a30e10(param_1 + 0x20109);
  param_1[0x46283] = 0x3f800000;
  param_1[0x46284] = 0x40000000;
  param_1[0x46281] = 1;
  param_1[0x46280] = &DAT_0154df28;
  param_1[0x46282] = 0;
  param_1[0x46285] = 0;
  param_1[0x4628b] = 0x3f800000;
  param_1[0x4628c] = 0x40000000;
  param_1[0x46289] = 1;
  param_1[0x46288] = &DAT_0154df28;
  param_1[0x4628a] = 0;
  param_1[0x4628d] = 0;
  param_1[0x46293] = 0x3f800000;
  param_1[0x46294] = 0x40000000;
  param_1[0x46291] = 1;
  param_1[0x46290] = &DAT_0154df28;
  param_1[0x46292] = 0;
  param_1[0x46295] = 0;
  puVar1 = param_1 + 0x46298;
  param_1[0x46299] = 0;
  param_1[0x4629a] = 0;
  param_1[0x4629b] = 0;
  *puVar1 = puVar1;
  param_1[0x46299] = puVar1;
  param_1[0x4629a] = 0;
  *(undefined1 *)(param_1 + 0x4629b) = 0;
  param_1[0x4629c] = 0;
  local_4 = 0x18;
  FUN_00a2a410(param_1 + 0x4629e);
  param_1[0x462e8] = 0x3f800000;
  param_1[0x462e9] = 0x40000000;
  param_1[0x462e6] = 1;
  param_1[0x462e5] = &DAT_0154df28;
  param_1[0x462e7] = 0;
  param_1[0x462ea] = 0;
  local_4 = 0x1a;
  FUN_00a2a210(param_1 + 0x462ec);
  param_1[0x466e9] = 0;
  param_1[0x466ea] = 0;
  param_1[0x466eb] = 0;
  local_4 = 0x1c;
  FUN_00a2f310(param_1 + 0x466ee);
  local_4 = 0x1d;
  FUN_00a2a210(param_1 + 0x468f6);
  local_4 = 0x1e;
  FUN_00a33500(param_1 + 0x46cf2);
  local_4 = 0x1f;
  FUN_00a32220(param_1 + 0x49ded);
  local_4 = 0x20;
  FUN_00a2a570(param_1 + 0x4a2b8);
  local_4 = 0x21;
  FUN_00a31040(param_1 + 0x4b26b,1000);
  local_4 = 0x22;
  FUN_00a2a570(param_1 + 0x4b65d);
  local_4 = 0x23;
  FUN_00a31040(param_1 + 0x4c610,1000);
  local_4 = 0x24;
  FUN_00a2a570(param_1 + 0x4ca02);
  local_4 = 0x25;
  FUN_00a31040(param_1 + 0x4d9b5,1000);
  puVar1 = param_1 + 0x4ddad;
  param_1[0x4ddab] = puVar1;
  param_1[0x4dda8] = puVar1;
  param_1[0x4dda7] = puVar1;
  param_1[0x4dda9] = param_1 + 0x4dddf;
  local_4 = 0x27;
  FUN_00a1e320(param_1 + 0x4dddf);
  local_4 = 0x28;
  FUN_00a2a670(param_1 + 0x4de57);
  local_4 = 0x29;
  FUN_00a2a770(param_1 + 0x4dffa);
  puVar1 = param_1 + 0x55d0e;
  param_1[0x55d0f] = puVar1;
  *puVar1 = puVar1;
  local_4 = 0x2b;
  FUN_00a2f310(param_1 + 0x55d10);
  local_4 = 0x2c;
  FUN_00a26990(param_1 + 0x55f18);
  param_1[0x563d2] = param_1 + 0x55f18;
  local_4 = CONCAT31(uStack_3,0x2d);
  param_1[0x563d3] = 0;
  FUN_00a2f410(param_1 + 0x563d4);
  param_1[0x56dac] = 0;
  param_1[0x56dad] = 0;
  param_1[0x56dae] = 0;
  param_1[0x56daf] = 0;
  param_1[0x56dce] = 0;
  param_1[0x56dcf] = 0;
  param_1[0x56dd0] = 0;
  param_1[0x56dd4] = 0;
  param_1[0x56dd5] = 0;
  *(undefined8 *)(param_1 + 0x56dda) = 0x4034000000000000;
  param_1[0x56dd6] = 0;
  param_1[0x56dd7] = 0;
  param_1[0x56dd8] = 0;
  param_1[0x56dd9] = 100;
  param_1[0x56ddc] = 0x6400000;
  *(undefined1 *)(param_1 + 0x56ddd) = 0;
  param_1[0x56dde] = 0;
  puVar1 = param_1 + 0x56de5;
  param_1[0x56de3] = puVar1;
  param_1[0x56de0] = puVar1;
  param_1[0x56ddf] = puVar1;
  param_1[0x56de1] = param_1 + 0x56edf;
  puVar1 = param_1 + 0x56ee5;
  param_1[0x56ee3] = puVar1;
  param_1[0x56ee0] = puVar1;
  param_1[0x56edf] = puVar1;
  param_1[0x56ee1] = param_1 + 0x56ef9;
  *(undefined1 *)(param_1 + 0x56efc) = 0;
  param_1[0x56f02] = 0x40000000;
  param_1[0x56f01] = 0x3f800000;
  param_1[0x56eff] = 1;
  param_1[0x56efe] = &DAT_0154df28;
  param_1[0x56f00] = 0;
  param_1[0x56f03] = 0;
  param_1[0x56db6] = DAT_0166da00;
  param_1[0x56db7] = DAT_0166da04;
  param_1[0x56db8] = DAT_0166da08;
  param_1[0x56dbc] = 0x3f800000;
  param_1[0x56dbd] = 0;
  param_1[0x56dbe] = 0;
  param_1[0x56dbf] = 0;
  param_1[0x56dc0] = 0x3f800000;
  param_1[0x56dc1] = 0;
  param_1[0x56dc2] = 0;
  param_1[0x56dc3] = 0;
  param_1[0x56dc4] = 0x3f800000;
  param_1[0x56db9] = DAT_0166da00;
  param_1[0x56dba] = DAT_0166da04;
  param_1[0x56dbb] = DAT_0166da08;
  param_1[0x56dc5] = 0x3f800000;
  param_1[0x56dc6] = 0;
  param_1[0x56dc7] = 0;
  param_1[0x56dc8] = 0;
  param_1[0x56dc9] = 0x3f800000;
  param_1[0x56dca] = 0;
  param_1[0x56dcb] = 0;
  param_1[0x56dcc] = 0;
  param_1[0x56dcd] = 0x3f800000;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00e23250 @ 0x00e23250 (SporeApp(V2).c:1609675) [vcall_this]
int FUN_00e23250(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0xa4);
  iVar3 = 0;
  if (uVar4 < *(uint *)(param_1 + 0xa8)) {
    do {
      piVar1 = *(int **)(uVar4 + 4);
      iVar2 = (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      if ((iVar2 == 2) || (iVar2 = (**(code **)(*piVar1 + 0xbc))((void *)(piVar1)), iVar2 == 4)) {
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0xa8));
  }
  return iVar3;
}
