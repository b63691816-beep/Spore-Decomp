/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008fdca0 @ 0x008fdca0 (SporeApp(V2).c:795127)
undefined4 FUN_008fdca0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_005701b0(*(uint **)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return 0;
  }
  puVar3 = puVar2 + 2;
  if (puVar3 < puVar1) {
    do {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar3 != puVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return 1;
}

// FUN_008fdd10 @ 0x008fdd10 (SporeApp(V2).c:795157) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_008fdd10_ghidra(void *this, undefined4 *param_1, char *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008fddfa();
  int iVar1;
  undefined4 *this_00;
  char cVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_01;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  int *unaff_EBP;
  ulonglong uVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  cVar2 = FUN_008fdb70((int)this);
  this_00 = param_1;
  pcVar8 = (char *)CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') return (uint)pcVar8 & 0xffffff00;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_18 = (int *)0x0;
  local_8 = &DAT_01667bad;
  FUN_00472fe0(&local_10,&DAT_013ef064);
  if (*(void **)((int)this + 0x1d8) == (void *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"XHTML/Resource/HTTPHandler/MemoryStream",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093bd50(puVar3);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_0093bb40(piVar4,1,1.0);
    FUN_0093bb40(piVar4,2,2.0);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0,0);
    if (piVar4 != unaff_EBP) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
      }
    }
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
LAB_008fddfa: ;
    param_1 = (undefined4 *)0x0;
    uVar5 = FUN_00944450(local_10,local_18,&param_1);
    if ((char)uVar5 == '\0') {
      if (param_1 != (undefined4 *)0x0) {
        piVar4 = param_1 + 1;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          LOCK();
          *piVar4 = 1;
          UNLOCK();
          if (param_1 != (undefined4 *)0x0) {
            (**(code **)*param_1)((void *)(param_1), 1);
          }
        }
      }
    }
    else {
      puVar3 = param_1 + 0xbd;
      if (*(int *)((int)this + 0x18c) != *(int *)((int)this + 400)) {
        FUN_00944d50(puVar3,8,(undefined4 *)((int)this + 0x18c));
      }
      if (*(int *)((int)this + 0x19c) != *(int *)((int)this + 0x1a0)) {
        FUN_00944d50(puVar3,9,(undefined4 *)((int)this + 0x19c));
      }
      if (*(int *)((int)this + 0x1ac) != *(int *)((int)this + 0x1b0)) {
        FUN_00944d50(puVar3,10,(undefined4 *)((int)this + 0x1ac));
      }
      if (*(int *)((int)this + 0x1bc) != *(int *)((int)this + 0x1c0)) {
        FUN_00944d50(puVar3,0xb,(undefined4 *)((int)this + 0x1bc));
      }
      this_01 = (void *)DoAllocateBuckets_e68c90(0x20,"XHTML/Resource/HTTPHandler/cJob",0);
      if (this_01 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_008fd290(this_01,this_00[0xe]);
      }
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      uVar6 = FUN_00946680((void *)((int)this + 0x10),param_1,piVar4,0,0);
      if (uVar6 != 0) {
        param_2 = (char *)this_00[0xe];
        puVar7 = FUN_00564a10((void *)((int)this + 0x1e0),(uint *)&param_2);
        *puVar7 = uVar6;
        FUN_0060d210((int *)&param_1);
        pcVar8 = local_10;
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
          pcVar8 = (char *)FUN_00f47380((int)local_10);
        }
        if (local_18 != (int *)0x0) {
          pcVar8 = (char *)(**(code **)(*local_18 + 8))((void *)(local_18));
        }
        return CONCAT31((int3)((uint)pcVar8 >> 8),1);
      }
      FUN_0060d210((int *)&param_1);
    }
  }
  else {
    if ((char)param_2 != '\0') {
      FUN_00949530(*(void **)((int)this + 0x1d8),local_10);
    }
    uVar9 = FUN_00948860(local_10);
    if ((char)uVar9 != '\0') {
      param_2 = (char *)0x0;
      local_14 = (int *)0x0;
      cVar2 = FUN_009498c0(*(void **)((int)this + 0x1d8),local_10,&local_14,&param_2);
      if (cVar2 != '\0') {
        FUN_008fd710(this_00,param_2);
        SetStream(this_00,local_14);
        FUN_008ffb40(*(void **)((int)this + 8),(uint)this_00,(int *)0x2);
        pcVar8 = local_10;
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
          pcVar8 = (char *)FUN_00f47380((int)local_10);
        }
        if (local_18 != (int *)0x0) {
          pcVar8 = (char *)(**(code **)(*local_18 + 8))((void *)(local_18));
        }
        return CONCAT31((int3)((uint)pcVar8 >> 8),1);
      }
    }
    piVar4 = local_18;
    if (local_18 != (int *)0x0) {
      local_18 = (int *)0x0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    cVar2 = FUN_009484e0(*(void **)((int)this + 0x1d8),(int *)&local_18);
    if (cVar2 != '\0') goto LAB_008fddfa;
    if ((int *)this_00[2] != (int *)0x0) {
      (**(code **)(*(int *)this_00[2] + 4))
                (0x2420001,this_00[3],0xffffffff,0xffffffff,L"Failed to create cache file.\n");
    }
    FUN_008ffb40(*(void **)((int)this + 8),(uint)this_00,(int *)0x3);
  }
  pcVar8 = local_10;
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
    pcVar8 = (char *)FUN_00f47380((int)local_10);
  }
  if (local_18 != (int *)0x0) {
    pcVar8 = (char *)(**(code **)(*local_18 + 8))((void *)(local_18));
  }
  return (uint)pcVar8 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_008fe0c0 @ 0x008fe0c0 (SporeApp(V2).c:795318) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_008fe0c0_ghidra(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 in_EAX;
  void *pvVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar3 = param_2;
  if ((*(char *)((int)this + 0x16c) != '\0') && (param_1 == (void *)0x338cd0e)) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    pvVar5 = (void *)FUN_008ff320(*(void **)((int)this + -4),piVar3[3]);
    param_1 = pvVar5;
    if (pvVar5 == (void *)0x0) {
LAB_008fe2a1: ;
      uVar9 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    iVar1 = piVar3[6];
    if (piVar3[4] == 0) {
      cVar4 = GetHeaderEntry((void *)(iVar1 + 0x4a4),0x2a,&param_2,0);
      if (cVar4 != '\0') {
        FUN_008fd710(pvVar5,(char *)param_2);
      }
      piVar2 = *(int **)(iVar1 + 0xf3c);
      if (*(int *)((int)this + 0x1cc) == 0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0,0);
      }
      else {
        lVar6 = CalculateCacheTimeout((void *)(iVar1 + 0x4a4));
        if (lVar6 < 1) {
          FUN_00949620(*(void **)((int)this + 0x1cc),piVar2,*(char **)(iVar1 + 0x21c),0,'\x01',
                       (char *)0x0,-1);
          *(undefined1 *)((int)param_1 + 0x2c) = 0;
        }
        else {
          FUN_00949620(*(void **)((int)this + 0x1cc),piVar2,*(char **)(iVar1 + 0x21c),
                       *(uint *)((int)this + 0x1c0),'\x01',(char *)param_2,lVar6);
        }
      }
      pvVar5 = param_1;
      SetStream(param_1,*(int **)(iVar1 + 0xf3c));
      FUN_008ffb40(*(void **)((int)this + -4),(uint)pvVar5,(int *)0x2);
      param_1 = *(void **)((int)pvVar5 + 0x38);
    }
    else {
      if ((((piVar3[4] == 10) && (*(int **)((int)this + 0x1d0) != (int *)0x0)) &&
          ((char)piVar3[7] == '\0')) &&
         (cVar4 = (**(code **)(**(int **)((int)this + 0x1d0) + 4))((void *)(*(int *)((int)this + 0x1d0)), iVar1,piVar3[5]), cVar4 != '\0'))
      {
        if (*(int **)(piVar3[5] + 0xd8c) != (int *)0x0) {
          (**(code **)(**(int **)(piVar3[5] + 0xd8c) + 0x28))((void *)(*(int *)(piVar3[5] + 0xd8c)), 0,0);
        }
        if (*(int **)(piVar3[5] + 0xd90) != (int *)0x0) {
          (**(code **)(**(int **)(piVar3[5] + 0xd90) + 0x28))((void *)(*(int *)(piVar3[5] + 0xd90)), 0,0);
          (**(code **)(**(int **)(piVar3[5] + 0xd90) + 0x20))((void *)(*(int *)(piVar3[5] + 0xd90)), 0);
        }
        uVar7 = FUN_00946680((void *)((int)this + 4),(undefined4 *)piVar3[5],piVar3,0,0);
        pvVar5 = param_1;
        if (uVar7 != 0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          *(undefined1 *)(piVar3 + 7) = 1;
          param_1 = *(void **)((int)param_1 + 0x38);
          puVar8 = FUN_00564a10((void *)((int)this + 0x1d4),(uint *)&param_1);
          *puVar8 = uVar7;
          goto LAB_008fe2a1;
        }
      }
      if (*(void **)((int)this + 0x1cc) != (void *)0x0) {
        FUN_00949620(*(void **)((int)this + 0x1cc),*(int **)(iVar1 + 0xf3c),
                     *(char **)(iVar1 + 0x21c),0,'\0',(char *)0x0,-1);
      }
      piVar2 = *(int **)((int)pvVar5 + 8);
      if (piVar2 != (int *)0x0) {
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        FUN_0041e050(&puStack_10,L"Server Message: \"%hs\"");
        (**(code **)(*piVar2 + 4))
                  ((void *)(piVar2), *(int *)(iVar1 + 0x43c) + 0x2420000,*(undefined4 *)((int)param_1 + 0xc),
                   0xffffffff,0xffffffff,puStack_10);
        FUN_00933960((int *)&puStack_10);
      }
      pvVar5 = param_1;
      FUN_008ffb40(*(void **)((int)this + -4),(uint)param_1,(int *)0x3);
      param_1 = *(void **)((int)pvVar5 + 0x38);
    }
    FUN_008fdca0((void *)((int)this + 0x1d4),(uint *)&param_1);
    in_EAX = (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_008fe3f0 @ 0x008fe3f0 (SporeApp(V2).c:795424)
short * FUN_008fe3f0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  short *psVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      psVar1 = param_3;
      do {
        if (*param_1 == *psVar1) {
          return param_1;
        }
        psVar1 = psVar1 + 1;
      } while (psVar1 != param_4);
    }
    param_1 = param_1 + 1;
  } while( true );
}

// sym_1_DoFindNode_0a7f70 @ 0x008fe430 (SporeApp(V2).c:795448)
int * sym_1_DoFindNode_0a7f70(int *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_1 != (int *)0x0) {
    do {
      psVar4 = (short *)param_1[1];
      sVar2 = *(short *)*param_2;
      psVar3 = (short *)*param_2;
      while ((sVar2 != 0 && (sVar2 == *psVar4))) {
        psVar1 = psVar3 + 1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
      if (*psVar3 == *psVar4) {
        return param_1;
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}

// FUN_008fe480 @ 0x008fe480 (SporeApp(V2).c:795478)
undefined4 FUN_008fe480(void)
{
  return *(undefined4 *)(DAT_01667b24 + 0x10);
}

// sym_1_find_0a8660 @ 0x008fe490 (SporeApp(V2).c:795486)
void sym_1_find_0a8660(void *this, undefined4 *param_1, undefined4 *param_2)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int *local_8;
  undefined4 *local_4;
  
  puVar3 = (ushort *)*param_2;
  uVar2 = 0x811c9dc5;
  uVar1 = *puVar3;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    uVar2 = uVar2 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar3;
  }
  local_4 = (undefined4 *)((int)this + (uVar2 & 0x3f) * 4);
  local_8 = sym_1_DoFindNode_0a7f70((int *)*local_4,param_2);
  if (local_8 == (int *)0x0) {
    local_8 = *(int **)((int)this + 0x100);
    local_4 = (undefined4 *)((int)this + 0x100);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// sym_1_erase_0a86e0 @ 0x008fe510 (SporeApp(V2).c:795516)
int sym_1_erase_0a86e0(void *this, undefined4 *param_1)
{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  short *psVar10;
  short *psVar11;
  
  puVar9 = (ushort *)*param_1;
  uVar7 = 0x811c9dc5;
  uVar2 = *puVar9;
  while (uVar2 != 0) {
    puVar9 = puVar9 + 1;
    uVar7 = uVar7 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar9;
  }
  iVar4 = *(int *)((int)this + 0x104);
  piVar8 = (int *)((int)this + (uVar7 & 0x3f) * 4);
  iVar5 = *piVar8;
  while (iVar5 != 0) {
    psVar10 = (short *)*param_1;
    psVar11 = (short *)((int *)*piVar8)[1];
    sVar3 = *psVar10;
    while ((sVar3 != 0 && (sVar3 == *psVar11))) {
      psVar1 = psVar10 + 1;
      psVar10 = psVar10 + 1;
      psVar11 = psVar11 + 1;
      sVar3 = *psVar1;
    }
    if (*psVar10 != *psVar11) break;
    *piVar8 = *(int *)*piVar8;
    *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + -1;
    iVar5 = *piVar8;
  }
  piVar8 = (int *)*piVar8;
  if (piVar8 != (int *)0x0) {
    piVar6 = (int *)*piVar8;
    while (piVar6 != (int *)0x0) {
      psVar10 = (short *)*param_1;
      psVar11 = (short *)piVar6[1];
      sVar3 = *psVar10;
      while ((sVar3 != 0 && (sVar3 == *psVar11))) {
        psVar1 = psVar10 + 1;
        psVar10 = psVar10 + 1;
        psVar11 = psVar11 + 1;
        sVar3 = *psVar1;
      }
      if (*psVar10 == *psVar11) {
        *piVar8 = *piVar6;
        *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + -1;
      }
      else {
        piVar8 = (int *)*piVar8;
      }
      piVar6 = (int *)*piVar8;
    }
  }
  return iVar4 - *(int *)((int)this + 0x104);
}

// sym_1_DoInsertValue_0a87d0 @ 0x008fe610 (SporeApp(V2).c:795585)
undefined4 * sym_1_DoInsertValue_0a87d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)param_2[1];
  uVar4 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  piVar3 = *(int **)((int)this + (uVar4 & 0x3f) * 4);
  puVar1 = (undefined4 *)((int)this + (uVar4 & 0x3f) * 4);
  piVar5 = sym_1_DoFindNode_0a7f70(piVar3,param_2 + 1);
  if (piVar5 == (int *)0x0) {
    *param_2 = piVar3;
    *puVar1 = param_2;
    *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + 1;
    param_1[1] = puVar1;
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  param_1[1] = puVar1;
  *param_1 = piVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

// FUN_008fe6a0 @ 0x008fe6a0 (SporeApp(V2).c:795623)
void FUN_008fe6a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  while( true ) {
    if (puVar1 == this) {
      *param_1 = this;
      return;
    }
    if (puVar1 == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_1 = puVar1;
  return;
}

// FUN_008fe6d0 @ 0x008fe6d0 (SporeApp(V2).c:795643)
void FUN_008fe6d0(int *param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_3) {
    iVar1 = *param_3;
    piVar2 = (int *)param_3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    puVar3 = (undefined4 *)param_1[1];
    *puVar3 = param_3;
    param_1[1] = (int)param_3;
    param_3[1] = (int)puVar3;
    *param_3 = (int)param_1;
  }
  return;
}

// FUN_008fe710 @ 0x008fe710 (SporeApp(V2).c:795666)
void FUN_008fe710(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[7];
        puVar2[7] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008fe7e0 @ 0x008fe7e0 (SporeApp(V2).c:795715)
undefined4 * FUN_008fe7e0(undefined4 *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      psVar4 = (short *)*param_1;
      sVar2 = *(short *)*param_2;
      psVar3 = (short *)*param_2;
      while ((sVar2 != 0 && (sVar2 == *psVar4))) {
        psVar1 = psVar3 + 1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
        sVar2 = *psVar1;
      }
      if (*psVar3 == *psVar4) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[7];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// FUN_008fe830 @ 0x008fe830 (SporeApp(V2).c:795745)
undefined4 * FUN_008fe830(void *this, undefined4 param_1, undefined4 param_2, uint param_3_)
{
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined2 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0x118) = 0;
  memset((void *)((int)this + 0x14),0,0x100);
  iVar1 = (int)this + 0x120;
  *(undefined4 *)((int)this + 0x114) = 0xffffffff;
  *(int *)((int)this + 0x124) = iVar1;
  *(int *)iVar1 = iVar1;
  if (*(ushort *)((int)this + 0x10) == 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    return this;
  }
  *(uint *)((int)this + 0xc) = *(uint *)((int)this + 8) / (uint)*(ushort *)((int)this + 0x10);
  return this;
}

// FUN_008fe8b0 @ 0x008fe8b0 (SporeApp(V2).c:795771) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008fe8b0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  sym_1_erase_0a86e0((void *)((int)this + 0x14),(undefined4 *)(param_1 + 4));
  piVar1 = *(int **)(param_1 + 0x10);
  piVar2 = (int *)piVar1[1];
  iVar3 = *piVar1;
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *piVar1 = 0;
  piVar1[1] = 0;
  (**(code **)(**(int **)this + 0xc))((void *)(*(int *)this), *(undefined4 *)(param_1 + 4),0);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) - *(int *)(param_1 + 8);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
  }
  return (undefined4)FUN_00f47380(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// EA_XHTML_Resource_SetResourceProvider @ 0x008fe930 (SporeApp(V2).c:795802) [vcall_this]
undefined4 * EA_XHTML_Resource_SetResourceProvider(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(DAT_01667b24 + 0x10);
  puVar1 = (undefined4 *)*piVar3;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *piVar3 = (int)param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return puVar1;
}

// FUN_008fe970 @ 0x008fe970 (SporeApp(V2).c:795827)
undefined4 * FUN_008fe970(void *this, undefined4 *param_1, undefined4 *param_2)
{
  sym_1_DoInsertValue_0a87d0(this,param_1,param_2);
  return param_1;
}

// FUN_008fe9a0 @ 0x008fe9a0 (SporeApp(V2).c:795836)
void FUN_008fe9a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar3 = (ushort *)*param_2;
  uVar4 = 0x811c9dc5;
  uVar1 = *puVar3;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar3;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = FUN_008fe7e0(*(undefined4 **)(local_4 + uVar4 * 4),param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
    uVar4 = uVar2;
  }
  local_4 = local_4 + uVar4 * 4;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_008fea30 @ 0x008fea30 (SporeApp(V2).c:795870) [vcall_this]
undefined4 * FUN_008fea30(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    piVar1 = (int *)param_1[1];
    puVar2[1] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2[2] = 0;
  return puVar2;
}

// FUN_008fea80 @ 0x008fea80 (SporeApp(V2).c:795891)
int * FUN_008fea80(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_008feae0 @ 0x008feae0 (SporeApp(V2).c:795911) [vcall_this]
void FUN_008feae0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  memset(param_1 + 5,0,0x100);
  piVar1 = param_1 + 0x48;
  param_1[0x46] = 0;
  if ((int *)param_1[0x49] != piVar1) {
    do {
      iVar2 = *piVar1;
      (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), *(undefined4 *)(*(int *)(iVar2 + 8) + 4),0);
      piVar3 = *(int **)(*(int *)(iVar2 + 8) + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar4 = *(int *)(iVar2 + 8);
      if (iVar4 != 0) {
        if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar4 + 0xc) + 4))((void *)(*(int *)(iVar4 + 0xc)));
        }
        FUN_00f47380(iVar4);
      }
      piVar3 = (int *)*piVar1;
      *(int **)(*piVar3 + 4) = piVar1;
      *piVar1 = *(int *)*piVar1;
      if (piVar3 != piVar1) {
        piVar3[1] = 0;
        *piVar3 = 0;
      }
      FUN_00f47380(iVar2);
    } while ((int *)param_1[0x49] != piVar1);
    param_1[1] = 0;
    return;
  }
  param_1[1] = 0;
  return;
}

