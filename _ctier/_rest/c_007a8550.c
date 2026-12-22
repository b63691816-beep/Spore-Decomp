/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007a8550 @ 0x007a8550 (SporeApp(V2).c:560028)
void FUN_007a8550(void *this, wchar_t *param_1)
{
  int iVar1;
  
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  iVar1 = wcsncmp(*(wchar_t **)((int)this + 0x18),param_1,0x1f);
  if (iVar1 != 0) {
    wcsncpy(*(wchar_t **)((int)this + 0x18),param_1,0x1f);
    *(undefined2 *)(*(int *)((int)this + 0x18) + 0x3e) = 0;
    *(undefined1 *)((int)this + 0x1c) = 1;
  }
  return;
}

// FUN_007a85a0 @ 0x007a85a0 (SporeApp(V2).c:560047)
void FUN_007a85a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  if (*(float *)(*(int *)((int)this + 0x18) + 0x200) != param_1) {
    *(undefined1 *)((int)this + 0x1c) = 1;
    *(float *)(*(int *)((int)this + 0x18) + 0x200) = param_1;
  }
  return;
}

// FUN_007a85e0 @ 0x007a85e0 (SporeApp(V2).c:560062)
void FUN_007a85e0(void *this, float *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 & 0xff000000;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(*param_1 * 255.0) << 0x10;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1[1] * 255.0) << 8;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1[2] * 255.0);
  return;
}

// FUN_007a8660 @ 0x007a8660 (SporeApp(V2).c:560080) [ci_lift, code_label, regvars]
undefined4 FUN_007a8660_ghidra(void *this, int param_1)
{
  extern uint LAB_01214218();
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214218;
  local_c = ExceptionList;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  ExceptionList = &local_c;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar1 = FUN_011ef750(*(void **)(param_1 + 0x34),2,0);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x14);
      EnterCriticalSection(lpCriticalSection);
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return extraout_EAX_00 & 0xffffff00;
}

// FUN_007a8700 @ 0x007a8700 (SporeApp(V2).c:560116) [ci_lift, code_label, regvars]
undefined4 FUN_007a8700_ghidra(void *this, int param_1)
{
  extern uint LAB_01214218();
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214218;
  local_c = ExceptionList;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  ExceptionList = &local_c;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    rw_graphics_Raster_Unlock(*(void **)(param_1 + 0x34),param_1 + 8);
    *(undefined4 *)(param_1 + 0x38) = 0;
    LeaveCriticalSection(lpCriticalSection);
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return extraout_EAX_00 & 0xffffff00;
}

// FUN_007a8790 @ 0x007a8790 (SporeApp(V2).c:560148)
void FUN_007a8790(int *param_1)
{
  int iVar1;
  
  if ((char)param_1[3] != '\0') {
    iVar1 = param_1[4];
    *(undefined4 *)(iVar1 + 0xa380) = 0;
    *(undefined4 *)(iVar1 + 0xa37c) = 0;
  }
  FUN_00f47380(*param_1);
  FUN_00f47380(param_1[1]);
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    FUN_00890560(iVar1 + 0xa000);
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if (iVar1 != 0) {
    FUN_00890560(iVar1);
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_1[6]);
  return;
}

// FUN_007a8810 @ 0x007a8810 (SporeApp(V2).c:560176) [ci_lift, code_label, regvars, vcall_this]
void FUN_007a8810_ghidra(void)
{
  extern uint LAB_01212aea();
  int *this;
  undefined1 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (int *)DoAllocateBuckets_e68c90(0x1a8,"Graphics",0);
  local_4 = 0;
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    FUN_0088ae10(this,0);
    *this = (int)&PTR_FUN_0140f968;
    this[100] = 0;
    this[0x65] = 0;
    this[0x66] = 0;
  }
  puVar1 = &DAT_00000001;
  local_4 = 0xffffffff;
  (**(code **)(*this + 0x10))((void *)(this), 2);
  (**(code **)(*this + 8))((void *)(this), 1,0);
  FUN_0067dfe0(this);
  ExceptionList = puVar1;
  return;
}

// FUN_007a88b0 @ 0x007a88b0 (SporeApp(V2).c:560212)
int * FUN_007a88b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_0070f520(*(int **)((int)this + 400),*(int **)((int)this + 0x194));
  iVar1 = *(int *)((int)this + 400);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0088b450(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007a8910 @ 0x007a8910 (SporeApp(V2).c:560231)
void FUN_007a8910(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007a89d8;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Graphics",0);
LAB_007a89d8: ;
  puVar3 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_007a9080 @ 0x007a9080 (SporeApp(V2).c:560529) [ci_lift]
void FUN_007a9080_ghidra(void *this, uint param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if (param_2 < 0x801) {
    iVar1 = *(int *)((int)this + 8);
    if (0x800 < iVar1 + param_2) {
      if (0 < iVar1) {
        FUN_007a8a50(*(void **)((int)this + 0x10),*(undefined4 **)this,iVar1,
                     *(float **)((int)this + 4),'\x01');
      }
      *(undefined4 *)((int)this + 8) = 0xffffffff;
      FUN_007a8310(this);
    }
    iVar1 = EA_Text_Layout_GetGlyphs(*(void **)((int)this + 0x14),param_1,param_2,param_3,param_4,
                         *(int **)(*(int *)((int)*(void **)((int)this + 0x14) + 0x1c) + 0x10),
                         (undefined4 *)(*(int *)this + *(int *)((int)this + 8) * 0x28));
    Memset32((undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4),
                 *(undefined4 *)(*(int *)((int)this + 0x18) + 0x224),iVar1);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + iVar1;
  }
  return;
}

// FUN_007a91b0 @ 0x007a91b0 (SporeApp(V2).c:560557) [ci_lift]
void FUN_007a91b0_ghidra(void *this, undefined4 param_1, undefined4 param_2, short *param_3)
{
  short sVar1;
  undefined4 *this_00;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  if (*(char *)((int)this + 0x1c) != '\0') {
    FUN_0088ffa0(*(void **)((int)this + 0x14),*(int *)((int)this + 0x18),0,(int *)0x0);
    *(undefined1 *)((int)this + 0x1c) = 0;
  }
  psVar3 = param_3;
  if (*(int *)((int)this + 8) < 0) {
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    this_00 = *(undefined4 **)((int)this + 0x10);
    iVar2 = *(int *)((int)this + 0x18);
    iVar4 = EA_Text_Layout_GetGlyphs(this_00 + 0x2800,(uint)param_3,(int)psVar3 - (int)(param_3 + 1) >> 1,
                         param_1,param_2,
                         *(int **)(*(int *)(*(int *)((int)this + 0x14) + 0x1c) + 0x10),this_00);
    FUN_007a8a50(this_00,this_00,iVar4,(float *)(iVar2 + 0x224),'\0');
    return;
  }
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_007a9080(this,(uint)param_3,(int)psVar3 - (int)(param_3 + 1) >> 1,param_1,param_2);
  return;
}

// FUN_007a9610 @ 0x007a9610 (SporeApp(V2).c:560641) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007a9610_ghidra(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007a961b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a9620 @ 0x007a9620 (SporeApp(V2).c:560655) [code_label, regvars, vcall_this]
void FUN_007a9620(int param_1)
{
  extern uint LAB_0121439b();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121439b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    ExceptionList = &local_c;
    FUN_00690120(*(int *)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)), iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007a97e0 @ 0x007a97e0 (SporeApp(V2).c:560717)
void FUN_007a97e0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + 0x10);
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
        return;
      }
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  return;
}

// Unschedule_5bbb20 @ 0x007a9840 (SporeApp(V2).c:560756)
void Unschedule_5bbb20(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x58);
  piVar3 = *(int **)((int)this + 0x54);
  if (piVar1 != *(int **)((int)this + 0x5c)) {
    do {
      if (*piVar1 == *param_1) {
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      if (piVar1 == piVar3) {
        piVar1 = *(int **)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        piVar3 = piVar1 + 0x40;
      }
    } while (piVar1 != *(int **)((int)this + 0x5c));
  }
  return;
}

// FUN_007a9880 @ 0x007a9880 (SporeApp(V2).c:560784)
void FUN_007a9880(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 0x10);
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
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_007a9920 @ 0x007a9920 (SporeApp(V2).c:560839)
void FUN_007a9920(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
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

// FUN_007a99d0 @ 0x007a99d0 (SporeApp(V2).c:560876)
void FUN_007a99d0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_007a9a80 @ 0x007a9a80 (SporeApp(V2).c:560913)
int * FUN_007a9a80(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4) >> 2) + param_1;
  if (uVar4 < 0x40) {
    *(int *)this = *(int *)this + param_1 * 4;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 0x3fU)) >> 6) + -0x40000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0x100;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -0x40) * 4;
  return this;
}

// FUN_007a9ae0 @ 0x007a9ae0 (SporeApp(V2).c:560938) [regvars]
void FUN_007a9ae0(void *this, uint param_1, int param_2)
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
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Graphics",0);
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

// FUN_007a9c10 @ 0x007a9c10 (SporeApp(V2).c:560996) [frame]
void FUN_007a9c10(void *this, uint param_1)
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
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Graphics",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Graphics",0);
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

