/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00615ed0 @ 0x00615ed0 (SporeApp(V2).c:274679) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_00615ed0_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_006160a4();
  undefined4 stack0xffffffd8;
  int iVar1;
  wint_t *pwVar2;
  undefined4 *this_00;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  void *pvVar7;
  longlong lVar8;
#define local_11 GHIDRA_FVAR(char, 0x11)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_11 = '\0';
  if (param_1 == 0) {
    if (param_2[0x3cf] == 0) {
      pvVar7 = (void *)0x0;
    }
    else {
      pvVar7 = (void *)(param_2[0x3cf] + -8);
    }
    iVar1 = (**(code **)(*(int *)((int)pvVar7 + 8) + 0x14))((void *)((int)pvVar7 + 8));
    (**(code **)(*(int *)((int)pvVar7 + 8) + 0x18))((void *)((int)pvVar7 + 8));
    if (iVar1 == 0) {
      iVar1 = *(int *)((int)pvVar7 + 0xc);
      pwVar2 = (wint_t *)FUN_00614e50(pvVar7,L"next-id");
      if (pwVar2 != (wint_t *)0x0) {
        lVar8 = FUN_0092d710(pwVar2,(undefined4 *)0x0,10);
        *(longlong *)((int)this + 0x20) = lVar8;
      }
      local_11 = '\x01';
      if (iVar1 == 0) {
        puVar6 = (uint *)FUN_005507a0(*(int *)((int)this + 0x14));
        FUN_0054e250(*(void **)((int)this + 0x18),*puVar6,puVar6[1],(uint *)((int)this + 8));
        uStack_c = *(uint *)((int)this + 8);
        uStack_8 = *(undefined4 *)((int)this + 0xc);
        uStack_4 = *(undefined4 *)((int)this + 0x10);
        *(undefined1 *)((int)this + 0x30) = 1;
        auStack_10[0] = 1;
        piVar3 = (int *)GetServer();
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x68cd252,auStack_10);
      }
      else if (*(uint *)((int)this + 0x2c) < 3) {
        SP_Pollen_PollinatorAssetMetadata_SetID(*(void **)((int)this + 0x14),*(undefined4 *)((int)this + 0x20),
                     *(undefined4 *)((int)this + 0x24));
        piVar3 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar3 + 0x20))((void *)(piVar3), *(undefined4 *)((int)this + 0x14),0,0,0);
        piVar3 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), *(undefined4 *)((int)this + 0x14),1);
        puVar6 = (uint *)((int)this + 8);
        pvVar7 = (void *)FUN_005f7930();
        FUN_005fb430(pvVar7,puVar6);
        *(undefined4 *)((int)this + 0x20) = 0xffffffff;
        *(undefined4 *)((int)this + 0x24) = 0xffffffff;
        this_00 = FUN_00615810();
        if (this_00 == (undefined4 *)0x0) {
          FUN_0060eaf0(param_3,(int *)0x0,'\x01');
        }
        else {
          piVar3 = cAssetUploadTransaction_cAssetUploadTransaction(this_00,*(int *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18)
                                ,*(undefined1 *)((int)this + 0x28),*(undefined1 *)((int)this + 0x29)
                                ,*(int *)((int)this + 0x2c) + 1);
          FUN_0060eaf0(param_3,piVar3,'\x01');
        }
      }
      else {
        local_11 = '\0';
      }
    }
  }
  else {
    if (param_2 == (int *)0x0) goto LAB_006160a4;
    if ((int *)param_2[0x3cf] != (int *)0x0) {
      (**(code **)(*(int *)param_2[0x3cf] + 0x18))();
    }
  }
  param_2 = param_2 + 0x3cf;
  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if (local_11 != '\0') {
    return local_11;
  }