// EA_XHTML_Resource_ResourceCache_Find @ 0x008feba0 (SporeApp(V2).c:795956) [ci_lift, frame, regvars, stackref]
undefined4 EA_XHTML_Resource_ResourceCache_Find_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_0a8660((void *)(param_1 + 0x14),local_8,(undefined4 *)&stack0x00000004);
  if (local_8[0] != *(int *)(param_1 + 0x114)) {
    piVar1 = (int *)(param_1 + 0x120);
    for (piVar2 = *(int **)(param_1 + 0x120);
        (piVar5 = piVar1, piVar2 != piVar1 &&
        (piVar5 = piVar2, piVar2 != *(int **)(local_8[0] + 0x10))); piVar2 = (int *)*piVar2) {
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 != piVar5) {
      iVar3 = *piVar5;
      piVar2 = (int *)piVar5[1];
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      puVar4 = (undefined4 *)piVar1[1];
      *puVar4 = piVar5;
      piVar1[1] = (int)piVar5;
      piVar5[1] = (int)puVar4;
      *piVar5 = (int)piVar1;
    }
    return *(undefined4 *)(local_8[0] + 0xc);
  }
  return 0;
}
#undef local_8

// FUN_008fec20 @ 0x008fec20 (SporeApp(V2).c:795992) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_008fec20_ghidra(void *this, int param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  uint uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  int *extraout_ECX;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  uVar1 = param_3;
  if ((param_3 == 0) || (param_1 == 0)) {
    return in_EAX & 0xffffff00;
  }
  param_3 = param_3 & 0xffffff00;
  sym_1_find_0a8660((void *)((int)this + 0x14),local_c,&param_1);
  if (*(uint *)((int)this + 0xc) < uVar1) {
    if (local_c[0] != *(uint *)((int)this + 0x114)) {
      local_c[0] = FUN_008fe8b0(this,local_c[0]);
    }
  }
  else {
    if (local_c[0] == *(uint *)((int)this + 0x114)) {
      puVar2 = (undefined4 *)
               (**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x14,"ResourceProvider/ResourceCacheEntry",0,4);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2[3] = 0;
      }
      piVar3 = (int *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0xc,"ResourceProvider/LRUListEntry",0,4,0);
      piVar4 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        piVar3[1] = 0;
        *piVar3 = 0;
        piVar4 = piVar3;
      }
      piVar4[2] = (int)puVar2;
      puVar2[4] = piVar4;
      puVar2[1] = param_1;
      FUN_00b5f950(puVar2 + 3,param_2);
      puVar2[2] = uVar1;
      FUN_008fe970((void *)((int)this + 0x14),local_c,puVar2);
      *piVar4 = *(int *)((int)this + 0x120);
      piVar4[1] = (int)this + 0x120;
      *(int **)((int)this + 0x120) = piVar4;
      *(int **)(*piVar4 + 4) = piVar4;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + puVar2[2];
      param_3 = CONCAT31(GHIDRA_PART(uint3, param_3, 1),1);
    }
    else {
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar1 - *(int *)(local_c[0] + 8));
      *(uint *)(local_c[0] + 8) = uVar1;
      FUN_00b5f950((void *)(local_c[0] + 0xc),param_2);
      puVar2 = (undefined4 *)((int)this + 0x120);
      piVar4 = extraout_ECX;
      FUN_008fe6a0(puVar2,(undefined4 *)&stack0xffffffe0,*(undefined4 **)(local_c[0] + 0x10));
      FUN_008fe6d0((int *)*puVar2,puVar2,piVar4);
    }
    local_c[0] = *(uint *)((int)this + 4);
    if (*(uint *)((int)this + 8) < local_c[0]) {
      do {
        FUN_008fe8b0(this,*(int *)(*(int *)((int)this + 0x124) + 8));
      } while (*(uint *)((int)this + 8) < *(uint *)((int)this + 4));
      return CONCAT31((int3)(*(uint *)((int)this + 4) >> 8),(undefined1)param_3);
    }
  }
  return CONCAT31((int3)(local_c[0] >> 8),(undefined1)param_3);
}
#undef local_c

// FUN_008fedb0 @ 0x008fedb0 (SporeApp(V2).c:796066) [frame]
undefined4 * FUN_008fedb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_005d6a90((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = FUN_008fea30(param_2);
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_008fbac0(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_008feea0 @ 0x008feea0 (SporeApp(V2).c:796118) [vcall_this]
void FUN_008feea0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 8))((void *)(*(int *)(iVar2 + 4)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_008feef0 @ 0x008feef0 (SporeApp(V2).c:796146) [frame]
undefined4 FUN_008feef0(void *this, short *param_1)
{
  GHIDRA_FRAME(0x18);
  short *psVar1;
  undefined4 uVar2;
  short *psVar3;
  short *psVar4;
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(short *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  psVar3 = param_1;
  psVar1 = param_1 + 0x40;
  psVar4 = FUN_008fe3f0(param_1,psVar1,(short *)&DAT_01430254,(short *)&DAT_01430258);
  if ((psVar4 != psVar1) && (*psVar4 == 0x3a)) {
    FUN_00630750(local_10,psVar3,(int)psVar4);
    param_1 = local_10[0];
    FUN_008fbbf0((void *)((int)this + 0x264),local_18,&param_1);
    if (local_18[0] != *(int *)(*(int *)((int)this + 0x268) + *(int *)((int)this + 0x26c) * 4)) {
      uVar2 = *(undefined4 *)(local_18[0] + 4);
      if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (short *)0x0)) {
        FUN_00f47380((int)local_10[0]);
      }
      return uVar2;
    }
    if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (short *)0x0)) {
      FUN_00f47380((int)local_10[0]);
    }
  }
  return 0;
}
#undef local_18
#undef local_10
#undef local_8

// FUN_008fefb0 @ 0x008fefb0 (SporeApp(V2).c:796180) [ci_lift, vcall_unknown_this]
int FUN_008fefb0_ghidra(void *this, undefined4 *param_1)
{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  short *psVar11;
  ushort *puVar12;
  short *psVar13;
  int *piVar14;
  
  puVar5 = (ushort *)*param_1;
  uVar9 = 0x811c9dc5;
  uVar3 = *puVar5;
  puVar12 = puVar5;
  while (uVar3 != 0) {
    puVar12 = puVar12 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)uVar3;
    uVar3 = *puVar12;
  }
  uVar9 = uVar9 % *(uint *)((int)this + 8);
  iVar6 = *(int *)((int)this + 0xc);
  piVar14 = (int *)(*(int *)((int)this + 4) + uVar9 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar9 * 4) != 0) {
    do {
      puVar7 = (undefined4 *)*piVar14;
      puVar12 = (ushort *)*puVar7;
      uVar3 = *puVar5;
      puVar10 = puVar5;
      while ((uVar3 != 0 && (uVar3 == *puVar12))) {
        puVar1 = puVar10 + 1;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
        uVar3 = *puVar1;
      }
    } while ((*puVar10 != *puVar12) && (piVar14 = puVar7 + 2, puVar7[2] != 0));
    iVar8 = *piVar14;
    while (iVar8 != 0) {
      psVar11 = (short *)*param_1;
      puVar7 = (undefined4 *)*piVar14;
      psVar13 = (short *)*puVar7;
      sVar4 = *psVar11;
      while ((sVar4 != 0 && (sVar4 == *psVar13))) {
        psVar2 = psVar11 + 1;
        psVar11 = psVar11 + 1;
        psVar13 = psVar13 + 1;
        sVar4 = *psVar2;
      }
      if (*psVar11 != *psVar13) break;
      *piVar14 = puVar7[2];
      if ((int *)puVar7[1] != (int *)0x0) {
        (**(code **)(*(int *)puVar7[1] + 8))();
      }
      FUN_00f47380((int)puVar7);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar8 = *piVar14;
    }
  }
  return iVar6 - *(int *)((int)this + 0xc);
}

// FUN_008ff0b0 @ 0x008ff0b0 (SporeApp(V2).c:796250)
undefined4 * FUN_008ff0b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  FUN_008fea80((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)puVar1[1],(undefined4 *)puVar1[2],
               *(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}

// FUN_008ff110 @ 0x008ff110 (SporeApp(V2).c:796266)
void FUN_008ff110(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 8);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_008ff170 @ 0x008ff170 (SporeApp(V2).c:796296) [ci_lift, frame, regvars, reloc_const_scaled, vcall_this]
int FUN_008ff170_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  short *psVar2;
  int unaff_EBP;
  undefined4 *puVar4;
  int unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  short *psVar3;
  
  puVar4 = *(undefined4 **)((int)this + 0xc);
  if (puVar4 != *(undefined4 **)((int)this + 0x10)) {
    do {
      iVar1 = (**(code **)(*(int *)*puVar4 + 4))((void *)(*puVar4), param_1,param_2,param_3);
      if (iVar1 != 3) {
        return iVar1;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)((int)this + 0x10));
  }
  if (*(int *)(param_3 + 8) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
      psVar2 = (short *)&DAT_01439fe4;
      do {
        psVar3 = psVar2;
        psVar2 = psVar3 + 1;
      } while (*psVar2 != 0);
      FUN_00423650(&local_10,&DAT_01439fe4,
                   (undefined2 *)(&DAT_01439fe4 + ((int)(psVar3 + -(int)(((uint)GIMG(0x1439fe4) - 0x2u) / 2u)) >> 1) * 2));
    }
    else {
      FUN_0041e050(&local_10,L"MIME Type: %hs\n");
    }
    (**(code **)(**(int **)(param_3 + 8) + 4))
              ((void *)(*(int *)(param_3 + 8)), 0x23f0000,*(undefined4 *)(param_3 + 0xc),0xffffffff,0xffffffff,local_10);
    if ((2 < (int)(unaff_EBP - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
      FUN_00f47380(unaff_EDI);
    }
  }
  return 1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_008ff270 @ 0x008ff270 (SporeApp(V2).c:796346) [frame, vcall_this]
void FUN_008ff270(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  uint uVar1;
  undefined4 uVar2;
  void *this_00;
  uint uVar3;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (param_1 != (int *)0x0) {
    local_18 = this;
    uVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    uVar3 = 0;
    if (uVar1 != 0) {
      this_00 = (void *)((int)this + 0x264);
      do {
        uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), uVar3);
        if (param_2 == '\0') {
          uStack_1c = uVar2;
          FUN_008fefb0(this_00,&uStack_1c);
        }
        else {
          piStack_10 = param_1;
          uStack_14 = uVar2;
          (**(code **)(*param_1 + 4))((void *)(param_1));
          FUN_008fedb0(this_00,auStack_c,&uStack_14);
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
          }
        }
        uVar3 = uVar3 + 1;
        this = local_18;
      } while (uVar3 < uVar1);
    }
    (**(code **)(*param_1 + 0x20))((void *)(param_1), this);
  }
  return;
}
#undef uStack_1c
#undef local_18
#undef uStack_14
#undef piStack_10
#undef auStack_c

// FUN_008ff320 @ 0x008ff320 (SporeApp(V2).c:796391)
uint FUN_008ff320(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x128);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x124),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    return puVar2[1];
  }
  return 0;
}