// DequeCopyBackward_7a9d70 @ 0x007a9d70 (SporeApp(V2).c:561052) [ci_lift, regvars]
void FUN_007a9d70_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    *in_stack_00000028 = *in_stack_00000018;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// InitTextureObjectA8 @ 0x007a9e10 (SporeApp(V2).c:561088) [code_label, regvars]
undefined4 * InitTextureObjectA8(void *this, int param_1, int param_2)
{
  extern uint LAB_01214838();
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214838;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(int *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140fef4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  uVar1 = DoAllocateBuckets_e68c90(param_1 * param_2,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 1;
  ExceptionList = local_c;
  return this;
}

// FUN_007a9eb0 @ 0x007a9eb0 (SporeApp(V2).c:561124) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007a9eb0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214283();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214283;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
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
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// TextureManagerInit @ 0x007a9f30 (SporeApp(V2).c:561167) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007a9f30_ghidra(int *param_1)
{
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *local_20;
  
  if ((char)param_1[3] == '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
    piVar3 = FUN_00761b40();
    param_1[4] = (int)piVar3;
    piVar3 = FUN_00761c00();
    param_1[5] = (int)piVar3;
    if (DAT_015fd918 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
      if ((cVar2 != '\0') && (*(short *)((int)local_20 + 0x12) == 9)) {
        piVar3 = FUN_0041e990(local_20);
        param_1[0x33] = *piVar3;
      }
    }
    param_1[0x35] = (int)param_1;
    EA_Hash_FNV1_String8((byte *)"PlaceholderNormalMap",0x811c9dc5,1);
    puVar8 = (undefined4 *)&DAT_00000008;
    piVar3 = param_1 + 6;
    iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
    FUN_00576650(piVar3,iVar4);
    puVar1 = (undefined4 *)*piVar3;
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    }
    iVar4 = FUN_011ef750((void *)*puVar1,2,0);
    if (iVar4 != 0) {
      *puVar8 = 0x7f7fff;
      puVar1 = (undefined4 *)*piVar3;
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        piVar3 = (int *)FUN_0067dd60();
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      }
      rw_graphics_Raster_Unlock((void *)*puVar1,(int)&stack0xffffffc4);
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"PlaceholderSpecGlossMap",0x811c9dc5,1);
    puVar8 = (undefined4 *)&DAT_00000001;
    piVar3 = param_1 + 7;
    iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), uVar6,0x40002700,1,1);
    FUN_00576650(piVar3,iVar4);
    puVar1 = (undefined4 *)*piVar3;
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar1);
    }
    iVar7 = FUN_011ef750((void *)*puVar1,2,0);
    iVar4 = 0;
    if (iVar7 != 0) {
      *puVar8 = 0x806464;
      puVar1 = (undefined4 *)*piVar3;
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        piVar3 = (int *)FUN_0067dd60();
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar1);
      }
      iVar4 = rw_graphics_Raster_Unlock((void *)*puVar1,(int)&stack0xffffffa4);
    }
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007aa320 @ 0x007aa320 (SporeApp(V2).c:561310) [vcall_this]
void FUN_007aa320(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = 0;
    FUN_00690120(iVar1);
  }
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 0x10);
    *param_1 = 0;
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
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    param_1[2] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    param_1[3] = 0;
                    // WARNING: Could not recover jumptable at 0x007aa395. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_007aa3a0 @ 0x007aa3a0 (SporeApp(V2).c:561360) [regvars, vcall_this]
undefined4 FUN_007aa3a0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint in_EAX;
  
  piVar2 = *(int **)((int)this + 0xc);
  if ((piVar2 != (int *)0x0) && (piVar1 = (int *)((int)this + 8), *(int *)((int)this + 8) == 0)) {
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    in_EAX = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar1);
  }
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    in_EAX = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((*(int *)((int)this + 8) != 0) &&
     (iVar4 = *(int *)(*(int *)((int)this + 8) + 0x18), iVar4 != 0)) {
    pcVar5 = *(code **)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar4;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (pcVar5 != (code *)0x0) {
      param_1 = (*pcVar5)(uVar6);
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// DispatchExtractTexture @ 0x007aa530 (SporeApp(V2).c:561464) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007aa530_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_EDI;
  int *piVar5;
  int **ppiVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  puVar1 = *(undefined4 **)(param_1 + 8);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    piVar3 = *(int **)(param_1 + 0xc);
    ExceptionList = &pvStack_c;
  }
  else {
    ExceptionList = &pvStack_c;
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      ExceptionList = &pvStack_c;
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar1);
    }
    piVar3 = (int *)*puVar1;
  }
  piVar4 = (int *)FUN_0067dd60();
  piVar5 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ppiVar6 = &local_10;
  piVar5 = piVar3;
  (**(code **)(*piVar4 + 0x58))((void *)(piVar4), piVar3,ppiVar6,0,0);
  iVar2 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar2 + 0x38) & 1) != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar2 + 8) + 4))((void *)(*(int *)(iVar2 + 8)));
  }
  *(undefined4 **)(iVar2 + 8) = unaff_EDI;
  if (unaff_EDI != (undefined4 *)0x0) {
    (**(code **)*unaff_EDI)((void *)(unaff_EDI));
  }
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) | 1;
  *(int **)(*(int *)(param_1 + 0x10) + 0x20) = piVar3;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x18))
            ((void *)(piVar3), *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30),*(int *)(param_1 + 0x10),0,0);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = ppiVar6;
  return;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007aa620 @ 0x007aa620 (SporeApp(V2).c:561528)
void FUN_007aa620(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// JobSlotGroupObj_dtor_JobSlotGroupObj @ 0x007aa660 (SporeApp(V2).c:561540) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007aa660_ghidra(int *param_1)
{
  extern uint LAB_0121430e();
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0121430e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[3] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (param_1[1] != 0) {
    FUN_00690120(param_1[1]);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 0x10);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      ExceptionList = pvStack_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return;
}

// IntHashTableInsert @ 0x007aa710 (SporeApp(V2).c:561591) [frame]
void IntHashTableInsert(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(8,"Graphics",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_007a99d0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_007aa800 @ 0x007aa800 (SporeApp(V2).c:561641)
undefined4 * FUN_007aa800(void *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    if (*(int *)((int)param_1 + 0x10) != 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      LOCK();
      puVar1[4] = 1;
      UNLOCK();
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[0xb] = 0;
      return puVar1;
    }
    uVar2 = FUN_00926650(param_1,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_007aa850 @ 0x007aa850 (SporeApp(V2).c:561672)
void FUN_007aa850(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_007a9ae0(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Graphics",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_007aa960 @ 0x007aa960 (SporeApp(V2).c:561711) [ci_lift]
undefined4 * FUN_007aa960_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  DequeCopyBackward_7a9d70(param_1,param_2);
  return param_1;
}

// FUN_007aa9e0 @ 0x007aa9e0 (SporeApp(V2).c:561720)
undefined4 * FUN_007aa9e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007a9eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007aaf90 @ 0x007aaf90 (SporeApp(V2).c:561732) [ci_lift, regvars, stackref]
void FUN_007aaf90_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x98),(uint *)&DAT_0140fa10);
  FUN_006b6740((void *)(param_1 + 0x78),(uint *)&stack0x00000004);
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x98));
  return;
}

// FUN_007ab090 @ 0x007ab090 (SporeApp(V2).c:561791)
void FUN_007ab090(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      if ((void *)piVar1[1] != (void *)0x0) {
        FUN_00692400((void *)piVar1[1],'\x01');
      }
      FUN_007aa320(piVar1);
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00996460(param_1 + 0x44);
  return;
}

// FUN_007ab0d0 @ 0x007ab0d0 (SporeApp(V2).c:561815) [frame]
void FUN_007ab0d0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)DoAllocateBuckets_e68c90(0x14,"Graphics",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_007a9920(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_007ab270 @ 0x007ab270 (SporeApp(V2).c:561878) [ci_lift]
undefined4 * FUN_007ab270_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_007aa960(param_1,param_2);
  return param_1;
}

// FUN_007aba40 @ 0x007aba40 (SporeApp(V2).c:562292) [code_label]
void FUN_007aba40(undefined4 *param_1)
{
  extern uint LAB_007aba76();
  int iVar1;
  int iVar2;
  int *this;
  
  this = param_1 + 1;
  iVar2 = 4;
  do {
    if (*this == 0) goto LAB_007aba76;
    if ((this[1] == 0) || (iVar1 = FUN_0068f970(this[1]), iVar1 - 7U < 2)) {
      FUN_007aa430((void *)*param_1,this);
    }
    iVar1 = *this;
    while (iVar1 == 0) {
LAB_007aba76: ;
      if ((int *)param_1[0x13] == (int *)param_1[0x17]) break;
      FUN_007ab860(this,(int *)param_1[0x13]);
      if (param_1[0x13] + 4 == param_1[0x15]) {
        if (param_1[0x14] != 0) {
          FUN_00f47380(param_1[0x14]);
        }
        iVar1 = param_1[0x16];
        param_1[0x16] = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        param_1[0x14] = iVar1;
        param_1[0x15] = iVar1 + 0x100;
        param_1[0x13] = param_1[0x14];
      }
      else {
        param_1[0x13] = param_1[0x13] + 4;
      }
      iVar1 = *this;
    }
    this = this + 4;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

// FUN_007abae0 @ 0x007abae0 (SporeApp(V2).c:562337) [frame]
void FUN_007abae0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4 *, [4], 0x10)
  
  FUN_007a98b0(local_10,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x50),
               *(int **)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
               *(int **)((int)this + 0x5c));
  if (local_10[0] != *(undefined4 **)((int)this + 0x5c)) {
    *local_10[0] = *param_1;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0x5c);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 100)) {
    FUN_007aa850((void *)((int)this + 0x44),param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x5c) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  return;
}
#undef local_10