LAB_006160a4: ;
  SP_Pollen_PollinatorAssetMetadata_SetID(*(void **)((int)this + 0x14),0xffffffff,0xffffffff);
  if (*(int **)((int)this + 0x14) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)));
  }
  piVar4 = (int *)FUN_008de1a0();
  uVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  piVar4 = (int *)FUN_008de1a0();
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), piVar3,0,uVar5,0,0);
  FUN_006ac0a0(10,piVar3);
  FUN_006ad010(piVar3);
  puVar6 = (uint *)FUN_005507c0(*(int *)((int)this + 0x14));
  pvVar7 = (void *)FUN_005f7930();
  FUN_005fb430(pvVar7,puVar6);
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x68cd252,&stack0xffffffd8,0);
  return '\0';
}
#undef local_11
#undef auStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00617010 @ 0x00617010 (SporeApp(V2).c:275610) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00617010_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  undefined4 *puVar6;
#define aiStack_28 GHIDRA_FARR(int, [3], 0x28)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x10);
    in_EAX = (*(int *)(iVar1 + 100) - *(int *)(iVar1 + 0x60)) / 0x118;
    if (uVar2 <= in_EAX) {
      iVar1 = *(int *)(iVar1 + 0x60);
      local_4 = *(undefined4 *)(param_1 + 0x1c);
      local_c = *(undefined4 *)(param_1 + 0x14);
      aiStack_28[2] = 0x11ac19d;
      local_8 = 0x2f7d0004;
      aiStack_28[1] = 0x617079;
      piVar3 = (int *)FUN_006b1f90();
      in_EAX = 0;
      if (piVar3 != (int *)0x0) {
        piVar4 = *(int **)(param_1 + 0x24);
        puVar6 = (undefined4 *)(param_1 + 0x24);
        if (piVar4 != (int *)0x0) {
          *puVar6 = 0;
          aiStack_28[2] = 0x61709d;
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
        aiStack_28[2] = 0;
        aiStack_28[1] = 0;
        aiStack_28[0] = 2;
        in_EAX = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &local_c,puVar6,2);
        if ((char)in_EAX != '\0') {
          piVar3 = (int *)*puVar6;
          uVar5 = *(undefined4 *)(uVar2 * 0x118 + iVar1 + 0xa8);
          aiStack_28[0] = 0;
          piVar4 = FUN_0060d240(aiStack_28);
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
          uVar5 = FUN_00944450(uVar5,piVar3,piVar4);
          if ((char)uVar5 != '\0') {
            *(undefined ***)(aiStack_28[0] + 0xd94) = &PTR_PTR_015206f0;
            LOCK();
            *(int *)(aiStack_28[0] + 4) = *(int *)(aiStack_28[0] + 4) + 1;
            UNLOCK();
            *unaff_EBX = aiStack_28[0];
          }
          uVar5 = FUN_0060d210(aiStack_28);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef aiStack_28
#undef local_c
#undef local_8
#undef local_4

// FUN_00617a40 @ 0x00617a40 (SporeApp(V2).c:276131) [vcall_this]
void FUN_00617a40(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fc5e0;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[7];
  if ((1 < param_1[9] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00617b10 @ 0x00617b10 (SporeApp(V2).c:276168) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00617b10_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = *(undefined **)((int)this + 8);
  if (local_10 != *(undefined **)((int)this + 0xc)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00621460(0x539f69d,&local_10);
    local_18[0] = (undefined4 *)0x0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093c430(puVar3);
    }
    puVar3 = local_18[0];
    if (local_18[0] != (undefined4 *)0x0) {
      piVar1 = local_18[0] + 1;
      local_18[0] = (undefined4 *)0x0;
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
    uVar5 = FUN_00944450(local_10,piVar4,local_18);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00944660(local_18[0],"uri",*(char **)((int)this + 8));
      if ((char)uVar5 != '\0') {
        local_18[0][0x365] = &PTR_PTR_015206f0;
        LOCK();
        local_18[0][1] = local_18[0][1] + 1;
        UNLOCK();
        *param_1 = local_18[0];
        FUN_0060d210((int *)local_18);
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
          local_10 = (undefined *)FUN_00f47380((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    if (local_18[0] != (undefined4 *)0x0) {
      piVar4 = local_18[0] + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_18[0] != (undefined4 *)0x0) {
          (**(code **)*local_18[0])(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00617c90 @ 0x00617c90 (SporeApp(V2).c:276252) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00617c90_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = *(undefined **)((int)this + 8);
  if (local_10 != *(undefined **)((int)this + 0xc)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00621460(0x539f705,&local_10);
    local_18[0] = (undefined4 *)0x0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093c430(puVar3);
    }
    puVar3 = local_18[0];
    if (local_18[0] != (undefined4 *)0x0) {
      piVar1 = local_18[0] + 1;
      local_18[0] = (undefined4 *)0x0;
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
    uVar5 = FUN_00944450(local_10,piVar4,local_18);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00944660(local_18[0],"uri",*(char **)((int)this + 8));
      if ((char)uVar5 != '\0') {
        local_18[0][0x365] = &PTR_PTR_015206f0;
        LOCK();
        local_18[0][1] = local_18[0][1] + 1;
        UNLOCK();
        *param_1 = local_18[0];
        FUN_0060d210((int *)local_18);
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
          local_10 = (undefined *)FUN_00f47380((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    if (local_18[0] != (undefined4 *)0x0) {
      piVar4 = local_18[0] + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_18[0] != (undefined4 *)0x0) {
          (**(code **)*local_18[0])(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00617e80 @ 0x00617e80 (SporeApp(V2).c:276336)
void FUN_00617e80(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc698;
  iVar1 = param_1[0x11];
  if ((1 < param_1[0x13] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((1 < param_1[0xf] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[9];
  if ((1 < param_1[0xb] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00617f10 @ 0x00617f10 (SporeApp(V2).c:276368) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00617f10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  uVar6 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = FUN_00946dc0(puVar3);
    uVar6 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        puStack_14 = (undefined4 *)0x0;
      }
      else {
        puStack_14 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(puStack_14,1,1.0);
      cVar2 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4), "locale",*(undefined4 *)(param_1 + 0x44));
      iVar7 = *piVar4;
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(iVar7 + 0x54))("myEmail",*(undefined4 *)(param_1 + 0x14));
        iVar7 = *piVar4;
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(iVar7 + 0x54))("destEmail",*(undefined4 *)(param_1 + 0x24));
          iVar7 = *piVar4;
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(iVar7 + 0x54))("msgTxt",*(undefined4 *)(param_1 + 0x34));
            if (cVar2 != '\0') {
              piVar5 = (int *)FUN_0067dcd0();
              piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), param_1 + 8);
              if (piVar5 != (int *)0x0) {
                iVar7 = *piVar5;
                uVar11 = 0;
                uVar10 = 1;
                uVar9 = 6;
                uVar8 = 1;
                piVar5 = FUN_00c463d0((int *)&stack0xffffffe0);
                cVar2 = (**(code **)(iVar7 + 0x34))(param_1 + 8,piVar5,uVar8,uVar9,uVar10,uVar11);
                if (cVar2 != '\0') {
                  uVar8 = (**(code **)(_DAT_00000000 + 0x18))();
                  cVar2 = (**(code **)(*piVar4 + 0x50))
                                    ((void *)(piVar4), "imagedata",uVar8,"image/jpeg","postcard.tmp",0);
                  if (cVar2 != '\0') {
                    pcStack_18 = &_Src_01667bac;
                    puStack_14 = (undefined4 *)&_Src_01667bac;
                    puStack_10 = &DAT_01667bad;
                    FUN_00621460(0x53c3e41,&pcStack_18);
                    pcVar1 = pcStack_18;
                    piVar5 = FUN_0060d240((int *)&stack0xffffffdc);
                    uVar8 = FUN_00945b20(pcVar1,piVar4,piStack_1c,piVar5);
                    if ((char)uVar8 != '\0') {
                      LOCK();
                      _DAT_00000004 = _DAT_00000004 + 1;
                      UNLOCK();
                      ppuRam00000d94 = &PTR_PTR_015206f0;
                      *puStack_4 = 0;
                      FUN_0060d210((int *)&stack0xffffffdc);
                      FUN_00530670((int *)&pcStack_18);
                      uVar8 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
                      return CONCAT31((int3)((uint)uVar8 >> 8),1);
                    }
                    FUN_0060d210((int *)&stack0xffffffdc);
                    FUN_00530670((int *)&pcStack_18);
                  }
                }
              }
            }
            iVar7 = *piVar4;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}
#undef piStack_1c
#undef pcStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_4

// FUN_00618150 @ 0x00618150 (SporeApp(V2).c:276466)
void FUN_00618150(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc6cc;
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
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_006181c0 @ 0x006181c0 (SporeApp(V2).c:276492) [ci_lift, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_006181c0_ghidra(int param_1)
{
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Pollinator",0);
  uVar6 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)FUN_00946c50(puVar2);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(this_00,1,1.0);
      cVar1 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), "Email",*(undefined4 *)(param_1 + 8));
      iVar7 = *piVar3;
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar7 + 0x48))("Passwd",*(undefined4 *)(param_1 + 0x18));
        iVar7 = *piVar3;
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(iVar7 + 0x48))("service","youtube");
          iVar7 = *piVar3;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar7 + 0x48))("source",*(undefined4 *)(param_1 + 0x28));
            if (cVar1 != '\0') {
              FUN_00621460(0x55bd0c8,&stack0xffffffe8);
              piVar4 = FUN_0060d240((int *)&stack0xffffffe4);
              uVar5 = FUN_00945b20(&_Src_01667bac,piVar3,this_00,piVar4);
              if ((char)uVar5 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *puStack_4 = 0;
                FUN_0060d210((int *)&stack0xffffffe4);
                FUN_00530670((int *)&stack0xffffffe8);
                uVar5 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
                return CONCAT31((int3)((uint)uVar5 >> 8),1);
              }
              FUN_0060d210((int *)&stack0xffffffe4);
              FUN_00530670((int *)&stack0xffffffe8);
            }
            iVar7 = *piVar3;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}

// FUN_00618370 @ 0x00618370 (SporeApp(V2).c:276561)
void FUN_00618370(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc6f8;
  iVar1 = param_1[0x19];
  if ((1 < param_1[0x1b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((1 < param_1[0x14] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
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
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00618430 @ 0x00618430 (SporeApp(V2).c:276597)
void FUN_00618430(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc71c;
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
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
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_006184c0 @ 0x006184c0 (SporeApp(V2).c:276627) [ci_lift, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_006184c0_ghidra(int param_1)
{
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  uVar6 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = FUN_00946dc0(puVar2);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(this_00,1,1.0);
      cVar1 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3), "locale",*(undefined4 *)(param_1 + 0x38));
      iVar7 = *piVar3;
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar7 + 0x54))("myEmail",*(undefined4 *)(param_1 + 8));
        iVar7 = *piVar3;
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(iVar7 + 0x54))("destEmail",*(undefined4 *)(param_1 + 0x18));
          iVar7 = *piVar3;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar7 + 0x54))("msgTxt",*(undefined4 *)(param_1 + 0x28));
            if (cVar1 != '\0') {
              FUN_00621460(0x56cded4,&stack0xffffffe8);
              piVar4 = FUN_0060d240((int *)&stack0xffffffe4);
              uVar5 = FUN_00945b20(&_Src_01667bac,piVar3,this_00,piVar4);
              if ((char)uVar5 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *puStack_4 = 0;
                FUN_0060d210((int *)&stack0xffffffe4);
                FUN_00530670((int *)&stack0xffffffe8);
                uVar5 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
                return CONCAT31((int3)((uint)uVar5 >> 8),1);
              }
              FUN_0060d210((int *)&stack0xffffffe4);
              FUN_00530670((int *)&stack0xffffffe8);
            }
            iVar7 = *piVar3;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}

// FUN_00618e70 @ 0x00618e70 (SporeApp(V2).c:277188) [vcall_this]
void FUN_00618e70(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fc754;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_005687d0(param_1[0x15],param_1[0x16]);
  param_1[0x17] = 0;
  if (1 < (uint)param_1[0x16]) {
    FUN_00f47380(param_1[0x15]);
  }
  FUN_005687d0(param_1[0xd],param_1[0xe]);
  param_1[0xf] = 0;
  if (1 < (uint)param_1[0xe]) {
    FUN_00f47380(param_1[0xd]);
  }
  iVar2 = param_1[8];
  if ((1 < param_1[10] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[4];
  if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00618f60 @ 0x00618f60 (SporeApp(V2).c:277235) [ci_lift, frame, regvars]
undefined4 FUN_00618f60_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *this_00;
  int iVar1;
  uint in_EAX;
  undefined *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != 0) {
    in_EAX = (*(int *)(iVar1 + 100) - *(int *)(iVar1 + 0x60)) / 0x118;
    if (*(uint *)((int)this + 0xc) <= in_EAX) {
      local_14 = *(uint *)((int)this + 0xc) * 0x118 + *(int *)(iVar1 + 0x60);
      puVar2 = FUN_006b1f90();
      in_EAX = 0;
      if (puVar2 != (undefined *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Pollinator",0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_004b9c70(puVar3);
        }
        piVar5 = (int *)((int)this + 0x20);
        FUN_00b5f950(piVar5,piVar4);
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x42d0,"Pollinator",0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_005cbec0(puVar3);
        }
        this_00 = (int *)((int)this + 0x1c);
        FUN_00572620(this_00,piVar4);
        FUN_005cbd30((void *)*this_00,(undefined4 *)*piVar5);
        iVar1 = *piVar5;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((int)this + 0x18);
        local_18 = (void *)0x0;
        if (*this_00 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(*this_00 + 8);
        }
        uVar6 = *(undefined4 *)(local_14 + 0xb8);
        piVar5 = FUN_0060d240((int *)&local_18);
        uVar6 = FUN_00944450(uVar6,piVar4,piVar5);
        if ((char)uVar6 != '\0') {
          LOCK();
          *(int *)((int)local_18 + 4) = *(int *)((int)local_18 + 4) + 1;
          UNLOCK();
          local_10 = (char *)0x0;
          local_c = (char *)0x0;
          local_8 = (char *)0x0;
          local_10 = (char *)DoAllocateBuckets_e68c90(8,"Editor",0);
          local_8 = local_10 + 8;
          builtin_strncpy(local_10,"context",8);
          local_c = local_10 + 7;
          FUN_00944a10(local_18,&local_10,(undefined4 *)(*(int *)((int)this + 8) + 8));
          if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
            FUN_00f47380((int)local_10);
          }
          *(undefined ***)((int)local_18 + 0xd94) = &PTR_PTR_015206f0;
          *param_1 = local_18;
        }
        uVar6 = FUN_0060d210((int *)&local_18);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0061a970 @ 0x0061a970 (SporeApp(V2).c:277820) [ci_lift, unknown_ret]
undefined4 FUN_0061a970_ghidra(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_FUN_013fc754;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x40000000;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 **)((int)this + 0x34) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  *(undefined4 *)((int)this + 100) = 0x40000000;
  *(undefined4 *)((int)this + 0x58) = 1;
  *(undefined4 **)((int)this + 0x54) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0061aa00 @ 0x0061aa00 (SporeApp(V2).c:277850) [ci_lift, frame, vcall_this]
undefined4 FUN_0061aa00_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define apcStack_10 GHIDRA_FARR(char *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  FUN_00621460(0xf8671bdb,&local_20);
  local_28 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0093c430(puVar3);
  }
  puVar3 = local_28;
  if (local_28 != (undefined4 *)0x0) {
    piVar1 = local_28 + 1;
    local_28 = (undefined4 *)0x0;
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
  uVar5 = FUN_00944450(local_20,piVar4,&local_28);
  if ((char)uVar5 != '\0') {
    local_28[0x365] = &PTR_PTR_015206f0;
    uStack_24 = uStack_24 & 0xffffff00;
    FUN_00472f50(apcStack_10,uStack_24,"%I64u");
    FUN_00944660(local_28,"assetId",apcStack_10[0]);
    if (*(char *)((int)this + 0x10) == '\0') {
      pcVar6 = "0";
    }
    else {
      pcVar6 = "1";
    }
    FUN_00944660(local_28,"rating",pcVar6);
    LOCK();
    local_28[1] = local_28[1] + 1;
    UNLOCK();
    *param_1 = local_28;
    if ((1 < iStack_8 - (int)apcStack_10[0]) && (apcStack_10[0] != (char *)0x0)) {
      FUN_00f47380((int)apcStack_10[0]);
    }
    if (local_28 != (undefined4 *)0x0) {
      piVar4 = local_28 + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_28 != (undefined4 *)0x0) {
          (**(code **)*local_28)((void *)(local_28), 1);
        }
      }
    }
    if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
      local_20 = (undefined *)FUN_00f47380((int)local_20);
    }
    return CONCAT31((int3)((uint)local_20 >> 8),1);
  }
  if (local_28 != (undefined4 *)0x0) {
    piVar4 = local_28 + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (local_28 != (undefined4 *)0x0) {
        (**(code **)*local_28)((void *)(local_28), 1);
      }
    }
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    local_20 = (undefined *)FUN_00f47380((int)local_20);
  }
  return (uint)local_20 & 0xffffff00;
}
#undef local_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef apcStack_10
#undef iStack_8

// FUN_0061ad70 @ 0x0061ad70 (SporeApp(V2).c:278052) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0061ad70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined *in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define pcStack_38 GHIDRA_FVAR(char *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((*(int *)((int)this + 8) != 0) && (*(int *)((int)this + 0xc) != 0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Pollinator",0);
    if (puVar1 == (undefined4 *)0x0) {
      local_4c = (int *)0x0;
      piVar2 = local_4c;
    }
    else {
      piVar2 = FUN_005453c0(puVar1);
      local_4c = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)this + 0x70) = 0xf;
    FUN_00545620(piVar2,(int)this + 0x14,(int)this + 0x28,(int)this + 0x3c,(int)this + 0x50);
    FUN_00545710((int)piVar2);
    puStack_48 = &_Src_01667bac;
    puStack_44 = &_Src_01667bac;
    puStack_40 = &DAT_01667bad;
    FUN_00621460(0x539f4e1,&puStack_48);
    piVar3 = (int *)0x0;
    puStack_50 = (undefined4 *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 2;
    }
    uVar4 = FUN_00944450(puStack_48,piVar3,&puStack_50);
    if ((char)uVar4 != '\0') {
      puStack_50[0x365] = &PTR_PTR_015206f0;
      LOCK();
      puStack_50[1] = puStack_50[1] + 1;
      UNLOCK();
      FUN_0094b610(*(char **)((int)this + 0x78),(undefined4 *)((int)this + 0x78),(char *)0x0);
      FUN_00944cb0(puStack_50 + 0xbd,"Spore-User",(undefined4 *)((int)this + 0x78));
      FUN_0094b610(*(char **)((int)this + 0x88),(undefined4 *)((int)this + 0x88),(char *)0x0);
      FUN_00944cb0(puStack_50 + 0xbd,"Spore-Password",(undefined4 *)((int)this + 0x88));
      if (*(int *)((int)this + 0x9c) != *(int *)((int)this + 0x98)) {
        FUN_00944cb0(puStack_50 + 0xbd,"Spore-ProductCode",(int *)((int)this + 0x98));
      }
      aiStack_14[0] = 0;
      aiStack_14[1] = 0;
      aiStack_14[2] = 0;
      piStack_28 = (int *)0x0;
      piStack_24 = (int *)0x0;
      uStack_20 = 0;
      FUN_00687a20(aiStack_14,&piStack_28,aiStack_14);
      if (piStack_28 != piStack_24) {
        pcStack_38 = &_Src_01667bac;
        puStack_34 = &_Src_01667bac;
        puStack_30 = &DAT_01667bad;
        FUN_005f9450(&pcStack_38,"0x%08x=%ls");
        iVar6 = 1;
        iVar7 = (int)piStack_24 - (int)piStack_28 >> 4;
        if (1 < iVar7) {
          do {
            FUN_005f9450(&pcStack_38,",0x%08x=%ls");
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
        FUN_00944660(puStack_50,"AddOnKeys",pcStack_38);
        if ((1 < (int)puStack_30 - (int)pcStack_38) && (pcStack_38 != (char *)0x0)) {
          FUN_00f47380((int)pcStack_38);
        }
      }
      *param_1 = puStack_50;
      FUN_0084aad0(piStack_28,piStack_24);
      if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
        FUN_00f47380((int)piStack_28);
      }
      if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
        FUN_00f47380(aiStack_14[0]);
      }
      if (puStack_50 != (undefined4 *)0x0) {
        piVar2 = puStack_50 + 1;
        LOCK();
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          LOCK();
          *piVar2 = 1;
          UNLOCK();
          if (puStack_50 != (undefined4 *)0x0) {
            (**(code **)*puStack_50)((void *)(puStack_50), 1);
          }
        }
      }
      puVar5 = puStack_48;
      if ((1 < (int)puStack_40 - (int)puStack_48) && (puStack_48 != (undefined *)0x0)) {
        puVar5 = (undefined *)FUN_00f47380((int)puStack_48);
      }
      if (local_4c != (int *)0x0) {
        puVar5 = (undefined *)(**(code **)(*local_4c + 8))((void *)(local_4c));
      }
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
    FUN_0060d210((int *)&puStack_50);
    in_EAX = puStack_48;
    if ((1 < (int)puStack_40 - (int)puStack_48) && (puStack_48 != (undefined *)0x0)) {
      in_EAX = (undefined *)FUN_00f47380((int)puStack_48);
    }
    if (piVar2 != (int *)0x0) {
      in_EAX = (undefined *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef puStack_50
#undef local_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef pcStack_38
#undef puStack_34
#undef puStack_30
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef aiStack_14

// FUN_0061b0e0 @ 0x0061b0e0 (SporeApp(V2).c:278185) [ci_lift, frame, vcall_this]
undefined4 FUN_0061b0e0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"Pollinator",0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bad;
      FUN_00621460(0x539f953,&local_10);
      FUN_00942f70(puVar4,local_10);
      FUN_009438c0(puVar4,4);
      piVar8 = *(int **)((int)this + 8);
      piVar7 = (int *)puVar4[0x363];
      if (piVar8 != piVar7) {
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        puVar4[0x363] = piVar8;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
      }
      puVar6 = puVar4 + 0xbd;
      local_20 = (char *)0x0;
      local_1c = (char *)0x0;
      local_18 = (char *)0x0;
      local_20 = (char *)DoAllocateBuckets_e68c90(0x19,"Editor",0);
      local_18 = local_20 + 0x19;
      builtin_strncpy(local_20,"application/octet-stream",0x19);
      local_1c = local_20 + 0x18;
      FUN_00944d50(puVar6,0x2a,&local_20);
      if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
        FUN_00f47380((int)local_20);
      }
      uVar3 = uStack_24 >> 8;
      uStack_24 = uVar3 << 8;
      (**(code **)(**(int **)((int)this + 8) + 0x1c))((void *)(*(int *)((int)this + 8)));
      puVar5 = FUN_00472f50(&local_20,uStack_24,(char *)&_Format_013fc740);
      FUN_00944d50(puVar6,0x26,puVar5);
      if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
        FUN_00f47380((int)local_20);
      }
      uStack_24 = uVar3 << 8;
      puVar5 = FUN_00472f50(&local_20,uStack_24,"%llu");
      FUN_00944cb0(puVar6,"Game-Session-ID",puVar5);
      if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
        FUN_00f47380((int)local_20);
      }
      piVar8 = puVar4 + 1;
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_0093c430(puVar6);
      }
      piVar2 = (int *)puVar4[0x364];
      if (piVar7 != piVar2) {
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        puVar4[0x364] = piVar7;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      puVar4[0x365] = &PTR_PTR_015206f0;
      *param_1 = puVar4;
      if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
        FUN_00f47380((int)local_10);
      }
      LOCK();
      iVar1 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        *piVar8 = 1;
        UNLOCK();
        piVar8 = (int *)(**(code **)*puVar4)((void *)(puVar4), 1);
      }
      return CONCAT31((int3)((uint)piVar8 >> 8),1);
    }
  }
  return 0;
}
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_0061b620 @ 0x0061b620 (SporeApp(V2).c:278300) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
uint FUN_0061b620_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffc0;
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define pcStack_34 GHIDRA_FVAR(char *, 0x34)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define pcStack_24 GHIDRA_FVAR(char *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  uVar8 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = FUN_0060c510(puVar3);
    uVar8 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(piVar5,1,1.0);
      cVar2 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4), *(undefined4 *)(param_1 + 100));
      if (cVar2 != '\0') {
        FUN_0067dcd0();
        piVar6 = (int *)FUN_006b1f90();
        piStack_3c = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), param_1 + 0x58,&piStack_3c,1,6,1,0);
          if (cVar2 != '\0') {
            uVar7 = (**(code **)(*piStack_3c + 0x18))((void *)(piStack_3c));
            cVar2 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), "video/avi","binary",uVar7);
            if (cVar2 != '\0') {
              pcStack_24 = &_Src_01667bac;
              puStack_20 = &_Src_01667bac;
              puStack_1c = &DAT_01667bad;
              FUN_00621460(0x55e8f9c,&pcStack_24);
              FUN_005f9450(&pcStack_24,"/%s/uploads");
              pcVar1 = pcStack_24;
              piVar6 = FUN_0060d240((int *)&stack0xffffffc0);
              uVar7 = FUN_00945b20(pcVar1,piVar4,piVar5,piVar6);
              if ((char)uVar7 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                FUN_00944660((void *)0x0,"client",*(char **)(param_1 + 0x18));
                pcStack_34 = (char *)0x0;
                pcStack_30 = (char *)0x0;
                pcStack_2c = (char *)0x0;
                pcStack_34 = (char *)DoAllocateBuckets_e68c90(0x12,"Editor",0);
                pcStack_2c = pcStack_34 + 0x12;
                builtin_strncpy(pcStack_34,"GoogleLogin auth=",0x12);
                pcStack_30 = pcStack_34 + 0x11;
                puVar3 = FUN_00618890(aiStack_14,(int *)&pcStack_34,(int *)(param_1 + 0x28));
                FUN_00944cb0((void *)0x2f4,"Authorization",puVar3);
                FUN_00530670(aiStack_14);
                if (pcStack_34 != pcStack_30) {
                  *pcStack_34 = '\0';
                  pcStack_30 = pcStack_34;
                }
                FUN_00472fe0(&pcStack_34,&_Format_013f5b98);
                puVar3 = FUN_00618890(aiStack_14,(int *)&pcStack_34,(int *)(param_1 + 0x38));
                FUN_00944cb0((void *)0x2f4,"X-GData-Key",puVar3);
                FUN_00530670(aiStack_14);
                FUN_00944cb0((void *)0x2f4,"Slug",(undefined4 *)(param_1 + 0x48));
                puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"Pollinator",0);
                if (puVar3 == (undefined4 *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = FUN_00615790(puVar3);
                }
                FUN_0061df40(&piStack_38,piVar5);
                FUN_00615450((int)piStack_38);
                if (piStack_38 == (int *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = piStack_38 + 2;
                }
                FUN_00572620((void *)0xd90,piVar5);
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *unaff_retaddr = 0;
                if (piStack_38 != (int *)0x0) {
                  (**(code **)(*piStack_38 + 8))((void *)(piStack_38));
                }
                FUN_00530670((int *)&pcStack_34);
                FUN_0060d210((int *)&stack0xffffffc0);
                FUN_00530670((int *)&pcStack_24);
                if (piStack_3c != (int *)0x0) {
                  (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
                }
                uVar7 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
                return CONCAT31((int3)((uint)uVar7 >> 8),1);
              }
              FUN_0060d210((int *)&stack0xffffffc0);
              FUN_00530670((int *)&pcStack_24);
            }
          }
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
          }
        }
      }
      uVar8 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return uVar8 & 0xffffff00;
}
#undef piStack_3c
#undef piStack_38
#undef pcStack_34
#undef pcStack_30
#undef pcStack_2c
#undef pcStack_24
#undef puStack_20
#undef puStack_1c
#undef aiStack_14