// sym_1_erase_0aa000 @ 0x008ff370 (SporeApp(V2).c:796410) [vcall_this]
int * sym_1_erase_0aa000(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    EA_XHTML_Resource_Factory_0a8d00(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  puVar1 = (undefined4 *)**(int **)((int)this + 4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return param_1;
}

// FUN_008ff3c0 @ 0x008ff3c0 (SporeApp(V2).c:796431)
int * FUN_008ff3c0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  iVar1 = *(int *)(param_2 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// sym_1_DoInsertValue_0aa120 @ 0x008ff4c0 (SporeApp(V2).c:796489) [vcall_this]
void sym_1_DoInsertValue_0aa120(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *_Dst;
  void *pvVar5;
  size_t sVar6;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    EA_XHTML_Resource_Factory_0a8d90((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    puVar3 = (undefined4 *)*param_2;
    puVar4 = (undefined4 *)*param_1;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      *param_1 = (int)puVar3;
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_008ff58e;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_008ff58e: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(_Dst,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_008ff610 @ 0x008ff610 (SporeApp(V2).c:796567) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_008ff610_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar6 = *(uint **)((int)this + 0x128);
  puVar4 = (uint *)FUN_00d01260(*(int *)((int)this + 0x124),(int)puVar6,(uint *)&param_1);
  puVar7 = puVar6;
  if (((puVar4 != puVar6) && ((uint *)*puVar4 <= param_1)) && (puVar4 != puVar4 + 2)) {
    puVar7 = puVar4;
  }
  if (puVar7 != puVar6) {
    uVar1 = puVar7[1];
    param_1 = puVar7;
    piVar5 = (int *)FUN_008feef0(this,*(short **)(uVar1 + 0xc));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), uVar1);
    }
    local_4 = 0;
    local_10 = *(undefined4 *)(uVar1 + 0x38);
    local_c = (int *)((uint)local_c & 0xffffff00);
    local_14 = 4;
    local_8 = *(undefined4 *)(uVar1 + 0xc);
    (**(code **)(uVar1 + 0x30))(&local_14,*(undefined4 *)(uVar1 + 0x34));
    FUN_008fe9a0((void *)((int)this + 0x288),&iStack_1c,&local_8);
    if (iStack_1c != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
      puVar2 = *(undefined4 **)(iStack_1c + 0xc);
      for (puVar8 = *(undefined4 **)(iStack_1c + 8); puVar8 != puVar2; puVar8 = puVar8 + 2) {
        (*(code *)*puVar8)(&local_14,puVar8[1]);
      }
      FUN_008ff3c0((void *)((int)this + 0x288),&iStack_1c,iStack_1c,piStack_18);
      puVar7 = param_1;
    }
    if (*(int *)(uVar1 + 0xc) != 0) {
      (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), *(int *)(uVar1 + 0xc),0);
    }
    *(undefined4 *)(uVar1 + 0xc) = 0;
    piVar5 = *(int **)((int)this + 8);
    if (*(int **)(uVar1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(uVar1 + 0x3c) + 8))((void *)(*(int *)(uVar1 + 0x3c)));
    }
    if (*(int **)(uVar1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(uVar1 + 0x20) + 4))((void *)(*(int *)(uVar1 + 0x20)));
    }
    iVar3 = *(int *)(uVar1 + 0x10);
    if ((1 < *(int *)(uVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
      FUN_00f47380(iVar3);
    }
    (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uVar1,0);
    puVar4 = *(uint **)((int)this + 0x128);
    puVar6 = puVar7 + 2;
    if (puVar6 < puVar4) {
      do {
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
      } while (puVar6 != puVar4);
    }
    *(int *)((int)this + 0x128) = *(int *)((int)this + 0x128) + -8;
    if (local_c != (int *)0x0) {
      puVar6 = (uint *)(**(code **)(*local_c + 4))((void *)(local_c));
    }
    return CONCAT31((int3)((uint)puVar6 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef iStack_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008ff7f0 @ 0x008ff7f0 (SporeApp(V2).c:796654) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_008ff7f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  iVar5 = *(int *)((int)param_1 + 0x124);
  local_c = (int *)0x0;
  local_14 = 0;
  local_1c = 4;
  local_31 = 0;
  if (iVar5 != *(int *)((int)param_1 + 0x128)) {
    local_31 = 1;
    do {
      iVar1 = *(int *)(iVar5 + 4);
      piVar4 = (int *)FUN_008feef0(param_1,*(short **)(iVar1 + 0xc));
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar1);
      }
      local_18 = *(undefined4 *)(iVar1 + 0x38);
      local_10 = *(undefined4 *)(iVar1 + 0xc);
      (**(code **)(iVar1 + 0x30))(&local_1c,*(undefined4 *)(iVar1 + 0x34));
      FUN_008fe9a0((void *)((int)param_1 + 0x288),&iStack_2c,&local_10);
      if (iStack_2c != *(int *)(*(int *)((int)param_1 + 0x28c) + *(int *)((int)param_1 + 0x290) * 4)
         ) {
        puVar2 = *(undefined4 **)(iStack_2c + 0xc);
        for (puVar6 = *(undefined4 **)(iStack_2c + 8); puVar6 != puVar2; puVar6 = puVar6 + 2) {
          (*(code *)*puVar6)(&local_1c,puVar6[1]);
        }
        FUN_008ff3c0((void *)((int)param_1 + 0x288),aiStack_24,iStack_2c,piStack_28);
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        (**(code **)(**(int **)((int)param_1 + 8) + 0xc))((void *)(*(int *)((int)param_1 + 8)), *(int *)(iVar1 + 0xc),0);
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      piVar4 = *(int **)((int)param_1 + 8);
      if (*(int **)(iVar1 + 0x3c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x3c) + 8))((void *)(*(int *)(iVar1 + 0x3c)));
      }
      if (*(int **)(iVar1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x20) + 4))((void *)(*(int *)(iVar1 + 0x20)));
      }
      iVar3 = *(int *)(iVar1 + 0x10);
      if ((1 < *(int *)(iVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
        FUN_00f47380(iVar3);
      }
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar1,0);
      iVar5 = iVar5 + 8;
    } while (iVar5 != *(int *)((int)param_1 + 0x128));
  }
  *(int *)((int)param_1 + 0x128) =
       *(int *)((int)param_1 + 0x128) +
       (*(int *)((int)param_1 + 0x128) - *(int *)((int)param_1 + 0x124) >> 3) * -8;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return local_31;
}
#undef local_31
#undef iStack_2c
#undef piStack_28
#undef aiStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_008ff9b0 @ 0x008ff9b0 (SporeApp(V2).c:796728)
undefined4 FUN_008ff9b0(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00d01260(*(int *)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return 0;
  }
  puVar3 = puVar2 + 2;
  if (puVar3 < puVar1) {
    do {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar3 != puVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return 1;
}

// FUN_008ffa20 @ 0x008ffa20 (SporeApp(V2).c:796758) [frame]
undefined4 * FUN_008ffa20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_008fe7e0((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"EASTL",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      FUN_008ff0b0(puVar5 + 1,param_2 + 1);
    }
    puVar5[7] = 0;
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_008fe710(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[7] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_008ffb40 @ 0x008ffb40 (SporeApp(V2).c:796815) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_008ffb40_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008ffb81();
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar1 = param_1;
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_10 = *(int *)(param_1 + 0x38);
  local_4 = (int *)0x0;
  local_14 = param_2;
  if (*(int *)((int)this + 0x284) != 0) {
    local_c = (int *)CONCAT31(GHIDRA_PART(uint3, local_c, 1),1);
    if (*(int *)((int)this + 0x284) == local_10) goto LAB_008ffb81;
  }
  local_c = (int *)((uint)local_c & 0xffffff00);
LAB_008ffb81: ;
  if (param_2 == (int *)0x2) {
    param_2 = (int *)0x0;
    param_1 = 0;
    iVar3 = FUN_008ff170(this,&param_2,&param_1,uVar1);
    if (iVar3 == 0) {
      if ((*(char *)(uVar1 + 0x2c) != '\0') &&
         (uVar4 = FUN_008fec20((void *)((int)this + 0x13c),*(int *)(uVar1 + 0xc),param_2,param_1),
         (char)uVar4 != '\0')) {
        *(undefined4 *)(uVar1 + 0xc) = 0;
      }
      piVar2 = local_4;
      piVar5 = param_2;
      if (param_2 != local_4) {
        if (param_2 != (int *)0x0) {
          (**(code **)*param_2)((void *)(param_2));
        }
        local_4 = piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    else {
      if (iVar3 == 2) {
        if (local_4 == (int *)0x0) {
          return;
        }
        (**(code **)(*local_4 + 4))((void *)(local_4));
        return;
      }
      local_14 = (int *)0x3;
    }
  }
  (**(code **)(uVar1 + 0x30))(&local_14,*(undefined4 *)(uVar1 + 0x34));
  FUN_008fe9a0((void *)((int)this + 0x288),&iStack_1c,&local_8);
  if (iStack_1c != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
    param_2 = *(int **)(iStack_1c + 0xc);
    piVar5 = *(int **)(iStack_1c + 8);
    if (piVar5 != param_2) {
      do {
        (*(code *)*piVar5)(&local_14,piVar5[1]);
        piVar5 = piVar5 + 2;
      } while (piVar5 != param_2);
    }
    FUN_008ff3c0((void *)((int)this + 0x288),&iStack_1c,iStack_1c,piStack_18);
  }
  if (*(int *)(uVar1 + 0xc) != 0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), *(int *)(uVar1 + 0xc),0);
  }
  param_2 = *(int **)(uVar1 + 0x38);
  *(undefined4 *)(uVar1 + 0xc) = 0;
  FUN_008ff9b0((void *)((int)this + 0x124),(uint *)&param_2);
  piVar5 = *(int **)((int)this + 8);
  if (*(int **)(uVar1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x3c) + 8))((void *)(*(int *)(uVar1 + 0x3c)));
  }
  if (*(int **)(uVar1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x20) + 4))((void *)(*(int *)(uVar1 + 0x20)));
  }
  iVar3 = *(int *)(uVar1 + 0x10);
  if ((1 < *(int *)(uVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uVar1,0);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef iStack_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// EA_XHTML_Resource_ResourceProvider_RegisterFactory @ 0x008ffd50 (SporeApp(V2).c:796915) [vcall_this]
void EA_XHTML_Resource_ResourceProvider_RegisterFactory(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x10);
  for (piVar3 = *(int **)((int)this + 0xc); (piVar3 != piVar1 && ((undefined4 *)*piVar3 != param_1))
      ; piVar3 = piVar3 + 1) {
  }
  if ((char)param_2 == '\0') {
    if (piVar3 != piVar1) {
      sym_1_erase_0aa000((void *)((int)this + 0xc),piVar3);
    }
  }
  else if (piVar3 == piVar1) {
    param_2 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar3 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)param_1;
        if (param_1 == (undefined4 *)0x0) {
          return;
        }
        param_1[1] = param_1[1] + 1;
      }
    }
    else {
      sym_1_DoInsertValue_0aa120((void *)((int)this + 0xc),piVar3,(int *)&param_2);
    }
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      param_2[1] = 1;
      (**(code **)*param_2)((void *)(param_2), 1);
      return;
    }
  }
  return;
}

// FUN_008ffdf0 @ 0x008ffdf0 (SporeApp(V2).c:796962) [frame]
uint * FUN_008ffdf0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00d01260((int)puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_8[1] = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8[0] = uVar3;
    puVar4 = (uint *)FUN_00d01260((int)puVar5,(int)puVar6,local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)FUN_009970e0(this,puVar4,local_8);
    }
  }
  return puVar4 + 1;
}
#undef local_8

// FUN_008ffe80 @ 0x008ffe80 (SporeApp(V2).c:796996)
undefined4 * FUN_008ffe80(void *this, int param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0143a02c;
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 8) = iVar1;
  iVar1 = (int)this + 0x24;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x14) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  FUN_008fe830((void *)((int)this + 0x13c),param_1,0x500000,10);
  *(undefined4 *)((int)this + 0x274) = 0x3f800000;
  *(undefined4 *)((int)this + 0x278) = 0x40000000;
  *(undefined4 *)((int)this + 0x270) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0;
  *(undefined4 **)((int)this + 0x268) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x26c) = 1;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x298) = 0x3f800000;
  *(undefined4 *)((int)this + 0x29c) = 0x40000000;
  *(undefined4 *)((int)this + 0x294) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 **)((int)this + 0x28c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x290) = 1;
  return this;
}

// FUN_008fff80 @ 0x008fff80 (SporeApp(V2).c:797038)
void FUN_008fff80(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143a02c;
  FUN_008ff110(param_1[0xa3],param_1[0xa4]);
  param_1[0xa5] = 0;
  if (1 < (uint)param_1[0xa4]) {
    FUN_00f47380(param_1[0xa3]);
  }
  FUN_008feea0(param_1[0x9a],param_1[0x9b]);
  param_1[0x9c] = 0;
  if (1 < (uint)param_1[0x9b]) {
    FUN_00f47380(param_1[0x9a]);
  }
  FUN_008feae0(param_1 + 0x4f);
  FUN_00620230(param_1 + 0x97);
  if (param_1[0x49] != 0) {
    FUN_00f47380(param_1[0x49]);
  }
  FUN_00a693f0((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar1 != param_1[7])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00900050 @ 0x00900050 (SporeApp(V2).c:797070)
undefined4 * FUN_00900050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008fff80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SetEncoding @ 0x009002f0 (SporeApp(V2).c:797211)
undefined4 SetEncoding(void *this, undefined4 param_1, int param_2)
{
  if (param_2 <= *(int *)((int)this + 0x28)) {
    *(int *)((int)this + 0x28) = param_2;
    *(undefined4 *)((int)this + 0x24) = param_1;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return param_2 & 0xffffff00;
}

// FUN_00900310 @ 0x00900310 (SporeApp(V2).c:797224)
void FUN_00900310(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 8;
  *(undefined4 *)((int)this + 0x28) = 4;
  *(undefined1 *)((int)this + 0x2c) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(int *)((int)this + 0x38) = DAT_0154db08;
  DAT_0154db08 = DAT_0154db08 + 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return;
}

// FUN_00900370 @ 0x00900370 (SporeApp(V2).c:797248) [frame, vcall_this]
int FUN_00900370(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *this_00;
  void *_Src;
  int iVar1;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)((int)this + 8);
  this_00 = (undefined4 *)((int)this + 8);
  _Src = *(void **)((int)this + 0xc);
  if ((uint)((int)_Src - iVar1) < 0x40) {
    uStack_4 = (void *)((uint)this & 0xffffff);
    FUN_004c10e0(this_00,_Src,(iVar1 - (int)_Src) + 0x40,(byte *)((int)&uStack_4 + 3));
  }
  else {
    uStack_4 = this;
    memcpy((void *)(iVar1 + 0x40),_Src,0);
    *(int *)((int)this + 0xc) = iVar1 + 0x40 + (*(int *)((int)this + 0xc) - (int)_Src);
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,0);
  iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *this_00,0x40);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,0);
    iVar1 = FUN_0093c730((char *)*this_00,0x40);
    return iVar1;
  }
  return 0;
}
#undef uStack_4

// FUN_00900410 @ 0x00900410 (SporeApp(V2).c:797280) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef PTR_s_text_css_0154db10
#define PTR_s_text_css_0154db10 (*(undefined4 *)GIMG(0x154db10))
undefined4 FUN_00900410_ghidra(void *this, int param_1, undefined4 *param_2, void *param_3)
{
  extern uint LAB_00900448();
  undefined4 stack0xffffff94;
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int unaff_EDI;
  int *this_01;
  bool bVar10;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_4;
  
  pbVar3 = *(byte **)((int)param_3 + 0x10);
  pbVar9 = PTR_s_text_css_0154db10;
  do {
    bVar1 = *pbVar3;
    bVar10 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_00900448: ;
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0090044d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar10 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_00900448;
    pbVar3 = pbVar3 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0090044d: ;
  if (iVar4 != 0) {
    return 3;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x70,"StylesheetFactory/Stylesheet",0);
  if (this_00 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_008f9db0(this_00,*(undefined4 *)((int)param_3 + 0xc));
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
  }
  piVar2 = *(int **)((int)param_3 + 0x3c);
  uVar6 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  *param_2 = uVar6;
  if (1 < *(int *)((int)param_3 + 0x28)) {
    iVar4 = FUN_00900370(this,piVar2);
    if (iVar4 != 0) {
      SetEncoding(param_3,iVar4,1);
    }
  }
  uVar7 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  if (*(int *)((int)param_3 + 0x24) == 0x10) {
    this_01 = (int *)((int)this + 0x1c);
    FUN_00429520(this_01,uVar7 >> 1);
    uVar8 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), *this_01,uVar7);
    if (uVar8 != uVar7) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      goto LAB_009005dd;
    }
  }
  else {
    FUN_004c0410((undefined4 *)((int)this + 8),uVar7);
    uVar8 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), *(undefined4 *)((int)this + 8),uVar7);
    if (uVar8 != uVar7) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      goto LAB_009005dd;
    }
    this_01 = (int *)(unaff_EDI + 0x1c);
    if (*(undefined2 **)(unaff_EDI + 0x1c) != *(undefined2 **)(unaff_EDI + 0x20)) {
      **(undefined2 **)(unaff_EDI + 0x1c) = 0;
      *(int *)(unaff_EDI + 0x20) = *this_01;
    }
    FUN_0093cfb0((LPCWSTR)*unaff_retaddr,uVar7,*(UINT *)(param_1 + 0x24),this_01);
  }
  FUN_008f3970(&stack0xffffff94,piVar5 + 2,*this_01,this_01[1] - *this_01 >> 1);
  uVar6 = FUN_008f9220(&stack0xffffff94,piVar5);
  if ((char)uVar6 != '\0') {
    (**(code **)*piVar5)((void *)(piVar5));
    *puStack_4 = piVar5;
    FUN_008e2ed0((int)&stack0xffffff94);
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    return 0;
  }
  FUN_008e2ed0((int)&stack0xffffff94);
LAB_009005dd: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return 1;
}
#undef PTR_s_text_css_0154db10

// FUN_00900610 @ 0x00900610 (SporeApp(V2).c:797383) [vcall_this]
void FUN_00900610(void *this, void *param_1, size_t param_2, undefined4 param_3)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x48);
  (**(code **)(*(int *)((int)this + 0x48) + 4))((void *)((int)this + 0x48));
  (**(code **)(*this_00 + 0x18))((void *)(this_00));
  FUN_0093be30(this_00,param_1,param_2,'\x01',0,(int *)0x0);
  (**(code **)(*(int *)this + 8))((void *)(this), this_00,param_3);
  return;
}

// EA_XML_XmlReader_NodeType @ 0x00900660 (SporeApp(V2).c:797398)
undefined4 EA_XML_XmlReader_NodeType(int param_1)
{
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 4);
  }
  return 0;
}

// EA_XML_XmlReader_Depth @ 0x00900680 (SporeApp(V2).c:797409)
undefined4 EA_XML_XmlReader_Depth(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10);
  }
  return 0;
}

// EA_XML_XmlReader_Name @ 0x00900690 (SporeApp(V2).c:797420)
undefined4 EA_XML_XmlReader_Name(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 8);
  }
  return 0;
}

// EA_XML_XmlReader_AttributeCount @ 0x009006a0 (SporeApp(V2).c:797431)
undefined4 EA_XML_XmlReader_AttributeCount(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) {
    return *(undefined4 *)(iVar1 + 0x18);
  }
  return 0;
}

// EA_XML_XmlReader_AttributeName @ 0x009006c0 (SporeApp(V2).c:797445)
undefined4 EA_XML_XmlReader_AttributeName(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x40);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) && (-1 < param_1)) &&
     (param_1 < *(int *)(iVar1 + 0x18))) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x14) + param_1 * 8);
  }
  return 0;
}

// EA_XML_XmlReader_GetAttribute @ 0x009006f0 (SporeApp(V2).c:797460)
undefined4 EA_XML_XmlReader_GetAttribute(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x40);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) && (-1 < param_1)) &&
     (param_1 < *(int *)(iVar1 + 0x18))) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4 + param_1 * 8);
  }
  return 0;
}

// EA_XML_XmlReader_GetAttribute_17f770 @ 0x00900720 (SporeApp(V2).c:797475) [code_label]
undefined4 EA_XML_XmlReader_GetAttribute_17f770(void *this, ushort *param_1)
{
  extern uint LAB_00900776();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = *(int *)((int)this + 0x40);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 1)) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x18)) {
      puVar6 = *(undefined4 **)(iVar2 + 0x14);
      do {
        puVar3 = (ushort *)*puVar6;
        puVar5 = param_1;
        do {
          uVar1 = *puVar3;
          bVar8 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00900776: ;
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0090077b;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar8 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00900776;
          puVar3 = puVar3 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_0090077b: ;
        if (iVar4 == 0) {
          return (*(undefined4 **)(iVar2 + 0x14))[iVar7 * 2 + 1];
        }
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 2;
      } while (iVar7 < *(int *)(iVar2 + 0x18));
    }
  }
  return 0;
}