// FUN_007abb80 @ 0x007abb80 (SporeApp(V2).c:562366)
undefined4 * FUN_007abb80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_007ab1f0(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// FUN_007abbf0 @ 0x007abbf0 (SporeApp(V2).c:562376) [ci_lift]
undefined4 * FUN_007abbf0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_007ab270(param_1,param_2);
  return param_1;
}

// FUN_007abc70 @ 0x007abc70 (SporeApp(V2).c:562385)
undefined4 * FUN_007abc70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ab2f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ac080 @ 0x007ac080 (SporeApp(V2).c:562599) [frame]
int FUN_007ac080(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 0;
    FUN_007ab0d0(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007ac0f0 @ 0x007ac0f0 (SporeApp(V2).c:562621) [code_label, regvars]
undefined4 * FUN_007ac0f0(undefined4 *param_1)
{
  extern uint LAB_01214436();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214436;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  _eh_vector_constructor_iterator_(param_1 + 1,0x10,4,FUN_007aa620,JobSlotGroupObj_dtor_JobSlotGroupObj);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  local_4 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  FUN_007a9c10(param_1 + 0x11,0);
  param_1[0x1c] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_007ac170 @ 0x007ac170 (SporeApp(V2).c:562653) [ci_lift, frame]
void FUN_007ac170_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_007abbf0(local_10,(undefined4 *)*param_1);
  return;
}
#undef local_10

// FUN_007ac480 @ 0x007ac480 (SporeApp(V2).c:562799) [ci_lift, frame]
int * FUN_007ac480_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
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
  piVar6 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  piVar4 = (int *)((int)this + 0x18);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar6 >> 2)) >> 1)) {
    FUN_007ac170(piVar6);
    if (*piVar6 + 4 == *(int *)((int)this + 0x10)) {
      if (*(int *)((int)this + 0xc) != 0) {
        FUN_00f47380(*(int *)((int)this + 0xc));
      }
      piVar4 = (int *)(*(int *)((int)this + 0x14) + 4);
      *(int **)((int)this + 0x14) = piVar4;
      iVar2 = *piVar4;
      *(int *)((int)this + 0xc) = iVar2;
      *(int *)((int)this + 0x10) = iVar2 + 0x100;
      *piVar6 = *(int *)((int)this + 0xc);
    }
    else {
      *piVar6 = *piVar6 + 4;
    }
  }
  else {
    FUN_007abb80(local_10,&local_20,piVar4);
    iVar3 = *piVar4;
    iVar2 = *(int *)((int)this + 0x1c);
    if (iVar3 == iVar2) {
      if (iVar2 != 0) {
        FUN_00f47380(iVar2);
      }
      piVar5 = (int *)(*(int *)((int)this + 0x24) + -4);
      *(int **)((int)this + 0x24) = piVar5;
      iVar2 = *piVar5;
      *(int *)((int)this + 0x1c) = iVar2;
      *(int *)((int)this + 0x20) = iVar2 + 0x100;
      iVar3 = *(int *)((int)this + 0x20);
    }
    *piVar4 = iVar3 + -4;
  }
  local_20 = *piVar6;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar6 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar6;
  param_1[1] = piVar6[1];
  iVar1 = piVar6[2];
  param_1[3] = piVar6[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_007aca00 @ 0x007aca00 (SporeApp(V2).c:563097) [code_label, regvars, vcall_this]
int * FUN_007aca00(void *this, int param_1, int param_2, int *param_3, uint param_4)
{
  extern uint LAB_012144f2();
  void *this_00;
  int *piVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012144f2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(byte *)(param_3 + 1) & 1) == 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_3);
  }
  piVar2 = (int *)0x0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  uStack_4 = 0;
  if (this_00 != (void *)0x0) {
    piVar2 = FUN_00765f10(this_00,(undefined4 *)param_3[7]);
  }
  uStack_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar2[6] = *param_3;
  piVar2[2] = param_1;
  piVar2[3] = 0x2f4e681c;
  uStack_4 = 1;
  piVar2[4] = param_2;
  piVar1 = FUN_007ac600(this,piVar2,param_4);
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  ExceptionList = pvStack_c;
  return piVar1;
}

