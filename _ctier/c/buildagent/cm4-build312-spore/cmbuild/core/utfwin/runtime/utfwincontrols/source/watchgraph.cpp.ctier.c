/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00991f20 @ 0x00991f20 (SporeApp(V2).c:892641) [vcall_this]
void FUN_00991f20(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_015500a0,0);
  return;
}

// FUN_00991f90 @ 0x00991f90 (SporeApp(V2).c:892653) [vcall_this]
void FUN_00991f90(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(param_1 + 0x20c);
  piVar2 = *(int **)(param_1 + 0x210);
  while (piVar2 != piVar1) {
    if (*piVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(*piVar1 + -4);
    }
    FUN_00f47380(puVar3[5]);
    piVar2 = (int *)*piVar1;
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    (**(code **)*puVar3)((void *)(puVar3), 1);
    piVar2 = *(int **)(param_1 + 0x210);
  }
  return;
}

// FUN_00991ff0 @ 0x00991ff0 (SporeApp(V2).c:892685)
undefined4 * FUN_00991ff0(undefined4 *param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  
  FUN_00962a10(param_1);
  this = param_1 + 1;
  puVar1 = param_1 + 0x83;
  *param_1 = &PTR_FUN_01446068;
  *this = &PTR_FUN_01445f48;
  param_1[0x84] = puVar1;
  *puVar1 = puVar1;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  *(undefined1 *)((int)param_1 + 0x21d) = 1;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  FUN_00961760(this,0x10,'\x01');
  FUN_00961760(this,8,'\x01');
  return param_1;
}

// FUN_00992080 @ 0x00992080 (SporeApp(V2).c:892711) [code_label]
void FUN_00992080(void *this, uint param_1)
{
  extern uint LAB_009920af();
  int iVar1;
  void *_Dst;
  int iVar2;
  
  if (param_1 != *(uint *)((int)this + 0x220)) {
    *(uint *)((int)this + 0x220) = param_1;
    iVar2 = *(int *)((int)this + 0x20c);
    if (iVar2 == 0) goto LAB_009920af;
    iVar2 = iVar2 + -4;
    while( true ) {
      if ((int *)((int)this + 0x20c) == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)this + 0x208;
      }
      if (iVar2 == iVar1) break;
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_00f47380(*(int *)(iVar2 + 0x14));
      }
      if (param_1 == 0) {
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      else {
        _Dst = (void *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)param_1 * 4),"WatchGraph/ChannelHistory",0);
        *(void **)(iVar2 + 0x14) = _Dst;
        memset(_Dst,0,param_1 * 4);
      }
      if (*(int *)(iVar2 + 4) == 0) {
LAB_009920af: ;
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4) + -4;
      }
    }
    *(undefined4 *)((int)this + 0x224) = 0;
  }
  return;
}

// FUN_00992140 @ 0x00992140 (SporeApp(V2).c:892758)
void FUN_00992140(void *this, float *param_1)
{
  uint local_8;
  
  local_8 = (uint)(longlong)ROUND(param_1[2] - *param_1);
  FUN_00992080(this,local_8);
  return;
}

// FUN_00992180 @ 0x00992180 (SporeApp(V2).c:892770) [code_label, vcall_this]
undefined4 FUN_00992180(void *this, void *param_1)
{
  extern uint LAB_009922ff();
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x563d517f);
  (**(code **)(*piVar2 + 0x38))
            ((void *)(piVar2), 0,0,*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98),
             *(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c));
  (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x6e8a9dc4);
  (**(code **)(*piVar2 + 0x1c))
            ((void *)(piVar2), 0,0,*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98),
             *(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c),0x40000000);
  fVar7 = (*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c)) - 2.0;
  if (1e-07 <= ABS(*(float *)((int)this + 0x218))) {
    fVar14 = (fVar7 - 2.0) / *(float *)((int)this + 0x218);
  }
  else {
    fVar14 = 1.0;
  }
  iVar6 = *(int *)((int)this + 0x220);
  iVar13 = 0;
  fVar9 = fVar7;
  if (iVar6 != 4 && -1 < iVar6 + -4) {
    do {
      iVar5 = (*(int *)((int)this + 0x224) - iVar13) + -1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + iVar6;
      }
      fVar11 = fVar7;
      fVar12 = fVar7;
      if (*(int *)((int)this + 0x20c) == 0) goto LAB_009922ff;
      iVar6 = *(int *)((int)this + 0x20c) + -4;
      while( true ) {
        if (this == (void *)0xfffffdf4) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)this + 0x208;
        }
        if (iVar6 == iVar3) break;
        dVar8 = floor((double)(*(float *)(*(int *)(iVar6 + 0x14) + iVar5 * 4) * fVar14 + 0.5));
        fVar1 = (float)dVar8;
        if (fVar1 <= 0.0) {
          fVar7 = fVar9;
          if (fVar1 < 0.0) {
            fVar7 = fVar11 - fVar1;
            fVar10 = fVar11;
            fVar11 = fVar7;
            goto LAB_00992382;
          }
        }
        else {
          fVar7 = fVar12;
          fVar10 = fVar12 - fVar1;
          fVar12 = fVar12 - fVar1;
LAB_00992382: ;
          if (*(char *)((int)this + 0x21c) != '\0') {
            if (fVar10 < 2.0) {
              fVar10 = 2.0;
            }
            if (fVar9 < fVar7) {
              fVar7 = fVar9;
            }
          }
          if (fVar10 < fVar7) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2), fVar1,fVar7,fVar1 + 1.0,fVar9);
          }
          fVar7 = fVar9;
          if (*(char *)((int)this + 0x21d) == '\0') {
            fVar11 = fVar9;
            fVar12 = fVar9;
          }
        }
        fVar9 = fVar7;
        if (*(int *)(iVar6 + 4) == 0) {
LAB_009922ff: ;
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4) + -4;
        }
      }
      iVar6 = *(int *)((int)this + 0x220);
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar6 + -4);
  }
  uVar4 = FUN_0095bb20((int)param_1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00992480 @ 0x00992480 (SporeApp(V2).c:892878) [code_label, vcall_this]
undefined4 FUN_00992480(int param_1)
{
  extern uint LAB_0099249a();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 0x20c) == 0) goto LAB_0099249a;
  piVar3 = (int *)(*(int *)(param_1 + 0x20c) + -4);
  while( true ) {
    if (param_1 == -0x20c) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x208);
    }
    if (piVar3 == piVar1) break;
    if (piVar3[5] != 0) {
      fVar4 = (float10)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      *(float *)(piVar3[5] + *(int *)(param_1 + 0x224) * 4) = (float)fVar4;
    }
    if (piVar3[1] == 0) {
LAB_0099249a: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[1] + -4);
    }
  }
  *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
  if (*(uint *)(param_1 + 0x220) <= *(uint *)(param_1 + 0x224)) {
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