// FUN_009007b0 @ 0x009007b0 (SporeApp(V2).c:797525) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_009007b0_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if ((param_1[0x10] != 0) &&
     ((iVar1 = *(int *)(param_1[0x10] + 0x10), *(int *)(param_1[0x10] + 4) != 1 ||
      (cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), cVar3 != '\0')))) {
    iVar2 = param_1[0x10];
    while (((iVar2 != 0 && (cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), cVar3 != '\0')) &&
           (iVar1 < *(int *)(iVar2 + 0x10)))) {
      iVar2 = param_1[0x10];
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00900800 @ 0x00900800 (SporeApp(V2).c:797546) [vcall_this]
undefined4 FUN_00900800(void *this, void *param_1, uint *param_2)
{
  int iVar1;
  void *_Src;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((*(int *)((int)this + 0x40) != 0) &&
     ((*(int *)(*(int *)((int)this + 0x40) + 4) != 1 ||
      (cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this)), cVar2 != '\0')))) {
    iVar1 = *(int *)((int)this + 0x40);
    while( true ) {
      if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 4)) {
        uVar4 = (uint)(*(int *)((int)param_1 + 0x10) - *(int *)((int)param_1 + 0xc)) >> 1;
        *param_2 = uVar4;
        if (uVar4 == 0) {
          return 0;
        }
        if ((*(int *)((int)param_1 + 0x10) + 2U <= *(uint *)((int)param_1 + 8)) ||
           (uVar3 = AllocateNewBlock(param_1,2), (char)uVar3 != '\0')) {
          **(undefined2 **)((int)param_1 + 0x10) = 0;
          *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 2;
        }
        uVar3 = *(undefined4 *)((int)param_1 + 0xc);
        uVar4 = *(int *)((int)param_1 + 0x10) + 7U & 0xfffffff8;
        *(uint *)((int)param_1 + 0x10) = uVar4;
        if (*(uint *)((int)param_1 + 8) < uVar4) {
          *(uint *)((int)param_1 + 0x10) = *(uint *)((int)param_1 + 8);
        }
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_1 + 0x10);
        return uVar3;
      }
      _Src = *(void **)(*(int *)((int)this + 0x40) + 0xc);
      uVar4 = *(int *)(*(int *)((int)this + 0x40) + 0x14) * 2;
      if ((*(int *)((int)param_1 + 0x10) + uVar4 <= *(uint *)((int)param_1 + 8)) ||
         (uVar3 = AllocateNewBlock(param_1,uVar4), (char)uVar3 != '\0')) {
        memcpy(*(void **)((int)param_1 + 0x10),_Src,uVar4);
        *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + uVar4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this));
      if (cVar2 == '\0') break;
      iVar1 = *(int *)((int)this + 0x40);
    }
    return 0;
  }
  return 0;
}

// FUN_009008f0 @ 0x009008f0 (SporeApp(V2).c:797598) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_009008f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  return (undefined4)FUN_00900800(param_1,(void *)((int)param_1 + 0x10),(uint *)&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00900900 @ 0x00900900 (SporeApp(V2).c:797610) [ci_lift, unknown_ret]
undefined4 FUN_00900900_ghidra(short *param_1, void *param_2)
{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar5 = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 0xc)) - uVar5) < 0) {
    uVar3 = AllocateNewBlock(param_2,uVar5);
    if ((char)uVar3 == '\0') {
      iVar4 = 0;
      goto LAB_00900950;
    }
  }
  iVar4 = *(int *)((int)param_2 + 0xc);
  *(uint *)((int)param_2 + 0xc) = iVar4 + uVar5;
  *(uint *)((int)param_2 + 0x10) = iVar4 + uVar5;
LAB_00900950: ;
  iVar4 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar4 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00900970 @ 0x00900970 (SporeApp(V2).c:797647) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00900970_ghidra(void *this, short *param_1)
{
  return (undefined4)FUN_00900900(param_1,(void *)((int)this + 0x10));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00900990 @ 0x00900990 (SporeApp(V2).c:797656) [ci_lift]
undefined4 * FUN_00900990_ghidra(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_0143a094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0xc) = param_1;
  FUN_00928cd0((void *)((int)this + 0x10),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  FUN_0093bd50((undefined4 *)((int)this + 0x48));
  return this;
}

// FUN_009009e0 @ 0x009009e0 (SporeApp(V2).c:797678) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009009e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0143a094;
  FUN_00928dc0(param_1 + 4);
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    param_1[0xd] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_0093bde0(param_1 + 0x12);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  FUN_00928dc0(param_1 + 4);
  return;
}

// FUN_00900a30 @ 0x00900a30 (SporeApp(V2).c:797700) [code_label, reloc_const_lab, vcall_this]
undefined4 FUN_00900a30(void *this, int *param_1, short *param_2)
{
  extern uint LAB_00925bf0();
  extern uint LAB_00925c20();
  undefined4 *this_00;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = (undefined4 *)((int)this + 0x10);
  FUN_00928dc0(this_00);
  *this_00 = 0x200;
  FUN_00928b00(this_00,0,0,((int)LAB_00925bf0),((int)LAB_00925c20),(int)this + 8);
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar2 = 0;
  if (param_2 != (short *)0x0) {
    uVar2 = FUN_00900900(param_2,this_00);
    *(undefined4 *)((int)this + 0x44) = uVar2;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00900ab0 @ 0x00900ab0 (SporeApp(V2).c:797731) [vcall_this]
undefined4 * FUN_00900ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_0143a094;
  FUN_00928dc0((void *)((int)this + 0x10));
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x34) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_0093bde0((undefined4 *)((int)this + 0x48));
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 8))((void *)(*(int *)((int)this + 0x34)));
  }
  FUN_00928dc0((void *)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00900b30 @ 0x00900b30 (SporeApp(V2).c:797756)
undefined4 * FUN_00900b30(void *this, int param_1)
{
  FUN_00900990(this,param_1);
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined ***)this = &PTR_FUN_0143a0b0;
  return this;
}

// FUN_00900b70 @ 0x00900b70 (SporeApp(V2).c:797773)
void FUN_00900b70(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143a0b0;
  if (param_1[0x1b] != 0) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0x1b]);
  }
  FUN_009009e0(param_1);
  return;
}

// EA_XML_XmlTextReader_TranslateResultCode @ 0x00900ba0 (SporeApp(V2).c:797786)
undefined4 EA_XML_XmlTextReader_TranslateResultCode(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0;
  case 1: ;
    return 3;
  case 2: ;
    return 4;
  case 3: ;
    return 5;
  case 4: ;
    return 6;
  case 5: ;
    return 7;
  case 6: ;
    return 8;
  case 7: ;
    return 9;
  case 8: ;
    return 10;
  case 9: ;
    return 0xb;
  case 10: ;
    return 0xc;
  case 0xb: ;
    return 0xd;
  case 0xc: ;
    return 0xe;
  case 0xd: ;
    return 0xf;
  case 0xe: ;
    return 0x10;
  case 0xf: ;
    return 0x11;
  case 0x10: ;
    return 0x12;
  case 0x11: ;
    return 0x13;
  case 0x12: ;
    return 0x14;
  case 0x13: ;
    return 0x15;
  case 0x14: ;
    return 0x16;
  case 0x15: ;
    return 0x17;
  case 0x16: ;
    return 0x18;
  case 0x17: ;
    return 0x19;
  case 0x18: ;
    return 0x1a;
  case 0x19: ;
    return 0x1b;
  case 0x1a: ;
    return 0x1c;
  case 0x1b: ;
    return 0x1d;
  case 0x1c: ;
    return 0x1e;
  case 0x1d: ;
    return 0x1f;
  case 0x1e: ;
    return 0x20;
  case 0x1f: ;
    return 0x21;
  case 0x20: ;
    return 0x22;
  case 0x21: ;
    return 0x23;
  case 0x22: ;
    return 0x24;
  case 0x23: ;
    return 0x25;
  case 0x24: ;
    return 0x26;
  case 0x25: ;
    return 0x27;
  default: ;
    return 0x28;
  }
}

// FUN_00900db0 @ 0x00900db0 (SporeApp(V2).c:797873)
void FUN_00900db0(void *param_1, short *param_2, short *param_3, short *param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)((int)param_1 + 0x84) & 8) == 0) {
    return;
  }
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x20) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x20), (char)uVar1 != '\0')) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 8;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 8;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 6;
      goto LAB_00900dfa;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00900dfa: ;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[2] = uVar1;
  puVar2[3] = 0;
  uVar1 = FUN_00900970(param_1,param_3);
  puVar2[5] = uVar1;
  uVar1 = FUN_00900970(param_1,param_4);
  puVar2[6] = uVar1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) == (undefined4 *)0x0) {
    *(undefined4 **)((int)param_1 + 0x38) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_00900e60 @ 0x00900e60 (SporeApp(V2).c:797915)
void FUN_00900e60(void *param_1, short *param_2, int *param_3)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x20) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x20), (char)uVar1 != '\0')) {
    puVar6 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar6 + 8;
    *(undefined4 **)((int)param_1 + 0x20) = puVar6 + 8;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 1;
      goto LAB_00900e9d;
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_00900e9d: ;
  uVar4 = 0;
  iVar3 = *param_3;
  while (iVar3 != 0) {
    uVar4 = uVar4 + 1;
    iVar3 = param_3[uVar4];
  }
  puVar6[6] = (int)uVar4 / 2;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar6[2] = uVar1;
  puVar6[3] = 0;
  uVar2 = (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4)) + 7 &
          0xfffffff8;
  if (((int)((*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) - uVar2) < 0) &&
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),uVar2), (char)uVar1 == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0x1c);
    *(uint *)((int)param_1 + 0x1c) = uVar2 + iVar3;
    *(uint *)((int)param_1 + 0x20) = uVar2 + iVar3;
  }
  iVar5 = 0;
  puVar6[5] = iVar3;
  if (0 < (int)uVar4) {
    do {
      uVar1 = FUN_00900970(param_1,(short *)param_3[iVar5]);
      *(undefined4 *)(puVar6[5] + iVar5 * 4) = uVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
  }
  *puVar6 = 0;
  puVar6[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)((int)param_1 + 0x3c) = puVar6;
    *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + 1;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar6;
    return;
  }
  *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + 1;
  *(undefined4 **)((int)param_1 + 0x38) = puVar6;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar6;
  return;
}

// FUN_00900f70 @ 0x00900f70 (SporeApp(V2).c:797983) [code_label]
void FUN_00900f70(void *param_1, short *param_2)
{
  extern uint LAB_00900f92();
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x18 < 0) {
    uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x18);
    if ((char)uVar1 != '\0') goto LAB_00900f92;
  }
  else {
LAB_00900f92: ;
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 6;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 6;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 2;
      goto LAB_00900fad;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00900fad: ;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[2] = uVar1;
  puVar2[3] = 0;
  *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + -1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  *(undefined4 **)((int)param_1 + 0x38) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_00900ff0 @ 0x00900ff0 (SporeApp(V2).c:798023) [code_label]
void FUN_00900ff0(int param_1, void *param_2, int param_3)
{
  extern uint LAB_00901013();
  extern uint LAB_0090102c();
  size_t _Size;
  undefined4 uVar1;
  void *_Dst;
  uint uVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x18 < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 0x10),0x18);
    if ((char)uVar1 != '\0') goto LAB_00901013;
LAB_0090102c: ;
    puVar3 = (undefined4 *)0x0;
  }
  else {
LAB_00901013: ;
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    *(undefined4 **)(param_1 + 0x1c) = puVar3 + 6;
    *(undefined4 **)(param_1 + 0x20) = puVar3 + 6;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0090102c;
    puVar3[1] = 4;
  }
  puVar3[2] = 0;
  _Size = param_3 * 2;
  uVar2 = _Size + 9 & 0xfffffff8;
  if ((int)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) - uVar2) < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 0x10),uVar2);
    if ((char)uVar1 == '\0') {
      _Dst = (void *)0x0;
      goto LAB_00901067;
    }
  }
  _Dst = *(void **)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) = (int)_Dst + uVar2;
  *(uint *)(param_1 + 0x20) = (int)_Dst + uVar2;
LAB_00901067: ;
  puVar3[3] = _Dst;
  memcpy(_Dst,param_2,_Size);
  *(undefined2 *)(puVar3[3] + _Size) = 0;
  puVar3[5] = param_3;
  *puVar3 = 0;
  puVar3[4] = *(undefined4 *)(param_1 + 0x74);
  if (*(undefined4 **)(param_1 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x3c) = puVar3;
    *(undefined4 **)(param_1 + 0x3c) = puVar3;
    return;
  }
  *(undefined4 **)(param_1 + 0x38) = puVar3;
  *(undefined4 **)(param_1 + 0x3c) = puVar3;
  return;
}

// FUN_009010c0 @ 0x009010c0 (SporeApp(V2).c:798078)
void FUN_009010c0(void *param_1, short *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)((int)param_1 + 0x84) & 1) == 0) {
    return;
  }
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x18) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x18), (char)uVar1 != '\0')) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 6;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 6;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 3;
      goto LAB_00901106;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00901106: ;
  puVar2[2] = 0;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[3] = uVar1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) == (undefined4 *)0x0) {
    *(undefined4 **)((int)param_1 + 0x38) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_00901150 @ 0x00901150 (SporeApp(V2).c:798116)
void FUN_00901150(void *param_1, short *param_2, short *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)((int)param_1 + 0x84) & 2) == 0) {
    return;
  }
  if ((-1 < (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c)) + -0x18) ||
     (uVar1 = AllocateNewBlock((void *)((int)param_1 + 0x10),0x18), (char)uVar1 != '\0')) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
    *(undefined4 **)((int)param_1 + 0x1c) = puVar2 + 6;
    *(undefined4 **)((int)param_1 + 0x20) = puVar2 + 6;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 5;
      goto LAB_00901196;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_00901196: ;
  uVar1 = FUN_00900970(param_1,param_2);
  puVar2[2] = uVar1;
  uVar1 = FUN_00900970(param_1,param_3);
  puVar2[3] = uVar1;
  *puVar2 = 0;
  puVar2[4] = *(undefined4 *)((int)param_1 + 0x74);
  if (*(undefined4 **)((int)param_1 + 0x3c) == (undefined4 *)0x0) {
    *(undefined4 **)((int)param_1 + 0x38) = puVar2;
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    return;
  }
  **(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
  return;
}

// FUN_009011e0 @ 0x009011e0 (SporeApp(V2).c:798155)
undefined4 * FUN_009011e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143a0b0;
  if (*(int *)((int)this + 0x6c) != 0) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(*(int *)((int)this + 0x6c));
  }
  FUN_009009e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00901220 @ 0x00901220 (SporeApp(V2).c:798171) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00901220_ghidra(int param_1)
{
  undefined4 stack0xfffffff8;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x24))((void *)(*(int *)(param_1 + 0x34)));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), &stack0xfffffff8,2);
  if ((uVar2 != 0xffffffff) && (uVar2 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x28))((void *)(*(int *)(param_1 + 0x34)), uVar1,0);
    if (((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x2000 < 0) &&
       (uVar1 = AllocateNewBlock((void *)(param_1 + 0x10),0x2000), (char)uVar1 == '\0')) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1c);
      *(int *)(param_1 + 0x1c) = iVar3 + 0x2000;
      *(int *)(param_1 + 0x20) = iVar3 + 0x2000;
    }
    *(int *)(param_1 + 0x78) = iVar3;
    *(int *)(param_1 + 0x7c) = iVar3 + 0x2000;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    XML_SetUserData_08d0a0(*(int **)(param_1 + 0x6c),param_1);
    XML_SetUserData(*(int *)(param_1 + 0x6c),FUN_00900e60,FUN_00900f70);
    XML_SetCharacterDataHandler(*(int *)(param_1 + 0x6c),FUN_00900ff0);
    XML_ExternalEntityParserCreate(*(int *)(param_1 + 0x6c),FUN_009010c0);
    XML_SetDoctypeDeclHandler_08d1e0(*(int *)(param_1 + 0x6c),FUN_00900db0,sys_gui);
    XML_SetProcessingInstructionHandler_08d140(*(int *)(param_1 + 0x6c),FUN_00901150);
    uVar1 = XML_SetProcessingInstructionHandler(*(int *)(param_1 + 0x6c),sys_gui,sys_gui);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00901340 @ 0x00901340 (SporeApp(V2).c:798209) [regvars, vcall_this]