// DownsampleAlpha2x2 @ 0x007ace40 (SporeApp(V2).c:563252) [ci_lift, unknown_ret]
undefined4 FUN_007ace40_ghidra(undefined1 *param_1, int param_2, byte *param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = param_3 + param_4;
  iVar1 = (param_4 - param_5) * 2;
  iVar3 = param_5;
  do {
    do {
      *param_1 = (char)((int)((uint)pbVar2[1] + (uint)param_3[1] + (uint)*pbVar2 + 2 +
                             (uint)*param_3) >> 2);
      param_1 = param_1 + 1;
      param_3 = param_3 + 2;
      pbVar2 = pbVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = param_1 + (param_2 - param_5);
    param_3 = param_3 + iVar1;
    pbVar2 = pbVar2 + iVar1;
    param_6 = param_6 + -1;
    iVar3 = param_5;
  } while (param_6 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// DownsampleAlphaRow @ 0x007aceb0 (SporeApp(V2).c:563283) [ci_lift, unknown_ret]
undefined4 FUN_007aceb0_ghidra(undefined1 *param_1, int param_2, byte *param_3, int param_4, int param_5)
{
  byte *pbVar1;
  
  pbVar1 = param_3 + param_4;
  do {
    *param_1 = (char)((int)(*param_3 + 1 + (uint)*pbVar1) >> 1);
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4 * 2;
    pbVar1 = pbVar1 + param_4 * 2;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007acef0 @ 0x007acef0 (SporeApp(V2).c:563301) [ci_lift, unknown_ret]
undefined4 FUN_007acef0_ghidra(int *param_1, int param_2, uint *param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((int)param_3 + param_4);
  iVar1 = (param_4 + param_5 * -4) * 2;
  puVar4 = param_3;
  do {
    param_3 = (uint *)param_5;
    do {
      uVar3 = (puVar5[1] | *puVar5) - ((puVar5[1] ^ *puVar5) >> 1 & 0x7f7f7f7f);
      uVar2 = (puVar4[1] | *puVar4) - ((puVar4[1] ^ *puVar4) >> 1 & 0x7f7f7f7f);
      *param_1 = (uVar3 | uVar2) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
    param_1 = (int *)((int)param_1 + param_2 + param_5 * -4);
    puVar4 = (uint *)((int)puVar4 + iVar1);
    puVar5 = (uint *)((int)puVar5 + iVar1);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// DownsampleRgbaRow @ 0x007acfa0 (SporeApp(V2).c:563335) [ci_lift, unknown_ret]
undefined4 FUN_007acfa0_ghidra(int *param_1, int param_2, uint *param_3, int param_4, int param_5)
{
  uint *puVar1;
  
  puVar1 = (uint *)((int)param_3 + param_4);
  do {
    *param_1 = (*puVar1 | *param_3) - ((*puVar1 ^ *param_3) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_2);
    param_3 = (uint *)((int)param_3 + param_4 * 2);
    puVar1 = (uint *)((int)puVar1 + param_4 * 2);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007acfe0 @ 0x007acfe0 (SporeApp(V2).c:563353)
uint FUN_007acfe0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  uVar4 = *(uint *)(param_1 + 0x1c);
  if ((uVar4 == iVar1 * 2) || ((uVar4 == 1 && (iVar1 == 1)))) {
    iVar2 = *(int *)(param_2 + 0x20);
    if (((*(int *)(param_1 + 0x20) == iVar2 * 2) ||
        ((*(int *)(param_1 + 0x20) == 1 && (iVar2 == 1)))) &&
       (iVar3 = *(int *)(param_1 + 0x24), iVar3 == *(int *)(param_2 + 0x24))) {
      iVar6 = iVar1;
      if (iVar3 == 2) {
        uVar4 = uVar4 * 4;
        iVar6 = iVar1 * 4;
      }
      if (*(int *)(param_1 + 0x20) == 1) {
        uVar4 = 0;
      }
      if (iVar3 == 1) {
        if (1 < *(int *)(param_1 + 0x1c)) {
          uVar5 = DownsampleAlpha2x2(*(undefined1 **)(param_2 + 0x28),iVar6,*(byte **)(param_1 + 0x28),
                               uVar4,iVar1,iVar2);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar5 = DownsampleAlphaRow(*(undefined1 **)(param_2 + 0x28),iVar6,*(byte **)(param_1 + 0x28),uVar4
                             ,iVar2);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (iVar3 == 2) {
        if (1 < *(int *)(param_1 + 0x1c)) {
          uVar5 = FUN_007acef0(*(int **)(param_2 + 0x28),iVar6,*(uint **)(param_1 + 0x28),uVar4,
                               iVar1,iVar2);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar5 = DownsampleRgbaRow(*(int **)(param_2 + 0x28),iVar6,*(uint **)(param_1 + 0x28),uVar4,iVar2)
        ;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// PremultiplyAlphaDownsample @ 0x007ad0c0 (SporeApp(V2).c:563405)
uint PremultiplyAlphaDownsample(int param_1, char *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int local_18;
  uint local_10;
  
  uVar7 = *(uint *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x24) != 2) {
    return uVar7 & 0xffffff00;
  }
  iVar3 = *(int *)(param_2 + 0x28);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar5 = iVar4 * 4;
  if (0 < (int)uVar7) {
    pbVar11 = (byte *)(*(int *)(param_1 + 0x28) + 2);
    param_2 = (char *)(iVar3 + 1);
    param_1 = 0;
    local_10 = uVar7;
    do {
      if (0 < iVar2) {
        iVar1 = iVar5 + iVar3;
        pcVar8 = (char *)(iVar1 + param_1);
        pcVar6 = param_2;
        pbVar10 = pbVar11;
        local_18 = iVar2;
        do {
          iVar9 = 0xff - (uint)(byte)pcVar6[2];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar6[-1] = pcVar6[-1] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          *pcVar6 = *pcVar6 + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar6[1] = pcVar6[1] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar6[6];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar8[(iVar3 - iVar1) + 4] =
               pcVar8[(iVar3 - iVar1) + 4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar6[4] = pcVar6[4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar6[5] = pcVar6[5] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar8[3];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          *pcVar8 = *pcVar8 + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar6[iVar5] = pcVar6[iVar5] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar8[2] = pcVar8[2] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar8[7];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar8[4] = pcVar8[4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar8[5] = pcVar8[5] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar8[6] = pcVar8[6] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          pcVar6 = pcVar6 + 8;
          pcVar8 = pcVar8 + 8;
          pbVar10 = pbVar10 + 4;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      pbVar11 = pbVar11 + iVar2 * 4;
      uVar7 = iVar4 * 8;
      param_1 = param_1 + uVar7;
      param_2 = param_2 + uVar7;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  return CONCAT31((int3)(uVar7 >> 8),1);
}

// PackAlpha4BitBlock @ 0x007ae5b0 (SporeApp(V2).c:564279) [ci_lift, regvars]
void FUN_007ae5b0_ghidra(void)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  byte *unaff_ESI;
  int unaff_EDI;
  
  *unaff_ESI = *(byte *)(in_EAX + 7) & 0xf0 | *(byte *)(in_EAX + 3) >> 4;
  unaff_ESI[1] = *(byte *)(in_EAX + 0xf) & 0xf0 | *(byte *)(in_EAX + 0xb) >> 4;
  iVar1 = in_EAX + unaff_EDI;
  unaff_ESI[2] = *(byte *)(in_EAX + 7 + unaff_EDI) & 0xf0 | *(byte *)(in_EAX + 3 + unaff_EDI) >> 4;
  unaff_ESI[3] = *(byte *)(iVar1 + 0xf) & 0xf0 | *(byte *)(iVar1 + 0xb) >> 4;
  iVar2 = iVar1 + unaff_EDI;
  unaff_ESI[4] = *(byte *)(iVar1 + 7 + unaff_EDI) & 0xf0 | *(byte *)(iVar1 + 3 + unaff_EDI) >> 4;
  unaff_ESI[5] = *(byte *)(iVar2 + 0xf) & 0xf0 | *(byte *)(iVar2 + 0xb) >> 4;
  unaff_ESI[6] = *(byte *)(iVar2 + 7 + unaff_EDI) & 0xf0 | *(byte *)(iVar2 + 3 + unaff_EDI) >> 4;
  unaff_ESI[7] = *(byte *)(iVar2 + unaff_EDI + 0xf) & 0xf0 | *(byte *)(iVar2 + unaff_EDI + 0xb) >> 4
  ;
  return;
}

// ExtractAlphaMinMaxMMX @ 0x007ae840 (SporeApp(V2).c:564368)
void ExtractAlphaMinMaxMMX(undefined8 *param_1, int param_2, undefined8 *param_3, undefined4 *param_4)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puVar9 = (undefined8 *)((int)param_1 + param_2);
  uVar3 = *puVar9;
  uVar4 = puVar9[1];
  puVar9 = (undefined8 *)((int)puVar9 + param_2);
  uVar5 = *puVar9;
  uVar6 = puVar9[1];
  uVar7 = *(undefined8 *)((int)puVar9 + param_2);
  uVar8 = *(undefined8 *)((int)puVar9 + param_2 + 8);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  param_3[4] = uVar5;
  param_3[5] = uVar6;
  param_3[6] = uVar7;
  param_3[7] = uVar8;
  bVar22 = (byte)uVar2;
  bVar20 = (byte)uVar1;
  bVar10 = (bVar22 < bVar20) * bVar22 | (bVar22 >= bVar20) * bVar20;
  bVar24 = (byte)((ulonglong)uVar2 >> 8);
  bVar20 = (byte)((ulonglong)uVar1 >> 8);
  bVar12 = (bVar24 < bVar20) * bVar24 | (bVar24 >= bVar20) * bVar20;
  bVar26 = (byte)((ulonglong)uVar2 >> 0x10);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x10);
  bVar13 = (bVar26 < bVar20) * bVar26 | (bVar26 >= bVar20) * bVar20;
  bVar28 = (byte)((ulonglong)uVar2 >> 0x18);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x18);
  bVar14 = (bVar28 < bVar20) * bVar28 | (bVar28 >= bVar20) * bVar20;
  bVar30 = (byte)((ulonglong)uVar2 >> 0x20);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x20);
  bVar15 = (bVar30 < bVar20) * bVar30 | (bVar30 >= bVar20) * bVar20;
  bVar32 = (byte)((ulonglong)uVar2 >> 0x28);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x28);
  bVar16 = (bVar32 < bVar20) * bVar32 | (bVar32 >= bVar20) * bVar20;
  bVar34 = (byte)((ulonglong)uVar2 >> 0x30);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x30);
  bVar18 = (byte)((ulonglong)uVar1 >> 0x38);
  bVar17 = (bVar34 < bVar20) * bVar34 | (bVar34 >= bVar20) * bVar20;
  bVar11 = (byte)((ulonglong)uVar2 >> 0x38);
  bVar18 = (bVar11 < bVar18) * bVar11 | (bVar11 >= bVar18) * bVar18;
  uVar1 = *param_3;
  bVar20 = (byte)uVar1;
  bVar19 = (bVar22 < bVar20) * bVar20 | (bVar22 >= bVar20) * bVar22;
  bVar20 = (byte)((ulonglong)uVar1 >> 8);
  bVar21 = (bVar24 < bVar20) * bVar20 | (bVar24 >= bVar20) * bVar24;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x10);
  bVar23 = (bVar26 < bVar20) * bVar20 | (bVar26 >= bVar20) * bVar26;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x18);
  bVar25 = (bVar28 < bVar20) * bVar20 | (bVar28 >= bVar20) * bVar28;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x20);
  bVar27 = (bVar30 < bVar20) * bVar20 | (bVar30 >= bVar20) * bVar30;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x28);
  bVar29 = (bVar32 < bVar20) * bVar20 | (bVar32 >= bVar20) * bVar32;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x30);
  bVar31 = (bVar34 < bVar20) * bVar20 | (bVar34 >= bVar20) * bVar34;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x38);
  bVar33 = (bVar11 < bVar20) * bVar20 | (bVar11 >= bVar20) * bVar11;
  bVar20 = (byte)uVar3;
  bVar11 = (bVar20 < bVar10) * bVar20 | (bVar20 >= bVar10) * bVar10;
  bVar22 = (byte)((ulonglong)uVar3 >> 8);
  bVar10 = (bVar22 < bVar12) * bVar22 | (bVar22 >= bVar12) * bVar12;
  bVar24 = (byte)((ulonglong)uVar3 >> 0x10);
  bVar12 = (bVar24 < bVar13) * bVar24 | (bVar24 >= bVar13) * bVar13;
  bVar26 = (byte)((ulonglong)uVar3 >> 0x18);
  bVar13 = (bVar26 < bVar14) * bVar26 | (bVar26 >= bVar14) * bVar14;
  bVar28 = (byte)((ulonglong)uVar3 >> 0x20);
  bVar14 = (bVar28 < bVar15) * bVar28 | (bVar28 >= bVar15) * bVar15;
  bVar30 = (byte)((ulonglong)uVar3 >> 0x28);
  bVar15 = (bVar30 < bVar16) * bVar30 | (bVar30 >= bVar16) * bVar16;
  bVar32 = (byte)((ulonglong)uVar3 >> 0x30);
  bVar16 = (bVar32 < bVar17) * bVar32 | (bVar32 >= bVar17) * bVar17;
  bVar34 = (byte)((ulonglong)uVar3 >> 0x38);
  bVar17 = (bVar34 < bVar18) * bVar34 | (bVar34 >= bVar18) * bVar18;
  bVar18 = (bVar19 < bVar20) * bVar20 | (bVar19 >= bVar20) * bVar19;
  bVar19 = (bVar21 < bVar22) * bVar22 | (bVar21 >= bVar22) * bVar21;
  bVar21 = (bVar23 < bVar24) * bVar24 | (bVar23 >= bVar24) * bVar23;
  bVar23 = (bVar25 < bVar26) * bVar26 | (bVar25 >= bVar26) * bVar25;
  bVar25 = (bVar27 < bVar28) * bVar28 | (bVar27 >= bVar28) * bVar27;
  bVar27 = (bVar29 < bVar30) * bVar30 | (bVar29 >= bVar30) * bVar29;
  bVar29 = (bVar31 < bVar32) * bVar32 | (bVar31 >= bVar32) * bVar31;
  bVar31 = (bVar33 < bVar34) * bVar34 | (bVar33 >= bVar34) * bVar33;
  bVar20 = (byte)uVar4;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar4 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar4 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar4 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar4 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar4 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar4 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar4 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar5;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar5 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar5 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar5 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar5 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar5 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar5 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar5 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar6;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar6 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar6 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar6 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar6 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar6 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar6 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar6 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar7;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar7 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar7 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar7 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar7 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar7 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar7 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar7 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar8;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar8 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar8 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar8 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar8 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar8 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar8 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar8 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar20 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar22 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar24 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar26 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar28 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar30 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar32 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar34 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  *param_4 = CONCAT13((bVar17 < bVar13) * bVar17 | (bVar17 >= bVar13) * bVar13,
                      CONCAT12((bVar16 < bVar12) * bVar16 | (bVar16 >= bVar12) * bVar12,
                               CONCAT11((bVar15 < bVar10) * bVar15 | (bVar15 >= bVar10) * bVar10,
                                        (bVar14 < bVar11) * bVar14 | (bVar14 >= bVar11) * bVar11)));
  param_4[1] = CONCAT13((bVar26 < bVar34) * bVar34 | (bVar26 >= bVar34) * bVar26,
                        CONCAT12((bVar24 < bVar32) * bVar32 | (bVar24 >= bVar32) * bVar24,
                                 CONCAT11((bVar22 < bVar30) * bVar30 | (bVar22 >= bVar30) * bVar22,
                                          (bVar20 < bVar28) * bVar28 | (bVar20 >= bVar28) * bVar20))
                       );
  return;
}

// FUN_007ae920 @ 0x007ae920 (SporeApp(V2).c:564623) [ci_lift, unknown_ret]
undefined4 FUN_007ae920_ghidra(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_1 + param_3;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 0xc) = param_2 + param_4;
  *(int *)((int)this + 0x10) = param_5;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GetAllocated_e722e0 @ 0x007ae960 (SporeApp(V2).c:564639)
undefined4 GetAllocated_e722e0(int *param_1)
{
  return CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)(*param_1 + 0x1c));
}

// FUN_007ae980 @ 0x007ae980 (SporeApp(V2).c:564647) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007ae980_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212d3e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212d3e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[5] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007ae9f0 @ 0x007ae9f0 (SporeApp(V2).c:564674) [ci_lift, unknown_ret]
undefined4 FUN_007ae9f0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140fbf0;
  param_1[1] = &PTR_LAB_0140fbec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007aea30 @ 0x007aea30 (SporeApp(V2).c:564692) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007aea30_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214549();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214549;
  pvStack_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[9] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// do_move_start_e73480 @ 0x007af5d0 (SporeApp(V2).c:565185) [ci_lift, unknown_ret]
undefined4 do_move_start_e73480_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    }
    param_3 = param_3 + 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_fill_e73540 @ 0x007af620 (SporeApp(V2).c:565206)
void do_fill_e73540(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_3 + 7);
  }
  return;
}

// FUN_007af670 @ 0x007af670 (SporeApp(V2).c:565224)
void FUN_007af670(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000008) {
        puVar1[-2] = *param_3;
        puVar1[-1] = param_3[1];
        *puVar1 = param_3[2];
        puVar1[1] = param_3[3];
        puVar1[2] = param_3[4];
        puVar1[3] = param_3[5];
        puVar1[4] = param_3[6];
        *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param_3 + 7);
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 8;
    } while (param_2 != 0);
  }
  return;
}

// do_copy_e73690 @ 0x007af6d0 (SporeApp(V2).c:565251)
void do_copy_e73690(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x20) {
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = param_3 + -8;
  }
  return;
}