// FUN_0061b9a0 @ 0x0061b9a0 (SporeApp(V2).c:278428) [ci_lift, frame, regvars, vcall_this]
uint FUN_0061b9a0_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  void *this;
  undefined4 *puVar8;
#define auStack_8c GHIDRA_FARR(undefined4, [18], 0x8c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_14 GHIDRA_FVAR(short *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  bVar1 = false;
  local_14 = (short *)0x0;
  local_8 = &DAT_01667bad;
  switch(param_1) {
  case 0: ;
    if (*(int *)(param_2 + 0xf3c) == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(*(int *)(param_2 + 0xf3c) + -8);
    }
    iVar3 = (**(code **)(*(int *)((int)this + 8) + 0x14))((void *)((int)this + 8));
    cVar2 = (**(code **)(*(int *)((int)this + 8) + 0x18))((void *)((int)this + 8));
    iVar6 = param_2;
    if ((iVar3 == 0) && (cVar2 != '\0')) {
      local_14 = (short *)FUN_00614e50(this,(short *)&_Str2_013f3858);
      bVar1 = true;
    }
    break;
  default: ;
    if (param_2 == 0) {
      FUN_00454cb0(&local_10,"Cancelled by Pollinator","");
      iVar6 = 0;
    }
    else {
      puVar7 = (undefined4 *)(param_2 + 0x440);
      puVar8 = auStack_8c;
      for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_00472fe0(&local_10,&_Format_013f5b98);
      iVar6 = *(int *)(param_2 + 0x43c);
    }
    break;
  case 5: ;
  case 6: ;
  case 9: ;
    puVar7 = (undefined4 *)(param_2 + 0x440);
    puVar8 = auStack_8c;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_00472fe0(&local_10,&_Format_013f5b98);
    iVar6 = *(int *)(param_2 + 0x43c);
  }
  uStack_44 = 0x61ba42;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[0xc] = 0;
    *piVar4 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar4[1] = 0;
    UNLOCK();
    *piVar4 = (int)&PTR_FUN_013eb844;
    piVar4[0xe] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4[0xc] = 0x55e8be4;
  if (bVar1) {
    piVar4[2] = 1;
    FUN_0057cd40((int)piVar4,1,local_14);
  }
  else {
    piVar4[2] = 0;
    piVar4[4] = iVar6;
    FUN_00618bd0((int)piVar4,2,local_10);
  }
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  if ((param_2 != 0) && (piVar4 = *(int **)(param_2 + 0xf3c), piVar4 != (int *)0x0)) {
    *(undefined4 *)(param_2 + 0xf3c) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  if ((1 < (int)local_14 - unaff_EBX) && (unaff_EBX != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),(char)((uint)unaff_ESI >> 0x18));
}
#undef auStack_8c
#undef uStack_44
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0061c880 @ 0x0061c880 (SporeApp(V2).c:279149) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_0061c880_ghidra(int param_1, uint param_2, void *param_3, int param_4_)
{
  GHIDRA_FRAME(0x180);
  char param_4 = (char)param_4_;
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *this;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
#define local_17c GHIDRA_FVAR(int *, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16a GHIDRA_FVAR(char, 0x16a)
#define cStack_169 GHIDRA_FVAR(char, 0x169)
#define uStack_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(void *, 0x154)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define uStack_140 GHIDRA_FVAR(uint, 0x140)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define uStack_138 GHIDRA_FVAR(uint, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define puStack_11c GHIDRA_FVAR(undefined *, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined *, 0x118)
#define puStack_114 GHIDRA_FVAR(undefined2 *, 0x114)
#define puStack_10c GHIDRA_FVAR(undefined1 *, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined1 *, 0x108)
#define puStack_104 GHIDRA_FVAR(undefined1 *, 0x104)
#define puStack_fc GHIDRA_FVAR(undefined1 *, 0xfc)
#define auStack_f4 GHIDRA_FARR(undefined1, [240], 0xf4)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  local_164 = 0;
  iVar3 = FUN_0067cb30();
  local_154 = *(void **)(iVar3 + 0x58);
  if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 100)) {
    return 0;
  }
  local_16a = *(char *)(param_1 + 0x74);
  FUN_006b1f90();
  FUN_0067dcd0();
  local_130 = (int *)0x0;
  local_12c = (int *)0x0;
  local_128 = 0;
  FUN_004cd3c0(&local_130,(*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x118);
  piVar7 = local_12c;
  local_148 = local_130;
  uVar4 = (int)local_12c - (int)local_130 >> 2;
  uVar11 = 0;
  if (uVar4 != 0) {
    do {
      local_130[uVar11] = uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar4);
  }
  FUN_0061c140(local_130,local_12c,param_1);
  piVar9 = local_148;
  if (local_148 == piVar7) {
    uVar4 = 0;
  }
  else {
    do {
      uVar4 = local_164;
      if (param_2 <= local_164) break;
      local_17c = (int *)*local_148;
      puVar12 = (undefined4 *)((int)local_17c * 0x118 + *(int *)(param_1 + 0x60));
      local_150 = puVar12[4];
      local_14c = puVar12[5];
      if ((local_150 != 0 || local_14c != 0) && ((local_150 & local_14c) != 0xffffffff)) {
        local_178 = 0;
        local_174 = 0;
        local_170 = 0;
        uVar5 = FUN_0054e460(local_154,local_150,local_14c,&local_178);
        if ((char)uVar5 == '\0') {
          if (param_4 == '\0') {
            puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator",0);
            if (puVar6 == (undefined4 *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = FUN_00550450(puVar6);
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
            }
            uVar5 = FUN_004bbe20(puVar12[0x32],'\0');
            cStack_169 = (char)uVar5;
            puVar8 = (uint *)FUN_0067de60();
            uVar14 = 0;
            uVar4 = -(uint)((char)uVar5 != '\0') & 0x62;
            uVar13 = 0;
            uStack_168 = *puVar8;
            uVar5 = FUN_004bbc70(puVar12[0x32],'\x01');
            (**(code **)(uStack_168 + 4))(&local_178,puVar12[0x32],uVar5,uVar13,uVar4,uVar14);
            local_174 = puVar12[0x32];
            puStack_11c = &_Src_01667bac;
            puStack_118 = &_Src_01667bac;
            puStack_114 = &DAT_01667bae;
            FUN_0041e050(&puStack_11c,L"%s(%llu)");
            iVar3 = local_170;
            uVar4 = local_178;
            uStack_140 = local_174;
            cVar1 = FUN_00550da0(piVar7,&local_178,puVar12,(int *)(param_1 + 8));
            if (cVar1 != '\0') {
              piVar7[2] = uVar4;
              piVar7[3] = 0x30bdee3;
              piVar7[4] = iVar3;
              puVar8 = (uint *)FUN_005507a0((int)piVar7);
              pvVar10 = local_154;
              FUN_0054e250(local_154,*puVar8,puVar8[1],&local_178);
              puVar6 = (undefined4 *)FUN_005507a0((int)piVar7);
              FUN_0054e7b0(pvVar10,*puVar6,puVar6[1],'\x01');
              if (cStack_169 == '\0') {
                if (local_174 == 0x366a930d) {
                  puVar6 = FUN_00615a00();
                  if (puVar6 == (undefined4 *)0x0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piVar9 = SP_Pollen_cGetFeedEntryThumbnailTransaction_TypeID(puVar6,local_178,local_174,local_170,piVar7,param_1,
                                          local_17c,1);
                  }
                  goto LAB_0061cbd4;
                }
              }
              else {
                puVar6 = FUN_00615a00();
                if (puVar6 == (undefined4 *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = SP_Pollen_cGetFeedEntryThumbnailTransaction_TypeID(puVar6,local_178,local_174,local_170,piVar7,param_1,
                                        local_17c,0);
                }
                FUN_0060eaf0(param_3,piVar9,'\x01');
                puVar6 = FUN_006159d0();
                if (puVar6 == (undefined4 *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)FUN_00616300(puVar6,&local_178,param_1,local_17c);
                }
LAB_0061cbd4: ;
                FUN_0060eaf0(param_3,piVar9,'\x01');
              }
              local_164 = local_164 + 1;
            }
            if ((2 < (int)((int)puStack_114 - (int)puStack_11c & 0xfffffffeU)) &&
               (puStack_11c != (undefined *)0x0)) {
              FUN_00f47380((int)puStack_11c);
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
        }
        else if (param_4 == '\0') {
          local_160 = local_178;
          local_158 = local_170;
          local_15c = 0x30bdee3;
          local_17c = (int *)0x0;
          piVar9 = (int *)FUN_0067dcd0();
          piVar7 = local_17c;
          if (local_17c != (int *)0x0) {
            local_17c = (int *)0x0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          cVar1 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), &local_160,&local_17c,0,0,0,0);
          if (cVar1 != '\0') {
            if (local_17c == (int *)0x0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = (void *)(**(code **)(*local_17c + 0xc))((void *)(local_17c), 0x30bdee3);
            }
            uStack_168 = FUN_005508e0((int)pvVar10);
            cVar1 = FUN_00551ba0(pvVar10,puVar12,(int *)(param_1 + 8));
            if (cVar1 != '\0') {
              local_17c[2] = local_160;
              local_17c[3] = local_15c;
              local_17c[4] = local_158;
              piVar7 = (int *)FUN_006b1f90();
              FUN_006ac0a0(10,local_17c);
              FUN_006ad010(local_17c);
              FUN_00616d60((int)local_17c,piVar7);
              FUN_005507a0((int)pvVar10);
              bVar2 = FUN_0054e740((int)local_154);
              if ((!bVar2) && (uVar4 = FUN_005508e0((int)pvVar10), uStack_168 != uVar4)) {
                uStack_13c = 0;
                uStack_138 = 0;
                iStack_134 = 0;
                uStack_144 = EA_Hash_FNV1_String8(*(byte **)(param_1 + 8),0x811c9dc5,0);
                uStack_140 = 1;
                uStack_13c = local_178;
                uStack_138 = local_174;
                iStack_134 = local_170;
                piVar7 = (int *)GetServer();
                (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x64e331c,&uStack_144,0);
              }
            }
          }
          if (local_17c != (int *)0x0) {
            (**(code **)(*local_17c + 4))((void *)(local_17c));
          }
        }
        if (local_178 != 0) {
          iVar3 = FUN_0067cb30();
          bVar2 = FUN_00613860(*(void **)(iVar3 + 0x5c),local_174);
          if (bVar2) {
            puVar6 = (undefined4 *)puVar12[0x1e];
            puStack_10c = auStack_f4;
            puStack_104 = auStack_4;
            puStack_108 = puStack_10c;
            puStack_fc = puStack_10c;
            if (puVar6 != (undefined4 *)puVar12[0x1f]) {
              do {
                uStack_168 = EA_Hash_FNV1_String16((ushort *)*puVar6,0x811c9dc5,1);
                puVar15 = puVar6 + 8;
                puVar8 = FUN_00613d20(&puStack_10c,&uStack_168);
                FUN_00542b80(puVar8,puVar15);
                puVar6 = puVar6 + 0xd;
              } while (puVar6 != (undefined4 *)puVar12[0x1f]);
            }
            iVar3 = FUN_0067cb30();
            FUN_00614280(*(void **)(iVar3 + 0x5c),local_150,local_14c,&puStack_10c);
            if (puStack_10c < puStack_108) {
              this = puStack_10c + 4;
              iVar3 = (uint)(puStack_108 + (-1 - (int)puStack_10c)) / 0x18 + 1;
              do {
                if ((this[0x10] & 4) != 0) {
                  FUN_0093db80(this,'\0');
                }
                this = this + 0x18;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            if ((puStack_10c != (undefined1 *)0x0) && (puStack_10c != puStack_fc)) {
              FUN_00f47380((int)puStack_10c);
            }
          }
        }
      }
      local_148 = local_148 + 1;
      piVar9 = local_130;
      uVar4 = local_164;
    } while (local_148 != local_12c);
  }
  if ((local_16a != '\0') && (uVar4 != 0)) {
    if (*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) {
      piVar7 = (int *)GetServer();
      local_158 = 0;
    }
    else {
      piVar7 = (int *)GetServer();
      local_158 = *(int *)(param_1 + 0x78);
    }
    local_15c = *(int *)(param_1 + 0x1c);
    local_160 = uVar4;
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x7bd0aaa,&local_160,0);
  }
  if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
    FUN_00f47380((int)piVar9);
  }
  return uVar4;
}
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16a
#undef cStack_169
#undef uStack_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef uStack_144
#undef uStack_140
#undef uStack_13c
#undef uStack_138
#undef iStack_134
#undef local_130
#undef local_12c
#undef local_128
#undef puStack_11c
#undef puStack_118
#undef puStack_114
#undef puStack_10c
#undef puStack_108
#undef puStack_104
#undef puStack_fc
#undef auStack_f4
#undef auStack_4

// FUN_0061d380 @ 0x0061d380 (SporeApp(V2).c:279543) [ci_lift, code_label, frame, vcall_this]
uint FUN_0061d380_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0061d8b6();
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *this_00;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined8, 0x74)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define pcStack_54 GHIDRA_FVAR(char *, 0x54)
#define pcStack_50 GHIDRA_FVAR(char *, 0x50)
#define ppcStack_4c GHIDRA_FVAR(char **, 0x4c)
#define pcStack_44 GHIDRA_FVAR(char *, 0x44)
#define acStack_40 GHIDRA_FARR(char, [20], 0x40)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define pcStack_28 GHIDRA_FVAR(char *, 0x28)
#define acStack_18 GHIDRA_FARR(char, [24], 0x18)
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Pollinator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0061d1c0(puVar4);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)((int)this + 8) = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar8 = puVar1[1], puVar1[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piStack_78 = (int *)0x0;
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_00541d10(puVar4);
    piStack_78 = this_00;
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  FUN_00541fc0(this_00,*(int *)((int)this + 8));
  FUN_005420c0((int)this_00);
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  uVar11 = *(uint *)((int)this + 0xc);
  puStack_5c = &DAT_01667bad;
  switch(uVar11) {
  case 0: ;
    uVar11 = 0x539e135;
    break;
  case 1: ;
    uVar11 = 0x539e146;
    break;
  case 2: ;
    if ((undefined **)((int)this + 0x1c) != &puStack_64) {
      FUN_00454cb0(&puStack_64,*(undefined **)((int)this + 0x1c),*(undefined1 **)((int)this + 0x20))
      ;
    }
    goto LAB_0061d4b9;
  case 3: ;
    FUN_00621460(0x541aed9,&puStack_64);
    FUN_00455d60(&puStack_64,*(undefined1 **)((int)this + 0x1c),*(undefined1 **)((int)this + 0x20));
    goto LAB_0061d4b9;
  case 4: ;
    uVar11 = 0xe10f3837;
    break;
  default: ;
    if (this_00 != (int *)0x0) {
      uVar11 = (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return uVar11 & 0xffffff00;
  }
  FUN_00621460(uVar11,&puStack_64);
LAB_0061d4b9: ;
  puStack_7c = (undefined4 *)0x0;
  if (this_00 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = this_00 + 2;
  }
  uVar5 = FUN_00944450(puStack_64,piVar6,&puStack_7c);
  if ((char)uVar5 == '\0') goto LAB_0061d8b6;
  puStack_7c[0x365] = &PTR_PTR_015206f0;
  iVar8 = 0;
  iVar13 = 0;
  if (*(int *)((int)this + 0xc) - 1U < 2) {
    piVar6 = (int *)FUN_0067dd30();
    iVar7 = (**(code **)(*piVar6 + 0x30))((void *)(piVar6), 0x685a785);
    if (iVar7 != 0) {
      FUN_0092e3d0(&uStack_74,1);
      piVar6 = (int *)FUN_0067dd30();
      iVar8 = (**(code **)(*piVar6 + 0x30))((void *)(piVar6), 0x685a821);
      FUN_0092e470(&uStack_74,6,-iVar8);
      iVar8 = (int)(char *)uStack_74;
      iVar13 = GHIDRA_PART(uint, uStack_74, 4);
    }
  }
  switch(*(undefined4 *)((int)this + 0xc)) {
  case 0: ;
    pcStack_2c = acStack_18;
    acStack_18[0] = '\0';
    pcStack_28 = pcStack_2c;
    FUN_00619510(&pcStack_2c,&_Format_013fc8b4);
    uVar5 = FUN_00944660(puStack_7c,"asset.function",pcStack_2c);
    pcStack_54 = acStack_40;
    ppcStack_4c = &pcStack_2c;
    acStack_40[0] = '\0';
    pcStack_50 = pcStack_54;
    pcStack_44 = pcStack_54;
    FUN_00619510(&pcStack_54,&_Format_013fc8b4);
    uVar9 = FUN_00944660(puStack_7c,"page",pcStack_54);
    if (((char)uVar9 != '\0') || (cVar12 = '\0', (char)uVar5 != '\0')) {
      cVar12 = '\x01';
    }
    FUN_00919a40((int *)&pcStack_54);
    FUN_00919a40((int *)&pcStack_2c);
    break;
  case 1: ;
    uVar5 = FUN_00944660(puStack_7c,"uri",*(char **)((int)this + 0x1c));
    cVar12 = (char)uVar5;
    if (iVar8 != 0 || iVar13 != 0) {
      pcStack_2c = acStack_18;
      uStack_74 = CONCAT44(iVar13,iVar8);
      acStack_18[0] = '\0';
      pcStack_28 = pcStack_2c;
      FUN_0092df80(&uStack_74,10);
      FUN_0092df80(&uStack_74,9);
      FUN_0092df80(&uStack_74,8);
      FUN_0092df80(&uStack_74,6);
      FUN_0092df80(&uStack_74,2);
      FUN_0092df80(&uStack_74,1);
      FUN_00619510(&pcStack_2c,"%04u-%02u-%02dT%02d:%02d:%02dZ");
      uVar5 = FUN_00944660(puStack_7c,"since",pcStack_2c);
      if (((char)uVar5 != '\0') || (cVar12 != '\0')) {
        cVar12 = '\x01';
      }
      goto LAB_0061d6e2;
    }
    break;
  case 2: ;
    iVar7 = FUN_0067cb30();
    uStack_74 = FUN_0054e8f0(*(int *)(iVar7 + 0x58));
    if (uStack_74 < CONCAT44(iVar13,iVar8)) {
      uStack_74 = CONCAT44(iVar13,iVar8);
    }
    pcStack_2c = acStack_18;
    acStack_18[0] = '\0';
    pcStack_28 = pcStack_2c;
    FUN_0092df80(&uStack_74,10);
    FUN_0092df80(&uStack_74,9);
    FUN_0092df80(&uStack_74,8);
    FUN_0092df80(&uStack_74,6);
    FUN_0092df80(&uStack_74,2);
    FUN_0092df80(&uStack_74,1);
    FUN_00619510(&pcStack_2c,"%04u-%02u-%02dT%02d:%02d:%02dZ");
    uVar5 = FUN_00944660(puStack_7c,"since",pcStack_2c);
    cVar12 = (char)uVar5;
LAB_0061d6e2: ;
    FUN_00919a40((int *)&pcStack_2c);
    break;
  default: ;
    goto switchD_0061d554_caseD_3;
  case 4: ;
    uVar11 = 0;
    if (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3 != 0) {
      do {
        uVar2 = *(uint *)(*(int *)((int)this + 0x30) + uVar11 * 8);
        uVar3 = *(uint *)(*(int *)((int)this + 0x30) + 4 + uVar11 * 8);
        if (((uVar2 & uVar3) != 0xffffffff) && (uVar2 != 0 || uVar3 != 0)) {
          piStack_78 = (int *)((uint)piStack_78 & 0xffffff00);
          FUN_00472f50((undefined4 *)&uStack_74,piStack_78,"%I64u");
          FUN_00944660(puStack_7c,"id",(char *)uStack_74);
          FUN_00530670((int *)&uStack_74);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3));
    }
    goto switchD_0061d554_caseD_3;
  }
  this_00 = piStack_78;
  if (cVar12 == '\0') {
LAB_0061d8b6: ;
    if (puStack_7c != (undefined4 *)0x0) {
      piVar6 = puStack_7c + 1;
      LOCK();
      iVar8 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        if (puStack_7c != (undefined4 *)0x0) {
          (**(code **)*puStack_7c)((void *)(puStack_7c), 1);
        }
      }
    }
    puVar10 = puStack_64;
    if ((1 < (int)puStack_5c - (int)puStack_64) && (puStack_64 != (undefined *)0x0)) {
      puVar10 = (undefined *)FUN_00f47380((int)puStack_64);
    }
    if (this_00 != (int *)0x0) {
      puVar10 = (undefined *)(**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return (uint)puVar10 & 0xffffff00;
  }
switchD_0061d554_caseD_3: ;
  LOCK();
  puStack_7c[1] = puStack_7c[1] + 1;
  UNLOCK();
  *param_1 = puStack_7c;
  if (puStack_7c != (undefined4 *)0x0) {
    piVar6 = puStack_7c + 1;
    LOCK();
    iVar8 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar8 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (puStack_7c != (undefined4 *)0x0) {
        (**(code **)*puStack_7c)((void *)(puStack_7c), 1);
      }
    }
  }
  puVar10 = puStack_64;
  if ((1 < (int)puStack_5c - (int)puStack_64) && (puStack_64 != (undefined *)0x0)) {
    puVar10 = (undefined *)FUN_00f47380((int)puStack_64);
  }
  if (this_00 != (int *)0x0) {
    puVar10 = (undefined *)(**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return CONCAT31((int3)((uint)puVar10 >> 8),1);
}
#undef puStack_7c
#undef piStack_78
#undef uStack_74
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef pcStack_54
#undef pcStack_50
#undef ppcStack_4c
#undef pcStack_44
#undef acStack_40
#undef pcStack_2c
#undef pcStack_28
#undef acStack_18

// FUN_0061d960 @ 0x0061d960 (SporeApp(V2).c:279805) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_0061d960_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
#define cStack_71 GHIDRA_FVAR(char, 0x71)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define pcStack_50 GHIDRA_FVAR(char *, 0x50)
#define pcStack_4c GHIDRA_FVAR(char *, 0x4c)
#define pcStack_40 GHIDRA_FVAR(char *, 0x40)
#define acStack_3c GHIDRA_FARR(char, [60], 0x3c)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0061d1c0(puVar3);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    *(undefined4 **)((int)this + 8) = puVar3;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piStack_6c = (int *)0x0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00541d10(puVar3);
    piStack_6c = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00541fc0(piVar4,*(int *)((int)this + 8));
  FUN_005420c0((int)piVar4);
  puStack_60 = &_Src_01667bac;
  puStack_5c = &_Src_01667bac;
  puStack_58 = &DAT_01667bad;
  if (*(int *)((int)this + 0xc) == 0) {
    uVar5 = 0x539e13b;
  }
  else {
    uVar5 = *(int *)((int)this + 0xc) - 1;
    if (uVar5 != 0) {
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      return uVar5 & 0xffffff00;
    }
    uVar5 = 0x539e141;
  }
  FUN_00621460(uVar5,&puStack_60);
  puStack_70 = (undefined4 *)0x0;
  if (piVar4 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar4 + 2;
  }
  uVar7 = FUN_00944450(puStack_60,piVar6,&puStack_70);
  if ((char)uVar7 != '\0') {
    puStack_70[0x365] = &PTR_PTR_015206f0;
    FUN_00944660(puStack_70,"scDesc",*(char **)((int)this + 0x20));
    if (*(int *)((int)this + 0xc) == 0) {
      pcStack_50 = acStack_3c;
      acStack_3c[0] = '\0';
      pcStack_4c = pcStack_50;
      uVar7 = FUN_00944660(puStack_70,"scName",*(char **)((int)this + 0x10));
      cStack_71 = (char)uVar7;
      FUN_00594410((void *)((int)this + 0x30),&iStack_68);
      iVar9 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
      while (iStack_68 != iVar9) {
        FUN_00619510(&pcStack_50,&DAT_013fc7a0);
        uVar7 = FUN_00944660(puStack_70,"asset",pcStack_50);
        cStack_71 = (char)uVar7;
        iStack_68 = *(int *)(iStack_68 + 8);
        while (iStack_68 == 0) {
          piVar6 = (int *)(iStack_64 + 4);
          iStack_64 = iStack_64 + 4;
          iStack_68 = *piVar6;
        }
      }
      pcStack_40 = acStack_3c;
      if (((1 < (int)&stack0x00000000 - (int)pcStack_50) && (pcStack_50 != (char *)0x0)) &&
         (pcStack_50 != pcStack_40)) {
        FUN_00f47380((int)pcStack_50);
      }
    }
    else {
      if (*(int *)((int)this + 0xc) != 1) {
        FUN_0060d210((int *)&puStack_70);
        puVar8 = puStack_60;
        if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
          puVar8 = (undefined *)FUN_00f47380((int)puStack_60);
        }
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return uVar5 & 0xffffff00;
        }
        return (uint)puVar8 & 0xffffff00;
      }
      acStack_3c[0] = '\0';
      pcStack_50 = acStack_3c;
      pcStack_4c = acStack_3c;
      uVar7 = FUN_00944660(puStack_70,"scId",*(char **)((int)this + 0x10));
      cStack_71 = (char)uVar7;
      FUN_00594410((void *)((int)this + 0x30),&iStack_68);
      iVar9 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
      while (iStack_68 != iVar9) {
        FUN_00619510(&pcStack_50,&DAT_013fc7a0);
        uVar7 = FUN_00944660(puStack_70,"scAdd",pcStack_50);
        cStack_71 = (char)uVar7;
        iStack_68 = *(int *)(iStack_68 + 8);
        while (iStack_68 == 0) {
          piVar4 = (int *)(iStack_64 + 4);
          iStack_64 = iStack_64 + 4;
          iStack_68 = *piVar4;
        }
      }
      piVar4 = *(int **)((int)this + 0x54);
      iVar9 = *piVar4;
      if (iVar9 == 0) {
        piVar4 = piVar4 + 1;
        iVar9 = *piVar4;
        while (iVar9 == 0) {
          piVar4 = piVar4 + 1;
          iVar9 = *piVar4;
        }
        iVar9 = *piVar4;
      }
      iVar2 = *(int *)(*(int *)((int)this + 0x54) + *(int *)((int)this + 0x58) * 4);
      while (iVar9 != iVar2) {
        FUN_00619510(&pcStack_50,&DAT_013fc7a0);
        uVar7 = FUN_00944660(puStack_70,"scRemove",pcStack_50);
        cStack_71 = (char)uVar7;
        iVar9 = *(int *)(iVar9 + 8);
        while (iVar9 == 0) {
          piVar6 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar9 = *piVar6;
        }
      }
      piVar4 = piStack_6c;
      if (((1 < (int)&stack0x00000000 - (int)pcStack_50) && (pcStack_50 != (char *)0x0)) &&
         (pcStack_50 != acStack_3c)) {
        FUN_00f47380((int)pcStack_50);
        piVar4 = piStack_6c;
      }
    }
    if (cStack_71 != '\0') {
      LOCK();
      puStack_70[1] = puStack_70[1] + 1;
      UNLOCK();
      *param_1 = puStack_70;
      if (puStack_70 != (undefined4 *)0x0) {
        piVar6 = puStack_70 + 1;
        LOCK();
        iVar9 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar9 == 1) {
          LOCK();
          *piVar6 = 1;
          UNLOCK();
          if (puStack_70 != (undefined4 *)0x0) {
            (**(code **)*puStack_70)((void *)(puStack_70), 1);
          }
        }
      }
      puVar8 = puStack_60;
      if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
        puVar8 = (undefined *)FUN_00f47380((int)puStack_60);
      }
      if (piVar4 != (int *)0x0) {
        puVar8 = (undefined *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
  }
  if (puStack_70 != (undefined4 *)0x0) {
    piVar6 = puStack_70 + 1;
    LOCK();
    iVar9 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (puStack_70 != (undefined4 *)0x0) {
        (**(code **)*puStack_70)((void *)(puStack_70), 1);
      }
    }
  }
  puVar8 = puStack_60;
  if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
    puVar8 = (undefined *)FUN_00f47380((int)puStack_60);
  }
  if (piVar4 != (int *)0x0) {
    puVar8 = (undefined *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return (uint)puVar8 & 0xffffff00;
}
#undef cStack_71
#undef puStack_70
#undef piStack_6c
#undef iStack_68
#undef iStack_64
#undef puStack_60
#undef puStack_5c
#undef puStack_58
#undef pcStack_50
#undef pcStack_4c
#undef pcStack_40
#undef acStack_3c

// FUN_0061e5b0 @ 0x0061e5b0 (SporeApp(V2).c:280482) [ci_lift, frame, regvars, vcall_this]
#undef PTR_s__events__01520728
#define PTR_s__events__01520728 (*(undefined4 *)GIMG(0x1520728))
undefined4 FUN_0061e5b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x218);
  int *piVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  uint3 extraout_var;
#define auStack_218 GHIDRA_FARR(undefined1, [12], 0x218)
  WCHAR aWStack_20c [2];
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  uVar3 = FUN_00932580(local_208,*(int *)(param_1 + 0x70));
  if ((char)uVar3 != '\0') {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0x22c,"Pollinator",0);
    if (pvVar4 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = sym_0FileStream(pvVar4,local_208);
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x3c) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xb0,"Pollinator",0);
    if (pvVar4 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00609790(pvVar4,*(int **)(param_1 + 0x3c));
    }
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x40) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_0061e430(auStack_218,local_208);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))((void *)(*(int *)(param_1 + 0x40)), auStack_218);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x4c))((void *)(*(int *)(param_1 + 0x3c)), 2,3,1,0);
      if (cVar2 != '\0') {
        uVar6 = (**(code **)(**(int **)(param_1 + 0x40) + 0x38))
                          ((void *)(*(int *)(param_1 + 0x40)), PTR_s__events__01520728,DAT_015f5880);
        if ((char)uVar6 != '\0') {
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))((void *)(*(int *)(param_1 + 0x3c)));
      }
    }
    piVar5 = *(int **)(param_1 + 0x3c);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    FUN_00931fd0(aWStack_20c);
    uVar3 = (uint)extraout_var << 8;
  }
  return uVar3 & 0xffffff00;
}
#undef auStack_218
#undef local_208
#undef PTR_s__events__01520728