uint FUN_00901340(int param_1)
{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x70) != '\0') {
    *(undefined4 *)(param_1 + 4) = 1;
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  while( true ) {
    if (iVar1 != 0) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), *(undefined4 *)(param_1 + 0x78),0x2000)
    ;
    *(uint *)(param_1 + 0x80) = uVar2;
    if ((int)uVar2 < 0) break;
    if (uVar2 < 0x2000) {
      *(undefined1 *)(param_1 + 0x70) = 1;
    }
    in_EAX = FUN_00905740(*(int *)(param_1 + 0x6c),*(void **)(param_1 + 0x78),uVar2,
                          (uint)*(byte *)(param_1 + 0x70));
    if (in_EAX == 0) {
      uVar3 = FUN_00903b40(*(int *)(param_1 + 0x6c));
      uVar2 = EA_XML_XmlTextReader_TranslateResultCode(uVar3);
      *(uint *)(param_1 + 4) = uVar2;
      return uVar2 & 0xffffff00;
    }
    iVar1 = *(int *)(param_1 + 0x38);
  }
  *(undefined4 *)(param_1 + 4) = 2;
  return uVar2 & 0xffffff00;
}

// FUN_009013e0 @ 0x009013e0 (SporeApp(V2).c:798249)
undefined4 FUN_009013e0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar1 = *(int **)(param_1 + 0x7c);
    if ((*(int **)(param_1 + 0x14) < piVar1) && (piVar1 < *(int **)(param_1 + 0x18))) {
      *(int **)(param_1 + 0x1c) = piVar1;
      *(int **)(param_1 + 0x20) = piVar1;
    }
    else {
      FUN_00928c40((void *)(param_1 + 0x10),piVar1);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    uVar2 = FUN_00901340(param_1);
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00901440 @ 0x00901440 (SporeApp(V2).c:798283) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00901440_ghidra(void *this, int *param_1, short *param_2)
{
  undefined4 uVar1;
  void *pvVar2;
  
  uVar1 = FUN_00900a30(this,param_1,param_2);
  if ((char)uVar1 != '\0') {
    pvVar2 = FUN_0090aed0(0,&PTR_FUN_0154db1c,(undefined2 *)0x0);
    *(void **)((int)this + 0x6c) = pvVar2;
  }
  return (undefined4)FUN_00901220((int)this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009014c0 @ 0x009014c0 (SporeApp(V2).c:798300) [vcall_this]
undefined4 FUN_009014c0(void *this, ushort *param_1)
{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  
  uVar2 = (uint)*param_1;
  uVar4 = uVar2;
  puVar5 = param_1;
  if (*param_1 != 0) {
    do {
      switch(uVar4) {
      case 0x22: ;
      case 0x26: ;
      case 0x27: ;
      case 0x3c: ;
      case 0x3e: ;
        if ((puVar5 <= param_1) ||
           (uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)puVar5 - (int)param_1 >> 1),
           (char)uVar2 != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00901518. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar3 = (*(code *)(&PTR_LAB_009015ec)[(&BYTE_009015e2)[uVar4]])();
          return uVar3;
        }
        return uVar2 & 0xffffff00;
      }
      puVar1 = puVar5 + 1;
      uVar4 = (uint)*puVar1;
      puVar5 = puVar5 + 1;
    } while (*puVar1 != 0);
    uVar2 = 0;
    if ((param_1 < puVar5) &&
       (uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)puVar5 - (int)param_1 >> 1),
       (char)uVar2 == '\0')) {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// EA_XML_XmlTextWriter_CloseCurrentElement @ 0x00901630 (SporeApp(V2).c:798347) [vcall_this]
undefined1 EA_XML_XmlTextWriter_CloseCurrentElement(int *param_1)
{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1[3];
  if (iVar1 == 1) {
    cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0140a054,1);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else if (iVar1 == 2) {
    cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a110,2);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else if (iVar1 == 3) {
    cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a118,3);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  param_1[3] = 0;
  return 1;
}

// FUN_00901690 @ 0x00901690 (SporeApp(V2).c:798378) [ci_lift, regvars, vcall_this]
int FUN_00901690_ghidra(int *param_1)
{
  short sVar1;
  char cVar2;
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 extraout_var_00;
  short *psVar3;
  uint3 extraout_var_01;
  uint3 uVar4;
  short *unaff_ESI;
  
  cVar2 = EA_XML_XmlTextWriter_CloseCurrentElement(param_1);
  uVar4 = extraout_var;
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a120,2);
    uVar4 = extraout_var_00;
    if (extraout_AL != '\0') {
      psVar3 = unaff_ESI;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      (**(code **)(*param_1 + 0x30))((void *)(param_1), unaff_ESI,(int)psVar3 - (int)(unaff_ESI + 1) >> 1);
      uVar4 = extraout_var_01;
      if (extraout_AL_00 != '\0') {
        *(undefined1 *)((int)param_1 + 9) = 0;
        param_1[3] = 2;
        return CONCAT31(extraout_var_01,1);
      }
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_00901740 @ 0x00901740 (SporeApp(V2).c:798417) [ci_lift, regvars, vcall_this]
uint FUN_00901740_ghidra(int *param_1)
{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  ushort *puVar4;
  
  uVar1 = param_1[3];
  if ((uVar1 != 1) && (uVar1 != 2)) {
    return uVar1 & 0xffffff00;
  }
  puVar4 = (ushort *)&DAT_013fa1d4;
  cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_013fa1d4,1);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), unaff_ESI);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a128,2);
      if (cVar2 != '\0') {
        uVar3 = FUN_009014c0(param_1,puVar4);
        if ((char)uVar3 != '\0') {
          cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_01403308,1);
          if (cVar2 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

// FUN_009017d0 @ 0x009017d0 (SporeApp(V2).c:798452) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_009017d0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x200);
  undefined4 stack0x00000010;
  undefined4 stack0xfffffdec;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_200 GHIDRA_FARR(undefined1, [512], 0x200)
  
  uVar2 = param_1[3];
  if ((uVar2 == 1) || (uVar2 == 2)) {
    uVar2 = FUN_00939950((int)local_200,0x100,param_3,(WCHAR *)&stack0x00000010);
    if ((int)uVar2 < 0x100) {
      cVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a128);
          if (cVar1 != '\0') {
            uVar3 = FUN_009014c0(param_1,(ushort *)&stack0xfffffdec);
            if ((char)uVar3 != '\0') {
              cVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_01403308,1);
              if (cVar1 != '\0') {
                return 1;
              }
            }
          }
        }
      }
      return 0;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_200

// FUN_009018a0 @ 0x009018a0 (SporeApp(V2).c:798488)
undefined4 FUN_009018a0(void *this, ushort *param_1)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = EA_XML_XmlTextWriter_CloseCurrentElement(this);
  if (cVar1 != '\0') {
    uVar2 = FUN_009014c0(this,param_1);
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

// EA_XML_XmlTextWriter_WriteCDATA @ 0x009018d0 (SporeApp(V2).c:798506) [ci_lift, regvars, vcall_this]
int EA_XML_XmlTextWriter_WriteCDATA_ghidra(void *this, short *param_1)
{
  short sVar1;
  char cVar2;
  char extraout_AL;
  uint3 extraout_var;
  uint3 uVar5;
  uint3 extraout_var_00;
  short *psVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0xc) == 3) {
LAB_00901905: ;
    psVar3 = param_1;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar4 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)psVar3 - (int)(param_1 + 1) >> 1);
    return iVar4;
  }
  cVar2 = EA_XML_XmlTextWriter_CloseCurrentElement(this);
  uVar5 = extraout_var;
  if (cVar2 != '\0') {
    (**(code **)(*(int *)this + 0x30))((void *)(this), L"<![CDATA[",9);
    uVar5 = extraout_var_00;
    if (extraout_AL != '\0') {
      *(undefined4 *)((int)this + 0xc) = 3;
      goto LAB_00901905;
    }
  }
  return (uint)uVar5 << 8;
}

// FUN_00901930 @ 0x00901930 (SporeApp(V2).c:798543) [vcall_this]
void FUN_00901930(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}

// WriteXmlHeader @ 0x00901960 (SporeApp(V2).c:798560) [ci_lift, code_label, vcall_this, vcall_unknown_this]
uint WriteXmlHeader_ghidra(int *param_1)
{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  
  cVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1), &DAT_0143a1b8);
  if ((cVar2 == '\0') ||
     (cVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1), L"version",&DAT_0143a1b0), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar4 = param_1[1];
  if (iVar4 == 1) {
    uVar3 = 0;
    if (!bVar1) return uVar3 & 0xffffff00;
    uVar3 = (**(code **)(*param_1 + 0x18))((void *)(param_1), L"encoding",L"UTF-16");
    cVar2 = (char)uVar3;
  }
  else {
    if (iVar4 == 2) {
      uVar3 = 0;
      if (!bVar1) return uVar3 & 0xffffff00;
      iVar4 = *param_1;
      pwVar5 = L"ISO-8859-1";
    }
    else {
      uVar3 = iVar4 - 3;
      if (uVar3 == 0) {
        if (!bVar1) return uVar3 & 0xffffff00;
        iVar4 = *param_1;
        pwVar5 = L"US-ASCII";
      }
      else {
        if (!bVar1) return uVar3 & 0xffffff00;
        iVar4 = *param_1;
        pwVar5 = L"UTF-8";
      }
    }
    uVar3 = (**(code **)(iVar4 + 0x18))(L"encoding",pwVar5);
    cVar2 = (char)uVar3;
  }
  if ((cVar2 != '\0') && (uVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1)), (char)uVar3 != '\0')) {
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_00901a10 @ 0x00901a10 (SporeApp(V2).c:798616)
void FUN_00901a10(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined ***)this = &PTR_FUN_0143a1c0;
  *(undefined1 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 2;
  *(undefined4 *)((int)this + 0x18) = 1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_00901a50 @ 0x00901a50 (SporeApp(V2).c:798633) [ci_lift, vcall_unknown_this]
void FUN_00901a50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143a1c0;
  if ((int *)param_1[7] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00901a62. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[7] + 8))();
    return;
  }
  return;
}

// EA_XML_XmlTextWriter_WriteIndent @ 0x00901a70 (SporeApp(V2).c:798648) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint EA_XML_XmlTextWriter_WriteIndent_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  uint in_EAX;
  wchar_t **ppwVar1;
  int *piVar2;
  int unaff_EBX;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((char)param_1[2] != '\0') {
    pwVar5 = (wchar_t *)(param_1[5] * param_1[4]);
    iVar4 = 2 - (uint)(param_1[6] != 1);
    pwVar3 = (wchar_t *)(0x43 - iVar4);
    local_c = pwVar5;
    if (0 < (int)pwVar5) {
      local_8[0] = (int)pwVar3;
      ppwVar1 = &local_c;
      if ((int)pwVar3 <= (int)pwVar5) {
        ppwVar1 = (wchar_t **)local_8;
      }
      local_8[0] = (int)*ppwVar1;
      in_EAX = (**(code **)(*param_1 + 0x30))
                         ((void *)(param_1), L"\r\n                                                                ",
                          local_8[0] + iVar4);
      if ((char)in_EAX == '\0') {
        return in_EAX & 0xffffff00;
      }
      iVar6 = (int)pwVar5 - unaff_EBX;
      if (0 < iVar6) {
        local_c = L"\r\n                                                                " + iVar4;
        do {
          piVar2 = (int *)&stack0xffffffec;
          if ((int)pwVar3 <= iVar6) {
            piVar2 = (int *)&stack0xfffffff0;
          }
          iVar4 = *piVar2;
          in_EAX = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_c,iVar4);
          if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
          iVar6 = iVar6 - iVar4;
        } while (0 < iVar6);
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_c
#undef local_8

// FUN_00901b30 @ 0x00901b30 (SporeApp(V2).c:798702) [ci_lift, regvars, vcall_this]
undefined4 FUN_00901b30_ghidra(int *param_1)
{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined4 unaff_ESI;
  
  cVar1 = EA_XML_XmlTextWriter_CloseCurrentElement(param_1);
  uVar2 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    uVar2 = EA_XML_XmlTextWriter_WriteIndent(param_1);
    if ((char)uVar2 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a280,1);
      if ((char)uVar2 != '\0') {
        uVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), unaff_ESI);
        if ((char)uVar2 != '\0') {
          param_1[4] = param_1[4] + 1;
          param_1[3] = 1;
          *(undefined1 *)((int)param_1 + 9) = 1;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00901b90 @ 0x00901b90 (SporeApp(V2).c:798732) [ci_lift, regvars, vcall_this, vcall_this_var]
uint FUN_00901b90_ghidra(int *param_1)
{
  short sVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  short *psVar5;
  short *unaff_ESI;
  
  uVar4 = param_1[3];
  param_1[4] = param_1[4] + -1;
  switch(uVar4) {
  case 1: ;
    pcVar2 = *(code **)(*param_1 + 0x30);
    param_1[3] = 0;
    *(undefined1 *)((int)param_1 + 9) = 0;
    uVar4 = (*pcVar2)((void *)(param_1), &DAT_0143a28c,2);
    return uVar4;
  case 3: ;
    EA_XML_XmlTextWriter_CloseCurrentElement(param_1);
  case 0: ;
    if ((*(char *)((int)param_1 + 9) != '\0') ||
       (uVar4 = EA_XML_XmlTextWriter_WriteIndent(param_1), (char)uVar4 != '\0')) {
      pcVar2 = *(code **)(*param_1 + 0x30);
      *(undefined1 *)((int)param_1 + 9) = 0;
      cVar3 = (*pcVar2)((void *)(param_1), &DAT_0143a284,2);
      if (cVar3 != '\0') {
        psVar5 = unaff_ESI;
        do {
          sVar1 = *psVar5;
          psVar5 = psVar5 + 1;
        } while (sVar1 != 0);
        cVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), unaff_ESI,(int)psVar5 - (int)(unaff_ESI + 1) >> 1);
        if ((cVar3 != '\0') &&
           (cVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0140a054,1), cVar3 != '\0')) {
          return 1;
        }
      }
      return 0;
    }
  default: ;
    return uVar4 & 0xffffff00;
  }
}

// SetOutputStream @ 0x00901d30 (SporeApp(V2).c:798780) [vcall_this]
void SetOutputStream(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_1 == piVar1) {
    *(undefined1 *)((int)this + 8) = param_2;
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(int **)((int)this + 0x1c) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    *(undefined1 *)((int)this + 8) = param_2;
    return;
  }
  *(undefined1 *)((int)this + 8) = param_2;
  return;
}

// FUN_00901dc0 @ 0x00901dc0 (SporeApp(V2).c:798805) [vcall_this]
undefined4 * FUN_00901dc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143a1c0;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00901e60 @ 0x00901e60 (SporeApp(V2).c:798820)
bool FUN_00901e60(wint_t *param_1)
{
  wint_t _C;
  int iVar1;
  
  if ((param_1 == (wint_t *)0x0) || (_C = *param_1, _C == 0)) {
    return true;
  }
  do {
    iVar1 = iswctype(_C,8);
    if ((iVar1 == 0) && (iVar1 = iswctype(_C,0x20), iVar1 == 0)) break;
    _C = param_1[1];
    param_1 = param_1 + 1;
  } while (_C != 0);
  return *param_1 == 0;
}

