/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_0092df40 @ 0x0092df40 (SporeApp(V2).c:831836)
undefined4 FUN_0092df40(uint param_1)
{
  if ((((param_1 & 3) != 0) || (param_1 == (param_1 / 100) * 100)) &&
     (param_1 != (param_1 / 400) * 400)) {
    return 0;
  }
  return 1;
}

// FUN_0092df80 @ 0x0092df80 (SporeApp(V2).c:831848) [ci_lift, regvars]
ulonglong FUN_0092df80_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  uint *puVar2;
  uint in_EDX;
  int iVar3;
  undefined4 extraout_EDX;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  
  switch(param_1) {
  case 1: ;
    lVar5 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x15180,0);
    uVar11 = __alldiv((uint)lVar5,(uint)((ulonglong)lVar5 >> 0x20),0x16d,0);
    uVar1 = (int)uVar11 - 1;
    uVar4 = (int)((ulonglong)uVar11 >> 0x20) - (uint)((int)uVar11 == 0);
    lVar6 = __alldiv(uVar1,uVar4,400,0);
    lVar7 = __alldiv(uVar1,uVar4,100,0);
    lVar8 = __alldiv(uVar1,uVar4,4,0);
    lVar5 = ((lVar7 - lVar6) - lVar8) + lVar5;
    iVar3 = (int)lVar5;
    uVar11 = __alldiv(iVar3 - 1,(int)((ulonglong)lVar5 >> 0x20) - (uint)(iVar3 == 0),0x16d,0);
    return CONCAT44((int)((ulonglong)uVar11 >> 0x20),(int)uVar11 + 1);
  case 2: ;
    uVar12 = FUN_0092df80(this,1);
    uVar9 = FUN_0092df80(this,5);
    uVar1 = FUN_0092df40((uint)uVar12);
    iVar3 = 1;
    puVar2 = (uint *)(&DAT_0143e49c + (uVar1 & 0xff) * 0x34);
    do {
      if ((uint)uVar9 <= *puVar2) {
        return CONCAT44(iVar3,iVar3);
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 0xd);
  case 5: ;
    uVar12 = FUN_0092df80(this,1);
    uVar1 = (int)uVar12 - 1;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x15180,0);
    return CONCAT44(uVar1 / 100,
                    ((((int)uVar11 - uVar1 / 400) + uVar1 * -0x16d) - (uVar1 >> 2)) + uVar1 / 100);
  case 3: ;
    uVar13 = 5;
    break;
  case 4: ;
    uVar13 = 6;
    break;
  case 6: ;
    uVar12 = FUN_0092df80(this,1);
    uVar9 = FUN_0092df80(this,2);
    uVar10 = FUN_0092df80(this,5);
    uVar1 = FUN_0092df40((uint)uVar12);
    return CONCAT44(extraout_EDX,
                    (int)uVar10 - *(int *)(&DAT_0143e494 + ((uVar1 & 0xff) * 0xd + (int)uVar9) * 4))
    ;
  case 7: ;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x15180,0);
    uVar11 = __allrem((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),7,0);
    return CONCAT44((int)((ulonglong)uVar11 >> 0x20),(int)uVar11 + 1);
  case 8: ;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0xe10,0);
    uVar12 = __allrem((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),0x18,0);
    return uVar12;
  case 9: ;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    uVar12 = __allrem((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),0x3c,0);
    return uVar12;
  case 10: ;
    uVar12 = __allrem(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    return uVar12;
  default: ;
    return (ulonglong)in_EDX << 0x20;
  }
  uVar12 = FUN_0092df80(this,uVar13);
  uVar1 = (int)uVar12 - 1;
  return CONCAT44((int)((ulonglong)uVar1 * 0x24924925 >> 0x20),uVar1 / 7 + 1);
}