// FUN_007af720 @ 0x007af720 (SporeApp(V2).c:565270) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007af720_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01214568();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int iVar8;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01214568;
  pvStack_c = ExceptionList;
  local_30 = 0;
  uStack_3c = 0;
  uStack_40 = 1;
  uStack_44 = 2;
  piStack_48 = (int *)0x2;
  piStack_4c = &local_30;
  piVar1 = (int *)(param_1 + 0x24);
  local_4 = 0;
  ExceptionList = &pvStack_c;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x34))((void *)(*(int *)(param_1 + 0x20)));
  if ((char)uVar3 == '\0') {
    uStack_1c = 0xffffffff;
    if (piStack_48 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_48 + 8))((void *)(piStack_48));
    }
    ExceptionList = pvStack_24;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*piStack_48 + 0x18))((void *)(piStack_48));
  uStack_3c = 1;
  uStack_28 = *(undefined4 *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  puStack_2c = &DAT_00000008;
  local_30 = iVar8;
  (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &uStack_3c,0x18);
  piStack_48 = (int *)0x0;
  if (0 < iVar8) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + (int)piStack_48 * 4);
      if (*(int *)(param_1 + 0x34) == 0) {
        piStack_4c = (int *)(*(int *)(iVar2 + 0x20) * *(int *)(iVar2 + 0x1c) *
                            *(int *)(param_1 + 0x38));
      }
      else {
        iVar5 = *(int *)(iVar2 + 0x20) + 3;
        iVar6 = *(int *)(iVar2 + 0x1c) + 3;
        piStack_4c = (int *)(((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) *
                             ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) * *(int *)(param_1 + 0x34));
      }
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &piStack_4c,4);
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), *(undefined4 *)(iVar2 + 0x28),unaff_EBX);
      piStack_48 = (int *)((int)piStack_48 + 1);
    } while ((int)piStack_48 < iVar8);
  }
  uVar7 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
  pvStack_24 = (void *)0xffffffff;
  if (piVar1 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  ExceptionList = puStack_2c;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef piStack_4c
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef local_30
#undef puStack_2c
#undef uStack_28
#undef pvStack_24
#undef uStack_1c
#undef pvStack_c
#undef puStack_8
#undef local_4

// CopyAlphaChannelToGrayscale @ 0x007af8b0 (SporeApp(V2).c:565353) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007af8b0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01214590();
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define aiStack_44 GHIDRA_FARR(int, [7], 0x44)
#define aiStack_28 GHIDRA_FARR(int, [7], 0x28)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_1;
  puStack_8 = &LAB_01214590;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        ExceptionList = &pvStack_c;
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
      }
      puVar4 = param_2;
      piVar5 = (int *)*puVar3;
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        piVar6 = (int *)FUN_0067dd60();
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar4);
      }
      piVar6 = (int *)*puVar4;
      if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
        uVar1 = *(ushort *)(piVar5 + 3);
        uVar2 = *(ushort *)((int)piVar5 + 0xe);
        if (((uVar1 == *(ushort *)(piVar6 + 3)) &&
            (((uVar2 == *(ushort *)((int)piVar6 + 0xe) && (*piVar5 == 0x15)) && (*piVar6 == 0x1c))))
           && (iVar7 = FUN_011ef750(piVar6,2,0), iVar7 != 0)) {
          iVar7 = FUN_011ef750(piVar5,1,0);
          if (iVar7 != 0) {
            uVar11 = (uint)uVar2;
            iVar7 = 0;
            if (uVar11 != 0) {
              uVar12 = (uint)uVar1;
              puStack_58 = (undefined1 *)((uVar11 * 4 + -4) * uVar12 + 3 + aiStack_44[0]);
              do {
                iVar8 = 0;
                if (uVar12 != 0) {
                  puVar10 = puStack_58;
                  do {
                    *(undefined1 *)(((uVar11 - iVar7) + -1) * uVar12 + aiStack_28[0] + iVar8) =
                         *puVar10;
                    iVar8 = iVar8 + 1;
                    puVar10 = puVar10 + 4;
                  } while (iVar8 < (int)uVar12);
                }
                puStack_58 = puStack_58 + uVar12 * -4;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)uVar11);
            }
            rw_graphics_Raster_Unlock(piVar5,(int)aiStack_44);
          }
          rw_graphics_Raster_Unlock(piVar6,(int)aiStack_28);
          FUN_00576620((int *)&param_1);
          uVar9 = FUN_00576620((int *)&param_2);
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      piVar5 = param_1 + 2;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar7 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2 = param_2 + 2;
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    LOCK();
    iVar7 = *param_2;
    *param_2 = *param_2;
    UNLOCK();
    if (iVar7 < 1) {
      LOCK();
      *param_2 = *param_2 + 1;
      UNLOCK();
      ExceptionList = pvStack_c;
      return (uint)param_2 & 0xffffff00;
    }
    LOCK();
    *param_2 = *param_2;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return (uint)param_2 & 0xffffff00;
}
#undef puStack_58
#undef aiStack_44
#undef aiStack_28
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007afae0 @ 0x007afae0 (SporeApp(V2).c:565479) [code_label, vcall_this]
undefined4 FUN_007afae0(void *this, void *param_1)
{
  extern uint LAB_007ae910();
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0xc);
  PremultiplyAlphaDownsample(*(int *)(iVar2 + iVar1 * 4),*(char **)(iVar2 + -4 + iVar1 * 4));
  if (iVar1 + -1 == 0) {
    pcVar3 = *(code **)((int)param_1 + 0x24);
    uVar6 = *(undefined4 *)((int)param_1 + 0x20);
    *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    uVar4 = 0;
    if (pcVar3 != (code *)0x0) {
      uVar4 = (*pcVar3)(uVar6);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      piVar5 = (int *)SP_MessageServer();
      uVar4 = (**(code **)(*piVar5 + 0x18))
                        ((void *)(piVar5), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),0,0);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  *(int *)((int)param_1 + 0x1c) = iVar1 + -1;
  uVar6 = FUN_0068f9f0(param_1,&LAB_007ae910,this);
  return uVar6;
}