// FUN_00901ec0 @ 0x00901ec0 (SporeApp(V2).c:798840)
void FUN_00901ec0(void *this, uint param_1)
{
  size_t _Size;
  undefined4 *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (undefined4 *)0x0) {
        if ((ushort *)*puVar1 == (ushort *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = EA_Hash_FNV1_String16((ushort *)*puVar1,0x811c9dc5,0);
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(undefined4 *)((int)_Dst + (uVar2 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + uVar3 * 4);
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

// sym_1_DoFindNode_0ed1b0 @ 0x00901f90 (SporeApp(V2).c:798882) [code_label]
undefined4 * sym_1_DoFindNode_0ed1b0(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00901fca();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  bool bVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      puVar4 = (ushort *)*param_1;
      puVar2 = (ushort *)*param_2;
      do {
        uVar1 = *puVar2;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00901fca: ;
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00901fcf;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00901fca;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00901fcf: ;
      if (iVar3 == 0) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// sym_1_DoRehash_0f3470 @ 0x00902000 (SporeApp(V2).c:798923)
void sym_1_DoRehash_0f3470(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// sym_1_find_0ed3d0 @ 0x009020b0 (SporeApp(V2).c:798960)
void sym_1_find_0ed3d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if ((ushort *)*param_2 == (ushort *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = EA_Hash_FNV1_String16((ushort *)*param_2,0x811c9dc5,0);
  }
  uVar1 = *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar2 + (uVar3 % uVar1) * 4);
  local_8 = sym_1_DoFindNode_0ed1b0((undefined4 *)*local_4,param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(iVar2 + uVar1 * 4);
    local_4 = (undefined4 *)(iVar2 + uVar1 * 4);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00902140 @ 0x00902140 (SporeApp(V2).c:798990) [frame]
undefined4 * FUN_00902140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((ushort *)*param_2 == (ushort *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = EA_Hash_FNV1_String16((ushort *)*param_2,0x811c9dc5,0);
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar6 = uVar4 % uVar2;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = sym_1_DoFindNode_0ed1b0((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar2,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
    }
    puVar5[2] = 0;
    if ((char)local_8 != '\0') {
      uVar6 = uVar4 % local_4;
      FUN_00901ec0(this,local_4);
    }
    iVar1 = uVar6 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar3 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar3 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// EA_XML_TokenIOContext_GetString @ 0x00902250 (SporeApp(V2).c:799043) [ci_lift, frame, regvars, stackref]
undefined4 EA_XML_TokenIOContext_GetString_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  void *this;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = *(void **)(param_1 + 0x2c);
  sym_1_find_0ed3d0(this,local_8,(undefined4 *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// sym_1_DoInsertValue_0f3a10 @ 0x00902290 (SporeApp(V2).c:799059) [frame]
void sym_1_DoInsertValue_0f3a10(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        sym_1_DoRehash_0f3470(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00902380 @ 0x00902380 (SporeApp(V2).c:799110) [frame]
int FUN_00902380(short *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  void *pvVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar7 = param_2;
  psVar6 = param_1;
  pvVar2 = *(void **)(param_2 + 0x2c);
  sym_1_find_0ed3d0(pvVar2,local_8,&param_1);
  if ((local_8[0] != *(int *)(*(int *)((int)pvVar2 + 4) + *(int *)((int)pvVar2 + 8) * 4)) &&
     (*(short **)(local_8[0] + 4) != (short *)0x0)) {
    pvVar2 = *(void **)(iVar7 + 0x30);
    param_1 = *(short **)(local_8[0] + 4);
    sym_1_find_082850(pvVar2,local_8,(uint *)&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)pvVar2 + 4) + *(int *)((int)pvVar2 + 8) * 4)) {
      return *(int *)(local_8[0] + 4);
    }
    return 0;
  }
  psVar3 = psVar6;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  uVar8 = ((int)psVar3 - (int)(psVar6 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0x14)) - uVar8) < 0) {
    uVar4 = AllocateNewBlock((void *)(iVar7 + 8),uVar8);
    if ((char)uVar4 == '\0') {
      iVar5 = 0;
      goto LAB_0090243f;
    }
  }
  iVar5 = *(int *)(iVar7 + 0x14);
  *(uint *)(iVar7 + 0x14) = iVar5 + uVar8;
  *(uint *)(iVar7 + 0x18) = iVar5 + uVar8;
LAB_0090243f: ;
  iVar7 = iVar5 - (int)psVar6;
  do {
    sVar1 = *psVar6;
    *(short *)(iVar7 + (int)psVar6) = sVar1;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  return iVar5;
}
#undef local_8

// FUN_00902460 @ 0x00902460 (SporeApp(V2).c:799165) [code_label]
void FUN_00902460(int param_1)
{
  extern uint LAB_009024ad();
  extern uint LAB_009024ed();
  extern uint LAB_0090257c();
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    FUN_00693230(*(int *)(iVar2 + 4),*(uint *)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (1 < *(uint *)(iVar2 + 8)) {
      FUN_00f47380(*(int *)(iVar2 + 4));
    }
  }
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + -0x20 < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 8),0x20);
    if ((char)uVar1 != '\0') goto LAB_009024ad;
LAB_009024ed: ;
    iVar2 = 0;
  }
  else {
LAB_009024ad: ;
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar2 + 0x20;
    *(int *)(param_1 + 0x18) = iVar2 + 0x20;
    if (iVar2 == 0) goto LAB_009024ed;
    *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 **)(iVar2 + 4) = &DAT_0154df28;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  *(int *)(param_1 + 0x2c) = iVar2;
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 != 0) {
    FUN_00693230(*(int *)(iVar2 + 4),*(uint *)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (1 < *(uint *)(iVar2 + 8)) {
      FUN_00f47380(*(int *)(iVar2 + 4));
    }
  }
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + -0x20 < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 8),0x20);
    if ((char)uVar1 == '\0') goto LAB_0090257c;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar2 + 0x20;
  *(int *)(param_1 + 0x18) = iVar2 + 0x20;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 **)(iVar2 + 4) = &DAT_0154df28;
    *(int *)(param_1 + 0x30) = iVar2;
    return;
  }
LAB_0090257c: ;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

// FUN_00902590 @ 0x00902590 (SporeApp(V2).c:799231) [frame]
uint FUN_00902590(void *this, short *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  uint uVar1;
  uint uVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if ((int)param_2 < 1) {
    uVar2 = *(uint *)((int)this + 0x34);
    *(uint *)((int)this + 0x34) = uVar2 + 1;
  }
  else {
    uVar2 = param_2;
    if (*(int *)((int)this + 0x34) <= (int)param_2) {
      *(uint *)((int)this + 0x34) = param_2 + 1;
    }
  }
  uVar1 = FUN_00902380(param_1,(int)this);
  this_00 = *(void **)((int)this + 0x2c);
  param_2 = uVar1;
  sym_1_find_0ed3d0(this_00,&local_14,&param_2);
  param_2 = param_2 & 0xffffff00;
  local_14 = uVar1;
  local_10 = uVar2;
  FUN_00902140(this_00,local_c,&local_14);
  param_2 = param_2 & 0xffffff00;
  local_14 = uVar2;
  local_10 = uVar1;
  sym_1_DoInsertValue_0f3a10(*(void **)((int)this + 0x30),local_c,&local_14);
  return uVar2;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00902640 @ 0x00902640 (SporeApp(V2).c:799268) [ci_lift, code_label, frame, vcall_this]
bool FUN_00902640_ghidra(int *param_1, ushort *param_2, void *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00902699();
  ushort uVar1;
  bool bVar2;
  void *this;
  int iVar3;
  ushort *puVar4;
  ushort **ppuVar5;
  int *piVar6;
  ushort *puVar7;
#define local_24 GHIDRA_FVAR(ushort *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  this = param_3;
  puVar7 = param_2;
  if (param_2 == (ushort *)0x0) {
    param_2 = (ushort *)0x0;
LAB_00902699: ;
    ppuVar5 = &param_2;
  }
  else {
    puVar4 = param_2 + 1;
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
    param_2 = (ushort *)((int)param_2 - (int)puVar4 >> 1);
    if ((int)param_2 < 1) goto LAB_00902699;
    local_24 = (ushort *)EA_XML_TokenIOContext_GetString((int)param_3);
    piVar6 = param_1;
    if (local_24 == (ushort *)0x0) {
      FUN_0093aa70(param_1,(uint *)&param_2,1,0);
      local_24 = (ushort *)FUN_00902590(this,(short *)puVar7,0);
      FUN_0093aa70(piVar6,(uint *)&local_24,1,0);
      bVar2 = false;
      puVar4 = puVar7;
      do {
        uVar1 = *puVar4;
        if (uVar1 == 0) break;
        bVar2 = 0xff < uVar1;
        puVar4 = puVar4 + 1;
      } while (uVar1 < 0x100);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar2);
      FUN_0093a9a0(piVar6,&param_1,1);
      if (bVar2) {
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puVar7,(int)param_2 * 2);
      }
      else {
        param_1 = (int *)0x20;
        while (0 < (int)param_2) {
          ppuVar5 = (ushort **)&param_1;
          if ((int)param_2 < 0x21) {
            ppuVar5 = &param_2;
          }
          puVar4 = *ppuVar5;
          iVar3 = 0;
          if (0 < (int)puVar4) {
            do {
              local_20[iVar3] = (char)*puVar7;
              iVar3 = iVar3 + 1;
              puVar7 = puVar7 + 1;
            } while (iVar3 < (int)puVar4);
          }
          (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_20,puVar4);
          param_2 = (ushort *)((int)param_2 - (int)puVar4);
        }
      }
      goto LAB_009026af;
    }
    local_24 = (ushort *)((uint)local_24 | 0x80000000);
    ppuVar5 = &local_24;
  }
  piVar6 = param_1;
  FUN_0093aa70(param_1,(uint *)ppuVar5,1,0);
LAB_009026af: ;
  iVar3 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
  return (bool)('\x01' - (iVar3 != 0));
}
#undef local_24
#undef local_20

// FUN_009027b0 @ 0x009027b0 (SporeApp(V2).c:799350) [ci_lift, frame, vcall_this]
uint FUN_009027b0_ghidra(int *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x50);
  char *pcVar1;
  short sVar2;
  void *this;
  short *psVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(uint, [2], 0x48)
#define local_40 GHIDRA_FARR(short, [32], 0x40)
  
  FUN_004c1c80(param_2,0);
  local_50 = 0;
  FUN_0093a780(param_1,&local_50,1,0);
  if ((int)local_50 < 0) {
    this = *(void **)((int)param_3 + 0x30);
    local_4c = local_50 & 0x7fffffff;
    sym_1_find_082850(this,local_48,&local_4c);
    if (local_48[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
      psVar7 = (short *)0x0;
    }
    else {
      psVar7 = *(short **)(local_48[0] + 4);
    }
    sVar2 = *psVar7;
    psVar3 = psVar7;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_0042f9d0(param_2,psVar7,psVar7 + ((int)psVar3 - (int)psVar7 >> 1));
  }
  else if (0 < (int)local_50) {
    local_4c = 0;
    FUN_0093a780(param_1,&local_4c,1,0);
    FUN_0093ac80(param_1);
    local_48[0] = 0x20;
    while (0 < (int)local_50) {
      puVar4 = local_48;
      if ((int)local_50 < 0x21) {
        puVar4 = &local_50;
      }
      uVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_40,*puVar4);
      if (uVar5 == 0xffffffff) {
        return 0xffffff00;
      }
      uVar5 = uVar5 / 1;
      local_50 = local_50 - uVar5;
      psVar7 = local_40 + uVar5;
      iVar6 = (int)local_40 + uVar5;
      if (local_40 < psVar7) {
        do {
          pcVar1 = (char *)(iVar6 + -1);
          iVar6 = iVar6 + -1;
          psVar7 = psVar7 + -1;
          *psVar7 = (short)*pcVar1;
        } while (local_40 < psVar7);
      }
      FUN_0042f9d0(param_2,local_40,local_40 + uVar5);
    }
    FUN_00902590(param_3,(short *)*param_2,local_4c);
  }
  iVar6 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (uint)(iVar6 == 0);
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40

// FUN_00902950 @ 0x00902950 (SporeApp(V2).c:799423) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_00902950_ghidra(int *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_009029ff();
  undefined4 stack0x00000000;
  void *this;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_215 GHIDRA_FVAR(byte, 0x215)
#define local_214 GHIDRA_FVAR(short *, 0x214)
#define local_210 GHIDRA_FVAR(short *, 0x210)
#define local_200 GHIDRA_FARR(short, [256], 0x200)
  
  this = (void *)((int)param_3 + 8);
  local_215 = 0;
  FUN_0093a6c0(param_1,&local_215,1);
  if (local_215 == 0) {
    return false;
  }
  switch(local_215) {
  case 1: ;
  case 6: ;
    if (((*(int *)((int)param_3 + 0x10) - *(int *)((int)param_3 + 0x14)) + -0x20 < 0) &&
       (uVar2 = AllocateNewBlock(this,0x20), (char)uVar2 == '\0')) goto LAB_009029ff;
    puVar6 = *(undefined4 **)((int)param_3 + 0x14);
    puVar3 = puVar6 + 8;
LAB_009029ed: ;
    *(undefined4 **)((int)param_3 + 0x18) = puVar3;
    *(undefined4 **)((int)param_3 + 0x14) = puVar3;
    if (puVar6 == (undefined4 *)0x0) goto LAB_009029ff;
    puVar6[1] = (uint)local_215;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
    if ((-1 < (*(int *)((int)param_3 + 0x10) - *(int *)((int)param_3 + 0x14)) + -0x18) ||
       (uVar2 = AllocateNewBlock(this,0x18), (char)uVar2 != '\0')) {
      puVar6 = *(undefined4 **)((int)param_3 + 0x14);
      puVar3 = puVar6 + 6;
      goto LAB_009029ed;
    }
LAB_009029ff: ;
    puVar6 = (undefined4 *)0x0;
    break;
  default: ;
    goto switchD_009029a0_default;
  }
  local_200[0] = 0;
  local_214 = local_200;
  local_210 = local_200;
  FUN_009027b0(param_1,&local_214,param_3);
  iVar4 = FUN_00902380(local_214,(int)param_3);
  puVar6[2] = iVar4;
  FUN_009027b0(param_1,&local_214,param_3);
  iVar4 = FUN_00902380(local_214,(int)param_3);
  puVar6[3] = iVar4;
  FUN_0093a780(param_1,puVar6 + 4,1,0);
  switch(puVar6[1]) {
  case 0: ;
  case 2: ;
  case 3: ;
  case 5: ;
    break;
  case 1: ;
    FUN_0093a780(param_1,puVar6 + 6,1,0);
    uVar1 = puVar6[6];
    if (((int)((*(int *)((int)param_3 + 0x10) + uVar1 * -8) - *(int *)((int)param_3 + 0x14)) < 0) &&
       (uVar2 = AllocateNewBlock(this,uVar1 * 8), (char)uVar2 == '\0')) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)param_3 + 0x14);
      iVar5 = uVar1 * 8 + iVar4;
      *(int *)((int)param_3 + 0x14) = iVar5;
      *(int *)((int)param_3 + 0x18) = iVar5;
    }
    iVar5 = 0;
    puVar6[5] = iVar4;
    if (0 < (int)(uVar1 * 2)) {
      do {
        FUN_009027b0(param_1,&local_214,param_3);
        iVar4 = FUN_00902380(local_214,(int)param_3);
        *(int *)(puVar6[5] + iVar5 * 4) = iVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uVar1 * 2));
    }
    break;
  case 4: ;
    FUN_0093a780(param_1,puVar6 + 5,1,0);
    break;
  case 6: ;
    FUN_009027b0(param_1,&local_214,param_3);
    iVar4 = FUN_00902380(local_214,(int)param_3);
    puVar6[5] = iVar4;
    FUN_009027b0(param_1,&local_214,param_3);
    iVar4 = FUN_00902380(local_214,(int)param_3);
    puVar6[6] = iVar4;
    break;
  default: ;
    if (((2 < (int)((int)&stack0x00000000 - (int)local_214 & 0xfffffffeU)) &&
        (local_214 != (short *)0x0)) && (local_214 != local_200)) {
      FUN_00f47380((int)local_214);
    }
switchD_009029a0_default: ;
    return false;
  }
  *puVar6 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar6;
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (((2 < (int)((int)&stack0x00000000 - (int)local_214 & 0xfffffffeU)) &&
      (local_214 != (short *)0x0)) && (local_214 != local_200)) {
    FUN_00f47380((int)local_214);
  }
  return iVar4 == 0;
}
#undef local_215
#undef local_214
#undef local_210
#undef local_200

// FUN_00902c20 @ 0x00902c20 (SporeApp(V2).c:799546) [vcall_this]
uint FUN_00902c20(int *param_1, int param_2, void *param_3)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(param_2 + 4));
  FUN_0093a9a0(param_1,&param_2,1);
  pvVar2 = param_3;
  FUN_00902640(param_1,*(ushort **)(iVar3 + 8),param_3);
  FUN_00902640(param_1,*(ushort **)(iVar3 + 0xc),pvVar2);
  FUN_0093aa70(param_1,(uint *)(iVar3 + 0x10),1,0);
  switch(*(uint *)(iVar3 + 4)) {
  case 0: ;
  case 2: ;
  case 3: ;
  case 5: ;
    break;
  case 1: ;
    FUN_0093aa70(param_1,(uint *)(iVar3 + 0x18),1,0);
    iVar1 = *(uint *)(iVar3 + 0x18) * 2;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        FUN_00902640(param_1,*(ushort **)(*(int *)(iVar3 + 0x14) + iVar4 * 4),param_3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
      iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
      return (uint)(iVar3 == 0);
    }
    break;
  case 4: ;
    FUN_0093aa70(param_1,(uint *)(iVar3 + 0x14),1,0);
    iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
    return (uint)(iVar3 == 0);
  case 6: ;
    FUN_00902640(param_1,*(ushort **)(iVar3 + 0x14),pvVar2);
    FUN_00902640(param_1,*(ushort **)(iVar3 + 0x18),pvVar2);
    break;
  default: ;
    return *(uint *)(iVar3 + 4) & 0xffffff00;
  }
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (uint)(iVar3 == 0);
}