// FUN_0092e200 @ 0x0092e200 (SporeApp(V2).c:831938)
void FUN_0092e200(void *this, uint param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  if ((param_1 == 0xffffffff) || (param_1 == 0)) {
    uVar4 = FUN_0092df80(this,1);
    param_1 = (uint)uVar4;
  }
  uVar4 = (ulonglong)param_2;
  if ((param_2 == 0xffffffff) || (param_2 == 0)) {
    uVar4 = FUN_0092df80(this,2);
  }
  uVar3 = (uint)uVar4;
  if ((param_3 == -1) || (param_3 == 0)) {
    uVar4 = FUN_0092df80(this,1);
    uVar1 = FUN_0092df40((uint)uVar4);
    uVar4 = FUN_0092df80(this,2);
    uVar5 = FUN_0092df80(this,5);
    param_3 = (int)uVar5 - *(int *)(&DAT_0143e494 + ((uVar1 & 0xff) * 0xd + (int)uVar4) * 4);
  }
  if (param_4 == -1) {
    uVar6 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0xe10,0);
    uVar6 = __allrem((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),0x18,0);
    param_4 = (int)uVar6;
  }
  if (param_5 == -1) {
    uVar6 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    uVar6 = __allrem((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),0x3c,0);
    param_5 = (int)uVar6;
  }
  if (param_6 == 0xffffffff) {
    uVar6 = __allrem(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    param_6 = (uint)uVar6;
  }
  if (0xc < uVar3) {
    param_1 = param_1 + (uVar3 - 1) / 0xc;
  }
  uVar1 = param_1 - 1;
  uVar1 = (uVar1 / 400 - uVar1 / 100) + uVar1 * 0x16d + (uVar1 >> 2);
  if ((((param_1 & 3) == 0) && (param_1 != (param_1 / 100) * 100)) ||
     (param_1 == (param_1 / 400) * 400)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  lVar7 = __allmul(*(int *)(&DAT_0143e494 + (iVar2 * 0xd + (uVar3 - 1) % 0xc + 1) * 4) + param_3 +
                   uVar1,(uint)CARRY4(*(int *)(&DAT_0143e494 +
                                              (iVar2 * 0xd + (uVar3 - 1) % 0xc + 1) * 4) + param_3,
                                      uVar1),0x15180,0);
  *(int *)this = (int)lVar7;
  uVar3 = *(uint *)this;
  *(int *)this = *(int *)this + param_4 * 0xe10;
  *(int *)((int)this + 4) = (int)((ulonglong)lVar7 >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uint)CARRY4(uVar3,param_4 * 0xe10);
  uVar3 = *(uint *)this;
  *(int *)this = *(int *)this + param_5 * 0x3c;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uint)CARRY4(uVar3,param_5 * 0x3c);
  uVar3 = *(uint *)this;
  *(uint *)this = *(int *)this + param_6;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uint)CARRY4(uVar3,param_6);
  return;
}

// FUN_0092e3d0 @ 0x0092e3d0 (SporeApp(V2).c:832012) [frame]
void FUN_0092e3d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  tm *ptVar1;
#define local_8 GHIDRA_FVAR(__time64_t, 0x8)
  
  local_8 = _time64((__time64_t *)0x0);
  if (param_1 == 1) {
    ptVar1 = _gmtime64(&local_8);
  }
  else {
    ptVar1 = _localtime64(&local_8);
  }
  if (ptVar1 != (tm *)0x0) {
    FUN_0092e200(this,ptVar1->tm_year + 0x76c,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
                 ptVar1->tm_min,ptVar1->tm_sec);
  }
  return;
}
#undef local_8

// FUN_0092e470 @ 0x0092e470 (SporeApp(V2).c:832043)
void FUN_0092e470(void *this, int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 - 1U < 10) {
    switch(param_1) {
    case 1: ;
      uVar3 = FUN_0092df80(this,1);
      FUN_0092e200(this,(int)uVar3 + param_2,0xffffffff,-1,-1,-1,0xffffffff);
      return;
    case 2: ;
      uVar3 = FUN_0092df80(this,1);
      uVar1 = (int)uVar3 + (int)param_2 / 0xc;
      uVar3 = FUN_0092df80(this,2);
      uVar2 = param_2 + (int)uVar3 + ((int)param_2 / 0xc) * -0xc;
      if ((int)uVar2 < 1) {
        uVar1 = uVar1 - 1;
        uVar2 = uVar2 + 0xc;
      }
      else if (0xc < (int)uVar2) {
        uVar1 = uVar1 + 1;
        uVar2 = uVar2 - 0xc;
      }
      FUN_0092e200(this,uVar1,uVar2,-1,-1,-1,0xffffffff);
      return;
    case 3: ;
    case 4: ;
      uVar1 = param_2 * 0x93a80;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      break;
    default: ;
      uVar1 = param_2 * 0x15180;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      return;
    case 8: ;
      uVar1 = param_2 * 0xe10;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      return;
    case 9: ;
      uVar1 = param_2 * 0x3c;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      return;
    case 10: ;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + param_2;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2);
      return;
    }
  }
  return;
}