// FUN_007afec0 @ 0x007afec0 (SporeApp(V2).c:565703)
undefined4 * FUN_007afec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ae980(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007afee0 @ 0x007afee0 (SporeApp(V2).c:565715)
undefined4 * FUN_007afee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007aea30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b0040 @ 0x007b0040 (SporeApp(V2).c:565797) [code_label, regvars, vcall_this]
int * FUN_007b0040(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    local_4 = 0;
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007b00d0 @ 0x007b00d0 (SporeApp(V2).c:565826)
void FUN_007b00d0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// FUN_007b00f0 @ 0x007b00f0 (SporeApp(V2).c:565840) [ci_lift, unknown_ret]
undefined4 FUN_007b00f0_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140fc04;
  param_1[1] = &PTR_LAB_0140fc00;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b0130 @ 0x007b0130 (SporeApp(V2).c:565858)
void FUN_007b0130(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  FUN_00a23920(param_1 + 3);
  return;
}

// FUN_007b0160 @ 0x007b0160 (SporeApp(V2).c:565869) [code_label, regvars, vcall_this]
void FUN_007b0160(undefined4 *param_1)
{
  extern uint LAB_012145a8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012145a8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1[8] != 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)(param_1[8] + 4) + 4))((void *)(param_1[8] + 4));
  }
  local_4 = 0xffffffff;
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  FUN_00a23920(param_1 + 3);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b01d0 @ 0x007b01d0 (SporeApp(V2).c:565894) [code_label, vcall_this]
undefined4 FUN_007b01d0(void *this, void *param_1)
{
  extern uint LAB_007ae910();
  extern uint LAB_007b03d0();
  byte *pbVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(*(int *)((int)this + 0xc) + 0xc);
  iVar6 = *(int *)((int)param_1 + 0x1c);
  FUN_007acfe0(*(int *)(iVar5 + iVar6 * 4 + -4),*(int *)(iVar5 + iVar6 * 4));
  iVar5 = *(int *)((int)this + 0xc);
  iVar6 = iVar6 + 1;
  if (iVar6 < *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2) {
    *(int *)((int)param_1 + 0x1c) = iVar6;
    uVar3 = FUN_0068f9f0(param_1,&LAB_007b03d0,this);
    return uVar3;
  }
  if (*(char *)((int)this + 0x18) != '\0') {
    pbVar1 = *(byte **)(*(int *)(*(int *)(iVar5 + 0xc) + -4 + iVar6 * 4) + 0x28);
    iVar6 = 0xff - (uint)pbVar1[3];
    iVar5 = (uint)*pbVar1 * iVar6 + 0x80;
    *pbVar1 = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + *pbVar1;
    iVar5 = (uint)pbVar1[1] * iVar6 + 0x80;
    pbVar1[1] = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + pbVar1[1];
    iVar5 = (uint)pbVar1[2] * iVar6 + 0x80;
    pbVar1[2] = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + pbVar1[2];
    uVar3 = FUN_0068f9f0(param_1,&LAB_007ae910,this);
    return uVar3;
  }
  pcVar2 = *(code **)((int)param_1 + 0x24);
  uVar3 = *(undefined4 *)((int)param_1 + 0x20);
  *(int *)((int)param_1 + 0x20) = iVar5;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  if (pcVar2 != (code *)0x0) {
    iVar5 = (*pcVar2)(uVar3);
  }
  if (*(int *)((int)this + 0x10) != 0) {
    piVar4 = (int *)SP_MessageServer();
    iVar5 = (**(code **)(*piVar4 + 0x18))
                      ((void *)(piVar4), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),0,0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_007b02f0 @ 0x007b02f0 (SporeApp(V2).c:565943)
void FUN_007b02f0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140fc2c;
  param_1[1] = &PTR_LAB_0140fc28;
  FUN_0070f520((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0070f520((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_007b0370 @ 0x007b0370 (SporeApp(V2).c:565967)
int * FUN_007b0370(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  FUN_004e8ee0(&param_1,param_2,param_3,piVar1);
  return piVar1;
}

// FUN_007b03e0 @ 0x007b03e0 (SporeApp(V2).c:565984)
undefined4 * FUN_007b03e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  FUN_00a23920((int *)((int)this + 0xc));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b0410 @ 0x007b0410 (SporeApp(V2).c:565998)
undefined4 * FUN_007b0410(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b0160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// CreateDXTCompressJob @ 0x007b0430 (SporeApp(V2).c:566012) [ci_lift, code_label, regvars, vcall_this]
uint FUN_007b0430_ghidra(int *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_007b0030();
  extern uint LAB_012145d8();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBP;
  undefined4 *unaff_retaddr;
  int local_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_1;
  puStack_8 = &LAB_012145d8;
  local_c = ExceptionList;
  if (param_1[9] != 2) {
    return (uint)ExceptionList & 0xffffff00;
  }
  if (param_2 == 4) {
    local_1c = 8;
  }
  else if (param_2 == 5) {
    local_1c = 0x10;
  }
  else {
    if (param_2 - 6U != 0) {
      return param_2 - 6U & 0xffffff00;
    }
    local_1c = 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_0068f4d0();
  piVar7 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    FUN_00690120((int)piVar7);
  }
  uVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &param_1);
  if ((char)uVar5 != '\0') {
    iVar8 = piVar3[7];
    iVar1 = piVar3[8];
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)DerA_DerA(puVar6);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar7[7] = piVar3[7];
    piVar7[8] = piVar3[8];
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
    piVar7[9] = (int)param_1;
    iVar8 = DoAllocateBuckets_e68c90((iVar1 + 3 >> 2) * (iVar8 + 3 >> 2) * unaff_EBP,"Graphics",0);
    piVar7[10] = iVar8;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007ae9f0(puVar6);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar2 = (int *)piVar4[3];
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
    if (piVar3 != piVar2) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4[3] = (int)piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = (int *)piVar4[4];
    if (piVar7 != piVar3) {
      (**(code **)*piVar7)((void *)(piVar7));
      piVar4[4] = (int)piVar7;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar4[5] = local_1c;
    piVar4[6] = param_2;
    piVar4[7] = unaff_EBP;
    piVar4[8] = 0;
    piVar3 = (int *)piVar4[9];
    if (piVar3 != (int *)0x0) {
      piVar4[9] = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    FUN_0068f9b0(unaff_retaddr,piVar4);
    unaff_retaddr[7] = 0;
    *unaff_retaddr = &LAB_007b0030;
    unaff_retaddr[1] = piVar4;
    *param_3 = unaff_retaddr;
    GHIDRA_PART(uchar, puStack_8, 0) = 1;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
    uVar9 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
    ExceptionList = pvStack_10;
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (unaff_retaddr != (undefined4 *)0x0) {
    uVar5 = FUN_00690120((int)unaff_retaddr);
  }
  ExceptionList = pvStack_10;
  return uVar5 & 0xffffff00;
}

// FUN_007b0870 @ 0x007b0870 (SporeApp(V2).c:566226)
undefined4 * FUN_007b0870(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b02f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b0890 @ 0x007b0890 (SporeApp(V2).c:566238)
void FUN_007b0890(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Graphics",0);
    }
    do_move_start_e73480(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 8;
  }
  return;
}

// FUN_007b0920 @ 0x007b0920 (SporeApp(V2).c:566266)
int FUN_007b0920(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  FUN_007b0040(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007b0980 @ 0x007b0980 (SporeApp(V2).c:566283)
int * FUN_007b0980(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  piVar5 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar7 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar7) {
      piVar5 = FUN_007b0370(uVar7,piVar1,piVar3);
      VecDestroyRange16(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int **)((int)this + 8) = piVar5 + uVar7;
      *(int **)((int)this + 4) = piVar5 + uVar7;
      *(int **)this = piVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar6 < uVar7) {
      FUN_0042f530(piVar1,piVar1 + uVar6,piVar2);
      FUN_004e8ee0(&param_1,(int *)(*piVar5 +
                                   ((int)*(int **)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar5[1],*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    piVar5 = FUN_0042f530(piVar1,piVar3,piVar2);
    VecDestroyRange16(piVar5,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// FUN_007b0a70 @ 0x007b0a70 (SporeApp(V2).c:566330)
void FUN_007b0a70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 8;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-8];
      puVar3[1] = puVar3[-7];
      puVar3[2] = puVar3[-6];
      puVar3[3] = puVar3[-5];
      puVar3[4] = puVar3[-4];
      puVar3[5] = puVar3[-3];
      puVar3[6] = puVar3[-2];
      *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(puVar3 + -1);
    }
    do_copy_e73690((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 5;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007b0b4e;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 5,"Graphics",0);
LAB_007b0b4e: ;
  puVar4 = (undefined4 *)do_move_start_e73480(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
    puVar4[4] = param_2[4];
    puVar4[5] = param_2[5];
    puVar4[6] = param_2[6];
    *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(param_2 + 7);
  }
  uVar5 = do_move_start_e73480(param_1,*(undefined4 **)((int)this + 4),puVar4 + 8);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 8;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_007b0be0 @ 0x007b0be0 (SporeApp(V2).c:566404) [frame]
void FUN_007b0be0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 5) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 5;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"Graphics",0);
    }
    iVar7 = do_move_start_e73480(*(undefined4 **)this,param_1,puVar3);
    FUN_007af670(iVar7,uVar2,param_3);
    uVar4 = do_move_start_e73480(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x20 + iVar7));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    local_20 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_1c = param_3[1];
    local_18 = param_3[2];
    local_14 = param_3[3];
    local_10 = param_3[4];
    local_c = param_3[5];
    uVar5 = iVar7 - (int)param_1 >> 5;
    local_8 = param_3[6];
    local_4 = *(undefined1 *)(param_3 + 7);
    if (uVar5 <= param_2) {
      iVar7 = param_2 - uVar5;
      FUN_007af670((int)puVar3,iVar7,&local_20);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x20;
      FUN_0076de20(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x20;
      do_fill_e73540(puVar1,puVar3,&local_20);
      return;
    }
    iVar6 = param_2 * 0x20;
    iVar7 = param_2 * -8;
    FUN_0076de20(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_e73690((int)param_1,(int)(puVar3 + iVar7),puVar3);
    do_fill_e73540(puVar1,puVar1 + uVar2 * 8,&local_20);
    return;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b0da0 @ 0x007b0da0 (SporeApp(V2).c:566488)
void FUN_007b0da0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_007b0920(uVar6,param_1,param_2);
    VecDestroyRange16(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_006782c0(param_1,param_2,piVar4);
    VecDestroyRange16(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_006782c0(param_1,param_1 + uVar5,piVar4);
  FUN_007b0040((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_007b0e60 @ 0x007b0e60 (SporeApp(V2).c:566529) [frame]
void FUN_007b0e60(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  *(undefined1 *)(param_1 * 0x20 + 0x1c + *(int *)this) = 0;
  iVar1 = *(int *)this;
  iVar3 = *(int *)(iVar1 + 0x10 + param_1 * 0x20);
  while( true ) {
    if (iVar3 < 0) {
      return;
    }
    iVar3 = iVar3 * 0x20;
    local_4 = *(int *)(iVar1 + 0x14 + iVar3);
    param_1 = *(int *)(iVar1 + 0x18 + iVar3);
    iVar4 = local_4 * 0x20 + iVar1;
    if (-1 < *(int *)(iVar4 + 0x14)) {
      return;
    }
    if (*(char *)(iVar4 + 0x1c) != '\0') {
      return;
    }
    iVar4 = iVar1 + param_1 * 0x20;
    if (-1 < *(int *)(iVar4 + 0x14)) break;
    if (*(char *)(iVar4 + 0x1c) != '\0') {
      return;
    }
    *(undefined4 *)(iVar1 + 0x14 + iVar3) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x18 + *(int *)this) = 0xffffffff;
    piVar2 = *(int **)((int)this + 0x18);
    if (piVar2 < *(int **)((int)this + 0x1c)) {
      *(int **)((int)this + 0x18) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = local_4;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x14),piVar2,&local_4);
    }
    piVar2 = *(int **)((int)this + 0x18);
    if (piVar2 < *(int **)((int)this + 0x1c)) {
      *(int **)((int)this + 0x18) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x14),piVar2,&param_1);
    }
    iVar1 = *(int *)this;
    iVar3 = *(int *)(iVar1 + 0x10 + iVar3);
  }
  return;
}
#undef local_4

// FUN_007b0f40 @ 0x007b0f40 (SporeApp(V2).c:566590)
void FUN_007b0f40(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_1 + 7);
      return;
    }
  }
  else {
    FUN_007b0a70(this,puVar1,param_1);
  }
  return;
}

// FUN_007b1040 @ 0x007b1040 (SporeApp(V2).c:566658) [frame]
void FUN_007b1040(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 5;
  if (uVar3 < param_1) {
    FUN_007b0be0(this,puVar1,param_1 - uVar3,local_20);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x20 + *(int *)this);
  do_copy_e73640(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 5) * -0x20;
  return;
}
#undef local_20

// FUN_007b10a0 @ 0x007b10a0 (SporeApp(V2).c:566680)
int FUN_007b10a0(int *param_1)
{
  int iVar1;
  
  if (param_1[5] != param_1[6]) {
    iVar1 = *(int *)(param_1[6] + -4);
    param_1[6] = param_1[6] + -4;
    return iVar1;
  }
  iVar1 = param_1[1] - *param_1 >> 5;
  FUN_007b1040(param_1,iVar1 + 1);
  return iVar1;
}

// CreateMipmapChainJob @ 0x007b13b0 (SporeApp(V2).c:566853) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007b13b0_ghidra(undefined4 *param_1, uint param_2_, int param_3_)
{
  GHIDRA_FRAME(0x28);
  undefined1 param_2 = (undefined1)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_007b03d0();
  extern uint LAB_007b158b();
  extern uint LAB_0121469c();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *unaff_ESI;
  int *piVar8;
  uint uVar9;
  int *unaff_retaddr;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121469c;
  local_c = ExceptionList;
  uVar4 = param_1[7];
  if (((uVar4 != param_1[8]) || ((uVar4 & uVar4 - 1) != 0)) ||
     (((param_3 != '\0' || (param_1[9] != 1)) && (param_1[9] != 2)))) {
    return uVar4 & 0xffffff00;
  }
  uVar9 = 0;
  for (; uVar4 != 0; uVar4 = (int)uVar4 >> 1) {
    uVar9 = uVar9 + 1;
  }
  local_24 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  local_1c = (int *)uVar9;
  piVar5 = (int *)FUN_0068f4d0();
  iVar2 = local_24;
  if (local_24 != 0) {
    local_24 = 0;
    FUN_00690120(iVar2);
  }
  uVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &local_24);
  if ((char)uVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_ESI != (undefined4 *)0x0) {
      uVar4 = FUN_00690120((int)unaff_ESI);
    }
    ExceptionList = pvStack_10;
    return uVar4 & 0xffffff00;
  }
  local_1c = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (local_1c == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c[3] = 0;
    local_1c[4] = 0;
    local_1c[5] = 0;
    *local_1c = (int)&PTR_purecall_013f1ab0;
    local_1c[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    local_1c[2] = 0;
    UNLOCK();
    *local_1c = (int)&PTR_FUN_0140fc04;
    local_1c[1] = (int)&PTR_LAB_0140fc00;
  }
  piVar5 = local_1c;
  piStack_18 = local_1c;
  if (local_1c != (int *)0x0) {
    (**(code **)*local_1c)((void *)(local_1c));
  }
  piVar6 = piVar5 + 3;
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
  FUN_00421bf0(piVar6,uVar9);
  piVar1 = (int *)*piVar6;
  piVar8 = (int *)*piVar1;
  if (unaff_retaddr != piVar8) {
    (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
    *piVar1 = (int)unaff_retaddr;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  local_24 = 1;
  if (1 < iStack_20) {
    do {
      iVar3 = local_24 * 4;
      iVar2 = *(int *)(*piVar6 + -4 + iVar3);
      if (unaff_retaddr[9] == 1) {
        pvStack_14 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
        puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
        if (pvStack_14 == (void *)0x0) {
LAB_007b158b: ;
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = InitTextureObjectA8(pvStack_14,*(int *)(iVar2 + 0x1c) / 2,*(int *)(iVar2 + 0x20) / 2);
        }
      }
      else {
        pvStack_14 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
        puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),3);
        if (pvStack_14 == (void *)0x0) goto LAB_007b158b;
        piVar5 = FUN_004328d0(pvStack_14,*(int *)(iVar2 + 0x1c) / 2,*(int *)(iVar2 + 0x20) / 2);
      }
      piVar8 = (int *)(*piVar6 + iVar3);
      piVar1 = (int *)*piVar8;
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar8 = (int)piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      local_24 = local_24 + 1;
      piVar5 = local_1c;
    } while (local_24 < iStack_20);
  }
  piVar6 = (int *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar6 = (int)&PTR_purecall_013f1ab0;
    piVar6[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar6[2] = 0;
    UNLOCK();
    *piVar6 = (int)&PTR_FUN_0140fbdc;
    piVar6[1] = (int)&PTR_LAB_0140fbd8;
    piVar6[3] = 0;
    piVar6[5] = 0;
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  piVar1 = (int *)piVar6[3];
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),4);
  if (piVar5 != piVar1) {
    (**(code **)*piVar5)((void *)(piVar5));
    piVar6[3] = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar6[4] = 0;
  piVar1 = (int *)piVar6[5];
  if (piVar1 != (int *)0x0) {
    piVar6[5] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined1 *)(piVar6 + 6) = param_2;
  FUN_0068f9b0(unaff_ESI,piVar6);
  unaff_ESI[7] = 1;
  *unaff_ESI = &LAB_007b03d0;
  unaff_ESI[1] = piVar6;
  unaff_ESI[6] = 1;
  *param_1 = unaff_ESI;
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  uVar7 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef local_24
#undef iStack_20
#undef local_1c
#undef piStack_18
#undef pvStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// BuildMipmapChain @ 0x007b1830 (SporeApp(V2).c:567093) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_007b1830_ghidra(undefined4 *param_1, void *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146b8();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar4 = CreateMipmapChainJob(param_1,(char)&local_10,'\x01');
  iVar3 = local_10;
  if ((char)uVar4 == '\0') {
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      FUN_00690120(local_10);
    }
    ExceptionList = local_c;
    return false;
  }
  iVar1 = *(int *)(local_10 + 8);
  *(int *)(iVar1 + 0x10) = param_3;
  piVar5 = *(int **)(iVar1 + 0x14);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)(iVar1 + 0x14) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(iVar1 + 0xc) + 0xc);
  }
  FUN_007b0980(param_2,piVar5);
  FUN_006909b0(iVar3);
  if (param_3 == 0) {
    FUN_006926b0(iVar3);
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar1 = *(int *)(iVar1 + 0xc);
    local_4 = 0xffffffff;
    FUN_00690120(iVar3);
    ExceptionList = local_c;
    return iVar2 == iVar1;
  }
  local_4 = 0xffffffff;
  FUN_00690120(iVar3);
  ExceptionList = local_c;
  return true;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// Push_7b1af0 @ 0x007b1af0 (SporeApp(V2).c:567275) [code_label, regvars]
void Push_7b1af0(void *this, int param_1)
{
  extern uint LAB_01214258();
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 8);
    LOCK();
    ExceptionList = &local_c;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    piVar3 = *(int **)((int)this + 0x10);
    local_4 = 0;
    if (piVar3 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
    else {
      FUN_00425a80((void *)((int)this + 0xc),piVar3,&param_1);
    }
    if (param_1 != 0) {
      piVar1 = (int *)(param_1 + 8);
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1;
      UNLOCK();
      if (iVar2 < 1) {
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        ExceptionList = local_c;
        return;
      }
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_007b1bb0 @ 0x007b1bb0 (SporeApp(V2).c:567334) [frame]
int FUN_007b1bb0(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  iVar6 = *(int *)this;
  iVar9 = param_1 * 0x20;
  piVar7 = (int *)(iVar6 + iVar9);
  if (param_2 <= *(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9)) {
    while (param_3 <= piVar7[3] - piVar7[1]) {
      if (-1 < piVar7[5]) {
        iVar6 = FUN_007b1bb0(this,*(int *)(*(int *)this + param_1 * 0x20 + 0x14),param_2,param_3);
        if (iVar6 < 0) {
          iVar6 = FUN_007b1bb0(this,*(int *)(*(int *)this + 0x18 + param_1 * 0x20),param_2,param_3);
          return iVar6;
        }
        return iVar6;
      }
      if ((char)piVar7[7] != '\0') {
        return -1;
      }
      if ((piVar7[2] - *piVar7 == param_2) && (piVar7[3] - piVar7[1] == param_3)) {
        *(undefined1 *)(param_1 * 0x20 + 0x1c + *(int *)this) = 1;
        return param_1;
      }
      iVar1 = FUN_007b10a0(this);
      iVar2 = FUN_007b10a0(this);
      *(int *)(iVar9 + 0x14 + *(int *)this) = iVar1;
      *(int *)(iVar9 + 0x18 + *(int *)this) = iVar2;
      iVar6 = *(int *)this;
      iVar8 = (*(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9)) - param_2;
      iVar3 = (*(int *)(iVar6 + 0xc + iVar9) - *(int *)(iVar6 + 4 + iVar9)) - param_3;
      if (iVar3 < iVar8) {
        puVar4 = (undefined4 *)
                 FUN_007ae920(local_20,*(int *)(iVar6 + iVar9),*(int *)(iVar6 + 4 + iVar9),param_2,
                              *(int *)(iVar6 + 0xc + iVar9) - *(int *)(iVar6 + 4 + iVar9),param_1);
        FUN_0076d9a0((void *)(iVar1 * 0x20 + iVar6),puVar4);
        iVar6 = *(int *)this;
        iVar3 = *(int *)(iVar6 + 0xc + iVar9) - *(int *)(iVar6 + 4 + iVar9);
        iVar1 = *(int *)(iVar6 + 4 + iVar9);
        iVar5 = *(int *)(iVar6 + iVar9) + param_2;
      }
      else {
        puVar4 = (undefined4 *)
                 FUN_007ae920(local_20,*(int *)(iVar6 + iVar9),*(int *)(iVar6 + 4 + iVar9),
                              *(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9),param_3,param_1)
        ;
        FUN_0076d9a0((void *)(iVar1 * 0x20 + iVar6),puVar4);
        iVar6 = *(int *)this;
        iVar8 = *(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9);
        iVar1 = *(int *)(iVar6 + 4 + iVar9) + param_3;
        iVar5 = *(int *)(iVar6 + iVar9);
      }
      puVar4 = (undefined4 *)FUN_007ae920(local_20,iVar5,iVar1,iVar8,iVar3,param_1);
      FUN_0076d9a0((void *)(iVar2 * 0x20 + iVar6),puVar4);
      iVar6 = *(int *)this;
      param_1 = *(int *)(iVar6 + 0x14 + iVar9);
      iVar9 = param_1 * 0x20;
      piVar7 = (int *)(iVar6 + iVar9);
      if (*(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9) < param_2) {
        return -1;
      }
    }
  }
  return -1;
}
#undef local_20

// FUN_007b1da0 @ 0x007b1da0 (SporeApp(V2).c:567412) [vcall_this]
void FUN_007b1da0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *param_1,param_1[1],param_1[2],0);
  Push_7b1af0(this,iVar2);
  return;
}

// FUN_007b1e70 @ 0x007b1e70 (SporeApp(V2).c:567459) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007b1e70_ghidra(void *this, int param_1, int param_2)
{
  return (undefined4)FUN_007b1bb0(this,0,param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b2600 @ 0x007b2600 (SporeApp(V2).c:567789) [ci_lift]
#undef _DAT_0153c158
#define _DAT_0153c158 (*(undefined4 *)GIMG(0x153c158))
void FUN_007b2600_ghidra(double param_1_, double param_2_, double param_3_, float *param_4, float *param_5, float *param_6)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  
  *param_6 = SQRT(param_3 * param_3 + param_2 * param_2 + param_1 * param_1) + 1e-08;
  fVar1 = (float10)ghidra_CIacos();
  *param_4 = (float)fVar1;
  if (0.0 <= param_1) {
    fVar1 = (float10)ghidra_CIasin();
    *param_5 = (float)fVar1;
    return;
  }
  fVar1 = (float10)ghidra_CIasin();
  *param_5 = (float)((float10)_DAT_0153c158 - fVar1);
  return;
}
#undef _DAT_0153c158

// FUN_007b27a0 @ 0x007b27a0 (SporeApp(V2).c:567863)
void FUN_007b27a0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0x98) = param_1;
  *(undefined4 *)((int)this + 0x9c) = param_2;
  *(undefined4 *)((int)this + 0xa0) = param_3;
  *(undefined1 *)((int)this + 0x82) = 1;
  *(undefined4 *)((int)this + 0xa4) = param_4;
  return;
}