// FUN_00902d40 @ 0x00902d40 (SporeApp(V2).c:799599) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00902d40_ghidra(uint *param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x148);
  undefined4 stack0xfffffeb8;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar6;
  uint *puVar4;
  int iVar5;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define puStack_140 GHIDRA_FVAR(uint *, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define auStack_134 GHIDRA_FARR(undefined2, [2], 0x134)
#define aiStack_130 GHIDRA_FARR(int, [9], 0x130)
#define auStack_10c GHIDRA_FARR(undefined4, [34], 0x10c)
#define auStack_84 GHIDRA_FARR(undefined1, [132], 0x84)
  
  uVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  uStack_138 = 0xffff;
  FUN_0093a700((int *)param_1,(undefined2 *)&uStack_138,1,0);
  uStack_144 = 0;
  FUN_0093a700((int *)param_1,(undefined2 *)&uStack_144,1,0);
  FUN_0093a700((int *)param_1,auStack_134,1,0);
  puVar9 = (uint *)0x0;
  if ((short)uStack_138 == 0) {
    if ((short)uStack_144 == 0x5444) {
      bVar1 = FUN_00902950((int *)param_1,(undefined4 *)&stack0xfffffeb8,param_3);
      if (bVar1) {
        do {
          bVar1 = FUN_00902950((int *)param_1,(undefined4 *)&stack0xfffffeb8,param_3);
          puVar9 = (uint *)0x0;
        } while (bVar1);
      }
      goto LAB_00902f7d;
    }
    if ((short)uStack_144 == 0x5450) {
      puStack_140 = (uint *)0x0;
      uStack_13c = 0;
      cVar2 = FUN_0093a800((int *)param_1,(uint *)&puStack_140,1,0);
      puVar9 = puStack_140;
      uVar6 = extraout_var;
      if (cVar2 != '\0') goto LAB_00902f7d;
      goto LAB_00902e62;
    }
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), uVar3,0);
  FUN_00900b30(auStack_10c,0);
  cVar2 = FUN_00901440(auStack_10c,(int *)param_1,(short *)0x0);
  if (cVar2 == '\0') {
    FUN_00900b70(auStack_10c);
    uVar6 = extraout_var_00;
LAB_00902e62: ;
    return (uint)uVar6 << 8;
  }
  FUN_0093c2c0(aiStack_130,auStack_84,0x80,'\x01',0,(int *)0x0);
  FUN_0093bb40(aiStack_130,1,1.0);
  uVar3 = FUN_009013e0((int)auStack_10c);
  if ((char)uVar3 != '\0') {
    puStack_140 = (uint *)(param_2 & 8);
    puVar7 = (uint *)0x0;
    puVar10 = puVar9;
    do {
      puVar4 = (uint *)FUN_00a1ad60((int)auStack_10c);
      if ((((puStack_140 == (uint *)0x0) || (puVar4[1] != 4)) ||
          (bVar1 = FUN_00901e60((wint_t *)puVar4[2]), !bVar1)) ||
         (bVar1 = FUN_00901e60((wint_t *)puVar4[3]), puVar8 = puVar7, puVar9 = puVar10, !bVar1)) {
        FUN_0093c0c0(aiStack_130,0,0);
        FUN_00902c20(aiStack_130,(int)puVar4,param_3);
        FUN_0093c0c0(aiStack_130,0,0);
        FUN_00902950(aiStack_130,(undefined4 *)&stack0xfffffeb8,param_3);
        puVar8 = puVar4;
        puVar9 = puVar4;
        if (puVar10 != (uint *)0x0) {
          *puVar7 = (uint)puVar4;
          puVar9 = puVar10;
        }
      }
      uVar3 = FUN_009013e0((int)auStack_10c);
      puVar7 = puVar8;
      puVar10 = puVar9;
    } while ((char)uVar3 != '\0');
  }
  FUN_0093bde0(aiStack_130);
  FUN_00900b70(auStack_10c);
LAB_00902f7d: ;
  if (param_1 != (uint *)0x0) {
    *param_1 = (uint)puVar9;
  }
  iVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (uint)(iVar5 == 0);
}
#undef uStack_144
#undef puStack_140
#undef uStack_13c
#undef uStack_138
#undef auStack_134
#undef aiStack_130
#undef auStack_10c
#undef auStack_84

// FUN_00902fc0 @ 0x00902fc0 (SporeApp(V2).c:799700) [frame, vcall_this]
bool FUN_00902fc0(int *param_1, int *param_2, uint param_3, void *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_3;
  piVar5 = param_2;
  local_c = 0;
  param_2 = (int *)0x5444;
  if ((param_3 & 2) != 0) {
    param_2 = (int *)0x5450;
  }
  FUN_0093a9d0(param_1,(undefined2 *)&local_c,1,0);
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  FUN_0093a9d0(param_1,(undefined2 *)&DAT_0143a2bc,1,0);
  pvVar2 = param_4;
  if ((short)param_2 == 0x5444) {
    if (piVar5 != (int *)0x0) {
      do {
        if (((((uVar1 & 4) == 0) || (piVar5[1] != 4)) ||
            (bVar3 = FUN_00901e60((wint_t *)piVar5[2]), !bVar3)) ||
           (bVar3 = FUN_00901e60((wint_t *)piVar5[3]), !bVar3)) {
          FUN_00902c20(param_1,(int)piVar5,pvVar2);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  else if ((short)param_2 == 0x5450) {
    local_8 = piVar5;
    local_4 = 0;
    FUN_0093ab10(param_1,(uint *)&local_8,1,0);
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (bool)('\x01' - (iVar4 != 0));
}
#undef local_c
#undef local_8
#undef local_4

// EA_XML_TokenIOContext_TokenIOContext_0ee750 @ 0x009030b0 (SporeApp(V2).c:799746) [code_label, reloc_const_lab]
undefined4 * EA_XML_TokenIOContext_TokenIOContext_0ee750(void *this, int param_1)
{
  extern uint LAB_00925bf0();
  extern uint LAB_00925c20();
  undefined4 *this_00;
  
  *(char **)this = "UTF/XmlTokenReader/TokenIOContext/mAllocator";
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  this_00 = (undefined4 *)((int)this + 8);
  *(int *)((int)this + 4) = param_1;
  FUN_00928cd0(this_00,0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *this_00 = 0x800;
  FUN_00928b00(this_00,0,0,((int)LAB_00925bf0),((int)LAB_00925c20),(uint)this);
  FUN_00902460((int)this);
  return this;
}

// FUN_00903120 @ 0x00903120 (SporeApp(V2).c:799769)
void FUN_00903120(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    FUN_00693230(*(int *)(iVar1 + 4),*(uint *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (1 < *(uint *)(iVar1 + 8)) {
      FUN_00f47380(*(int *)(iVar1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    FUN_00693230(*(int *)(iVar1 + 4),*(uint *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (1 < *(uint *)(iVar1 + 8)) {
      FUN_00f47380(*(int *)(iVar1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00928dc0((void *)(param_1 + 8));
  FUN_00928dc0((void *)(param_1 + 8));
  return;
}

// FUN_009031a0 @ 0x009031a0 (SporeApp(V2).c:799799)
undefined4 * FUN_009031a0(void *this, int param_1)
{
  FUN_00900990(this,param_1);
  *(undefined ***)this = &PTR_FUN_0143a300;
  EA_XML_TokenIOContext_TokenIOContext_0ee750((void *)((int)this + 0x6c),param_1);
  return this;
}

// FUN_009031d0 @ 0x009031d0 (SporeApp(V2).c:799810)
void FUN_009031d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143a300;
  FUN_00903120((int)(param_1 + 0x1b));
  FUN_009009e0(param_1);
  return;
}

// FUN_00903280 @ 0x00903280 (SporeApp(V2).c:799821)
undefined4 * FUN_00903280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143a300;
  FUN_00903120((int)this + 0x6c);
  FUN_009009e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009032b0 @ 0x009032b0 (SporeApp(V2).c:799835) [ci_lift, regvars, vcall_unknown_this]
void FUN_009032b0_ghidra(void)
{
  int iVar1;
  int in_EAX;
  int unaff_EBX;
  
  while (in_EAX != 0) {
    iVar1 = *(int *)(in_EAX + 4);
    (**(code **)(unaff_EBX + 0x14))(*(undefined4 *)(in_EAX + 0x10));
    (**(code **)(unaff_EBX + 0x14))(in_EAX);
    in_EAX = iVar1;
  }
  return;
}

// XML_SetUserData_08d0a0 @ 0x009032e0 (SporeApp(V2).c:799853)
void XML_SetUserData_08d0a0(int *param_1, int param_2)
{
  if (param_1[1] == *param_1) {
    *param_1 = param_2;
    param_1[1] = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}

// XML_SetUserData @ 0x00903300 (SporeApp(V2).c:799867)
void XML_SetUserData(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}

// XML_SetCharacterDataHandler @ 0x00903320 (SporeApp(V2).c:799877)
void XML_SetCharacterDataHandler(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}

// XML_SetProcessingInstructionHandler_08d140 @ 0x00903330 (SporeApp(V2).c:799886)
void XML_SetProcessingInstructionHandler_08d140(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}

// XML_ExternalEntityParserCreate @ 0x00903340 (SporeApp(V2).c:799895)
void XML_ExternalEntityParserCreate(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}

// XML_SetDefaultHandlerExpand_08d1c0 @ 0x00903350 (SporeApp(V2).c:799904)
void XML_SetDefaultHandlerExpand_08d1c0(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined1 *)(param_1 + 0x134) = 1;
  return;
}

// XML_SetDoctypeDeclHandler_08d1e0 @ 0x00903370 (SporeApp(V2).c:799914)
void XML_SetDoctypeDeclHandler_08d1e0(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  return;
}

// XML_SetProcessingInstructionHandler @ 0x00903390 (SporeApp(V2).c:799924) [ci_lift, unknown_ret]
undefined4 XML_SetProcessingInstructionHandler_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x68) = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// XML_ParserCreate @ 0x009033b0 (SporeApp(V2).c:799934)
void XML_ParserCreate(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}

// XML_SetDefaultHandlerExpand @ 0x009033c0 (SporeApp(V2).c:799943)
void XML_SetDefaultHandlerExpand(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}

// XML_SetDoctypeDeclHandler @ 0x009033d0 (SporeApp(V2).c:799952)
undefined4 XML_SetDoctypeDeclHandler(int param_1, undefined4 param_2)
{
  if ((*(int *)(param_1 + 0x1e0) != 1) && (*(int *)(param_1 + 0x1e0) != 3)) {
    *(undefined4 *)(param_1 + 0x1ec) = param_2;
    return 1;
  }
  return 0;
}

// FUN_00903400 @ 0x00903400 (SporeApp(V2).c:799964) [ci_lift, vcall_unknown_this]
undefined4 FUN_00903400_ghidra(int param_1, int param_2)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) < param_2) {
    iVar6 = *(int *)(param_1 + 0x18);
    pvVar2 = *(void **)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0x1c) - iVar6;
    iVar1 = iVar6 - (int)pvVar2;
    iVar3 = iVar1;
    if (0x400 < iVar1) {
      iVar3 = 0x400;
    }
    iVar4 = iVar5 + param_2 + iVar3;
    if (*(int *)(param_1 + 0x20) - (int)pvVar2 < iVar4) {
      iVar6 = *(int *)(param_1 + 0x20) - iVar6;
      if (iVar6 == 0) {
        iVar6 = 0x400;
      }
      do {
        iVar6 = iVar6 * 2;
      } while (iVar6 < iVar4);
      pvVar2 = (void *)(**(code **)(param_1 + 0xc))(iVar6);
      if (pvVar2 == (void *)0x0) {
        *(undefined4 *)(param_1 + 0x11c) = 1;
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x18);
      *(void **)(param_1 + 0x20) = (void *)((int)pvVar2 + iVar6);
      if (iVar3 != 0) {
        iVar6 = iVar3 - *(int *)(param_1 + 8);
        if (0x400 < iVar6) {
          iVar6 = 0x400;
        }
        memcpy(pvVar2,(void *)(iVar3 - iVar6),(iVar6 - iVar3) + *(int *)(param_1 + 0x1c));
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
        *(int *)(param_1 + 0x1c) =
             (int)pvVar2 + *(int *)(param_1 + 0x1c) + (iVar6 - *(int *)(param_1 + 0x18));
        *(int *)(param_1 + 0x18) = iVar6 + (int)pvVar2;
        *(void **)(param_1 + 8) = pvVar2;
        return *(undefined4 *)(param_1 + 0x1c);
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (int)pvVar2;
      *(void **)(param_1 + 0x18) = pvVar2;
      *(void **)(param_1 + 8) = pvVar2;
    }
    else if (iVar3 < iVar1) {
      iVar1 = iVar1 - iVar3;
      memmove(pvVar2,(void *)((int)pvVar2 + iVar1),iVar5 + iVar3);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - iVar1;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar1;
      return *(undefined4 *)(param_1 + 0x1c);
    }
  }
  return *(undefined4 *)(param_1 + 0x1c);
}

// XML_StopParser @ 0x00903550 (SporeApp(V2).c:800037)
undefined4 XML_StopParser(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    if (param_2 != '\0') {
      *(undefined4 *)(param_1 + 0x11c) = 0x21;
      return 0;
    }
  }
  else if (param_2 != '\0') {
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      *(undefined4 *)(param_1 + 0x11c) = 0x25;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x1e0) = 3;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 2;
  return 1;
}

// ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z @ 0x009035d0 (SporeApp(V2).c:800064)
void ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z(int param_1, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x1e0);
  param_2[1] = *(undefined4 *)(param_1 + 0x1e4);
  return;
}

// StartDoctypeDeclHandler_XmlParser_DOM_XHTML_EA_KAXPAXPB_W11H_Z @ 0x009035f0 (SporeApp(V2).c:800074)
int StartDoctypeDeclHandler_XmlParser_DOM_XHTML_EA_KAXPAXPB_W11H_Z(int param_1)
{
  if (*(int *)(param_1 + 0x120) != 0) {
    return (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x28)) + *(int *)(param_1 + 0x120);
  }
  return -1;
}

// AppendLineBuffer_XmlParser_DOM_XHTML_EA_IAEXPB_WI_Z @ 0x00903610 (SporeApp(V2).c:800085) [vcall_this]
int AppendLineBuffer_XmlParser_DOM_XHTML_EA_IAEXPB_WI_Z(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if ((uVar1 != 0) && (*(uint *)(param_1 + 0x128) <= uVar1)) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(uint *)(param_1 + 0x128),uVar1,param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(int *)(param_1 + 0x198) + 1;
}

// XML_GetCurrentColumnNumber @ 0x00903660 (SporeApp(V2).c:800101) [vcall_this]
undefined4 XML_GetCurrentColumnNumber(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if ((uVar1 != 0) && (*(uint *)(param_1 + 0x128) <= uVar1)) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(uint *)(param_1 + 0x128),uVar1,param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(undefined4 *)(param_1 + 0x19c);
}

// FUN_009036b0 @ 0x009036b0 (SporeApp(V2).c:800117) [ci_lift, vcall_unknown_this]
undefined4 FUN_009036b0_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  void *_Dst;
  int iVar5;
  
  pvVar4 = (void *)param_1;
  for (puVar2 = *(undefined4 **)(param_1 + 0x16c); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    pvVar4 = (void *)puVar2[9];
    iVar1 = puVar2[6] * 2 + 2;
    _Dst = (void *)((int)pvVar4 + iVar1);
    if ((void *)puVar2[1] == _Dst) break;
    iVar5 = (puVar2[2] + 1 & 0xfffffffe) + iVar1;
    if (puVar2[10] - (int)pvVar4 < iVar5) {
      iVar3 = (**(code **)(param_1 + 0x10))(pvVar4,iVar5);
      if (iVar3 == 0) {
        return 0;
      }
      if (puVar2[3] == puVar2[9]) {
        puVar2[3] = iVar3;
      }
      if (puVar2[4] != 0) {
        puVar2[4] = iVar3 + ((int)(puVar2[4] - puVar2[9]) >> 1) * 2;
      }
      puVar2[9] = iVar3;
      puVar2[10] = iVar3 + iVar5;
      _Dst = (void *)(iVar3 + iVar1);
    }
    pvVar4 = memcpy(_Dst,(void *)puVar2[1],puVar2[2]);
    puVar2[1] = _Dst;
  }
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}

// FUN_00903750 @ 0x00903750 (SporeApp(V2).c:800158)
int FUN_00903750(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00907fb0(param_1,1,*(void **)(param_1 + 0x48),param_2,param_3,param_4,
                       (uint)((char)param_1[0xf2] == '\0'));
  if ((iVar1 == 0) && (uVar2 = FUN_009036b0((int)param_1), (char)uVar2 == '\0')) {
    return 1;
  }
  return iVar1;
}

// FUN_009037a0 @ 0x009037a0 (SporeApp(V2).c:800174) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_009037a0_ghidra(int *param_1, int param_2, short *param_3, undefined4 *param_4)
{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int iVar4;
  
  sVar1 = *param_3;
  if ((sVar1 == 0) && (*param_1 != 0)) {
    return 0x1c;
  }
  iVar4 = 0;
  while (sVar1 != 0) {
    iVar4 = iVar4 + 1;
    sVar1 = param_3[iVar4];
  }
  if (*(short *)(unaff_EBX + 0x1d8) != 0) {
    iVar4 = iVar4 + 1;
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 0x178);
  if (puVar3 != (undefined4 *)0x0) {
    if ((int)puVar3[6] < iVar4) {
      iVar2 = (**(code **)(unaff_EBX + 0x10))(puVar3[4],(iVar4 + 0x18) * 2);
      if (iVar2 == 0) {
        return 1;
      }
      puVar3[6] = iVar4 + 0x18;
      puVar3[4] = iVar2;
    }
    *(undefined4 *)(unaff_EBX + 0x178) = puVar3[1];
LAB_00903857: ;
    puVar3[5] = iVar4;
    memcpy((void *)puVar3[4],param_3,iVar4 * 2);
    if (*(short *)(unaff_EBX + 0x1d8) != 0) {
      *(short *)(puVar3[4] + -2 + iVar4 * 2) = *(short *)(unaff_EBX + 0x1d8);
    }
    *puVar3 = param_1;
    puVar3[3] = param_2;
    puVar3[2] = param_1[1];
    if ((*param_3 == 0) && (param_1 == (int *)(*(int *)(unaff_EBX + 0x164) + 0x98))) {
      param_1[1] = 0;
    }
    else {
      param_1[1] = (int)puVar3;
    }
    puVar3[1] = *param_4;
    *param_4 = puVar3;
    if ((param_2 != 0) && (*(code **)(unaff_EBX + 100) != (code *)0x0)) {
      (**(code **)(unaff_EBX + 100))
                (*(undefined4 *)(unaff_EBX + 4),*param_1,-(uint)(param_1[1] != 0) & (uint)param_3);
    }
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(unaff_EBX + 0xc))(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(unaff_EBX + 0xc))((iVar4 + 0x18) * 2);
    puVar3[4] = iVar2;
    if (iVar2 != 0) {
      puVar3[6] = iVar4 + 0x18;
      goto LAB_00903857;
    }
    (**(code **)(unaff_EBX + 0x14))(puVar3);
  }
  return 1;
}

// FUN_009038f0 @ 0x009038f0 (SporeApp(V2).c:800244) [ci_lift, frame, regvars, vcall_unknown_this]
undefined4 FUN_009038f0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x418);
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int unaff_ESI;
  undefined4 *puVar4;
#define local_418 GHIDRA_FARR(undefined4, [256], 0x418)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
  
  pcVar3 = *(code **)(unaff_ESI + 0x7c);
  if (pcVar3 != (code *)0x0) {
    puVar4 = local_418;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
    local_14 = 0;
    local_18 = 0;
    local_10 = (code *)0x0;
    iVar2 = (*pcVar3)(*(undefined4 *)(unaff_ESI + 0xf8),param_1,local_418);
    if (iVar2 != 0) {
      uVar1 = XmlSizeOfUnknownEncoding_1430f0();
      iVar2 = (**(code **)(unaff_ESI + 0xc))(uVar1);
      *(int *)(unaff_ESI + 0xf0) = iVar2;
      if (iVar2 == 0) {
        if (local_10 != (code *)0x0) {
          (*local_10)(local_18);
        }
        return 1;
      }
      pcVar3 = FUN_00917280;
      if (*(char *)(unaff_ESI + 0xec) == '\0') {
        pcVar3 = FUN_00916a70;
      }
      iVar2 = (*pcVar3)(iVar2,local_418,local_14,local_18);
      if (iVar2 != 0) {
        *(int *)(unaff_ESI + 0x90) = iVar2;
        *(undefined4 *)(unaff_ESI + 0xf4) = local_18;
        *(code **)(unaff_ESI + 0xfc) = local_10;
        return 0;
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(local_18);
    }
  }
  return 0x12;
}
#undef local_418
#undef local_18
#undef local_14
#undef local_10

// FUN_00903a10 @ 0x00903a10 (SporeApp(V2).c:800299) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
int FUN_00903a10_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  extern uint LAB_0090a460();
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *unaff_ESI;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar5 = *(undefined4 **)(unaff_ESI + 0x98);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(unaff_ESI + 6))(0x18);
    if (puVar5 == (undefined4 *)0x0) {
      return 1;
    }
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x98) = puVar5[2];
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  puVar5[2] = *(undefined4 *)(unaff_ESI + 0x96);
  *(undefined4 **)(unaff_ESI + 0x96) = puVar5;
  puVar5[3] = param_1;
  uVar1 = *(undefined4 *)(unaff_ESI + 0x9c);
  *(undefined1 *)(puVar5 + 5) = param_2;
  puVar5[4] = uVar1;
  *puVar5 = 0;
  puVar5[1] = 0;
  pvVar2 = *(void **)(param_1 + 4);
  puVar3 = *(undefined4 **)(unaff_ESI + 0x72);
  local_4 = (void *)((int)pvVar2 + *(int *)(param_1 + 8) * 2);
  if (*(char *)(param_1 + 0x21) == '\0') {
    iVar4 = FUN_00907fb0(unaff_ESI,*(int *)(unaff_ESI + 0x9c),puVar3,(uint)pvVar2,(uint)local_4,
                         (uint *)&local_8,0);
  }
  else {
    iVar4 = (*(code *)*puVar3)(puVar3,pvVar2,local_4,&local_8);
    iVar4 = FUN_00908c00(unaff_ESI,*(undefined4 **)(unaff_ESI + 0x72),pvVar2,local_4,iVar4,local_8,
                         (uint *)&local_8,0);
  }
  if (iVar4 == 0) {
    if ((local_4 != local_8) && (*(int *)(unaff_ESI + 0xf0) == 3)) {
      *(int *)(param_1 + 0xc) = (int)local_8 - (int)pvVar2;
      *(undefined1 **)(unaff_ESI + 0x8c) = &LAB_0090a460;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(unaff_ESI + 0x96) = puVar5[2];
    puVar5[2] = *(undefined4 *)(unaff_ESI + 0x98);
    *(undefined4 **)(unaff_ESI + 0x98) = puVar5;
  }
  return iVar4;
}
#undef local_8
#undef local_4

// FUN_00903b40 @ 0x00903b40 (SporeApp(V2).c:800359)
undefined4 FUN_00903b40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x11c);
}

// FUN_00903b50 @ 0x00903b50 (SporeApp(V2).c:800367) [ci_lift, code_label, regvars]
void FUN_00903b50_ghidra(void)
{
  extern uint LAB_00903b94();
  short *in_EAX;
  short sVar1;
  short *psVar2;
  
  sVar1 = *in_EAX;
  if (sVar1 != 0) {
    while (psVar2 = in_EAX, sVar1 != 0xd) {
      sVar1 = in_EAX[1];
      in_EAX = in_EAX + 1;
      if (sVar1 == 0) {
        return;
      }
    }
    do {
      if (*in_EAX == 0xd) {
        *psVar2 = 10;
        in_EAX = in_EAX + 1;
        if (*in_EAX == 10) goto LAB_00903b94;
      }
      else {
        *psVar2 = *in_EAX;
LAB_00903b94: ;
        in_EAX = in_EAX + 1;
      }
      psVar2 = psVar2 + 1;
    } while (*in_EAX != 0);
    *psVar2 = 0;
  }
  return;
}

// FUN_00903bb0 @ 0x00903bb0 (SporeApp(V2).c:800403) [ci_lift, regvars, unknown_ret, vcall_unknown_this]
undefined4 FUN_00903bb0_ghidra(uint param_1)
{
  int iVar1;
  uint in_EAX;
  int unaff_EBX;
  uint *puVar2;
  int unaff_ESI;
  uint *local_8;
  
  if ((*(char *)(unaff_EBX + 0x49) != '\0') && ((param_1 & 1) == 0)) {
    (**(code **)(unaff_ESI + 0x50))
              (*(undefined4 *)(unaff_ESI + 4),param_1,(int)(in_EAX - param_1) >> 1);
    return GHIDRA_UNKNOWN_RET;
  }
  if (unaff_EBX == *(int *)(unaff_ESI + 0x90)) {
    local_8 = (uint *)(unaff_ESI + 0x124);
    puVar2 = (uint *)(unaff_ESI + 0x120);
  }
  else {
    puVar2 = *(uint **)(unaff_ESI + 300);
    local_8 = puVar2 + 1;
  }
  do {
    iVar1 = *(int *)(unaff_ESI + 0x2c);
    (**(code **)(unaff_EBX + 0x40))();
    *local_8 = param_1;
    (**(code **)(unaff_ESI + 0x50))
              (*(undefined4 *)(unaff_ESI + 4),*(int *)(unaff_ESI + 0x2c),
               iVar1 - *(int *)(unaff_ESI + 0x2c) >> 1);
    *puVar2 = param_1;
  } while (param_1 != in_EAX);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00903c60 @ 0x00903c60 (SporeApp(V2).c:800440) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00903c60_ghidra(undefined4 param_1, int param_2_, int param_3, int param_4_, int param_5)
{
  char param_2 = (char)param_2_;
  char param_4 = (char)param_4_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  if ((param_5 != 0) || (param_2 != '\0')) {
    iVar1 = 0;
    if (0 < *(int *)(unaff_ESI + 0xc)) {
      piVar3 = *(int **)(unaff_ESI + 0x14);
      do {
        if (param_3 == *piVar3) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(unaff_ESI + 0xc));
    }
    if (((param_2 != '\0') && (*(int *)(unaff_ESI + 8) == 0)) && (*(char *)(param_3 + 9) == '\0')) {
      *(int *)(unaff_ESI + 8) = param_3;
    }
  }
  iVar1 = *(int *)(unaff_ESI + 0x10);
  if (*(int *)(unaff_ESI + 0xc) == iVar1) {
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x10) = 8;
      iVar1 = (**(code **)(unaff_EBX + 0xc))(0x60);
      *(int *)(unaff_ESI + 0x14) = iVar1;
      if (iVar1 != 0) goto LAB_00903cf2;
    }
    else {
      iVar2 = (**(code **)(unaff_EBX + 0x10))(*(undefined4 *)(unaff_ESI + 0x14),iVar1 * 0x18);
      if (iVar2 != 0) {
        *(int *)(unaff_ESI + 0x10) = iVar1 * 2;
        *(int *)(unaff_ESI + 0x14) = iVar2;
        goto LAB_00903cf2;
      }
    }
    return 0;
  }
LAB_00903cf2: ;
  piVar3 = (int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_ESI + 0xc) * 0xc);
  piVar3[2] = param_5;
  *piVar3 = param_3;
  *(char *)(piVar3 + 1) = param_4;
  if (param_4 == '\0') {
    *(undefined1 *)(param_3 + 8) = 1;
  }
  *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + 1;
  return 1;
}

// FUN_00903d30 @ 0x00903d30 (SporeApp(V2).c:800498) [ci_lift, regvars]
void FUN_00903d30_ghidra(void)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *unaff_EDI;
  
  psVar2 = unaff_EDI;
  psVar3 = unaff_EDI;
  if (*unaff_EDI != 0) {
    do {
      sVar1 = *psVar3;
      if (((sVar1 == 10) || (sVar1 == 0xd)) || (sVar1 == 0x20)) {
        if ((psVar2 != unaff_EDI) && (psVar2[-1] != 0x20)) {
          *psVar2 = 0x20;
          goto LAB_00903d6d;
        }
      }
      else {
        *psVar2 = sVar1;
LAB_00903d6d: ;
        psVar2 = psVar2 + 1;
      }
      psVar3 = psVar3 + 1;
    } while (*psVar3 != 0);
    if (psVar2 != unaff_EDI) {
      if (psVar2[-1] != 0x20) {
        *psVar2 = 0;
        return;
      }
      psVar2[-1] = 0;
      return;
    }
  }
  *psVar2 = 0;
  return;
}

// FUN_00903da0 @ 0x00903da0 (SporeApp(V2).c:800539)
uint FUN_00903da0(undefined4 param_1, ushort *param_2)
{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = *param_2;
  while (uVar1 != 0) {
    param_2 = param_2 + 1;
    uVar2 = uVar2 * 0xf4243 ^ (uint)uVar1;
    uVar1 = *param_2;
  }
  return uVar2;
}

// FUN_00903dd0 @ 0x00903dd0 (SporeApp(V2).c:800557) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00903dd0_ghidra(ushort *param_1, size_t param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_ECX;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if (unaff_EDI[2] == 0) {
    if (param_2 == 0) {
      return 0;
    }
    *(undefined1 *)(unaff_EDI + 1) = 6;
    unaff_EDI[2] = 0x40;
    pvVar5 = (void *)(**(code **)unaff_EDI[4])((void *)(unaff_EDI + 4), 0x100);
    *unaff_EDI = (int)pvVar5;
    if (pvVar5 == (void *)0x0) {
      unaff_EDI[2] = 0;
      return 0;
    }
    memset(pvVar5,0,0x100);
    uVar6 = FUN_00903da0(extraout_ECX,param_1);
    uVar6 = uVar6 & unaff_EDI[2] - 1U;
  }
  else {
    uVar2 = *param_1;
    local_18 = 0;
    uVar3 = uVar2;
    puVar11 = param_1;
    while (uVar3 != 0) {
      local_18 = local_18 * 0xf4243 ^ (uint)uVar3;
      puVar7 = puVar11 + 1;
      puVar11 = puVar11 + 1;
      uVar3 = *puVar7;
    }
    uVar6 = local_18 & unaff_EDI[2] - 1U;
    iVar16 = *unaff_EDI;
    bVar14 = 0;
    iVar12 = *(int *)(iVar16 + uVar6 * 4);
    while (iVar12 != 0) {
      puVar11 = (ushort *)**(undefined4 **)(iVar16 + uVar6 * 4);
      if (uVar2 == *puVar11) {
        puVar7 = puVar11;
        uVar3 = uVar2;
        do {
          if (uVar3 == 0) {
            return *(undefined4 *)(iVar16 + uVar6 * 4);
          }
          uVar3 = *(ushort *)((int)puVar7 + (int)param_1 + (2 - (int)puVar11));
          puVar7 = puVar7 + 1;
        } while (uVar3 == *puVar7);
      }
      if (bVar14 == 0) {
        bVar14 = (byte)((~(unaff_EDI[2] - 1U) & local_18) >> ((char)unaff_EDI[1] - 1U & 0x1f)) &
                 (byte)(unaff_EDI[2] - 1U >> 2) | 1;
      }
      uVar8 = (uint)bVar14;
      if (uVar6 < uVar8) {
        iVar12 = unaff_EDI[2] - uVar8;
      }
      else {
        iVar12 = -uVar8;
      }
      uVar6 = uVar6 + iVar12;
      iVar12 = *(int *)(*unaff_EDI + uVar6 * 4);
    }
    if (param_2 == 0) {
      return 0;
    }
    bVar14 = *(byte *)(unaff_EDI + 1);
    if ((uint)unaff_EDI[3] >> (bVar14 - 1 & 0x1f) != 0) {
      iVar16 = 1 << (bVar14 + 1 & 0x1f);
      uVar8 = iVar16 - 1;
      pvVar5 = (void *)(**(code **)unaff_EDI[4])((void *)(unaff_EDI + 4), iVar16 * 4);
      if (pvVar5 == (void *)0x0) {
        return 0;
      }
      memset(pvVar5,0,iVar16 * 4);
      local_10 = 0;
      if (unaff_EDI[2] != 0) {
        do {
          if (*(int *)(*unaff_EDI + local_10 * 4) != 0) {
            puVar4 = *(undefined4 **)(*unaff_EDI + local_10 * 4);
            uVar9 = FUN_00903da0(local_10,(ushort *)*puVar4);
            uVar6 = uVar9 & uVar8;
            bVar15 = 0;
            iVar12 = *(int *)((int)pvVar5 + uVar6 * 4);
            while (iVar12 != 0) {
              if (bVar15 == 0) {
                bVar15 = (byte)((~uVar8 & uVar9) >> (bVar14 & 0x1f)) & (byte)(uVar8 >> 2) | 1;
              }
              uVar13 = (uint)bVar15;
              if (uVar6 < uVar13) {
                iVar12 = iVar16 - uVar13;
              }
              else {
                iVar12 = -uVar13;
              }
              uVar6 = uVar6 + iVar12;
              iVar12 = *(int *)((int)pvVar5 + uVar6 * 4);
            }
            *(undefined4 **)((int)pvVar5 + uVar6 * 4) = puVar4;
          }
          local_10 = local_10 + 1;
        } while (local_10 < (uint)unaff_EDI[2]);
      }
      (**(code **)(unaff_EDI[4] + 8))((void *)(unaff_EDI + 4), *unaff_EDI);
      *(byte *)(unaff_EDI + 1) = bVar14 + 1;
      unaff_EDI[2] = iVar16;
      uVar6 = local_18 & uVar8;
      *unaff_EDI = (int)pvVar5;
      bVar15 = 0;
      iVar12 = *(int *)((int)pvVar5 + uVar6 * 4);
      while (iVar12 != 0) {
        if (bVar15 == 0) {
          bVar15 = (byte)((~uVar8 & local_18) >> (bVar14 & 0x1f)) & (byte)(uVar8 >> 2) | 1;
        }
        uVar9 = (uint)bVar15;
        if (uVar6 < uVar9) {
          iVar12 = iVar16 - uVar9;
        }
        else {
          iVar12 = -uVar9;
        }
        uVar6 = uVar6 + iVar12;
        iVar12 = *(int *)(*unaff_EDI + uVar6 * 4);
      }
    }
  }
  uVar10 = (**(code **)unaff_EDI[4])((void *)(unaff_EDI + 4), param_2);
  *(undefined4 *)(*unaff_EDI + uVar6 * 4) = uVar10;
  piVar1 = (int *)(*unaff_EDI + uVar6 * 4);
  if (*piVar1 == 0) {
    return 0;
  }
  memset((void *)*piVar1,0,param_2);
  **(undefined4 **)(*unaff_EDI + uVar6 * 4) = param_1;
  unaff_EDI[3] = unaff_EDI[3] + 1;
  return *(undefined4 *)(*unaff_EDI + uVar6 * 4);
}
#undef local_18
#undef local_10

// FUN_009040b0 @ 0x009040b0 (SporeApp(V2).c:800716) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_009040b0_ghidra(void)
{
  int *unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (unaff_ESI[2] != 0) {
    do {
      (**(code **)(unaff_ESI[4] + 8))((void *)(unaff_ESI + 4), *(undefined4 *)(*unaff_ESI + uVar1 * 4));
      *(undefined4 *)(*unaff_ESI + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)unaff_ESI[2]);
    unaff_ESI[3] = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  unaff_ESI[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009040f0 @ 0x009040f0 (SporeApp(V2).c:800738)
void FUN_009040f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (param_1[1] == 0) {
    param_1[1] = puVar1;
  }
  else {
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      *puVar1 = param_1[1];
      param_1[1] = puVar1;
      puVar1 = puVar2;
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}
