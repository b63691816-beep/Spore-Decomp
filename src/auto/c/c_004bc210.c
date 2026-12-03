/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetSupportedTypes_c2cb30 @ 0x004bc210 (SporeApp(V2).c:89228)
undefined4 GetSupportedTypes_c2cb30(undefined4 *param_1, uint param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 < 8) {
      return 0;
    }
    *param_1 = 0x2b978c46;
    param_1[1] = 0x2399be55;
    param_1[2] = 0x24682294;
    param_1[3] = 0x476a98c7;
    param_1[4] = 0x438f6347;
    param_1[5] = 0x3d97a8e4;
    param_1[6] = 0xf43029a;
    param_1[7] = 0x1a99b06b;
  }
  return 8;
}

// FUN_004bc290 @ 0x004bc290 (SporeApp(V2).c:89249)
undefined1 FUN_004bc290(int param_1, int param_2)
{
  undefined1 local_c;
  
  if (param_1 == 0x1a99b06b) {
    if ((((param_2 == 0x2b978c46) || (param_2 == 0x2399be55)) || (param_2 == 0x24682294)) ||
       (((param_2 == 0x476a98c7 || (param_2 == 0x438f6347)) || (param_2 == 0x3d97a8e4)))) {
      local_c = 1;
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// FUN_004bc300 @ 0x004bc300 (SporeApp(V2).c:89276) [vcall_this]
undefined1 FUN_004bc300(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *local_38;
  int *local_28;
  undefined1 local_22;
  int *local_8;
  
  local_8 = (int *)0x0;
  uVar3 = FUN_004bbe20(param_4,'\0');
  if ((uVar3 & 0xff) == 0) {
    if (param_4 != 0xf43029a) {
      return 0;
    }
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = FUN_004b9da0(puVar4);
    }
    if (local_38 != (int *)0x0) {
      if (local_38 != (int *)0x0) {
        (**(code **)*local_38)((void *)(local_38));
      }
      local_8 = local_38;
    }
  }
  else {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_28 = (int *)0x0;
    }
    else {
      local_28 = FUN_004b9c70(puVar4);
    }
    if (local_28 != (int *)0x0) {
      (**(code **)*local_28)((void *)(local_28));
    }
    FUN_006ac040(10,(int)local_28);
    if (local_28 != (int *)0x0) {
      if (local_28 != (int *)0x0) {
        (**(code **)*local_28)((void *)(local_28));
      }
      local_8 = local_28;
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  cVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,local_8,param_3,param_4);
  if (cVar2 == '\0') {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    local_22 = 0;
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    iVar1 = piVar5[2];
    local_8[2] = *piVar5;
    local_8[3] = param_4;
    local_8[4] = iVar1;
    *param_2 = local_8;
    local_22 = 1;
  }
  return local_22;
}

// FUN_004bc540 @ 0x004bc540 (SporeApp(V2).c:89353) [vcall_this]
char FUN_004bc540(void *this, int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *this_00;
  char local_14;
  
  if (param_4 != 0xf43029a) {
    if ((((param_4 != 0x3d97a8e4) && (param_4 != 0x2b978c46)) && (param_4 != 0x2399be55)) &&
       (((param_4 != 0x24682294 && (param_4 != 0x476a98c7)) && (param_4 != 0x438f6347)))) {
      return '\0';
    }
    iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    iVar2 = *(int *)(iVar2 + 4);
    piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    cVar1 = FUN_004bc6d0(this_00,piVar3,param_2,iVar2);
    return cVar1;
  }
  iVar2 = FUN_004c0500(this,param_2);
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    uVar4 = FUN_004bf430(piVar3,iVar2);
    if ((uVar4 & 0xff) != 0) {
      local_14 = '\x01';
      goto LAB_004bc598;
    }
  }
  local_14 = '\0';
LAB_004bc598: ;
  FUN_006ac0a0(0xb,param_2);
  return local_14;
}

// FUN_004bc620 @ 0x004bc620 (SporeApp(V2).c:89391) [vcall_this]
undefined1 FUN_004bc620(void *this, int *param_1, int *param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *this_00;
  undefined1 local_10;
  
  if (param_4 == 0xf43029a) {
    iVar1 = FUN_004c0500(this,param_1);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
      uVar3 = FUN_004bf770(piVar2,iVar1);
      if ((uVar3 & 0xff) != 0) {
        return 1;
      }
    }
    local_10 = 0;
  }
  else {
    uVar3 = FUN_004bbe20(param_4,'\0');
    if (((uVar3 & 0xff) == 0) && (param_4 != 0x1a99b06b)) {
      local_10 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
      local_10 = WriteResourceToStream(this_00,piVar2,param_1,param_4);
    }
  }
  return local_10;
}

// FUN_004bc6d0 @ 0x004bc6d0 (SporeApp(V2).c:89429) [ci_lift, frame, vcall_this]
char FUN_004bc6d0_ghidra(void *this, int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x42f8);
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  bool bVar6;
#define local_42f4 GHIDRA_FVAR(undefined1, 0x42f4)
#define local_42f0 GHIDRA_FVAR(char, 0x42f0)
#define local_42c4 GHIDRA_FVAR(int, 0x42c4)
#define local_42c0 GHIDRA_FARR(undefined1, [17076], 0x42c0)
#define local_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uStack_8 = 0x4bc6dd;
  local_c = FUN_004b0010(this,param_2);
  if (local_c == 0) {
    GHIDRA_PART(uchar, uStack_8, 3) = '\0';
  }
  else {
    GHIDRA_PART(uchar, uStack_8, 3) = '\x01';
    if (param_3 == 0x1a99b06b) {
      uVar2 = FUN_004bf9f0(param_2,param_1,param_2);
      GHIDRA_PART(uchar, uStack_8, 3) = (char)uVar2;
    }
    else {
      FUN_004bc8a0(&local_42c4,(int)local_42c0,15000,'\0');
      FUN_004bd9f0(&local_42c4,local_c);
      bVar6 = false;
      while ((GHIDRA_PART(uchar, uStack_8, 3) != '\0' && (!bVar6))) {
        pvVar3 = (void *)FUN_004bdc00(&local_42c4,0x200);
        if (pvVar3 == (void *)0x0) {
          GHIDRA_PART(uchar, uStack_8, 3) = '\0';
        }
        else {
          sVar4 = (**(code **)(*param_1 + 0x30))((void *)(param_1), pvVar3,0x200);
          bVar6 = sVar4 != 0x200;
          if ((sVar4 == 0xffffffff) ||
             (cVar1 = FUN_004bdc60(&local_42c4,pvVar3,sVar4,bVar6), cVar1 == '\0')) {
            local_42f0 = '\0';
          }
          else {
            local_42f0 = '\x01';
          }
          GHIDRA_PART(uchar, uStack_8, 3) = local_42f0;
        }
      }
      if ((GHIDRA_PART(uchar, uStack_8, 3) == '\0') || (uVar5 = FUN_004be5d0((int)&local_42c4), (uVar5 & 0xff) == 0))
      {
        local_42f4 = 0;
      }
      else {
        local_42f4 = 1;
      }
      uStack_8 = CONCAT13(local_42f4,(undefined3)uStack_8);
      FUN_004bdae0(&local_42c4);
      if ((local_42c4 != 0) && ((*(uint *)(local_42c4 + 0x10) & 0x40000000) != 0)) {
        FUN_004bca10(&local_42c4);
      }
    }
  }
  return GHIDRA_PART(uchar, uStack_8, 3);
}
#undef local_42f4
#undef local_42f0
#undef local_42c4
#undef local_42c0
#undef local_c
#undef uStack_8

// FUN_004bc8a0 @ 0x004bc8a0 (SporeApp(V2).c:89497)
int * FUN_004bc8a0(void *this, int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  
  *(int *)this = param_1;
  if ((*(int *)this == 0) || (param_2 < 0x24)) {
    *(undefined4 *)this = 0;
  }
  else if ((param_3 == '\0') || (uVar2 = FUN_004bc990(this), (uVar2 & 0xff) == 0)) {
    **(undefined4 **)this = 0x86421357;
    *(uint *)(*(int *)this + 4) = param_2 - 0x10;
    iVar1 = *(int *)this;
    puVar4 = (uint *)(iVar1 + 0x10);
    *puVar4 = 8;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (param_3 != '\0') {
      *puVar4 = *puVar4 | 0x40000000;
    }
    piVar3 = (int *)((*puVar4 & 0x3fffffff) + (int)puVar4);
    *piVar3 = *(int *)(*(int *)this + 4) + -8;
    piVar3[1] = (int)puVar4;
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 4) + -8;
    *(int **)(*(int *)this + 0xc) = piVar3;
  }
  return this;
}

// FUN_004bc990 @ 0x004bc990 (SporeApp(V2).c:89530)
uint FUN_004bc990(int *param_1)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if ((((*(int *)*param_1 == -0x79bdeca9) &&
       (piVar2 = *(int **)(*param_1 + 8), (int)piVar2 < *(int *)(*param_1 + 4))) &&
      (0 < *(int *)(*param_1 + 8))) &&
     (((piVar2 = param_1, 0 < *(int *)(*param_1 + 4) &&
       (piVar2 = (int *)*param_1, *param_1 + 0x10U < (uint)piVar2[3])) &&
      (piVar2 = (int *)(*param_1 + 0x10 + *(int *)(*param_1 + 4)),
      *(int **)(*param_1 + 0xc) < piVar2)))) {
    uVar1 = CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  else {
    uVar1 = (uint)piVar2 & 0xffffff00;
  }
  return uVar1;
}

// FUN_004bca10 @ 0x004bca10 (SporeApp(V2).c:89554)
void FUN_004bca10(int *param_1)
{
  int iVar1;
  int iVar2;
  int *local_20;
  uint *local_c;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(*param_1 + 4);
  for (local_c = (uint *)(*param_1 + 0x10 + (*(uint *)(*param_1 + 0x10) & 0x3fffffff));
      local_c < (uint *)(iVar1 + 0x10 + iVar2);
      local_c = (uint *)((*local_c & 0x3fffffff) + (int)local_c)) {
    if ((int)*local_c < 0) {
      if ((*local_c & 0x40000000) == 0) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = *(int **)((int)local_c + ((*local_c & 0x3fffffff) - 4));
      }
      if (local_20 == param_1) {
        FUN_004bcab0(param_1,(uint)(local_c + 2));
      }
    }
  }
  return;
}

// FUN_004bcab0 @ 0x004bcab0 (SporeApp(V2).c:89584) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_004bcab0_ghidra(void *this, uint param_1)
{
  extern uint LAB_004bcba4();
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  void *local_1c;
  
  if (*(int *)this != 0) {
    if ((param_1 < *(int *)this + 0x10U) ||
       ((uint)(*(int *)this + 0x10 + *(int *)(*(int *)this + 4)) <= param_1)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      puVar5 = (uint *)(param_1 - 8);
      if ((int)*puVar5 < 0) {
        if ((*puVar5 & 0x40000000) != 0) {
          if ((*puVar5 & 0x40000000) == 0) {
            local_1c = (void *)0x0;
          }
          else {
            local_1c = *(void **)((param_1 - 0xc) + (*puVar5 & 0x3fffffff));
          }
          if (local_1c != this) goto LAB_004bcba4;
        }
        *puVar5 = *puVar5 & 0x3fffffff;
        if (puVar5 < *(uint **)(*(int *)this + 0xc)) {
          *(uint **)(*(int *)this + 0xc) = puVar5;
        }
        *(uint *)(*(int *)this + 8) = (*puVar5 & 0x3fffffff) + *(int *)(*(int *)this + 8);
      }
LAB_004bcba4: ;
      iVar1 = *(int *)this;
      puVar5 = (uint *)(iVar1 + 0x10);
      if ((*puVar5 & 0x3fffffff) < 0x31) {
        return GHIDRA_UNKNOWN_RET;
      }
      uVar2 = *puVar5;
      piVar4 = (int *)(iVar1 + 0x18);
      *piVar4 = (*puVar5 & 0x3fffffff) - 8;
      *puVar5 = *puVar5 & 0xc0000000 | 8;
      *(int **)((int)puVar5 + (uVar2 & 0x3fffffff) + 4) = piVar4;
      *(uint **)(iVar1 + 0x1c) = puVar5;
      *(int **)(*(int *)this + 0xc) = piVar4;
      *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + *piVar4;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_009276c0(DAT_016c8b44,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// WriteResourceToStream @ 0x004bcc50 (SporeApp(V2).c:89643) [ci_lift, frame]
undefined1 WriteResourceToStream_ghidra(void *this, int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xa80);
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  void *this_00;
#define local_a7c GHIDRA_FVAR(uint, 0xa7c)
#define local_a6c GHIDRA_FVAR(uint, 0xa6c)
#define local_a34 GHIDRA_FARR(ushort, [64], 0xa34)
#define local_9b4 GHIDRA_FVAR(int, 0x9b4)
#define local_9b0 GHIDRA_FVAR(int, 0x9b0)
#define local_9ac GHIDRA_FVAR(ulong, 0x9ac)
#define local_9a8 GHIDRA_FVAR(int, 0x9a8)
#define local_9a4 GHIDRA_FVAR(int, 0x9a4)
#define local_9a0 GHIDRA_FVAR(int, 0x9a0)
#define local_99c GHIDRA_FVAR(int, 0x99c)
#define local_998 GHIDRA_FVAR(int, 0x998)
#define local_994 GHIDRA_FVAR(uint, 0x994)
#define local_990 GHIDRA_FVAR(uint, 0x990)
#define local_98c GHIDRA_FVAR(int, 0x98c)
#define local_988 GHIDRA_FVAR(uint, 0x988)
#define local_984 GHIDRA_FVAR(uint, 0x984)
#define local_980 GHIDRA_FVAR(uint *, 0x980)
#define local_97c GHIDRA_FARR(int, [71], 0x97c)
#define local_860 GHIDRA_FARR(int, [8], 0x860)
#define local_840 GHIDRA_FVAR(uint, 0x840)
#define local_83c GHIDRA_FVAR(uint, 0x83c)
#define local_428 GHIDRA_FVAR(uint, 0x428)
#define local_424 GHIDRA_FVAR(uint, 0x424)
#define local_420 GHIDRA_FVAR(uint, 0x420)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_c = FUN_004b0010(this,param_2);
  if (local_c == 0) {
    local_5 = 0;
  }
  else {
    local_5 = 1;
    if (param_3 == 0x1a99b06b) {
      uVar2 = FUN_004bfb20(param_2,param_1,param_2);
      local_5 = (undefined1)uVar2;
    }
    else {
      FUN_004c01b0(local_97c);
      FUN_00901a10(local_860,1,0);
      SetOutputStream(local_860,param_1,1);
      WriteXmlHeader(local_860);
      FUN_00901b30(local_860);
      FUN_004bee90(local_860,L"formatversion",0x12);
      FUN_00901b30(local_860);
      local_980 = (uint *)(local_c + 0x18);
      FUN_004beec0(local_860,L"modeltype",*local_980);
      if ((local_980[2] != 0xcdcdcdcd) &&
         (((local_980[2] != 0 || (local_980[3] != 0)) || (local_980[4] != 0)))) {
        FUN_004beec0(local_860,L"skineffect1",local_980[2]);
        FUN_004beec0(local_860,L"skineffect2",local_980[3]);
        FUN_004beec0(local_860,L"skineffect3",local_980[4]);
        FUN_004bee90(local_860,L"skineffectseed1",local_980[5]);
        FUN_004bee90(local_860,L"skineffectseed2",local_980[6]);
        FUN_004bee90(local_860,L"skineffectseed3",local_980[7]);
        FUN_004bef80(local_860,L"skincolor1",(float *)(local_980 + 8));
        FUN_004bef80(local_860,L"skincolor2",(float *)(local_980 + 0xb));
        FUN_004bef80(local_860,L"skincolor3",(float *)(local_980 + 0xe));
      }
      FUN_004bee90(local_860,L"zcorpscore",local_980[1]);
      FUN_00901b90(local_860);
      local_428 = (*(int *)(local_c + 0x9c) - *(int *)(local_c + 0x98)) / 0x1d8;
      FUN_00901b30(local_860);
      FUN_009017d0(local_860,L"count",&_Format_013f01bc);
      FUN_004c0570(&local_424,local_428,0xffffffff);
      FUN_004c0570(&local_840,local_428,0xffffffff);
      for (local_984 = 0; (int)local_984 < (int)local_428; local_984 = local_984 + 1) {
        local_98c = local_984 * 0x1d8 + *(int *)(local_c + 0x98);
        local_988 = *(uint *)(local_98c + 8);
        if ((local_988 < local_428) && (local_988 != local_984)) {
          *(undefined4 *)(local_840 + local_984 * 4) = *(undefined4 *)(local_424 + local_988 * 4);
          *(uint *)(local_424 + local_988 * 4) = local_984;
        }
      }
      for (local_990 = 0; (int)local_990 < (int)local_428; local_990 = local_990 + 1) {
        local_99c = local_990 * 0x1d8 + *(int *)(local_c + 0x98);
        FUN_00901b30(local_860);
        FUN_004c0530(local_97c,L"0x%08x, 0x%08x");
        FUN_004bede0(this_00,local_860,L"blockid",local_97c[0]);
        FUN_00901b30(local_860);
        if (*(int *)(local_99c + 0x84) != 3) {
          FUN_004bee90(local_860,L"limbtype",*(ulong *)(local_99c + 0x84));
          FUN_004bef40(local_860,L"musclescale",*(float *)(local_99c + 0x88));
        }
        if (*(float *)(local_99c + 0x8c) != 0.0) {
          FUN_004bef40(local_860,L"basemusclescale",*(float *)(local_99c + 0x8c));
        }
        FUN_004bef40(local_860,L"scale",*(float *)(local_99c + 0x10));
        FUN_004bef80(local_860,L"position",(float *)(local_99c + 0x14));
        FUN_004bef80(local_860,L"triangledirection",(float *)(local_99c + 0x20));
        FUN_004bef80(local_860,L"trianglepickorigin",(float *)(local_99c + 0x2c));
        FUN_00901b30(local_860);
        FUN_004bef80(local_860,L"row0",(float *)(local_99c + 0x38));
        FUN_004bef80(local_860,L"row1",(float *)(local_99c + 0x44));
        FUN_004bef80(local_860,L"row2",(float *)(local_99c + 0x50));
        FUN_00901b90(local_860);
        bVar1 = operator_ne_T((float *)(local_99c + 0x5c),(float *)&DAT_015d88c0);
        if (bVar1) {
          FUN_00901b30(local_860);
          FUN_004bef80(local_860,L"userorientation_row0",(float *)(local_99c + 0x5c));
          FUN_004bef80(local_860,L"userorientation_row1",(float *)(local_99c + 0x68));
          FUN_004bef80(local_860,L"userorientation_row2",(float *)(local_99c + 0x74));
          FUN_00901b90(local_860);
        }
        FUN_00901b90(local_860);
        FUN_004bee50(local_860,L"snapped",*(char *)(local_99c + 0x80) != '\0');
        if (*(int *)(local_99c + 0xd4) != 0) {
          FUN_00901b30(local_860);
          FUN_009017d0(local_860,L"count",&_Format_013f01bc);
          local_9a4 = 0;
          local_9a0 = *(int *)(local_99c + 0xd4);
          for (; local_9a4 < local_9a0; local_9a4 = local_9a4 + 1) {
            FUN_00901b30(local_860);
            FUN_004beec0(local_860,L"paintregion",*(uint *)(local_99c + 0xd8 + local_9a4 * 4));
            FUN_004beec0(local_860,L"paintid",*(uint *)(local_99c + 0xf8 + local_9a4 * 4));
            FUN_004bef80(local_860,L"color1",(float *)(local_99c + 0x118 + local_9a4 * 0xc));
            FUN_004bef80(local_860,L"color2",(float *)(local_99c + 0x178 + local_9a4 * 0xc));
            FUN_00901b90(local_860);
          }
          FUN_00901b90(local_860);
        }
        local_998 = 0;
        for (local_9a8 = *(int *)(local_424 + local_990 * 4);
            (local_998 < (int)local_428 && (local_9a8 != -1));
            local_9a8 = *(int *)(local_840 + local_9a8 * 4)) {
          local_998 = local_998 + 1;
        }
        if ((0 < local_998) && (local_998 < (int)local_428)) {
          FUN_00901b30(local_860);
          FUN_009017d0(local_860,L"count",&_Format_013f01bc);
          for (local_9ac = *(ulong *)(local_424 + local_990 * 4); local_9ac != 0xffffffff;
              local_9ac = *(ulong *)(local_840 + local_9ac * 4)) {
            FUN_004bee90(local_860,L"childid",local_9ac);
          }
          FUN_00901b90(local_860);
        }
        local_994 = *(uint *)(local_99c + 0xc);
        if ((local_994 < local_428) && (local_994 != local_990)) {
          FUN_004bee90(local_860,L"symmetric",local_994);
        }
        if (*(int *)(local_99c + 0x90) != 0) {
          FUN_00901b30(local_860);
          FUN_009017d0(local_860,L"count",&_Format_013f01bc);
          for (local_9b0 = 0; local_9b0 < *(int *)(local_99c + 0x90); local_9b0 = local_9b0 + 1) {
            FUN_004beca0((short *)local_a34,*(float *)(local_99c + 0x94 + local_9b0 * 4));
            local_9b4 = *(int *)(local_99c + 0xb4 + local_9b0 * 4);
            FUN_00901b30(local_860);
            if (local_9b4 != 0) {
              FUN_009017d0(local_860,L"channel",L"0x%08x");
            }
            FUN_009018a0(local_860,local_a34);
            FUN_00901b90(local_860);
          }
          FUN_00901b90(local_860);
        }
        FUN_004bee50(local_860,L"isasymmetric",*(char *)(local_99c + 0x81) != '\0');
        FUN_00901b90(local_860);
      }
      FUN_00901b90(local_860);
      uVar3 = FUN_00901b90(local_860);
      local_5 = (undefined1)uVar3;
      for (local_a6c = local_840; local_a6c < local_83c; local_a6c = local_a6c + 4) {
      }
      FUN_004c0b80((int *)&local_840);
      for (local_a7c = local_424; local_a7c < local_420; local_a7c = local_a7c + 4) {
      }
      FUN_004c0b80((int *)&local_424);
      FUN_00901a50(local_860);
      FUN_004292a0(local_97c);
    }
  }
  return local_5;
}
#undef local_a7c
#undef local_a6c
#undef local_a34
#undef local_9b4
#undef local_9b0
#undef local_9ac
#undef local_9a8
#undef local_9a4
#undef local_9a0
#undef local_99c
#undef local_998
#undef local_994
#undef local_990
#undef local_98c
#undef local_988
#undef local_984
#undef local_980
#undef local_97c
#undef local_860
#undef local_840
#undef local_83c
#undef local_428
#undef local_424
#undef local_420
#undef local_c
#undef local_5

// FUN_004bd850 @ 0x004bd850 (SporeApp(V2).c:89826)
uint FUN_004bd850(uint param_1)
{
  if (param_1 < 0x6fd7d546) {
    if (param_1 == 0x6fd7d545) {
      return 0x40606000;
    }
    if (param_1 < 0x3d0706db) {
      if (param_1 == 0x3d0706da) {
        return DAT_015d86d8;
      }
      if (param_1 == 0x326ba4c4) {
        return DAT_015d860c;
      }
      if (param_1 == 0x3673ceff) {
        return DAT_015d884c;
      }
    }
    else {
      if (param_1 == 0x3d644e05) {
        return DAT_015d87bc;
      }
      if (param_1 == 0x46f485f5) {
        return DAT_015d8608;
      }
    }
  }
  else if (param_1 < 0xe67cff29) {
    if (param_1 == 0xe67cff28) {
      return DAT_015d86fc;
    }
    if (param_1 == 0x8c6f7366) {
      return DAT_015d8a40;
    }
    if (param_1 == 0x9735dda7) {
      return DAT_015d86d8;
    }
  }
  else {
    if (param_1 == 0xf1fac055) {
      return DAT_015d860c;
    }
    if (param_1 == 0xffbbdaee) {
      return DAT_015d86e4;
    }
  }
  return param_1;
}

// UpdateInstanceFromOldIDs @ 0x004bd9c0 (SporeApp(V2).c:89877)
int UpdateInstanceFromOldIDs(int param_1)
{
  if (param_1 == 0x5e49ce2c) {
    param_1 = -0x2fa3ac5d;
  }
  return param_1;
}

// FUN_004bd9f0 @ 0x004bd9f0 (SporeApp(V2).c:89888)
void FUN_004bd9f0(void *this, undefined4 param_1)
{
  void *pvVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  pvVar1 = FUN_0090aed0(0,&PTR_FUN_0150c50c,(undefined2 *)0x0);
  *(void **)((int)this + 0x3a9c) = pvVar1;
  XML_SetUserData_08d0a0(*(int **)((int)this + 0x3a9c),(int)this);
  XML_SetUserData(*(int *)((int)this + 0x3a9c),FUN_004bdcd0,FUN_004be100);
  XML_SetCharacterDataHandler(*(int *)((int)this + 0x3a9c),FUN_004be070);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  *(undefined4 *)((int)this + 0x3aa0) = param_1;
  *(undefined4 *)((int)this + 0x3aa4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x3aa8) = 0;
  *(undefined4 *)((int)this + 0x42b0) = 0;
  *(undefined4 *)((int)this + 0x42b4) = 0;
  return;
}

// FUN_004bdae0 @ 0x004bdae0 (SporeApp(V2).c:89912)
void FUN_004bdae0(int *param_1)
{
  if (param_1[0xea7] != 0) {
    *(int **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = param_1;
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0xea7]);
    param_1[0xea7] = 0;
    *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
    if ((*param_1 != 0) && ((*(uint *)(*param_1 + 0x10) & 0x40000000) != 0)) {
      FUN_004bca10(param_1);
    }
    *param_1 = 0;
    if (param_1 != (int *)0x0) {
      FUN_004bc8a0(param_1,(int)(param_1 + 1),15000,'\0');
    }
  }
  param_1[0xea8] = 0;
  return;
}

// FUN_004bdbd0 @ 0x004bdbd0 (SporeApp(V2).c:89934)
undefined4 FUN_004bdbd0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3a9c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00903b40(*(int *)(param_1 + 0x3a9c));
  }
  return uVar1;
}

// FUN_004bdc00 @ 0x004bdc00 (SporeApp(V2).c:89950)
undefined4 FUN_004bdc00(void *this, int param_1)
{
  undefined4 uVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  uVar1 = FUN_00903400(*(int *)((int)this + 0x3a9c),param_1);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  return uVar1;
}

// FUN_004bdc60 @ 0x004bdc60 (SporeApp(V2).c:89963)
char FUN_004bdc60(void *this, void *param_1, size_t param_2, uint param_3_)
{
  byte param_3 = (byte)param_3_;
  int iVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  iVar1 = FUN_00905740(*(int *)((int)this + 0x3a9c),param_1,param_2,(uint)param_3);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  return '\x01' - (iVar1 != 1);
}

// FUN_004bdcd0 @ 0x004bdcd0 (SporeApp(V2).c:89976) [code_label]
void FUN_004bdcd0(void *param_1, ushort *param_2, int *param_3)
{
  extern uint LAB_004bdd54();
  extern uint LAB_004bde1d();
  extern uint LAB_004bdeb6();
  extern uint LAB_004bdeda();
  extern uint LAB_004bdf84();
  extern uint LAB_004be01d();
  extern uint LAB_004be041();
  wchar_t wVar1;
  ulong uVar2;
  bool bVar3;
  int local_7c;
  wchar_t *local_74;
  wchar_t *local_70;
  int local_68;
  wchar_t *local_60;
  wchar_t *local_5c;
  int local_54;
  wchar_t *local_4c;
  wchar_t *local_48;
  int local_40;
  wchar_t *local_38;
  wchar_t *local_34;
  int local_2c;
  wchar_t *local_24;
  wchar_t *local_20;
  int *local_1c;
  wchar_t *local_18;
  int *local_14;
  wchar_t *local_10;
  
  *(undefined2 *)((int)param_1 + 0x3ab0) = 0;
  *(undefined4 *)((int)param_1 + 0x42b0) = 0;
  *(undefined4 *)((int)param_1 + 0x42b4) = 0;
  local_20 = L"blockref";
  local_24 = (wchar_t *)param_2;
  do {
    wVar1 = *local_24;
    bVar3 = (ushort)wVar1 < (ushort)*local_20;
    if (wVar1 != *local_20) {
LAB_004bdd54: ;
      local_2c = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      goto LAB_004bdd5c;
    }
    if (wVar1 == L'\0') break;
    wVar1 = local_24[1];
    bVar3 = (ushort)wVar1 < (ushort)local_20[1];
    if (wVar1 != local_20[1]) goto LAB_004bdd54;
    local_24 = local_24 + 2;
    local_20 = local_20 + 2;
  } while (wVar1 != L'\0');
  local_2c = 0;
LAB_004bdd5c: ;
  if (local_2c == 0) {
    if (*(int *)((int)param_1 + 0x3aa8) < 0x100) {
      *(undefined4 *)((int)param_1 + 0x3aa4) = *(undefined4 *)((int)param_1 + 0x3aa8);
      *(int *)((int)param_1 + 0x3aa8) = *(int *)((int)param_1 + 0x3aa8) + 1;
      FUN_004be420(param_1,*(int *)((int)param_1 + 0x3aa4));
    }
    else {
      XML_StopParser(*(int *)((int)param_1 + 0x3a9c),'\0');
    }
  }
  else {
    local_34 = L"blocks";
    local_38 = (wchar_t *)param_2;
    do {
      wVar1 = *local_38;
      bVar3 = (ushort)wVar1 < (ushort)*local_34;
      if (wVar1 != *local_34) {
LAB_004bde1d: ;
        local_40 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_004bde25;
      }
      if (wVar1 == L'\0') break;
      wVar1 = local_38[1];
      bVar3 = (ushort)wVar1 < (ushort)local_34[1];
      if (wVar1 != local_34[1]) goto LAB_004bde1d;
      local_38 = local_38 + 2;
      local_34 = local_34 + 2;
    } while (wVar1 != L'\0');
    local_40 = 0;
LAB_004bde25: ;
    if (local_40 == 0) {
      local_10 = L"0";
      local_14 = param_3;
      do {
        if ((*local_14 == 0) || (local_14[1] == 0)) goto LAB_004bdeda;
        local_48 = L"count";
        local_4c = (wchar_t *)*local_14;
        do {
          wVar1 = *local_4c;
          bVar3 = (ushort)wVar1 < (ushort)*local_48;
          if (wVar1 != *local_48) {
LAB_004bdeb6: ;
            local_54 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
            goto LAB_004bdebe;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_4c[1];
          bVar3 = (ushort)wVar1 < (ushort)local_48[1];
          if (wVar1 != local_48[1]) goto LAB_004bdeb6;
          local_4c = local_4c + 2;
          local_48 = local_48 + 2;
        } while (wVar1 != L'\0');
        local_54 = 0;
LAB_004bdebe: ;
        if (local_54 == 0) {
          local_10 = (wchar_t *)local_14[1];
LAB_004bdeda: ;
          uVar2 = wcstoul(local_10,(wchar_t **)0x0,0);
          if (uVar2 < 0x101) {
            FUN_004c0250((void *)(*(int *)((int)param_1 + 0x3aa0) + 0x98),uVar2);
            return;
          }
          XML_StopParser(*(int *)((int)param_1 + 0x3a9c),'\0');
          return;
        }
        local_14 = local_14 + 2;
      } while( true );
    }
    local_5c = L"weight";
    local_60 = (wchar_t *)param_2;
    do {
      wVar1 = *local_60;
      bVar3 = (ushort)wVar1 < (ushort)*local_5c;
      if (wVar1 != *local_5c) {
LAB_004bdf84: ;
        local_68 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_004bdf8c;
      }
      if (wVar1 == L'\0') break;
      wVar1 = local_60[1];
      bVar3 = (ushort)wVar1 < (ushort)local_5c[1];
      if (wVar1 != local_5c[1]) goto LAB_004bdf84;
      local_60 = local_60 + 2;
      local_5c = local_5c + 2;
    } while (wVar1 != L'\0');
    local_68 = 0;
LAB_004bdf8c: ;
    if (local_68 == 0) {
      local_18 = L"0";
      local_1c = param_3;
      do {
        if ((*local_1c == 0) || (local_1c[1] == 0)) goto LAB_004be041;
        local_70 = L"channel";
        local_74 = (wchar_t *)*local_1c;
        do {
          wVar1 = *local_74;
          bVar3 = (ushort)wVar1 < (ushort)*local_70;
          if (wVar1 != *local_70) {
LAB_004be01d: ;
            local_7c = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
            goto LAB_004be025;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_74[1];
          bVar3 = (ushort)wVar1 < (ushort)local_70[1];
          if (wVar1 != local_70[1]) goto LAB_004be01d;
          local_74 = local_74 + 2;
          local_70 = local_70 + 2;
        } while (wVar1 != L'\0');
        local_7c = 0;
LAB_004be025: ;
        if (local_7c == 0) {
          local_18 = (wchar_t *)local_1c[1];
LAB_004be041: ;
          uVar2 = wcstoul(local_18,(wchar_t **)0x0,0);
          *(ulong *)((int)param_1 + 0x3aac) = uVar2;
          return;
        }
        local_1c = local_1c + 2;
      } while( true );
    }
  }
  return;
}

// FUN_004be070 @ 0x004be070 (SporeApp(V2).c:90151)
void FUN_004be070(int param_1, void *param_2, int param_3)
{
  if (0x3ff < (uint)(*(int *)(param_1 + 0x42b0) + param_3)) {
    param_3 = 0x3ff - *(int *)(param_1 + 0x42b0);
  }
  memcpy((void *)(param_1 + 0x3ab0 + *(int *)(param_1 + 0x42b0) * 2),param_2,param_3 << 1);
  *(int *)(param_1 + 0x42b0) = *(int *)(param_1 + 0x42b0) + param_3;
  *(undefined2 *)(param_1 + 0x3ab0 + *(int *)(param_1 + 0x42b0) * 2) = 0;
  return;
}

// FUN_004be100 @ 0x004be100 (SporeApp(V2).c:90165) [code_label, frame]
void FUN_004be100(int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_004be1cf();
  extern uint LAB_004be2a9();
  ushort uVar1;
  char cVar2;
  bool bVar3;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(ushort *, 0x28)
#define local_24 GHIDRA_FVAR(ushort *, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1;
  local_14 = (undefined *)EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  local_10 = &DAT_0150c518;
  local_c = &PTR_s_bad_allocation_0150c878;
  local_18 = (undefined **)FUN_004c0600(&DAT_0150c518,0x150c878,(uint *)&local_14);
  do {
    if ((local_18 == local_c) || (*local_18 != local_14)) goto LAB_004be2a9;
    local_24 = param_2;
    local_28 = (ushort *)local_18[1];
    do {
      uVar1 = *local_28;
      bVar3 = uVar1 < *local_24;
      if (uVar1 != *local_24) {
LAB_004be1cf: ;
        local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_004be1d7;
      }
      if (uVar1 == 0) break;
      uVar1 = local_28[1];
      bVar3 = uVar1 < local_24[1];
      if (uVar1 != local_24[1]) goto LAB_004be1cf;
      local_28 = local_28 + 2;
      local_24 = local_24 + 2;
    } while (uVar1 != 0);
    local_30 = 0;
LAB_004be1d7: ;
    if (local_30 == 0) {
      local_1c = 0;
      if (local_18[2] == (undefined *)0x0) {
        if (*(int *)(local_8 + 0x3aa4) == -1) {
          local_1c = *(int *)(local_8 + 0x3aa0) + 0x18;
        }
      }
      else if (*(int *)(local_8 + 0x3aa4) != -1) {
        local_1c = *(int *)(local_8 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)(local_8 + 0x3aa0) + 0x98);
      }
      if ((local_1c == 0) ||
         (cVar2 = (*(code *)local_18[3])(local_8,local_18[4] + local_1c,local_18[5]), cVar2 == '\0')
         ) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (!bVar3) {
        XML_StopParser(*(int *)(local_8 + 0x3a9c),'\0');
        return;
      }
LAB_004be2a9: ;
      *(undefined2 *)(local_8 + 0x3ab0) = 0;
      *(undefined4 *)(local_8 + 0x42b0) = 0;
      *(undefined4 *)(local_8 + 0x42b4) = 0;
      return;
    }
    local_18 = local_18 + 6;
  } while( true );
}
#undef local_30
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004be2e0 @ 0x004be2e0 (SporeApp(V2).c:90241) [frame]
uint FUN_004be2e0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  float10 fVar3;
#define local_8 GHIDRA_FVAR(short *, 0x8)
  
  local_8 = (short *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0);
  fVar3 = FUN_0092ddc0((wint_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0),&local_8);
  *param_1 = (float)fVar3;
  if (local_8 == (short *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0)) {
    uVar1 = (uint)this & 0xffffff00;
  }
  else {
    if (*local_8 == 0x2c) {
      local_8 = local_8 + 1;
    }
    iVar2 = (int)local_8 - ((int)this + 0x3ab0);
    *(int *)((int)this + 0x42b4) = iVar2 >> 1;
    uVar1 = CONCAT31((int3)(iVar2 >> 9),1);
  }
  return uVar1;
}
#undef local_8

// FUN_004be380 @ 0x004be380 (SporeApp(V2).c:90268) [frame]
uint FUN_004be380(void *this, ulong *param_1)
{
  GHIDRA_FRAME(0x8);
  ulong uVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
  
  local_8 = (wchar_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0);
  uVar1 = wcstoul((wchar_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0),&local_8,0);
  *param_1 = uVar1;
  if (local_8 == (wchar_t *)((int)this + *(uint *)((int)this + 0x42b4) * 2 + 0x3ab0)) {
    uVar2 = *(uint *)((int)this + 0x42b4) & 0xffffff00;
  }
  else {
    if (*local_8 == L',') {
      local_8 = local_8 + 1;
    }
    *(int *)((int)this + 0x42b4) = (int)local_8 - ((int)this + 0x3ab0) >> 1;
    uVar2 = CONCAT31((int3)((uint)((int)this + 0x3ab0) >> 8),1);
  }
  return uVar2;
}
#undef local_8

// FUN_004be420 @ 0x004be420 (SporeApp(V2).c:90293)
void FUN_004be420(void *this, int param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  int local_10;
  
  local_10 = (*(int *)(*(int *)((int)this + 0x3aa0) + 0x9c) -
             *(int *)(*(int *)((int)this + 0x3aa0) + 0x98)) / 0x1d8;
  if (local_10 <= param_1) {
    uVar1 = param_1 + 1;
    FUN_004afd00((void *)(*(int *)((int)this + 0x3aa0) + 0x98),uVar1);
    memset((void *)(local_10 * 0x1d8 + *(int *)(*(int *)((int)this + 0x3aa0) + 0x98)),0,
           (uVar1 - local_10) * 0x1d8);
    for (; local_10 < (int)uVar1; local_10 = local_10 + 1) {
      puVar2 = (undefined4 *)(local_10 * 0x1d8 + *(int *)(*(int *)((int)this + 0x3aa0) + 0x98));
      *puVar2 = 0xffffffff;
      puVar2[1] = 0xffffffff;
      puVar2[2] = 0xffffffff;
      puVar2[3] = 0xffffffff;
      puVar2[0x17] = 0x3f800000;
      puVar2[0x1b] = 0x3f800000;
      puVar2[0x1f] = 0x3f800000;
      puVar2[0x21] = 3;
    }
  }
  return;
}

// FUN_004be5d0 @ 0x004be5d0 (SporeApp(V2).c:90324)
uint FUN_004be5d0(int param_1)
{
  float *pfVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint3 uVar6;
  uint uVar5;
  uint local_14;
  
  uVar5 = *(uint *)(*(int *)(param_1 + 0x3aa0) + 0x98);
  bVar2 = false;
  local_14 = 0;
  while( true ) {
    if ((*(int *)(*(int *)(param_1 + 0x3aa0) + 0x9c) - *(int *)(*(int *)(param_1 + 0x3aa0) + 0x98))
        / 0x1d8 <= (int)local_14) {
      uVar6 = (uint3)(local_14 >> 8);
      if (bVar2) {
        uVar5 = CONCAT31(uVar6,1);
      }
      else {
        uVar5 = (uint)uVar6 << 8;
      }
      return uVar5;
    }
    if (*(int *)(uVar5 + 4 + local_14 * 0x1d8) == -1) {
      return local_14 & 0xffffff00;
    }
    if (*(int *)(uVar5 + 8 + local_14 * 0x1d8) == -1) {
      bVar2 = true;
    }
    if (*(uint *)(uVar5 + 0xc + local_14 * 0x1d8) == local_14) {
      return uVar5 & 0xffffff00;
    }
    if ((*(int *)(uVar5 + 0xc + local_14 * 0x1d8) != -1) &&
       (uVar3 = *(int *)(uVar5 + 0xc + local_14 * 0x1d8) * 0x1d8,
       *(uint *)(uVar5 + 0xc + uVar3) != local_14)) {
      return uVar3 & 0xffffff00;
    }
    pfVar1 = (float *)(uVar5 + 0x10 + local_14 * 0x1d8);
    if (*pfVar1 <= 1.5258789e-05 && *pfVar1 != 1.5258789e-05) {
      return local_14 * 0x1d8 & 0xffffff00;
    }
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x38);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x3c) +
        *(float *)(iVar4 + 0x40) * *(float *)(iVar4 + 0x40) < 0.9) break;
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x44);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48) +
        *(float *)(iVar4 + 0x4c) * *(float *)(iVar4 + 0x4c) < 0.9) {
      return (uint)pfVar1 & 0xffffff00;
    }
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x50);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x54) * *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x58) * *(float *)(iVar4 + 0x58) < 0.9) {
      return (uint)pfVar1 & 0xffffff00;
    }
    local_14 = local_14 + 1;
  }
  return (uint)pfVar1 & 0xffffff00;
}

// FUN_004be820 @ 0x004be820 (SporeApp(V2).c:90391) [code_label]
undefined4 FUN_004be820(int param_1, uint *param_2, int param_3)
{
  extern uint LAB_004be87d();
  ushort uVar1;
  uint *puVar2;
  bool bVar3;
  int local_18;
  ushort *local_10;
  ushort *local_c;
  
  local_c = (ushort *)&_Str2_013f023c;
  local_10 = (ushort *)(param_1 + 0x3ab0);
  do {
    uVar1 = *local_10;
    bVar3 = uVar1 < *local_c;
    if (uVar1 != *local_c) {
LAB_004be87d: ;
      local_18 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      goto LAB_004be885;
    }
    if (uVar1 == 0) break;
    uVar1 = local_10[1];
    bVar3 = uVar1 < local_c[1];
    if (uVar1 != local_c[1]) goto LAB_004be87d;
    local_10 = local_10 + 2;
    local_c = local_c + 2;
  } while (uVar1 != 0);
  local_18 = 0;
LAB_004be885: ;
  puVar2 = (uint *)(uint)(local_18 == 0);
  if (param_3 == 4) {
    *param_2 = (uint)puVar2;
    param_2 = puVar2;
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
    *(bool *)param_2 = local_18 == 0;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_004be8d0 @ 0x004be8d0 (SporeApp(V2).c:90436)
undefined1 FUN_004be8d0(void *param_1, ulong *param_2, int param_3)
{
  uint uVar1;
  
  if ((param_3 == 4) && (uVar1 = FUN_004be380(param_1,param_2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004be910 @ 0x004be910 (SporeApp(V2).c:90449)
undefined1 FUN_004be910(void *param_1, float *param_2, int param_3)
{
  uint uVar1;
  
  if ((param_3 == 4) && (uVar1 = FUN_004be2e0(param_1,param_2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004be950 @ 0x004be950 (SporeApp(V2).c:90462)
undefined1 FUN_004be950(void *param_1, float *param_2, int param_3)
{
  uint uVar1;
  
  if ((((param_3 == 0xc) && (uVar1 = FUN_004be2e0(param_1,param_2), (uVar1 & 0xff) != 0)) &&
      (uVar1 = FUN_004be2e0(param_1,param_2 + 1), (uVar1 & 0xff) != 0)) &&
     (uVar1 = FUN_004be2e0(param_1,param_2 + 2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004be9c0 @ 0x004be9c0 (SporeApp(V2).c:90477) [frame]
uint FUN_004be9c0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(ulong, 0xc)
#define local_8 GHIDRA_FVAR(ulong, 0x8)
  
  puVar1 = (uint *)(*(int *)((int)param_1 + 0x3aa4) * 0x1d8 +
                   *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98));
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  uVar2 = FUN_004be380(param_1,&local_8);
  if (((uVar2 & 0xff) != 0) && (uVar2 = FUN_004be380(param_1,&local_c), (uVar2 & 0xff) != 0)) {
    uVar2 = FUN_004bd850(local_8);
    *puVar1 = uVar2;
    uVar2 = UpdateInstanceFromOldIDs(local_c);
    puVar1[1] = uVar2;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_c
#undef local_8

// FUN_004bea50 @ 0x004bea50 (SporeApp(V2).c:90502) [frame]
uint FUN_004bea50(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  uint uVar2;
#define local_c GHIDRA_FARR(ulong, [2], 0xc)
  
  local_c[0] = 0xffffffff;
  uVar2 = FUN_004be380(param_1,local_c);
  if (((uVar2 & 0xff) == 0) || (0xff < local_c[0])) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_004be420(param_1,local_c[0]);
    uVar2 = local_c[0] * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98);
    if (*(int *)(uVar2 + 8) == -1) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x3aa4);
      *(undefined4 *)(uVar2 + 8) = uVar1;
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    else {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}
#undef local_c

// FUN_004bead0 @ 0x004bead0 (SporeApp(V2).c:90531)
uint FUN_004bead0(void *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(uVar1 + 0x90) < 8) {
    uVar2 = FUN_004be2e0(param_1,(float *)(uVar1 + 0x94 + *(int *)(uVar1 + 0x90) * 4));
    if ((uVar2 & 0xff) == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(uVar1 + 0xb4 + *(int *)(uVar1 + 0x90) * 4) =
           *(undefined4 *)((int)param_1 + 0x3aac);
      iVar3 = *(int *)(uVar1 + 0x90) + 1;
      *(int *)(uVar1 + 0x90) = iVar3;
      uVar1 = CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// FUN_004beb70 @ 0x004beb70 (SporeApp(V2).c:90561)
undefined1 FUN_004beb70(void *param_1, int param_2, int param_3)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(iVar2 + 0xd4) < 8) {
    uVar1 = FUN_004be8d0(param_1,(ulong *)(param_3 * *(int *)(iVar2 + 0xd4) + param_2),param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004bebd0 @ 0x004bebd0 (SporeApp(V2).c:90580)
undefined1 FUN_004bebd0(void *param_1, int param_2, int param_3)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(iVar2 + 0xd4) < 8) {
    uVar1 = FUN_004be950(param_1,(float *)(param_3 * *(int *)(iVar2 + 0xd4) + param_2),param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004bec30 @ 0x004bec30 (SporeApp(V2).c:90599)
uint FUN_004bec30(int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(int *)(param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)(param_1 + 0x3aa0) + 0x98);
  if (*(uint *)(uVar1 + 0xd4) < 8) {
    iVar2 = *(int *)(uVar1 + 0xd4) + 1;
    *(int *)(uVar1 + 0xd4) = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// namespace_OnBlockEnd @ 0x004bec80 (SporeApp(V2).c:90619)
undefined4 namespace_OnBlockEnd(int param_1)
{
  *(undefined4 *)(param_1 + 0x3aa4) = 0xffffffff;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_004beca0 @ 0x004beca0 (SporeApp(V2).c:90628)
short * FUN_004beca0(short *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  short sVar1;
  short *local_30;
  short *local_2c;
  short *local_28;
  short *local_1c;
  short *local_18;
  short *local_14;
  
  if ((uint)ABS(param_2) < 0x7f800001) {
    if (ABS(param_2) == INFINITY) {
      if (((uint)param_2 & 0x80000000) == 0) {
        local_28 = &DAT_013f0248;
      }
      else {
        local_28 = &DAT_013f0250;
      }
      local_2c = local_28;
      local_30 = param_1;
      do {
        sVar1 = *local_2c;
        *local_30 = sVar1;
        local_2c = local_2c + 1;
        local_30 = local_30 + 1;
      } while (sVar1 != 0);
    }
    else {
      FUN_0092d9b0((double)param_2,param_1,0x40,6,'\x01');
    }
  }
  else {
    if (((uint)param_2 & 0x80000000) == 0) {
      local_14 = &DAT_013f025c;
    }
    else {
      local_14 = &DAT_013f0264;
    }
    local_18 = local_14;
    local_1c = param_1;
    do {
      sVar1 = *local_18;
      *local_1c = sVar1;
      local_18 = local_18 + 1;
      local_1c = local_1c + 1;
    } while (sVar1 != 0);
  }
  return param_1;
}

// FUN_004bede0 @ 0x004bede0 (SporeApp(V2).c:90681) [vcall_this]
undefined1 FUN_004bede0(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), param_2,this);
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), param_3), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_004bee50 @ 0x004bee50 (SporeApp(V2).c:90696)
void FUN_004bee50(int *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  wchar_t *local_8;
  
  if (param_3 == '\0') {
    local_8 = L"false";
  }
  else {
    local_8 = L"true";
  }
  FUN_004bede0(local_8,param_1,param_2,local_8);
  return;
}

// FUN_004bee90 @ 0x004bee90 (SporeApp(V2).c:90713) [frame]
void FUN_004bee90(int *param_1, undefined4 param_2, ulong param_3)
{
  GHIDRA_FRAME(0x30);
  wchar_t *pwVar1;
  void *this;
#define local_2c GHIDRA_FARR(wchar_t, [20], 0x2c)
  
  pwVar1 = _ultow(param_3,local_2c,10);
  FUN_004bede0(this,param_1,param_2,pwVar1);
  return;
}
#undef local_2c

// FUN_004beec0 @ 0x004beec0 (SporeApp(V2).c:90727) [frame]
void FUN_004beec0(int *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(short, [10], 0x1c)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
  
  local_1c[0] = 0x30;
  local_1c[1] = 0x78;
  local_8 = 0;
  for (local_20 = 9; 1 < local_20; local_20 = local_20 + -1) {
    local_1c[local_20] = (-(ushort)((param_3 & 0xf) < 10) & 0xffd9) + 0x57 + ((ushort)param_3 & 0xf)
    ;
    param_3 = param_3 >> 4;
  }
  FUN_004bede0(param_2,param_1,param_2,local_1c);
  return;
}
#undef local_20
#undef local_1c
#undef local_8

// FUN_004bef40 @ 0x004bef40 (SporeApp(V2).c:90748) [frame]
void FUN_004bef40(int *param_1, void *param_2, double param_3_)
{
  GHIDRA_FRAME(0x88);
  float param_3 = (float)param_3_;
  short *psVar1;
#define local_84 GHIDRA_FARR(short, [64], 0x84)
  
  psVar1 = FUN_004beca0(local_84,param_3);
  FUN_004bede0(param_2,param_1,param_2,psVar1);
  return;
}
#undef local_84

// FUN_004bef80 @ 0x004bef80 (SporeApp(V2).c:90761) [frame, vcall_this]
undefined1 FUN_004bef80(int *param_1, undefined4 param_2, float *param_3)
{
  GHIDRA_FRAME(0x88);
  char cVar1;
  short *psVar2;
#define local_84 GHIDRA_FARR(short, [64], 0x84)
  
  cVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), param_2);
  if (cVar1 != '\0') {
    psVar2 = FUN_004beca0(local_84,*param_3);
    cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), psVar2);
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), &DAT_013f027c), cVar1 != '\0')) {
      psVar2 = FUN_004beca0(local_84,param_3[1]);
      cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), psVar2);
      if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), &DAT_013f027c), cVar1 != '\0'))
      {
        psVar2 = FUN_004beca0(local_84,param_3[2]);
        cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), psVar2);
        if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), param_2), cVar1 != '\0')) {
          return 1;
        }
      }
    }
  }
  return 0;
}
#undef local_84

// FUN_004bf0a0 @ 0x004bf0a0 (SporeApp(V2).c:90790) [code_label, frame, vcall_this]
uint FUN_004bf0a0(int *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x828);
  extern uint LAB_004bf298();
  char cVar1;
  uint uVar2;
  char *pcVar3;
#define local_828 GHIDRA_FVAR(uint, 0x828)
#define local_824 GHIDRA_FARR(short, [2], 0x824)
#define local_820 GHIDRA_FARR(short, [2], 0x820)
#define local_81c GHIDRA_FVAR(uint, 0x81c)
#define local_818 GHIDRA_FVAR(uint, 0x818)
#define local_814 GHIDRA_FARR(char, [2048], 0x814)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  local_8 = param_2;
  local_14 = param_2 + param_3;
  local_d = '\0';
  pcVar3 = local_814;
  while (local_c = pcVar3, local_8 < local_14) {
    if (&local_14 < local_c + 2) {
      local_820[0] = (short)local_c - (short)local_814;
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_820,2);
      if ((uVar2 & 0xff) == 0) {
        return uVar2 & 0xffffff00;
      }
      cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_814,(int)local_c - (int)local_814);
      uVar2 = 0;
      if (cVar1 == '\0') return uVar2 & 0xffffff00;
      local_c = local_814;
    }
    local_818 = 0;
    if ((int)local_14 - (int)local_8 < 0xff) {
      local_828 = (int)local_14 - (int)local_8;
    }
    else {
      local_828 = 0xff;
    }
    local_81c = local_828;
    for (; (local_818 < local_828 && (local_8[local_818] == local_d)); local_818 = local_818 + 1) {
    }
    if (local_818 < 3) {
      *local_c = *local_8;
      local_d = *local_c;
      local_8 = local_8 + 1;
      pcVar3 = local_c + 1;
      if (local_d == -2) {
        local_c[1] = '\0';
        pcVar3 = local_c + 2;
      }
    }
    else {
      *local_c = -2;
      local_c[1] = (char)local_818;
      local_8 = local_8 + local_818;
      pcVar3 = local_c + 2;
    }
  }
  pcVar3 = local_814;
  if (pcVar3 < local_c) {
    local_824[0] = (short)local_c - (short)local_814;
    uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_824,2);
    if ((uVar2 & 0xff) != 0) {
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_814,(int)local_c - (int)local_814);
      pcVar3 = (char *)(uVar2 & 0xff);
      uVar2 = 0;
      if (pcVar3 != (char *)0x0) goto LAB_004bf298;
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
LAB_004bf298: ;
    uVar2 = CONCAT31((int3)((uint)pcVar3 >> 8),1);
  }
  return uVar2;
}
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_004bf2a0 @ 0x004bf2a0 (SporeApp(V2).c:90872) [frame, vcall_this]
uint FUN_004bf2a0(int *param_1, byte *param_2, int param_3)
{
  GHIDRA_FRAME(0x818);
  byte bVar1;
  uint uVar2;
#define local_818 GHIDRA_FARR(ushort, [2], 0x818)
#define local_814 GHIDRA_FVAR(byte *, 0x814)
#define local_80d GHIDRA_FVAR(byte, 0x80d)
#define local_c GHIDRA_FVAR(byte *****, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
  
  local_c = (byte *****)&local_c;
  local_8 = param_2;
  local_814 = param_2 + param_3;
  local_80d = 0;
  do {
    if (local_814 <= local_8) {
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    if ((byte ******)local_c == &local_c) {
      uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_818,2);
      if (uVar2 != 2) {
        return uVar2 & 0xffffff00;
      }
      if ((local_818[0] == 0) || (0x800 < local_818[0])) {
        return 0;
      }
      local_c = (byte *****)((int)&local_c - (uint)local_818[0]);
      uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_c,local_818[0]);
      if (uVar2 != local_818[0]) {
        return uVar2 & 0xffffff00;
      }
    }
    if (*(byte *)local_c == 0xfe) {
      local_c = (byte *****)((int)local_c + 1);
      if (&local_c <= local_c) {
        return 0;
      }
      if (*(byte *)local_c == 0) {
        *local_8 = 0xfe;
        local_80d = 0xfe;
        local_8 = local_8 + 1;
      }
      else {
        bVar1 = *(byte *)local_c;
        if ((int)local_814 - (int)local_8 < (int)(uint)bVar1) {
          return (uint)local_c & 0xffffff00;
        }
        memset(local_8,(uint)local_80d,(uint)bVar1);
        local_8 = local_8 + bVar1;
      }
    }
    else {
      *local_8 = *(byte *)local_c;
      local_80d = *local_8;
      local_8 = local_8 + 1;
    }
    local_c = (byte *****)((int)local_c + 1);
  } while( true );
}
#undef local_818
#undef local_814
#undef local_80d
#undef local_c
#undef local_8

// FUN_004bf430 @ 0x004bf430 (SporeApp(V2).c:90935) [frame, vcall_this]
uint FUN_004bf430(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_20,8);
  if ((((uVar1 == 8) && (local_20 == -0x544baa49)) && (8 < local_1c)) && (local_1c < 0xb)) {
    if (local_1c < 10) {
      uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_14,0xc);
      if (uVar1 != 0xc) {
        return uVar1 & 0xffffff00;
      }
      local_8 = 0;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_14,0x10);
      if (uVar1 != 0x10) {
        return uVar1 & 0xffffff00;
      }
    }
    if (((local_14 < 0x101) && (local_10 < 0x1001)) && (local_c < 0x401)) {
      FUN_004c0350((void *)(param_2 + 0x98),local_14);
      FUN_004cd3c0((void *)(param_2 + 0xac),local_10);
      FUN_004c0410((void *)(param_2 + 0xc0),local_10);
      FUN_004cd3c0((void *)(param_2 + 0xd4),local_c);
      FUN_004afc80((void *)(param_2 + 0xe8),local_c);
      FUN_004afc80((void *)(param_2 + 0xfc),local_c);
      FUN_004c0480((void *)(param_2 + 0x114),local_8);
      memset((void *)(param_2 + 0x18),0,0x80);
      local_18 = 0x80;
      if (local_1c < 8) {
        local_18 = 0x44;
      }
      uVar1 = FUN_004bf2a0(param_1,(byte *)(param_2 + 0x18),local_18);
      if ((uVar1 & 0xff) == 0) {
        uVar1 = uVar1 & 0xffffff00;
      }
      else {
        uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)(param_2 + 0x98),local_14 * 0x8c);
        if (uVar1 == local_14 * 0x8c) {
          uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)(param_2 + 0xac),local_10 << 2);
          if (uVar1 == local_10 << 2) {
            uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)(param_2 + 0xc0),local_10);
            if (uVar1 == local_10) {
              uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)(param_2 + 0xd4),local_c << 2);
              if (uVar1 == local_c << 2) {
                uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)(param_2 + 0xe8),local_c << 2)
                ;
                if (uVar1 == local_c << 2) {
                  uVar1 = (**(code **)(*param_1 + 0x30))
                                    ((void *)(param_1), *(undefined4 *)(param_2 + 0xfc),local_c << 2);
                  if (uVar1 == local_c << 2) {
                    uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 0x110,4);
                    if (uVar1 == 4) {
                      uVar1 = 0;
                      if ((local_1c < 10) ||
                         (uVar1 = (**(code **)(*param_1 + 0x30))
                                            ((void *)(param_1), *(undefined4 *)(param_2 + 0x114),local_8 * 0x38),
                         uVar1 == local_8 * 0x38)) {
                        uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
                      }
                      else {
                        uVar1 = uVar1 & 0xffffff00;
                      }
                    }
                    else {
                      uVar1 = uVar1 & 0xffffff00;
                    }
                  }
                  else {
                    uVar1 = uVar1 & 0xffffff00;
                  }
                }
                else {
                  uVar1 = uVar1 & 0xffffff00;
                }
              }
              else {
                uVar1 = uVar1 & 0xffffff00;
              }
            }
            else {
              uVar1 = uVar1 & 0xffffff00;
            }
          }
          else {
            uVar1 = uVar1 & 0xffffff00;
          }
        }
        else {
          uVar1 = uVar1 & 0xffffff00;
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004bf770 @ 0x004bf770 (SporeApp(V2).c:91048) [frame, vcall_this]
uint FUN_004bf770(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint3 uVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c = 0xabb455b7;
  local_18 = 10;
  local_14 = (*(int *)(param_2 + 0x9c) - *(int *)(param_2 + 0x98)) / 0x8c;
  local_10 = *(int *)(param_2 + 0xb0) - *(int *)(param_2 + 0xac) >> 2;
  local_c = *(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8) >> 2;
  local_8 = (*(int *)(param_2 + 0x118) - *(int *)(param_2 + 0x114)) / 0x38;
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_1c,8);
  if (((uVar1 & 0xff) == 0) ||
     (uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_14,0x10), (uVar1 & 0xff) == 0)) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_004bf0a0(param_1,(char *)(param_2 + 0x18),0x80);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0x98),local_14 * 0x8c);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0xac),local_10 << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0xc0),local_10);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0xd4),local_c << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0xe8),local_c << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0xfc),local_c << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x110,4);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0x114),local_8 * 0x38);
  uVar2 = (uint3)(uVar1 >> 8);
  if ((uVar1 & 0xff) == 0) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004bf9f0 @ 0x004bf9f0 (SporeApp(V2).c:91113) [frame, vcall_this]
uint FUN_004bf9f0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint3 uVar2;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = FUN_004b0010(this,param_2);
  if (local_10 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_1c,8);
    if ((((uVar1 == 8) && (local_1c == 0x48657ed3)) && (2 < local_18)) && (local_18 < 6)) {
      uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_c,8);
      if (((uVar1 == 8) && (local_c < 0x401)) && (local_8 < 0x81)) {
        FUN_004afd00((void *)(local_10 + 0x98),local_c);
        memset((void *)(local_10 + 0x18),0,0x80);
        local_14 = 0x80;
        if (local_18 < 5) {
          local_14 = 0x44;
        }
        uVar1 = FUN_004bf2a0(param_1,(byte *)(local_10 + 0x18),local_14);
        if ((uVar1 & 0xff) == 0) {
          uVar1 = uVar1 & 0xffffff00;
        }
        else {
          uVar1 = FUN_004bf2a0(param_1,*(byte **)(local_10 + 0x98),local_c * 0x1d8);
          uVar2 = (uint3)(uVar1 >> 8);
          if ((uVar1 & 0xff) == 0) {
            uVar1 = (uint)uVar2 << 8;
          }
          else {
            uVar1 = CONCAT31(uVar2,1);
          }
        }
      }
      else {
        uVar1 = uVar1 & 0xffffff00;
      }
    }
    else {
      uVar1 = uVar1 & 0xffffff00;
    }
  }
  return uVar1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004bfb20 @ 0x004bfb20 (SporeApp(V2).c:91168) [frame, vcall_this]
uint FUN_004bfb20(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint3 uVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  local_10 = FUN_004b0010(this,param_2);
  if (local_10 == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = 0x48657ed3;
    local_14 = 5;
    local_c[0] = (*(int *)(local_10 + 0x9c) - *(int *)(local_10 + 0x98)) / 0x1d8;
    local_c[1] = 0;
    uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_18,8);
    if (((uVar1 & 0xff) != 0) &&
       (uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_c,8), (uVar1 & 0xff) != 0)) {
      uVar1 = FUN_004bf0a0(param_1,(char *)(local_10 + 0x18),0x80);
      if ((uVar1 & 0xff) == 0) {
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_004bf0a0(param_1,*(char **)(local_10 + 0x98),local_c[0] * 0x1d8);
      uVar2 = (uint3)(uVar1 >> 8);
      if ((uVar1 & 0xff) == 0) {
        return (uint)uVar2 << 8;
      }
      return CONCAT31(uVar2,1);
    }
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004bfc10 @ 0x004bfc10 (SporeApp(V2).c:91208)
void FUN_004bfc10(int param_1)
{
  FUN_004bfc40(*(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4),param_1,4);
  return;
}

// FUN_004bfc40 @ 0x004bfc40 (SporeApp(V2).c:91217)
uint * FUN_004bfc40(void *this, int param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 local_3c;
  int local_14;
  uint *local_10;
  
  uVar1 = (param_1 + 3U & 0xfffffffc) + 8 +
          (-(uint)((*(uint *)(*(int *)this + 0x10) & 0x40000000) != 0) & 4);
  if ((*(int *)this != 0) && ((int)uVar1 <= *(int *)(*(int *)this + 8))) {
    puVar2 = (uint *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 4));
    if ((int)uVar1 < 9) {
      return (uint *)(*(int *)this + 0x18);
    }
    local_10 = *(uint **)(*(int *)this + 0xc);
    local_14 = 0;
    while ((local_10 < puVar2 && ((int)(local_14 + uVar1) < *(int *)(*(int *)this + 8)))) {
      if ((int)*local_10 < 0) {
LAB_004bffb1: ;
        local_10 = (uint *)((*local_10 & 0x3fffffff) + (int)local_10);
      }
      else {
        puVar3 = (uint *)((*local_10 & 0x3fffffff) + (int)local_10);
        if ((puVar2 <= puVar3) || ((int)*puVar3 < 0)) {
          local_14 = (*local_10 & 0x3fffffff) + local_14;
          puVar3 = (uint *)((int)local_10 + param_2 + 7 & ~(param_2 - 1));
          puVar5 = puVar3 + -2;
          if ((int)puVar5 + uVar1 < (*local_10 & 0x3fffffff) + (int)local_10) {
            iVar4 = (int)puVar5 - (int)local_10;
            if (0 < iVar4) {
              if ((*(uint *)(*(int *)this + 0x10) & 0x40000000) == 0) {
                puVar3[-1] = local_10[1];
                *puVar5 = (*local_10 & 0x3fffffff) - iVar4;
                *(uint *)puVar3[-1] =
                     *(uint *)puVar3[-1] & 0xc0000000 |
                     (*(uint *)puVar3[-1] & 0x3fffffff) + iVar4 & 0x3fffffff;
              }
              else {
                if ((*(uint *)local_10[1] & 0x40000000) == 0) {
                  local_3c = 0;
                }
                else {
                  local_3c = *(undefined4 *)
                              ((local_10[1] - 4) + (*(uint *)local_10[1] & 0x3fffffff));
                }
                puVar3[-1] = local_10[1];
                *puVar5 = (*local_10 & 0x3fffffff) - iVar4;
                *(uint *)puVar3[-1] =
                     *(uint *)puVar3[-1] & 0xc0000000 |
                     (*(uint *)puVar3[-1] & 0x3fffffff) + iVar4 & 0x3fffffff;
                if ((*(int *)puVar3[-1] < 0) || (puVar3[-1] == *(int *)this + 0x10U)) {
                  *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) - iVar4;
                }
                *(undefined4 *)((puVar3[-1] - 4) + (*(uint *)puVar3[-1] & 0x3fffffff)) = local_3c;
              }
            }
            iVar4 = (*puVar5 & 0x3fffffff) - uVar1;
            if (0x27 < iVar4) {
              *puVar5 = *puVar5 & 0xc0000000 | uVar1 & 0x3fffffff;
              piVar6 = (int *)((*puVar5 & 0x3fffffff) + (int)puVar5);
              *piVar6 = iVar4;
              piVar6[1] = (int)puVar5;
            }
            if (*(uint **)(*(int *)this + 0xc) == local_10) {
              *(uint *)(*(int *)this + 0xc) = (*puVar5 & 0x3fffffff) + (int)puVar5;
            }
            *(uint *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) - (*puVar5 & 0x3fffffff);
            *puVar5 = *puVar5 | 0x80000000;
            if ((*(uint *)(*(int *)this + 0x10) & 0x40000000) == 0) {
              return puVar3;
            }
            *puVar5 = *puVar5 | 0x40000000;
            *(void **)((int)puVar3 + ((*puVar5 & 0x3fffffff) - 0xc)) = this;
            return puVar3;
          }
          goto LAB_004bffb1;
        }
        puVar5 = (uint *)((*puVar3 & 0x3fffffff) + (int)puVar3);
        if (puVar5 < puVar2) {
          puVar5[1] = (uint)local_10;
        }
        *local_10 = *local_10 + *puVar3;
      }
    }
  }
  if (param_2 < 8) {
    puVar2 = (uint *)FUN_009289f0(DAT_016c8b44,uVar1,0);
  }
  else {
    puVar2 = FUN_00928a30(DAT_016c8b44,uVar1,param_2,0,0);
  }
  return puVar2;
}

// FUN_004c0020 @ 0x004c0020 (SporeApp(V2).c:91319) [ci_lift, frame]
uint * FUN_004c0020_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x58);
  int *this;
  bool bVar1;
  uint *_Dst;
#define local_54 GHIDRA_FVAR(size_t *, 0x54)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  this = *(int **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4);
  if ((param_1 < (int *)(*this + 0x10U)) || ((int *)(*this + 0x10 + *(int *)(*this + 4)) <= param_1)
     ) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _Dst = FUN_004bfc40(this,param_2,4);
    local_8 = param_1[-2] & 0x3fffffff;
    if (param_2 < local_8) {
      local_54 = &param_2;
    }
    else {
      local_54 = &local_8;
    }
    memcpy(_Dst,param_1,*local_54);
    FUN_004bcab0(this,(uint)param_1);
  }
  else {
    _Dst = (uint *)FUN_00928a80(DAT_016c8b44,param_1,param_2,0);
  }
  return _Dst;
}
#undef local_54
#undef local_8

// FUN_004c0100 @ 0x004c0100 (SporeApp(V2).c:91356)
void FUN_004c0100(uint param_1)
{
  FUN_004bcab0(*(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4),param_1);
  return;
}

// FUN_004c0130 @ 0x004c0130 (SporeApp(V2).c:91365) [vcall_this]
int * FUN_004c0130(void)
{
  undefined4 *puVar1;
  int *local_10;
  
  puVar1 = FUN_00926020(8,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_10 = (int *)0x0;
  }
  else {
    local_10 = FUN_004bbfb0(puVar1);
  }
  (**(code **)(*local_10 + 0x10))((void *)(local_10));
  return local_10;
}

// FUN_004c0190 @ 0x004c0190 (SporeApp(V2).c:91384)
undefined4 FUN_004c0190(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 4);
  LOCK();
  uVar1 = *puVar2;
  *puVar2 = *puVar2;
  UNLOCK();
  return uVar1;
}

// FUN_004c01b0 @ 0x004c01b0 (SporeApp(V2).c:91400) [frame]
int * FUN_004c01b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x100;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_004c0210 @ 0x004c0210 (SporeApp(V2).c:91417)
undefined4 * FUN_004c0210(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013effa8;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_004c0250 @ 0x004c0250 (SporeApp(V2).c:91430)
void FUN_004c0250(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_40;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1d8) < param_1) {
    if (param_1 == 0) {
      local_40 = (void *)0x0;
    }
    else {
      local_40 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1d8,4,0);
    }
    FUN_004b03f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_40;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0x1d8) * 0x1d8 + (int)local_40);
    *(uint *)((int)this + 8) = param_1 * 0x1d8 + *(int *)this;
  }
  return;
}

// FUN_004c0350 @ 0x004c0350 (SporeApp(V2).c:91459) [frame]
void FUN_004c0350(void *this, uint param_1)
{
  GHIDRA_FRAME(0x90);
#define local_90 GHIDRA_FARR(undefined2, [70], 0x90)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x8c) < param_1) {
    FUN_004c0bd0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x8c,local_90);
  }
  else {
    FUN_004c0680(this,(undefined4 *)(param_1 * 0x8c + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_90

// FUN_004c0410 @ 0x004c0410 (SporeApp(V2).c:91477) [ci_lift, frame, unknown_ret]
undefined4 FUN_004c0410_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_5 GHIDRA_FVAR(byte, 0x5)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    local_5 = 0;
    FUN_004c10e0(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 &local_5);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5

// FUN_004c0480 @ 0x004c0480 (SporeApp(V2).c:91495) [frame]
void FUN_004c0480(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
#define local_3c GHIDRA_FARR(undefined4, [14], 0x3c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    FUN_004c1520(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x38,local_3c);
  }
  else {
    FUN_004c0730(this,(undefined4 *)(param_1 * 0x38 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_3c

// FUN_004c0500 @ 0x004c0500 (SporeApp(V2).c:91513) [vcall_this]
undefined4 FUN_004c0500(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3e1c247,this);
  }
  return uVar1;
}

// FUN_004c0530 @ 0x004c0530 (SporeApp(V2).c:91529) [ci_lift, regvars, stackref]
undefined4 * FUN_004c0530_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_004c09e0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_004c0570 @ 0x004c0570 (SporeApp(V2).c:91539) [frame]
int * FUN_004c0570(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = (int)this + 0x18;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_14 = (int)this + 0xc;
  *(int *)((int)this + 0x10) = local_8;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x400;
  local_18 = param_2;
  FUN_0042bfa0(this,param_1,&local_18);
  return this;
}
#undef local_18
#undef local_14
#undef local_8

// FUN_004c0600 @ 0x004c0600 (SporeApp(V2).c:91562)
uint * FUN_004c0600(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0x18;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 6] < *param_3) {
      param_1 = param_1 + iVar1 * 6 + 6;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_004c0680 @ 0x004c0680 (SporeApp(V2).c:91581)
undefined4 * FUN_004c0680(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x23) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0x23; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0x23;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0x23)
  {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x8c) * -0x8c
  ;
  return param_1;
}

// FUN_004c0730 @ 0x004c0730 (SporeApp(V2).c:91614)
undefined4 * FUN_004c0730(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0xe) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0xe;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0xe) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x38) * -0x38
  ;
  return param_1;
}

// FUN_004c07e0 @ 0x004c07e0 (SporeApp(V2).c:91646)
void FUN_004c07e0(uint *param_1, uint *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *local_bc;
  uint *local_b8;
  uint *local_9c;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = ((int)param_2 - (int)param_1) / 0x18; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_004c1920(param_1,param_2,local_8 * 2 + -2,param_3);
    if (((int)param_2 - (int)param_1) / 0x18 < 0x1d) {
      FUN_004c1b80(param_1,param_2);
    }
    else {
      FUN_004c1b80(param_1,param_1 + 0xa8);
      for (local_9c = param_1 + 0xa8; local_9c != param_2; local_9c = local_9c + 6) {
        local_bc = local_9c;
        uVar1 = *local_9c;
        uVar2 = local_9c[1];
        uVar3 = local_9c[2];
        uVar4 = local_9c[3];
        uVar5 = local_9c[4];
        uVar6 = local_9c[5];
        puVar7 = local_9c;
        while (local_b8 = puVar7 + -6, uVar1 < *local_b8) {
          *local_bc = *local_b8;
          local_bc[1] = puVar7[-5];
          local_bc[2] = puVar7[-4];
          local_bc[3] = puVar7[-3];
          local_bc[4] = puVar7[-2];
          local_bc[5] = puVar7[-1];
          local_bc = local_bc + -6;
          puVar7 = local_b8;
        }
        *local_bc = uVar1;
        local_bc[1] = uVar2;
        local_bc[2] = uVar3;
        local_bc[3] = uVar4;
        local_bc[4] = uVar5;
        local_bc[5] = uVar6;
      }
    }
  }
  return;
}

// FUN_004c09e0 @ 0x004c09e0 (SporeApp(V2).c:91706) [frame]
int * FUN_004c09e0(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = FUN_00939950(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = FUN_00939950(*(int *)((int)this + 4),
                           *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this >> 1) << 1;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        FUN_004c1c80(this,local_10);
        local_c = FUN_00939950(*(int *)this + local_8 * 2,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    FUN_004c1c80(this,local_8 + local_c);
    local_c = FUN_00939950(*(int *)this + local_8 * 2,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 * 2 + local_c * 2;
  }
  return this;
}
#undef local_38
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004c0b80 @ 0x004c0b80 (SporeApp(V2).c:91752) [ci_lift, unknown_ret]
undefined4 FUN_004c0b80_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004c0bd0 @ 0x004c0bd0 (SporeApp(V2).c:91765) [frame]
void FUN_004c0bd0(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x180);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_180 GHIDRA_FVAR(void *, 0x180)
#define local_17c GHIDRA_FVAR(uint, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(void *, 0xf4)
#define local_f0 GHIDRA_FVAR(void *, 0xf0)
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_d8 GHIDRA_FVAR(void *, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined2 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined2 *, 0xd0)
#define local_cc GHIDRA_FVAR(undefined2 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined2 *, 0xc8)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(void *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FARR(undefined4, [37], 0x9c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x8c) < param_2) {
    local_ac = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    if (local_ac == 0) {
      local_178 = 1;
    }
    else {
      local_178 = local_ac << 1;
    }
    local_b4 = local_178;
    if (local_ac + param_2 < local_178) {
      local_17c = local_178;
    }
    else {
      local_17c = local_ac + param_2;
    }
    local_a4 = local_17c;
    if (local_17c == 0) {
      local_180 = (void *)0x0;
    }
    else {
      local_180 = (void *)FUN_0042dee0((int)this + 0xc,local_17c * 0x8c,4,0);
    }
    local_b0 = local_180;
    local_a8 = FUN_004c1ce0(*(undefined2 **)this,(undefined2 *)param_1,local_180);
    FUN_004c2320(local_a8,param_2,param_3);
    local_a8 = FUN_004c1ce0((undefined2 *)param_1,*(undefined2 **)((int)this + 4),
                            (void *)(param_2 * 0x8c + (int)local_a8));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_b0;
    *(void **)((int)this + 4) = local_a8;
    *(void **)((int)this + 8) = (void *)(local_a4 * 0x8c + (int)local_b0);
  }
  else if (param_2 != 0) {
    FUN_0047b950(local_9c,param_3);
    local_a0 = (*(int *)((int)this + 4) - (int)param_1) / 0x8c;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_a0) {
      local_d8 = *(void **)((int)this + 4);
      local_d4 = *(undefined2 **)((int)this + 4);
      local_d0 = (undefined2 *)(*(int *)((int)this + 4) + param_2 * -0x8c);
      local_cc = local_d0;
      local_c8 = local_d4;
      local_c4 = local_d8;
      FUN_004c22a0(local_bc,local_d0,local_d4,local_d8);
      *(uint *)((int)this + 4) = param_2 * 0x8c + *(int *)((int)this + 4);
      local_e4 = local_8;
      local_e0 = local_8 + param_2 * -0x23;
      while (local_e0 != param_1) {
        local_e0 = local_e0 + -0x23;
        local_e4 = local_e4 + -0x23;
        puVar2 = local_e0;
        puVar3 = local_e4;
        for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_e8 = param_1; local_e8 != param_1 + param_2 * 0x23; local_e8 = local_e8 + 0x23) {
        puVar2 = local_9c;
        puVar3 = local_e8;
        for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      local_f4 = *(void **)((int)this + 4);
      local_f0 = local_f4;
      FUN_004c2320(local_f4,param_2 - local_a0,(undefined2 *)local_9c);
      *(uint *)((int)this + 4) = (param_2 - local_a0) * 0x8c + *(int *)((int)this + 4);
      FUN_004c22a0(&local_f8,(undefined2 *)param_1,(undefined2 *)local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_a0 * 0x8c + *(int *)((int)this + 4);
      for (local_118 = param_1; local_118 != local_8; local_118 = local_118 + 0x23) {
        puVar2 = local_9c;
        puVar3 = local_118;
        for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_180
#undef local_17c
#undef local_178
#undef local_118
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_8

// FUN_004c10e0 @ 0x004c10e0 (SporeApp(V2).c:91891) [frame]
void FUN_004c10e0(void *this, void *param_1, uint param_2, byte *param_3)
{
  GHIDRA_FRAME(0xe8);
  void *pvVar1;
  int iVar2;
#define local_e8 GHIDRA_FVAR(void *, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_86 GHIDRA_FVAR(undefined1, 0x86)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(byte, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    FUN_004c6ae0(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004c6b30(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(uint)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      FUN_004c6ae0(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      FUN_004c6b30(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(uint)local_9,local_8 - (int)param_1);
    }
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a6
#undef local_a5
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_86
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004c1520 @ 0x004c1520 (SporeApp(V2).c:92041) [frame]
void FUN_004c1520(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x138);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_138 GHIDRA_FVAR(void *, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [14], 0x40)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    local_50 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_50 == 0) {
      local_130 = 1;
    }
    else {
      local_130 = local_50 << 1;
    }
    local_58 = local_130;
    if (local_50 + param_2 < local_130) {
      local_134 = local_130;
    }
    else {
      local_134 = local_50 + param_2;
    }
    local_48 = local_134;
    if (local_134 == 0) {
      local_138 = (void *)0x0;
    }
    else {
      local_138 = (void *)FUN_0042dee0((int)this + 0xc,local_134 * 0x38,4,0);
    }
    local_54 = local_138;
    local_4c = FUN_004c1d80(*(undefined4 **)this,param_1,local_138);
    FUN_004c2400(local_4c,param_2,param_3);
    local_4c = FUN_004c1d80(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x38 + (int)local_4c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_54;
    *(void **)((int)this + 4) = local_4c;
    *(void **)((int)this + 8) = (void *)(local_48 * 0x38 + (int)local_54);
  }
  else if (param_2 != 0) {
    FUN_0047bb70(local_40,param_3);
    local_44 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_44) {
      FUN_004c2380(local_60,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x38),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x38 + *(int *)((int)this + 4);
      local_88 = local_8;
      local_84 = local_8 + param_2 * -0xe;
      while (local_84 != param_1) {
        local_84 = local_84 + -0xe;
        local_88 = local_88 + -0xe;
        puVar2 = local_84;
        puVar3 = local_88;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_8c = param_1; local_8c != param_1 + param_2 * 0xe; local_8c = local_8c + 0xe) {
        puVar2 = local_40;
        puVar3 = local_8c;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      FUN_004c2400(*(void **)((int)this + 4),param_2 - local_44,local_40);
      *(uint *)((int)this + 4) = (param_2 - local_44) * 0x38 + *(int *)((int)this + 4);
      FUN_00475c60(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_44 * 0x38 + *(int *)((int)this + 4);
      for (local_cc = param_1; local_cc != local_8; local_cc = local_cc + 0xe) {
        puVar2 = local_40;
        puVar3 = local_cc;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef local_cc
#undef local_8c
#undef local_88
#undef local_84
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_8

// FUN_004c1920 @ 0x004c1920 (SporeApp(V2).c:92151) [ci_lift, frame]
void FUN_004c1920_ghidra(uint *param_1, uint *param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x38);
  undefined1 param_4 = (undefined1)param_4_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0x18 && (0 < param_3))) {
    puVar8 = param_2 + -6;
    local_18 = param_1 + (((int)param_2 - (int)param_1) / 0x30) * 6;
    if (*param_1 < *local_18) {
      if ((*puVar8 <= *local_18) && (local_18 = puVar8, *puVar8 <= *param_1)) {
        local_18 = param_1;
      }
    }
    else if (*param_1 < *puVar8) {
      local_18 = param_1;
    }
    else if (*local_18 < *puVar8) {
      local_18 = puVar8;
    }
    uVar1 = *local_18;
    local_38 = param_2;
    local_34 = param_1;
    while( true ) {
      for (; *local_34 < uVar1; local_34 = local_34 + 6) {
      }
      do {
        puVar8 = local_38;
        local_38 = puVar8 + -6;
      } while (uVar1 < *local_38);
      if (local_38 <= local_34) break;
      uVar2 = *local_34;
      uVar3 = local_34[1];
      uVar4 = local_34[2];
      uVar5 = local_34[3];
      uVar6 = local_34[4];
      uVar7 = local_34[5];
      *local_34 = *local_38;
      local_34[1] = puVar8[-5];
      local_34[2] = puVar8[-4];
      local_34[3] = puVar8[-3];
      local_34[4] = puVar8[-2];
      local_34[5] = puVar8[-1];
      *local_38 = uVar2;
      puVar8[-5] = uVar3;
      puVar8[-4] = uVar4;
      puVar8[-3] = uVar5;
      puVar8[-2] = uVar6;
      puVar8[-1] = uVar7;
      local_34 = local_34 + 6;
    }
    param_3 = param_3 + -1;
    FUN_004c1920(local_34,param_2,param_3,param_4);
    param_2 = local_34;
  }
  if (param_3 == 0) {
    FUN_004c1e20(param_1,param_2,param_2);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_18

// FUN_004c1b80 @ 0x004c1b80 (SporeApp(V2).c:92223)
void FUN_004c1b80(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 6, local_10 != param_2) {
      uVar1 = *local_10;
      uVar2 = local_c[7];
      uVar3 = local_c[8];
      uVar4 = local_c[9];
      uVar5 = local_c[10];
      uVar6 = local_c[0xb];
      local_8 = local_10;
      for (; (local_8 != param_1 && (uVar1 < *local_c)); local_c = local_c + -6) {
        *local_8 = *local_c;
        local_8[1] = local_c[1];
        local_8[2] = local_c[2];
        local_8[3] = local_c[3];
        local_8[4] = local_c[4];
        local_8[5] = local_c[5];
        local_8 = local_8 + -6;
      }
      *local_8 = uVar1;
      local_8[1] = uVar2;
      local_8[2] = uVar3;
      local_8[3] = uVar4;
      local_8[4] = uVar5;
      local_8[5] = uVar6;
      local_c = local_10;
    }
  }
  return;
}

// FUN_004c1c80 @ 0x004c1c80 (SporeApp(V2).c:92269)
void FUN_004c1c80(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_004c1ff0(this,param_1 - uVar1,0);
  }
  return;
}

// FUN_004c1ce0 @ 0x004c1ce0 (SporeApp(V2).c:92286)
void * FUN_004c1ce0(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_2c;
  void *local_24;
  undefined2 *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x46) {
    if (local_24 != (void *)0x0) {
      FUN_0047b950(local_24,local_20);
    }
    local_24 = (void *)((int)local_24 + 0x8c);
  }
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x46) {
  }
  return local_24;
}

// FUN_004c1d80 @ 0x004c1d80 (SporeApp(V2).c:92307)
void * FUN_004c1d80(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_58;
  void *local_50;
  undefined4 *local_4c;
  
  local_50 = param_3;
  for (local_4c = param_1; local_4c != param_2; local_4c = local_4c + 0xe) {
    if (local_50 != (void *)0x0) {
      FUN_0047bb70(local_50,local_4c);
    }
    local_50 = (void *)((int)local_50 + 0x38);
  }
  for (local_58 = param_1; local_58 != param_2; local_58 = local_58 + 0xe) {
  }
  return local_50;
}

// FUN_004c1e20 @ 0x004c1e20 (SporeApp(V2).c:92328) [ci_lift]
void FUN_004c1e20_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_3c;
  uint *local_8;
  
  FUN_004c2460((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 6) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      uVar4 = local_8[3];
      uVar5 = local_8[4];
      uVar6 = local_8[5];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      local_8[3] = param_1[3];
      local_8[4] = param_1[4];
      local_8[5] = param_1[5];
      FUN_004c2520((int)param_1,0,((int)param_2 - (int)param_1) / 0x18,0,uVar1,uVar2,uVar3,uVar4,
                   uVar5,uVar6);
    }
  }
  for (local_3c = param_2; 1 < ((int)local_3c - (int)param_1) / 0x18; local_3c = local_3c + -6) {
    uVar1 = local_3c[-6];
    uVar2 = local_3c[-5];
    uVar3 = local_3c[-4];
    uVar4 = local_3c[-3];
    uVar5 = local_3c[-2];
    uVar6 = local_3c[-1];
    local_3c[-6] = *param_1;
    local_3c[-5] = param_1[1];
    local_3c[-4] = param_1[2];
    local_3c[-3] = param_1[3];
    local_3c[-2] = param_1[4];
    local_3c[-1] = param_1[5];
    FUN_004c2520((int)param_1,0,((int)local_3c - (int)param_1) / 0x18 + -1,0,uVar1,uVar2,uVar3,uVar4
                 ,uVar5,uVar6);
  }
  return;
}

// FUN_004c1ff0 @ 0x004c1ff0 (SporeApp(V2).c:92380) [frame]
int * FUN_004c1ff0(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x38);
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 *puVar1;
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  local_c = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_30 = 8;
    }
    else {
      local_30 = local_c * 2;
    }
    local_14 = local_30;
    if (local_30 < local_10) {
      local_34 = &local_10;
    }
    else {
      local_34 = &local_14;
    }
    FUN_004c26d0(this,*local_34);
  }
  if (param_1 != 0) {
    local_20 = (undefined2 *)(*(int *)((int)this + 4) + 2);
    puVar1 = local_20 + param_1 + -1;
    for (; local_20 < puVar1; local_20 = local_20 + 1) {
      *local_20 = param_2;
    }
    **(undefined2 **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1 * 2;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_34
#undef local_30
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004c2100 @ 0x004c2100 (SporeApp(V2).c:92428) [frame]
void FUN_004c2100(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xa0);
  uint uVar1;
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
  
  if ((uint *)((int)this + 0xc) == param_1 + 3) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    UIntVector_UIntVector(&local_1c,this);
    FUN_004c2740(this,param_1);
    FUN_004c2740(param_1,&local_1c);
    for (local_a0 = local_1c; local_a0 < local_18; local_a0 = local_a0 + 4) {
    }
    FUN_004c0b80((int *)&local_1c);
  }
  return;
}
#undef local_a0
#undef local_1c
#undef local_18

// FUN_004c22a0 @ 0x004c22a0 (SporeApp(V2).c:92460)
undefined4 * FUN_004c22a0(undefined4 *param_1, undefined2 *param_2, undefined2 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x46) {
    if (local_8 != (void *)0x0) {
      FUN_0047b950(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x8c);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004c2320 @ 0x004c2320 (SporeApp(V2).c:92479)
void FUN_004c2320(void *param_1, int param_2, undefined2 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0047b950(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x8c);
  }
  return;
}

// FUN_004c2380 @ 0x004c2380 (SporeApp(V2).c:92496)
undefined4 * FUN_004c2380(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if (local_8 != (void *)0x0) {
      FUN_0047bb70(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004c2400 @ 0x004c2400 (SporeApp(V2).c:92515)
void FUN_004c2400(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0047bb70(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  return;
}

// FUN_004c2460 @ 0x004c2460 (SporeApp(V2).c:92532) [ci_lift]
void FUN_004c2460_ghidra(int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0x18;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      puVar2 = (uint *)(local_c * 0x18 + param_1);
      FUN_004c2520(param_1,local_c,iVar1,local_c,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],
                   puVar2[5]);
    } while (local_c != 0);
  }
  return;
}

// FUN_004c26d0 @ 0x004c26d0 (SporeApp(V2).c:92618) [ci_lift, frame]
void FUN_004c26d0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < local_8) {
    local_58 = &local_8;
  }
  else {
    local_58 = &param_1;
  }
  param_1 = *local_58 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    FUN_004c29c0(this,param_1);
  }
  return;
}
#undef local_58
#undef local_8

// FUN_004c2740 @ 0x004c2740 (SporeApp(V2).c:92640)
uint * FUN_004c2740(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      pvVar4 = Vec4Base_AllocCopyB(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 4) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4) - (int)*param_1);
      FUN_00511f70((void *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),param_1[1]
                   ,*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) >> 2) * 4);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 4)) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

// FUN_004c29c0 @ 0x004c29c0 (SporeApp(V2).c:92684) [frame]
void FUN_004c29c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined2 *puVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
#define local_18 GHIDRA_FARR(void *, [5], 0x18)
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
      FUN_004c1c80(this,param_1);
    }
    WString_WString(local_18,this);
    FUN_004c2ad0(this,local_18);
    FUN_004292a0((int *)local_18);
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 << 1,"Editor",0);
    iVar2 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,(iVar2 - (int)_Src >> 1) << 1);
    puVar1 = (undefined2 *)((int)_Dst + (iVar2 - (int)_Src >> 1) * 2);
    *puVar1 = 0;
    FUN_004292a0(this);
    *(void **)this = _Dst;
    *(undefined2 **)((int)this + 4) = puVar1;
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}
#undef local_18

// FUN_004c2ad0 @ 0x004c2ad0 (SporeApp(V2).c:92718) [frame]
void FUN_004c2ad0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
  }
  else {
    WString_WString(&local_18,this);
    if (param_1 != this) {
      FUN_0042f920(this,*param_1,param_1[1]);
    }
    if (&local_18 != param_1) {
      FUN_0042f920(param_1,local_18,local_14);
    }
    FUN_004292a0((int *)&local_18);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_004c2bc0 @ 0x004c2bc0 (SporeApp(V2).c:92751) [vcall_this]
undefined4 * FUN_004c2bc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *local_24;
  undefined4 *local_1c;
  
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f032c;
  param_1[1] = &PTR_LAB_013f031c;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = FUN_004cc190(puVar1);
  }
  piVar2 = param_1 + 6;
  *piVar2 = (int)local_1c;
  if (*piVar2 != 0) {
    (*(code *)**(undefined4 **)(*piVar2 + 0xbc))((void *)(*piVar2 + 0xbc));
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    local_24 = FUN_004cc190(puVar1);
  }
  piVar2 = param_1 + 7;
  *piVar2 = (int)local_24;
  if (*piVar2 != 0) {
    (*(code *)**(undefined4 **)(*piVar2 + 0xbc))((void *)(*piVar2 + 0xbc));
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  ByteFixedBuf_Identity(param_1 + 0xb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  ByteFixedBuf_Identity(param_1 + 0x10);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  ByteFixedBuf_Identity(param_1 + 0x15);
  piVar2 = param_1 + 0x17;
  *piVar2 = 0;
  if (*piVar2 != 0) {
    *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
  }
  param_1[0x18] = 0xca9bb36f;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3ce56042;
  param_1[0x1f] = 0x3d4ccccd;
  param_1[0x20] = 0x3ce56042;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1[6] + 300) = 1;
  return param_1;
}

// FUN_004c2e80 @ 0x004c2e80 (SporeApp(V2).c:92824)
undefined4 * FUN_004c2e80(void *this, uint param_1)
{
  FUN_004c2eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004c2eb0 @ 0x004c2eb0 (SporeApp(V2).c:92838) [vcall_this]
void FUN_004c2eb0(undefined4 *param_1)
{
  undefined4 *puVar1;
  char cVar2;
  void *this;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_013f032c;
  param_1[1] = &PTR_LAB_013f031c;
  cVar2 = FUN_004c58b0((int)param_1);
  if (cVar2 != '\0') {
    iVar4 = param_1[0x17];
    this = (void *)FUN_00401080();
    nSPSkinner_cPaintSystem_CancelPaintRequest(this,iVar4);
    piVar3 = param_1 + 0x17;
    if (*piVar3 != 0) {
      puVar1 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
  }
  if (param_1[0x1d] != 0) {
    FUN_00402420(param_1[0x1d]);
  }
  if (param_1[0x1c] != 0) {
    FUN_00402420(param_1[0x1c]);
  }
  if (param_1[0x17] != 0) {
    FUN_00453540((undefined4 *)param_1[0x17]);
  }
  FUN_004c5f40(param_1 + 0x12);
  FUN_004e1bf0(param_1 + 0xd);
  FUN_0041e090(param_1 + 8);
  if (param_1[7] != 0) {
    (**(code **)(*(int *)(param_1[7] + 0xbc) + 4))((void *)(param_1[7] + 0xbc));
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 0xbc) + 4))((void *)(param_1[6] + 0xbc));
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_004c3030 @ 0x004c3030 (SporeApp(V2).c:92888)
void * FUN_004c3030(void *this, int param_1)
{
  if ((param_1 != -0x3014b3fd) && (param_1 != -0x11c0ae92)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_004c3070 @ 0x004c3070 (SporeApp(V2).c:92899) [vcall_this]
undefined8 FUN_004c3070(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  piVar3 = (int *)FUN_0067de60();
  (**(code **)(*piVar3 + 4))((void *)(piVar3), (int)this + 100,0x2f4e681c,0x60,0,0x29,0);
  piVar3 = (int *)((int)this + 0x74);
  if (*piVar3 != 0) {
    iVar1 = *piVar3;
    *piVar3 = 0;
    FUN_00402420(iVar1);
  }
  piVar4 = (int *)((int)this + 0x70);
  if (*piVar4 != 0) {
    iVar1 = *piVar4;
    *piVar4 = 0;
    FUN_00402420(iVar1);
  }
  FUN_004615e0(*(undefined4 *)((int)this + 100),*(uint *)((int)this + 0x6c),piVar4,piVar3,
               (float *)&DAT_015d8e28);
  FUN_004cc470(*(void **)((int)this + 0x18),0xfeb8102,0xefeb80ec,1);
  FUN_004cc470(*(void **)((int)this + 0x1c),-0x300c8ace,0xefeb80ec,1);
  piVar3 = (int *)(*(int *)((int)this + 0x1c) + 0xfc);
  iVar1 = *(int *)((int)this + 0x70);
  if (iVar1 != *piVar3) {
    iVar2 = *piVar3;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      UNLOCK();
    }
    *piVar3 = iVar1;
    if (iVar2 != 0) {
      FUN_00402420(iVar2);
    }
  }
  piVar3 = (int *)(*(int *)((int)this + 0x1c) + 0x100);
  iVar1 = *(int *)((int)this + 0x74);
  uVar6 = CONCAT44(iVar1,piVar3);
  if (iVar1 != *piVar3) {
    iVar2 = *piVar3;
    piVar4 = piVar3;
    if (iVar1 != 0) {
      piVar5 = (int *)(iVar1 + 8);
      LOCK();
      piVar4 = (int *)*piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    uVar6 = CONCAT44(piVar4,piVar3);
    *piVar3 = iVar1;
    if (iVar2 != 0) {
      uVar6 = FUN_00402420(iVar2);
    }
  }
  return uVar6;
}

// FUN_004c3230 @ 0x004c3230 (SporeApp(V2).c:92971) [frame]
void FUN_004c3230(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x1c8);
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_1c5 GHIDRA_FVAR(char, 0x1c5)
#define local_1b4 GHIDRA_FVAR(void *, 0x1b4)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c1 GHIDRA_FVAR(char, 0xc1)
#define local_c0 GHIDRA_FVAR(void *, 0xc0)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x18) != 0)) &&
     (*(int *)((int)this + 0x14) != 0)) {
    FUN_00540470(&local_c0);
    FUN_004c5df0((int *)&local_c0);
    local_8 = FUN_004accf0(*(int *)((int)this + 0x10));
    local_c8 = *(int *)(*(int *)((int)this + 0x10) + 0x18);
    for (local_d0 = 0; local_d0 < local_8; local_d0 = local_d0 + 1) {
      local_d4 = *(int *)(local_c8 + local_d0 * 4);
      cVar1 = FUN_0044c030(local_d4);
      if ((cVar1 != '\0') && ((*(uint *)(local_d4 + 0xdc8) & 0x80) != 0)) {
        push_back_0173a0(&local_c0,&local_d4);
      }
    }
    local_c1 = '\0';
    if ((int)local_bc - (int)local_c0 >> 2 ==
        *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) {
      iVar6 = (int)local_bc - (int)local_c0;
      for (local_dc = 0; local_dc < iVar6 >> 2; local_dc = local_dc + 1) {
        if (*(int *)(*(int *)((int)this + 0x34) + local_dc * 4) !=
            *(int *)((int)local_c0 + local_dc * 4)) {
          local_c1 = '\x01';
          break;
        }
        iVar4 = local_dc * 0x38 + *(int *)((int)this + 0x20);
        if (((*(float *)(iVar4 + 0x10) != *(float *)(*(int *)((int)local_c0 + local_dc * 4) + 0x1d8)
             ) || (uVar3 = FUN_0041dd30((float *)(iVar4 + 4),
                                        (float *)(*(int *)((int)local_c0 + local_dc * 4) + 0x48)),
                  (uVar3 & 0xff) != 0)) ||
           (bVar2 = operator_ne_T((float *)(iVar4 + 0x14),
                                 (float *)(*(int *)((int)local_c0 + local_dc * 4) + 0x60)), bVar2))
        {
          local_c1 = '\x01';
          break;
        }
      }
    }
    else {
      local_c1 = '\x01';
    }
    if (local_c1 != '\0') {
      FUN_004d04f0((void *)((int)this + 0x34),local_c0,(int)local_bc);
      FUN_004238c0((undefined4 *)((int)this + 0x20),*(void **)((int)this + 0x20),
                   *(ushort **)((int)this + 0x24));
      iVar6 = (int)local_bc - (int)local_c0;
      for (local_e8 = 0; local_e8 < iVar6 >> 2; local_e8 = local_e8 + 1) {
        FUN_004c5eb0((void *)((int)this + 0x20));
        iVar4 = *(int *)((int)this + 0x24);
        *(undefined4 *)(iVar4 + -0x28) =
             *(undefined4 *)(*(int *)((int)local_c0 + local_e8 * 4) + 0x1d8);
        *(short *)(iVar4 + -0x36) = *(short *)(iVar4 + -0x36) + 1;
        iVar4 = *(int *)((int)local_c0 + local_e8 * 4);
        iVar5 = *(int *)((int)this + 0x24);
        *(undefined4 *)(iVar5 + -0x34) = *(undefined4 *)(iVar4 + 0x48);
        *(undefined4 *)(iVar5 + -0x30) = *(undefined4 *)(iVar4 + 0x4c);
        *(undefined4 *)(iVar5 + -0x2c) = *(undefined4 *)(iVar4 + 0x50);
        *(ushort *)(iVar5 + -0x38) = *(ushort *)(iVar5 + -0x38) | 4;
        *(short *)(iVar5 + -0x36) = *(short *)(iVar5 + -0x36) + 1;
        iVar4 = *(int *)((int)this + 0x24);
        puVar7 = (undefined4 *)(*(int *)((int)local_c0 + local_e8 * 4) + 0x60);
        puVar8 = (undefined4 *)(iVar4 + -0x24);
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        *(ushort *)(iVar4 + -0x38) = *(ushort *)(iVar4 + -0x38) | 2;
        *(short *)(iVar4 + -0x36) = *(short *)(iVar4 + -0x36) + 1;
      }
      FUN_004cc540(*(void **)((int)this + 0x18),(int *)&local_c0,'\0');
      FUN_004cc7d0(*(void **)((int)this + 0x18),*(int **)((int)this + 0x14));
    }
    local_cc = 0xca9bb36f;
    if ((GHIDRA_PART(uchar, param_1, 1) == '\0') && ((char)param_1 == '\0')) {
      local_1c5 = '\0';
    }
    else {
      local_1c5 = '\x01';
    }
    FUN_004cca40(*(void **)((int)this + 0x18),local_1c5);
    if ((GHIDRA_PART(uchar, param_1, 1) == '\0') || ((char)param_1 == '\0')) {
      if (GHIDRA_PART(uchar, param_1, 1) == '\0') {
        if ((char)param_1 != '\0') {
          local_cc = 0x154a1133;
        }
      }
      else {
        local_cc = 0x5097cfd3;
      }
    }
    else {
      local_cc = 0xc276b918;
    }
    FUN_004cd020(*(void **)((int)this + 0x18),local_cc);
    for (local_1b4 = local_c0; local_1b4 < local_bc; local_1b4 = (void *)((int)local_1b4 + 4)) {
    }
    FUN_00425990((int *)&local_c0);
  }
  return;
}
#undef local_1c5
#undef local_1b4
#undef local_e8
#undef local_dc
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c1
#undef local_c0
#undef local_bc
#undef local_8

// FUN_004c38e0 @ 0x004c38e0 (SporeApp(V2).c:93103) [ci_lift, frame, vcall_this]
void FUN_004c38e0_ghidra(void *this, undefined4 param_1, int param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x498);
  char param_2 = (char)param_2_;
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_498 GHIDRA_FVAR(undefined4 *, 0x498)
#define local_484 GHIDRA_FVAR(uint, 0x484)
#define local_474 GHIDRA_FVAR(uint, 0x474)
#define local_3a8 GHIDRA_FARR(int, [3], 0x3a8)
#define local_399 GHIDRA_FVAR(char, 0x399)
#define local_398 GHIDRA_FVAR(int, 0x398)
#define local_394 GHIDRA_FVAR(int, 0x394)
#define local_390 GHIDRA_FVAR(int, 0x390)
#define local_38c GHIDRA_FVAR(undefined4 *, 0x38c)
#define local_388 GHIDRA_FVAR(int, 0x388)
#define local_384 GHIDRA_FVAR(int, 0x384)
#define local_380 GHIDRA_FARR(uint, [70], 0x380)
#define local_265 GHIDRA_FVAR(char, 0x265)
#define local_264 GHIDRA_FVAR(int, 0x264)
#define local_260 GHIDRA_FVAR(int, 0x260)
#define local_259 GHIDRA_FVAR(bool, 0x259)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(int, 0x254)
#define local_24d GHIDRA_FVAR(byte, 0x24d)
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_248 GHIDRA_FVAR(uint, 0x248)
#define local_244 GHIDRA_FVAR(uint, 0x244)
#define local_220 GHIDRA_FVAR(uint, 0x220)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004c3230(this,param_3);
  if (*(int *)((int)this + 0x10) != 0) {
    local_8 = FUN_004accf0(*(int *)((int)this + 0x10));
    local_24c = *(int *)(*(int *)((int)this + 0x10) + 0x18);
    local_24d = 0;
    FUN_00540470(&local_220);
    FUN_004c5e30((int *)&local_220);
    FUN_004ce9d0((int *)&local_248);
    local_399 = '\0';
    FUN_004c60e0(&local_248,*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3,&local_399)
    ;
    for (local_254 = 0; local_254 < local_8; local_254 = local_254 + 1) {
      local_258 = *(int *)(local_24c + local_254 * 4);
      cVar1 = FUN_0044c030(local_258);
      if (cVar1 != '\0') {
        uVar2 = FUN_00435d40(local_258);
        if ((uVar2 & 0xff) == 0) {
          if (*(int *)(local_258 + 0x33c) == 0) {
            if ((*(uint *)(local_258 + 0xdc8) & 0x800) != 0) {
              if ((*(uint *)(local_258 + 0xdc8) & 0x400) != 0) {
                local_264 = -1;
                local_260 = -1;
                local_388 = 0;
                local_384 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
                for (; (local_264 == -1 && (local_388 < local_384)); local_388 = local_388 + 1) {
                  if (*(int *)(*(int *)((int)this + 0x48) + local_388 * 8) == local_258) {
                    local_264 = local_388;
                  }
                  else if (*(int *)(*(int *)((int)this + 0x48) + local_388 * 8) == 0) {
                    local_260 = local_388;
                  }
                }
                if (local_264 == -1) {
                  if (local_260 == -1) {
                    local_260 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
                    local_3a8[0] = 0;
                    local_3a8[1] = 0;
                    FUN_004c6150(local_3a8 + 2,local_3a8);
                    FUN_004c5fc0((void *)((int)this + 0x48),local_3a8 + 1);
                    FUN_004c5d50(local_3a8 + 2);
                    if (local_3a8[0] != 0) {
                      (**(code **)(*(int *)(local_3a8[0] + 0xbc) + 4))((void *)(local_3a8[0] + 0xbc));
                    }
                    local_38c = (undefined4 *)(*(int *)((int)this + 0x4c) + -4);
                    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
                    if (puVar3 == (undefined4 *)0x0) {
                      local_498 = (undefined4 *)0x0;
                    }
                    else {
                      local_498 = FUN_004cc190(puVar3);
                    }
                    FUN_004c5d80(local_38c,(int)local_498);
                    FUN_004cd020((void *)*local_38c,*(undefined4 *)((int)this + 0x60));
                    FUN_004cc470((void *)*local_38c,local_260 + -0x70020768,0xefeb80ec,1);
                    FUN_004cc7d0((void *)*local_38c,*(int **)((int)this + 0x14));
                    FUN_004cca40((void *)*local_38c,'\0');
                  }
                  *(int *)(*(int *)((int)this + 0x48) + local_260 * 8) = local_258;
                  FUN_004cca40(*(void **)(*(int *)((int)this + 0x48) + local_260 * 8 + 4),'\x01');
                  local_264 = local_260;
                }
                *(undefined1 *)(local_248 + local_264) = 1;
                FUN_00540470(local_380);
                FUN_004c5e70((int *)local_380);
                push_back_0173a0(local_380,&local_258);
                uVar4 = FUN_0048ccf0(local_258,local_380);
                local_265 = (char)uVar4;
                if ((local_265 != '\0') ||
                   (cVar1 = FUN_004cc760(*(int *)(*(int *)((int)this + 0x48) + local_264 * 8 + 4)),
                   cVar1 != '\0')) {
                  FUN_004cc540(*(void **)(*(int *)((int)this + 0x48) + local_264 * 8 + 4),
                               (int *)local_380,'\0');
                }
                FUN_004e1bf0(local_380);
              }
            }
          }
        }
        else {
          local_259 = false;
          if ((*(uint *)(local_258 + 0xdc8) & 0x400) != 0) {
            local_259 = (*(uint *)(local_258 + 0xdc8) & 0x200) != 0;
          }
          local_24d = local_24d | local_259;
          push_back_0173a0(&local_220,&local_258);
        }
      }
    }
    if (local_24d != 0) {
      FUN_004cc6f0(*(int *)((int)this + 0x1c));
    }
    cVar1 = FUN_004cc760(*(int *)((int)this + 0x1c));
    if (((cVar1 != '\0') || (*(char *)(*(int *)((int)this + 0x10) + 0x50) != '\0')) ||
       (param_2 != '\0')) {
      local_24d = 1;
    }
    if (local_24d != 0) {
      FUN_004cc540(*(void **)((int)this + 0x1c),(int *)&local_220,param_2);
      FUN_004cc7d0(*(void **)((int)this + 0x1c),*(int **)((int)this + 0x14));
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 0x18) =
           *(undefined4 *)(*(int *)((int)this + 0x10) + 0x58);
    }
    local_394 = 0;
    local_390 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
    for (; local_394 < local_390; local_394 = local_394 + 1) {
      if ((*(int *)(*(int *)((int)this + 0x48) + local_394 * 8) != 0) &&
         (*(char *)(local_248 + local_394) == '\0')) {
        *(undefined4 *)(*(int *)((int)this + 0x48) + local_394 * 8) = 0;
        FUN_004cca40(*(void **)(*(int *)((int)this + 0x48) + local_394 * 8 + 4),'\0');
      }
    }
    for (local_398 = 0; local_398 < local_8; local_398 = local_398 + 1) {
      FUN_00435a10(*(void **)(local_24c + local_398 * 4),9,'\0');
    }
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x50) = 0;
    for (local_474 = local_248; local_474 < local_244; local_474 = local_474 + 1) {
    }
    FUN_004c64d0((int *)&local_248);
    for (local_484 = local_220; local_484 < local_21c; local_484 = local_484 + 4) {
    }
    FUN_00425990((int *)&local_220);
  }
  FUN_004c4290((int)this);
  return;
}
#undef local_498
#undef local_484
#undef local_474
#undef local_3a8
#undef local_399
#undef local_398
#undef local_394
#undef local_390
#undef local_38c
#undef local_388
#undef local_384
#undef local_380
#undef local_265
#undef local_264
#undef local_260
#undef local_259
#undef local_258
#undef local_254
#undef local_24d
#undef local_24c
#undef local_248
#undef local_244
#undef local_220
#undef local_21c
#undef local_8

// FUN_004c4290 @ 0x004c4290 (SporeApp(V2).c:93264)
void FUN_004c4290(int param_1)
{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int local_1c;
  undefined1 local_9;
  
  if (((*(char *)(param_1 + 0x84) != '\0') && (*(int *)(param_1 + 0x5c) != 0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    iVar5 = FUN_004bb860(*(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0x18));
    if (iVar5 == 0x438f6347) {
      local_9 = 5;
    }
    else if (iVar5 == 0x3d97a8e4) {
      local_9 = 4;
    }
    else {
      local_9 = 7;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0xb8);
    if (iVar5 != 0) {
      bVar4 = FUN_00526430((int *)(iVar5 + 8));
      if ((!bVar4) && (*(short *)(**(int **)(iVar5 + 8) + 4) == 0x210)) {
        puVar1 = *(undefined1 **)(**(int **)(iVar5 + 8) + 8);
        *puVar1 = local_9;
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x70);
        *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x74);
        *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x78);
      }
    }
    local_1c = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0xe8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xe4);
    for (; local_1c < iVar5 - iVar2 >> 2; local_1c = local_1c + 1) {
      iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xe4) + local_1c * 4);
      if (iVar3 != 0) {
        bVar4 = FUN_00526430((int *)(iVar3 + 8));
        if ((!bVar4) && (*(short *)(**(int **)(iVar3 + 8) + 4) == 0x210)) {
          puVar1 = *(undefined1 **)(**(int **)(iVar3 + 8) + 8);
          *puVar1 = local_9;
          *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x70);
          *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x74);
          *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x78);
        }
      }
    }
  }
  return;
}

// FUN_004c44c0 @ 0x004c44c0 (SporeApp(V2).c:93320) [frame]
undefined4 * FUN_004c44c0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    local_4c = FUN_004cc190(puVar1);
  }
  local_8 = local_4c;
  FUN_004cd020(local_4c,0xca9bb36f);
  FUN_004cc470(local_8,param_2,0xefeb80ec,0);
  FUN_004cd060(local_8,*(float *)((int)this + 0x7c),*(float *)((int)this + 0x80));
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  push_back_0173a0(&local_1c,&param_1);
  FUN_0048ccf0(param_1,&local_1c);
  FUN_004cc540(local_8,(int *)&local_1c,'\0');
  FUN_004cc7d0(local_8,*(int **)(param_1 + 0x18));
  puVar1 = local_8;
  for (local_38 = local_1c; local_38 < local_18; local_38 = local_38 + 4) {
  }
  FUN_00425990((int *)&local_1c);
  return puVar1;
}
#undef local_4c
#undef local_38
#undef local_1c
#undef local_18
#undef local_14
#undef local_8

// FUN_004c45d0 @ 0x004c45d0 (SporeApp(V2).c:93358)
undefined4 FUN_004c45d0(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xe0);
  }
  else if (param_1 == 1) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0xe0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004c4630 @ 0x004c4630 (SporeApp(V2).c:93377)
undefined1 FUN_004c4630(int param_1)
{
  return *(undefined1 *)(param_1 + 0x84);
}

// FUN_004c4650 @ 0x004c4650 (SporeApp(V2).c:93387) [ci_lift, frame, regvars, vcall_this]
void FUN_004c4650_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 *puVar6;
  int *extraout_EDX;
  int *extraout_EDX_00;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if ((param_1 == '\0') || (*(char *)((int)this + 0x84) != '\0')) {
    if ((param_1 == '\0') && (*(char *)((int)this + 0x84) != '\0')) {
      cVar3 = FUN_004c58b0((int)this);
      if (cVar3 != '\0') {
        iVar4 = *(int *)((int)this + 0x5c);
        this_00 = (void *)FUN_00401080();
        nSPSkinner_cPaintSystem_CancelPaintRequest(this_00,iVar4);
      }
      iVar4 = FUN_00401080();
      FUN_005227a0(iVar4,extraout_EDX_00);
      piVar5 = (int *)((int)this + 0x5c);
      if (*piVar5 != 0) {
        puVar6 = (undefined4 *)*piVar5;
        *piVar5 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_00453540(puVar6);
        }
      }
      *(undefined1 *)((int)this + 0x84) = 0;
    }
  }
  else {
    local_34 = local_34 & 0xffff0000;
    FUN_004c38e0(this,0,'\x01',local_34);
    FUN_004ca6e0(*(int *)((int)this + 0x1c));
    FUN_004cb340(*(int *)((int)this + 0x1c));
    FUN_004cb820(*(int *)((int)this + 0x1c));
    iVar4 = *(int *)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 0x98);
    local_c = *(int *)(*(int *)((int)this + 0x1c) + 0xc0);
    iVar1 = *(int *)(*(int *)((int)this + 0x1c) + 8);
    local_8 = (*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98)) / 0x8c;
    local_20 = (int *)0x0;
    local_1c = (int *)0x0;
    local_18 = 0;
    ByteFixedBuf_Identity(local_14);
    puVar6 = (undefined4 *)(*(int *)((int)this + 0x1c) + 0xa4);
    FUN_00426280(puVar6,(int *)*puVar6,*(int **)(*(int *)((int)this + 0x1c) + 0xa8));
    FUN_0041ee90((void *)(*(int *)((int)this + 0x1c) + 0xa4),local_8);
    for (local_28 = 0; local_28 < (int)local_8; local_28 = local_28 + 1) {
      if ((*(ushort *)(iVar4 + 8 + local_28 * 0x8c) & 1) == 0) {
        puVar6 = *(undefined4 **)(*(int *)(local_c + local_28 * 4) + 0x10);
        FUN_00426280(&local_20,local_20,local_1c);
        (**(code **)(*(int *)*puVar6 + 0xf4))((void *)(*puVar6), puVar6,&local_20);
        bVar2 = FUN_00526430((int *)&local_20);
        if (!bVar2) {
          piVar5 = (int *)(*(int *)(*(int *)((int)this + 0x1c) + 0xa4) + local_28 * 4);
          iVar1 = *local_20;
          if (iVar1 != *piVar5) {
            puVar6 = (undefined4 *)*piVar5;
            if (iVar1 != 0) {
              LOCK();
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              UNLOCK();
            }
            *piVar5 = iVar1;
            if (puVar6 != (undefined4 *)0x0) {
              FUN_00404f90(puVar6);
            }
          }
        }
      }
    }
    iVar4 = FUN_00401080();
    FUN_005227a0(iVar4,extraout_EDX);
    *(undefined1 *)((int)this + 0x84) = 1;
    FUN_0041eb80((int *)&local_20);
  }
  return;
}
#undef local_34
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_004c49e0 @ 0x004c49e0 (SporeApp(V2).c:93480)
undefined4 FUN_004c49e0(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x18);
  }
  else if (param_1 == 1) {
    uVar1 = *(undefined4 *)((int)this + 0x1c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004c4d30 @ 0x004c4d30 (SporeApp(V2).c:93637) [ci_lift, frame]
int FUN_004c4d30_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_44 = param_1;
  local_40 = this;
  if (param_1 == 0) {
    local_20 = (undefined1 *)&local_5c;
    local_5c = param_2;
    local_58 = param_3;
    local_54 = param_4;
    local_24 = *(int *)((int)this + 0x18);
    local_8 = FUN_004ccb70(local_24);
  }
  else if (param_1 == 1) {
    local_28 = (undefined1 *)&local_5c;
    local_5c = param_2;
    local_58 = param_3;
    local_54 = param_4;
    local_2c = *(int *)((int)this + 0x1c);
    local_8 = FUN_004ccb70(local_2c);
  }
  else if (param_1 == 2) {
    local_8 = 0;
    local_10 = 0;
    local_30 = (int *)((int)this + 0x48);
    local_c = *(int *)((int)this + 0x4c) - *local_30 >> 3;
    for (; (local_8 == 0 && (local_10 < local_c)); local_10 = local_10 + 1) {
      if (*(int *)(*(int *)((int)local_40 + 0x48) + local_10 * 8) != 0) {
        local_34 = (undefined1 *)&local_5c;
        local_5c = param_2;
        local_58 = param_3;
        local_54 = param_4;
        local_38 = *(int *)((int)local_40 + 0x48) + local_10 * 8;
        local_3c = *(int *)(local_38 + 4);
        local_50 = FUN_004ccb70(local_3c);
        local_8 = local_50;
      }
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_004c4eb0 @ 0x004c4eb0 (SporeApp(V2).c:93703)
void FUN_004c4eb0(void *param_1)
{
  bool bVar1;
  
  FUN_004c4650(param_1,'\0');
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  if (*(int *)((int)param_1 + 0x18) != 0) {
    FUN_004cced0(*(int *)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    FUN_004cced0(*(int *)((int)param_1 + 0x1c));
  }
  while( true ) {
    bVar1 = FUN_00526430((int *)((int)param_1 + 0x48));
    if (bVar1) break;
    FUN_004cced0(*(int *)(*(int *)((int)param_1 + 0x4c) + -4));
    FUN_004c6070((int)param_1 + 0x48);
  }
  return;
}

// FUN_004c4f60 @ 0x004c4f60 (SporeApp(V2).c:93728)
void FUN_004c4f60(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  *(undefined4 *)((int)this + 0x60) = param_1;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_004cd020(*(void **)((int)this + 0x18),*(undefined4 *)((int)this + 0x60));
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004cd020(*(void **)((int)this + 0x1c),*(undefined4 *)((int)this + 0x60));
  }
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  for (; local_c < iVar1 - iVar2 >> 3; local_c = local_c + 1) {
    FUN_004cd020(*(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4),
                 *(undefined4 *)((int)this + 0x60));
  }
  return;
}

// FUN_004c5030 @ 0x004c5030 (SporeApp(V2).c:93754)
void FUN_004c5030(void *this, undefined4 param_1, int param_2)
{
  void *this_00;
  int *local_24;
  int local_c;
  
  local_c = 0;
  do {
    if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3 <= local_c) {
      return;
    }
    if (*(int *)(*(int *)((int)this + 0x48) + local_c * 8) != 0) {
      this_00 = *(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4);
      for (local_24 = *(int **)((int)this_00 + 0xc0);
          (local_24 != *(int **)((int)this_00 + 0xc4) && (*local_24 != param_2));
          local_24 = local_24 + 1) {
      }
      if (local_24 != *(int **)((int)this_00 + 0xc4)) {
        FUN_004cd020(this_00,param_1);
        return;
      }
    }
    local_c = local_c + 1;
  } while( true );
}

// FUN_004c5100 @ 0x004c5100 (SporeApp(V2).c:93783)
void FUN_004c5100(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  *(float *)((int)this + 0x78) = param_2;
  *(float *)((int)this + 0x7c) = param_1;
  *(float *)((int)this + 0x80) = param_2;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_004cd060(*(void **)((int)this + 0x18),param_2,param_2);
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004cd060(*(void **)((int)this + 0x1c),param_1,param_2);
  }
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  for (; local_c < iVar1 - iVar2 >> 3; local_c = local_c + 1) {
    FUN_004cd060(*(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4),param_1,param_2);
  }
  return;
}

// FUN_004c5200 @ 0x004c5200 (SporeApp(V2).c:93813) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_004c5200(void *this, void *param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  void *this_00;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int **ppiVar12;
#define local_100 GHIDRA_FVAR(undefined1, 0x100)
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FARR(undefined4, [3], 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(char *)((int)this + 0x84) == '\0') {
    local_45 = 0;
  }
  else {
    if ((*(int *)((int)this + 0x5c) != 0) && (cVar2 = FUN_004c58b0((int)this), cVar2 != '\0')) {
      iVar11 = *(int *)((int)this + 0x5c);
      this_00 = (void *)FUN_00401080();
      nSPSkinner_cPaintSystem_CancelPaintRequest(this_00,iVar11);
      piVar10 = (int *)((int)this + 0x5c);
      if (*piVar10 != 0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar10 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
    }
    pfVar4 = (float *)FUN_004adca0(param_1,local_2c,0);
    FUN_004615e0(*(undefined4 *)((int)this + 100),*(uint *)((int)this + 0x6c),(int *)0x0,(int *)0x0,
                 pfVar4);
    local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Editor",0);
    if (local_30 == (undefined4 *)0x0) {
      local_64 = (undefined4 *)0x0;
    }
    else {
      local_64 = FUN_0051df40(local_30);
    }
    piVar10 = (int *)((int)this + 0x5c);
    if (local_64 != (undefined4 *)*piVar10) {
      puVar1 = (undefined4 *)*piVar10;
      if (local_64 != (undefined4 *)0x0) {
        local_64[1] = local_64[1] + 1;
      }
      *piVar10 = (int)local_64;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
    iVar11 = *(int *)((int)this + 0x1c);
    piVar10 = (int *)(*(int *)((int)this + 0x5c) + 8);
    if (iVar11 != *piVar10) {
      puVar1 = (undefined4 *)*piVar10;
      if (iVar11 != 0) {
        LOCK();
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        UNLOCK();
      }
      *piVar10 = iVar11;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00404f90(puVar1);
      }
    }
    iVar11 = *(int *)((int)this + 0x5c);
    *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)((int)this + 100);
    *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)this + 0x68);
    *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)((int)this + 0x6c);
    local_34 = 0x40;
    local_38 = FUN_006a2660(DAT_015fd918,0xb8864eac);
    if (local_38 < local_34) {
      local_fc = &local_34;
    }
    else {
      local_fc = &local_38;
    }
    *(int *)(*(int *)((int)this + 0x5c) + 0x5c) = *local_fc;
    *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x60) = 0xffffffff;
    if ((*(int *)((int)param_1 + 0x10) == 0x3d97a8e4) ||
       (bVar3 = FUN_006a25a0(DAT_015fd918,0x2853e342), !bVar3)) {
      local_100 = 0;
    }
    else {
      local_100 = 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x65) = local_100;
    *(bool *)(*(int *)((int)this + 0x5c) + 0x66) = *(int *)((int)param_1 + 0x10) != 0x438f6347;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x67) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x68) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x69) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x6a) = 1;
    for (local_18[2] = 0; local_18[2] < 3; local_18[2] = local_18[2] + 1) {
      iVar11 = *(int *)((int)this + 0x5c);
      puVar5 = FUN_004adca0(param_1,local_44,local_18[2]);
      puVar1 = (undefined4 *)(iVar11 + 0x38 + local_18[2] * 0xc);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      iVar11 = *(int *)((int)this + 0x5c);
      uVar6 = FUN_004adc60(param_1,local_18[2]);
      *(undefined4 *)(iVar11 + 0x18 + local_18[2] * 4) = uVar6;
      iVar11 = *(int *)((int)this + 0x5c);
      uVar6 = FUN_004adc80(param_1,local_18[2]);
      *(undefined4 *)(iVar11 + 0x28 + local_18[2] * 4) = uVar6;
    }
    local_8 = (int *)0x0;
    piVar7 = (int *)PropertyManager();
    piVar10 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    ppiVar12 = &local_8;
    uVar6 = DAT_015d8de8;
    uVar8 = FUN_00432f10(*(int *)((int)param_1 + 0x58));
    cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar8,uVar6,ppiVar12);
    if (cVar2 != '\0') {
      local_18[0] = 0;
      local_18[1] = 0x5e68c2e;
      uVar9 = FUN_006a0840(local_8,(int *)0x5e68c2e,(int)local_18,&local_1c,uVar8);
      if ((uVar9 & 0xff) != 0) {
        for (local_20 = 0; (local_20 < 3 && (local_20 < local_18[0])); local_20 = local_20 + 1) {
          if (*(int *)(*(int *)((int)this + 0x5c) + 0x18 + local_20 * 4) == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x18 + local_20 * 4) =
                 *(undefined4 *)(local_1c + local_20 * 4);
          }
        }
      }
    }
    if (*(int *)((int)param_1 + 0x10) == 0x2b978c46) {
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x24) = 0xd723b947;
    }
    if (*(int *)((int)param_1 + 0x10) == 0x3d97a8e4) {
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x24) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x20) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x1c) = 0;
    }
    piVar10 = (int *)FUN_00401010();
    local_9 = (**(code **)(*piVar10 + 100))((void *)(piVar10), *(undefined4 *)((int)this + 0x5c));
    if (local_9 == '\0') {
      piVar10 = (int *)((int)this + 0x5c);
      if (*piVar10 != 0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar10 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
      local_45 = 0;
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
    }
    else {
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
      local_45 = 1;
    }
  }
  return local_45;
}
#undef local_100
#undef local_fc
#undef local_64
#undef local_45
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_9
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004c58b0 @ 0x004c58b0 (SporeApp(V2).c:93997)
undefined1 FUN_004c58b0(int param_1)
{
  undefined1 local_18;
  
  if (((*(int *)(param_1 + 0x5c) == 0) || (*(char *)(*(int *)(param_1 + 0x5c) + 0x6b) != '\0')) ||
     (*(char *)(*(int *)(param_1 + 0x5c) + 0x6c) != '\0')) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  return local_18;
}

// FUN_004c5910 @ 0x004c5910 (SporeApp(V2).c:94014)
void FUN_004c5910(void *this, int *param_1, int *param_2)
{
  if (param_1 != (int *)0x0) {
    *param_1 = *(int *)((int)this + 0x70);
    LOCK();
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    UNLOCK();
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)((int)this + 0x74);
    LOCK();
    *(int *)(*param_2 + 8) = *(int *)(*param_2 + 8) + 1;
    UNLOCK();
  }
  return;
}

// FUN_004c5980 @ 0x004c5980 (SporeApp(V2).c:94038) [ci_lift, frame, vcall_this]
undefined4 FUN_004c5980_ghidra(void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  uVar5 = FUN_00472b00((int *)&local_c,param_2);
  piVar1 = (int *)uVar5;
  uVar5 = FUN_00472b00((int *)&local_10,(int)((ulonglong)uVar5 >> 0x20));
  FUN_004c5910(param_1,(int *)uVar5,piVar1);
  local_20 = (char *)0x0;
  local_1c = 0;
  local_18 = 0;
  FUN_004b5540((int *)&local_20);
  FUN_00472fe0(&local_20,"%ls/%ls__diffuse.tga");
  puVar3 = local_10;
  if ((*(byte *)(local_10 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  FUN_007b2380(local_20,(int *)*puVar3);
  FUN_00472fe0(&local_20,"%ls/%ls__normal.tga");
  puVar3 = local_c;
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  FUN_007b2380(local_20,(int *)*puVar3);
  local_8 = 0x40622100;
  piVar1 = (int *)FUN_0067dd60();
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if ((puVar3 != (undefined4 *)0x0) && (local_24 = puVar3, puVar3 != (undefined4 *)0x0)) {
    LOCK();
    puVar3[2] = puVar3[2] + 1;
    UNLOCK();
  }
  puVar3 = local_24;
  if (local_24 != (undefined4 *)0x0) {
    LOCK();
    local_24[2] = local_24[2] + 1;
    UNLOCK();
  }
  if (local_c != (undefined4 *)0x0) {
    LOCK();
    local_c[2] = local_c[2] + 1;
    UNLOCK();
  }
  uVar4 = FUN_007af8b0(local_c,local_24);
  if ((char)uVar4 != '\0') {
    FUN_00472fe0(&local_20,"%ls/%ls__specular.tga");
    if ((*(byte *)(local_24 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    }
    FUN_007b2380(local_20,(int *)*local_24);
  }
  if ((local_24 != (undefined4 *)0x0) && (local_24 = (undefined4 *)0x0, puVar3 != (undefined4 *)0x0)
     ) {
    FUN_00402420((int)puVar3);
  }
  uVar4 = FUN_00530670((int *)&local_20);
  if (local_24 != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_24);
    uVar4 = (undefined4)uVar5;
  }
  if (local_c != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_c);
    uVar4 = (undefined4)uVar5;
  }
  if (local_10 != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_10);
    uVar4 = (undefined4)uVar5;
  }
  return uVar4;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_004c5d50 @ 0x004c5d50 (SporeApp(V2).c:94137) [vcall_this]
void FUN_004c5d50(int *param_1)
{
  if (*param_1 != 0) {
    (**(code **)(*(int *)(*param_1 + 0xbc) + 4))((void *)(*param_1 + 0xbc));
  }
  return;
}

// FUN_004c5d80 @ 0x004c5d80 (SporeApp(V2).c:94148) [vcall_this]
int * FUN_004c5d80(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xbc))((void *)(param_1 + 0xbc));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xbc) + 4))((void *)(iVar1 + 0xbc));
    }
  }
  return this;
}

// FUN_004c5df0 @ 0x004c5df0 (SporeApp(V2).c:94168)
void FUN_004c5df0(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xa0;
  return;
}

// FUN_004c5e30 @ 0x004c5e30 (SporeApp(V2).c:94180)
void FUN_004c5e30(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x200;
  return;
}

// FUN_004c5e70 @ 0x004c5e70 (SporeApp(V2).c:94192)
void FUN_004c5e70(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x100;
  return;
}

// FUN_004c5eb0 @ 0x004c5eb0 (SporeApp(V2).c:94204) [frame]
void FUN_004c5eb0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  ushort *puVar1;
#define local_40 GHIDRA_FARR(undefined2, [28], 0x40)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(undefined2 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x38;
    if (local_8 != (undefined2 *)0x0) {
      FUN_00409930(local_8);
    }
  }
  else {
    puVar1 = FUN_00409930(local_40);
    FUN_00423960(param_1,*(ushort **)((int)param_1 + 4),puVar1);
  }
  return;
}
#undef local_40
#undef local_8

// FUN_004c5f40 @ 0x004c5f40 (SporeApp(V2).c:94229) [vcall_this]
void FUN_004c5f40(uint *param_1)
{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 8) {
    if (*(int *)(local_c + 4) != 0) {
      (**(code **)(*(int *)(*(int *)(local_c + 4) + 0xbc) + 4))((void *)(*(int *)(local_c + 4) + 0xbc));
    }
  }
  RawVec8_dealloc((int *)param_1);
  return;
}

// FUN_004c5fc0 @ 0x004c5fc0 (SporeApp(V2).c:94247) [vcall_this]
void FUN_004c5fc0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      piVar2 = puVar1 + 1;
      *piVar2 = param_1[1];
      if (*piVar2 != 0) {
        (*(code *)**(undefined4 **)(*piVar2 + 0xbc))((void *)(*piVar2 + 0xbc));
      }
    }
  }
  else {
    FUN_004c6190(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004c6070 @ 0x004c6070 (SporeApp(V2).c:94275) [vcall_this]
void FUN_004c6070(int param_1)
{
  int *piVar1;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -8;
  piVar1 = (int *)(*(int *)(param_1 + 4) + 4);
  if (*piVar1 != 0) {
    (**(code **)(*(int *)(*piVar1 + 0xbc) + 4))((void *)(*piVar1 + 0xbc));
  }
  return;
}

// FUN_004c60e0 @ 0x004c60e0 (SporeApp(V2).c:94290)
void FUN_004c60e0(void *this, uint param_1, char *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    FUN_004c6560(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 param_2);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return;
}

// FUN_004c6150 @ 0x004c6150 (SporeApp(V2).c:94305) [vcall_this]
int * FUN_004c6150(void *this, int *param_1)
{
  *(int *)this = *param_1;
  if (*(int *)this != 0) {
    (*(code *)**(undefined4 **)(*(int *)this + 0xbc))((void *)(*(int *)this + 0xbc));
  }
  return this;
}

// FUN_004c6190 @ 0x004c6190 (SporeApp(V2).c:94317) [vcall_this]
void FUN_004c6190(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (undefined4 *)0x0;
    }
    else {
      local_a4 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_a0 << 3,4,0);
    }
    puVar4 = FUN_004c6520(*(undefined4 **)this,param_1,local_a4);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *param_2;
      piVar3 = puVar4 + 1;
      *piVar3 = param_2[1];
      if (*piVar3 != 0) {
        (*(code *)**(undefined4 **)(*piVar3 + 0xbc))((void *)(*piVar3 + 0xbc));
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar5 = FUN_004c69b0(param_1,puVar2,puVar4 + 2);
    FUN_004c6a70((int)param_1,(int)puVar2,(int)(puVar4 + 2));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_a4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = local_a4 + local_a0 * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar4 = *(undefined4 **)((int)this + 4);
    if (puVar4 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar4 = *(undefined4 *)(iVar1 + -8);
      piVar3 = puVar4 + 1;
      *piVar3 = *(int *)(iVar1 + -4);
      if (*piVar3 != 0) {
        (*(code *)**(undefined4 **)(*piVar3 + 0xbc))((void *)(*piVar3 + 0xbc));
      }
    }
    local_38 = *(undefined4 **)((int)this + 4);
    local_34 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_34 != param_1) {
      local_38[-2] = local_34[-2];
      FUN_004c5d80(local_38 + -1,local_34[-1]);
      local_38 = local_38 + -2;
      local_34 = local_34 + -2;
    }
    *param_1 = *local_8;
    FUN_004c5d80(param_1 + 1,local_8[1]);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_004c64d0 @ 0x004c64d0 (SporeApp(V2).c:94397)
void FUN_004c64d0(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004c6520 @ 0x004c6520 (SporeApp(V2).c:94410)
undefined4 * FUN_004c6520(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_004c69e0(param_1,param_2,param_3);
  FUN_004c6a70((int)param_1,(int)param_2,(int)param_3);
  return puVar1;
}

// FUN_004c6560 @ 0x004c6560 (SporeApp(V2).c:94422) [frame]
void FUN_004c6560(void *this, void *param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0xe8);
  void *pvVar1;
  int iVar2;
#define local_e8 GHIDRA_FVAR(void *, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_86 GHIDRA_FVAR(undefined1, 0x86)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    FUN_004c6ae0(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004c6b30(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(int)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      FUN_004c6ae0(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      FUN_004c6b30(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(int)local_9,local_8 - (int)param_1);
    }
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a6
#undef local_a5
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_86
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004c69b0 @ 0x004c69b0 (SporeApp(V2).c:94572) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004c69b0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  return (undefined4)FUN_004c69e0(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004c69e0 @ 0x004c69e0 (SporeApp(V2).c:94581) [vcall_this]
undefined4 * FUN_004c69e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      piVar1 = param_3 + 1;
      *piVar1 = param_1[1];
      if (*piVar1 != 0) {
        (*(code *)**(undefined4 **)(*piVar1 + 0xbc))((void *)(*piVar1 + 0xbc));
      }
    }
    param_3 = param_3 + 2;
  }
  return param_3;
}

// FUN_004c6a70 @ 0x004c6a70 (SporeApp(V2).c:94604) [vcall_this]
int FUN_004c6a70(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4))((void *)(*(int *)(param_1 + 4) + 0xbc));
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

// FUN_004c6ae0 @ 0x004c6ae0 (SporeApp(V2).c:94618)
undefined4 * FUN_004c6ae0(undefined4 *param_1, undefined1 *param_2, int param_3, undefined1 *param_4)
{
  undefined1 uVar1;
  int local_10;
  undefined1 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  uVar1 = *param_4;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}

// FUN_004c6b30 @ 0x004c6b30 (SporeApp(V2).c:94640)
int * FUN_004c6b30(int *param_1, void *param_2, int param_3, void *param_4)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_4,param_2,param_3 - (int)param_2);
  *param_1 = (int)pvVar1 + (param_3 - (int)param_2);
  return param_1;
}

// FUN_004c6ba0 @ 0x004c6ba0 (SporeApp(V2).c:94652)
undefined4 * FUN_004c6ba0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013f05a8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  ByteFixedBuf_Identity(param_1 + 6);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  ByteFixedBuf_Identity(param_1 + 0xb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  ByteFixedBuf_Identity(param_1 + 0x13);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  ByteFixedBuf_Identity(param_1 + 0x18);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  ByteFixedBuf_Identity(param_1 + 0x1d);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  ByteFixedBuf_Identity(param_1 + 0x22);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  return param_1;
}

// FUN_004c6dc0 @ 0x004c6dc0 (SporeApp(V2).c:94700)
undefined4 * FUN_004c6dc0(void *this, uint param_1)
{
  FUN_004c72f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004c6df0 @ 0x004c6df0 (SporeApp(V2).c:94712) [frame, vcall_this]
undefined4 * FUN_004c6df0(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  *(undefined ***)this = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013f05a8;
  piVar4 = (int *)((int)this + 8);
  *piVar4 = param_1;
  if (*piVar4 != 0) {
    (*(code *)**(undefined4 **)*piVar4)((void *)(*piVar4));
  }
  FUN_00540470((undefined4 *)((int)this + 0xc));
  FUN_00540470((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  ByteFixedBuf_Identity((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  ByteFixedBuf_Identity((int)this + 0x60);
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  ByteFixedBuf_Identity((int)this + 0x74);
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  ByteFixedBuf_Identity((int)this + 0x88);
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  ByteFixedBuf_Identity((int)this + 0x9c);
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  ByteFixedBuf_Identity((int)this + 0xb0);
  *(undefined4 *)((int)this + 0xb8) = 0;
  local_c = *(int *)(param_1 + 0x98);
  local_8 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x8c;
  FUN_00421bf0((void *)((int)this + 0xc),local_8);
  for (local_14 = 0; local_14 < (int)local_8; local_14 = local_14 + 1) {
    piVar4 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)(*(int *)((int)this + 0xc) + local_14 * 4));
    cVar2 = (**(code **)(*piVar4 + 0x2c))
                      ((void *)(piVar4), *(undefined4 *)(local_c + 0x88 + local_14 * 0x8c),
                       *(undefined4 *)(local_c + 0x84 + local_14 * 0x8c),piVar3);
    if (cVar2 == '\0') {
      piVar3 = (int *)PropertyManager();
      piVar4 = (int *)(*(int *)((int)this + 0xc) + local_14 * 4);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x4f5f8ce,DAT_015d91bc,piVar4);
    }
  }
  local_10 = 0;
  for (local_18 = 0; local_18 < (int)local_8; local_18 = local_18 + 1) {
    local_10 = ((*(ushort *)(local_c + 8 + local_18 * 0x8c) & 2) != 0) + 1 + local_10;
  }
  FUN_004c0410((void *)((int)this + 0x20),local_10);
  local_20 = 0;
  for (local_1c = 0; local_1c < (int)local_8; local_1c = local_1c + 1) {
    if ((*(ushort *)(local_c + 8 + local_1c * 0x8c) & 2) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x20) + local_20) = (undefined1)local_1c;
      local_20 = local_20 + 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0x20) + local_20) = (undefined1)local_1c;
    local_20 = local_20 + 1;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  FUN_004cd710((void *)((int)this + 0x90),local_8,&local_38);
  return this;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004c72f0 @ 0x004c72f0 (SporeApp(V2).c:94815) [ci_lift, vcall_unknown_this]
void FUN_004c72f0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f05a8;
  if (param_1[0x2e] != 0) {
    FUN_00404f90((undefined4 *)param_1[0x2e]);
  }
  FUN_0041eb80(param_1 + 0x29);
  FUN_004748c0(param_1 + 0x24);
  FUN_00454970(param_1 + 0x1f);
  FUN_0041e090(param_1 + 0x1a);
  FUN_004cddd0(param_1 + 0x15);
  FUN_004cd530(param_1 + 0x10);
  if (param_1[0xe] != 0) {
    FUN_00453540((undefined4 *)param_1[0xe]);
  }
  if (param_1[0xd] != 0) {
    FUN_00453540((undefined4 *)param_1[0xd]);
  }
  FUN_0041e5d0(param_1 + 8);
  FUN_004b5440(param_1 + 3);
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_004c73f0 @ 0x004c73f0 (SporeApp(V2).c:94863) [ci_lift, code_label, dup_call_resolved, frame, regvars, vcall_this]
bool FUN_004c73f0_ghidra(int param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x1a68);
  extern uint LAB_004c798f();
  char cVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  short *psVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
#define uStack_1a68 GHIDRA_FVAR(uint, 0x1a68)
#define iStack_1a60 GHIDRA_FVAR(int, 0x1a60)
#define uStack_1a48 GHIDRA_FVAR(undefined4, 0x1a48)
#define uStack_1a44 GHIDRA_FVAR(undefined4, 0x1a44)
#define uStack_1a40 GHIDRA_FVAR(undefined4, 0x1a40)
#define uStack_1a3c GHIDRA_FVAR(undefined4, 0x1a3c)
#define uStack_1a38 GHIDRA_FVAR(undefined4, 0x1a38)
#define uStack_1a34 GHIDRA_FVAR(undefined4, 0x1a34)
#define uStack_1a30 GHIDRA_FVAR(undefined4, 0x1a30)
#define uStack_1a2c GHIDRA_FVAR(undefined4, 0x1a2c)
#define puStack_1a28 GHIDRA_FVAR(undefined4 *, 0x1a28)
#define iStack_1a24 GHIDRA_FVAR(int, 0x1a24)
#define iStack_1a20 GHIDRA_FVAR(int, 0x1a20)
#define iStack_1a1c GHIDRA_FVAR(int, 0x1a1c)
#define iStack_1a18 GHIDRA_FVAR(int, 0x1a18)
#define iStack_1a14 GHIDRA_FVAR(int, 0x1a14)
#define iStack_1a10 GHIDRA_FVAR(int, 0x1a10)
#define iStack_1a0c GHIDRA_FVAR(int, 0x1a0c)
#define uStack_1a08 GHIDRA_FVAR(uint, 0x1a08)
#define pvStack_1a04 GHIDRA_FVAR(void *, 0x1a04)
#define pvStack_1a00 GHIDRA_FVAR(void *, 0x1a00)
#define pvStack_19fc GHIDRA_FVAR(void *, 0x19fc)
#define pvStack_19f8 GHIDRA_FVAR(void *, 0x19f8)
#define pvStack_19f4 GHIDRA_FVAR(void *, 0x19f4)
#define pvStack_19ec GHIDRA_FVAR(void *, 0x19ec)
#define pvStack_19e8 GHIDRA_FVAR(void *, 0x19e8)
#define pvStack_19e0 GHIDRA_FVAR(void *, 0x19e0)
#define pvStack_19dc GHIDRA_FVAR(void *, 0x19dc)
#define pvStack_19d4 GHIDRA_FVAR(void *, 0x19d4)
#define pvStack_19d0 GHIDRA_FVAR(void *, 0x19d0)
#define pvStack_19c8 GHIDRA_FVAR(void *, 0x19c8)
#define pvStack_19c4 GHIDRA_FVAR(void *, 0x19c4)
#define pvStack_19bc GHIDRA_FVAR(void *, 0x19bc)
#define pvStack_19b8 GHIDRA_FVAR(void *, 0x19b8)
#define iStack_19b4 GHIDRA_FVAR(int, 0x19b4)
#define piStack_19b0 GHIDRA_FVAR(int *, 0x19b0)
#define puStack_19ac GHIDRA_FVAR(undefined4 *, 0x19ac)
#define puStack_19a8 GHIDRA_FVAR(undefined4 *, 0x19a8)
#define piStack_19a4 GHIDRA_FVAR(int *, 0x19a4)
#define puStack_19a0 GHIDRA_FVAR(undefined4 *, 0x19a0)
#define piStack_199c GHIDRA_FVAR(int *, 0x199c)
#define puStack_1998 GHIDRA_FVAR(undefined4 *, 0x1998)
#define piStack_1994 GHIDRA_FVAR(int *, 0x1994)
#define puStack_1990 GHIDRA_FVAR(undefined4 *, 0x1990)
#define piStack_198c GHIDRA_FVAR(int *, 0x198c)
#define puStack_1988 GHIDRA_FVAR(undefined4 *, 0x1988)
#define puStack_1984 GHIDRA_FVAR(undefined4 *, 0x1984)
#define puStack_1980 GHIDRA_FVAR(undefined4 *, 0x1980)
#define puStack_197c GHIDRA_FVAR(undefined4 *, 0x197c)
#define piStack_1978 GHIDRA_FVAR(int *, 0x1978)
#define aiStack_1974 GHIDRA_FARR(int, [2], 0x1974)
#define piStack_196c GHIDRA_FVAR(int *, 0x196c)
#define iStack_1968 GHIDRA_FVAR(int, 0x1968)
#define iStack_1964 GHIDRA_FVAR(int, 0x1964)
#define piStack_1960 GHIDRA_FVAR(int *, 0x1960)
#define fStack_195c GHIDRA_FVAR(float, 0x195c)
#define fStack_1958 GHIDRA_FVAR(float, 0x1958)
#define uStack_1954 GHIDRA_FVAR(uint, 0x1954)
#define fStack_1950 GHIDRA_FVAR(float, 0x1950)
#define uStack_194c GHIDRA_FVAR(undefined4, 0x194c)
#define fStack_1948 GHIDRA_FVAR(float, 0x1948)
#define fStack_1938 GHIDRA_FVAR(float, 0x1938)
#define fStack_1934 GHIDRA_FVAR(float, 0x1934)
#define fStack_1930 GHIDRA_FVAR(float, 0x1930)
#define fStack_192c GHIDRA_FVAR(float, 0x192c)
#define puStack_1928 GHIDRA_FVAR(undefined4 *, 0x1928)
#define piStack_1924 GHIDRA_FVAR(int *, 0x1924)
#define puStack_1920 GHIDRA_FVAR(undefined2 *, 0x1920)
#define puStack_191c GHIDRA_FVAR(undefined2 *, 0x191c)
#define puStack_1918 GHIDRA_FVAR(undefined2 *, 0x1918)
#define iStack_1914 GHIDRA_FVAR(int, 0x1914)
#define auStack_1910 GHIDRA_FARR(undefined2, [28], 0x1910)
#define iStack_18d8 GHIDRA_FVAR(int, 0x18d8)
#define iStack_18d4 GHIDRA_FVAR(int, 0x18d4)
#define iStack_18d0 GHIDRA_FVAR(int, 0x18d0)
#define aiStack_18cc GHIDRA_FARR(int, [3], 0x18cc)
#define fStack_18c0 GHIDRA_FVAR(float, 0x18c0)
#define fStack_18bc GHIDRA_FVAR(float, 0x18bc)
#define fStack_18b8 GHIDRA_FVAR(float, 0x18b8)
#define fStack_18b4 GHIDRA_FVAR(float, 0x18b4)
#define fStack_18b0 GHIDRA_FVAR(float, 0x18b0)
#define fStack_18ac GHIDRA_FVAR(float, 0x18ac)
#define afStack_18a8 GHIDRA_FARR(float, [3], 0x18a8)
#define afStack_189c GHIDRA_FARR(float, [3], 0x189c)
#define pfStack_1890 GHIDRA_FVAR(float *, 0x1890)
#define afStack_188c GHIDRA_FARR(float, [9], 0x188c)
#define pfStack_1868 GHIDRA_FVAR(float *, 0x1868)
#define afStack_1864 GHIDRA_FARR(float, [9], 0x1864)
#define fStack_1840 GHIDRA_FVAR(float, 0x1840)
#define fStack_183c GHIDRA_FVAR(float, 0x183c)
#define fStack_1838 GHIDRA_FVAR(float, 0x1838)
#define pfStack_1834 GHIDRA_FVAR(float *, 0x1834)
#define afStack_1830 GHIDRA_FARR(float, [3], 0x1830)
#define fStack_1824 GHIDRA_FVAR(float, 0x1824)
#define afStack_1820 GHIDRA_FARR(float, [3], 0x1820)
#define afStack_1814 GHIDRA_FARR(float, [4], 0x1814)
#define psStack_1804 GHIDRA_FVAR(short *, 0x1804)
#define psStack_1800 GHIDRA_FVAR(short *, 0x1800)
#define pvStack_17fc GHIDRA_FVAR(void *, 0x17fc)
#define piStack_17f8 GHIDRA_FVAR(int *, 0x17f8)
#define pfStack_17f4 GHIDRA_FVAR(float *, 0x17f4)
#define uStack_17f0 GHIDRA_FVAR(uint, 0x17f0)
#define pfStack_17ec GHIDRA_FVAR(float *, 0x17ec)
#define fStack_17e8 GHIDRA_FVAR(float, 0x17e8)
#define psStack_17e4 GHIDRA_FVAR(short *, 0x17e4)
#define psStack_17e0 GHIDRA_FVAR(short *, 0x17e0)
#define uStack_17dc GHIDRA_FVAR(undefined4, 0x17dc)
#define afStack_17d8 GHIDRA_FARR(float, [3], 0x17d8)
#define fStack_17cc GHIDRA_FVAR(float, 0x17cc)
#define uStack_17c8 GHIDRA_FVAR(undefined4, 0x17c8)
#define iStack_17c4 GHIDRA_FVAR(int, 0x17c4)
#define puStack_17c0 GHIDRA_FVAR(undefined4 *, 0x17c0)
#define uStack_17bc GHIDRA_FVAR(undefined4, 0x17bc)
#define piStack_17b8 GHIDRA_FVAR(int *, 0x17b8)
#define puStack_17b4 GHIDRA_FVAR(undefined4 *, 0x17b4)
#define iStack_17b0 GHIDRA_FVAR(int, 0x17b0)
#define iStack_17ac GHIDRA_FVAR(int, 0x17ac)
#define puStack_17a8 GHIDRA_FVAR(undefined4 *, 0x17a8)
#define piStack_17a0 GHIDRA_FVAR(int *, 0x17a0)
#define puStack_179c GHIDRA_FVAR(undefined4 *, 0x179c)
#define iStack_1798 GHIDRA_FVAR(int, 0x1798)
#define iStack_1794 GHIDRA_FVAR(int, 0x1794)
#define puStack_1790 GHIDRA_FVAR(undefined4 *, 0x1790)
#define piStack_1788 GHIDRA_FVAR(int *, 0x1788)
#define piStack_1784 GHIDRA_FVAR(int *, 0x1784)
#define piStack_1780 GHIDRA_FVAR(int *, 0x1780)
#define piStack_177c GHIDRA_FVAR(int *, 0x177c)
#define piStack_1778 GHIDRA_FVAR(int *, 0x1778)
#define iStack_1774 GHIDRA_FVAR(int, 0x1774)
#define iStack_1770 GHIDRA_FVAR(int, 0x1770)
#define piStack_176c GHIDRA_FVAR(int *, 0x176c)
#define piStack_1768 GHIDRA_FVAR(int *, 0x1768)
#define piStack_1764 GHIDRA_FVAR(int *, 0x1764)
#define uStack_1760 GHIDRA_FVAR(undefined4, 0x1760)
#define fStack_175c GHIDRA_FVAR(float, 0x175c)
#define uStack_1758 GHIDRA_FVAR(undefined4, 0x1758)
#define uStack_1754 GHIDRA_FVAR(uint, 0x1754)
#define uStack_1750 GHIDRA_FVAR(undefined4, 0x1750)
#define uStack_174c GHIDRA_FVAR(undefined4, 0x174c)
#define uStack_1748 GHIDRA_FVAR(undefined4, 0x1748)
#define uStack_1744 GHIDRA_FVAR(undefined4, 0x1744)
#define uStack_1740 GHIDRA_FVAR(undefined4, 0x1740)
#define iStack_173c GHIDRA_FVAR(int, 0x173c)
#define iStack_1738 GHIDRA_FVAR(int, 0x1738)
#define uStack_1731 GHIDRA_FVAR(undefined1, 0x1731)
#define uStack_1730 GHIDRA_FVAR(uint, 0x1730)
#define uStack_1729 GHIDRA_FVAR(undefined1, 0x1729)
#define fStack_1728 GHIDRA_FVAR(float, 0x1728)
#define fStack_1724 GHIDRA_FVAR(float, 0x1724)
#define cStack_171d GHIDRA_FVAR(char, 0x171d)
#define pcStack_171c GHIDRA_FVAR(char *, 0x171c)
#define uStack_1718 GHIDRA_FVAR(undefined4, 0x1718)
#define puStack_1714 GHIDRA_FVAR(undefined *, 0x1714)
#define uStack_170d GHIDRA_FVAR(undefined1, 0x170d)
#define iStack_170c GHIDRA_FVAR(int, 0x170c)
#define piStack_1708 GHIDRA_FVAR(int *, 0x1708)
#define iStack_1704 GHIDRA_FVAR(int, 0x1704)
#define uStack_16fd GHIDRA_FVAR(undefined1, 0x16fd)
#define uStack_16fc GHIDRA_FVAR(uint, 0x16fc)
#define cStack_16f6 GHIDRA_FVAR(char, 0x16f6)
#define cStack_16f5 GHIDRA_FVAR(char, 0x16f5)
#define iStack_16f4 GHIDRA_FVAR(int, 0x16f4)
#define uStack_16ed GHIDRA_FVAR(undefined1, 0x16ed)
#define uStack_16ec GHIDRA_FVAR(uint, 0x16ec)
#define uStack_16e5 GHIDRA_FVAR(undefined1, 0x16e5)
#define uStack_16e4 GHIDRA_FVAR(uint, 0x16e4)
#define uStack_16e0 GHIDRA_FVAR(undefined4, 0x16e0)
#define uStack_16dc GHIDRA_FVAR(undefined4, 0x16dc)
#define uStack_16d8 GHIDRA_FVAR(undefined4, 0x16d8)
#define uStack_16d4 GHIDRA_FVAR(undefined4, 0x16d4)
#define uStack_16d0 GHIDRA_FVAR(undefined4, 0x16d0)
#define iStack_16cc GHIDRA_FVAR(int, 0x16cc)
#define uStack_16c5 GHIDRA_FVAR(undefined1, 0x16c5)
#define uStack_16c4 GHIDRA_FVAR(uint, 0x16c4)
#define uStack_16bd GHIDRA_FVAR(undefined1, 0x16bd)
#define uStack_16bc GHIDRA_FVAR(uint, 0x16bc)
#define uStack_16b5 GHIDRA_FVAR(undefined1, 0x16b5)
#define uStack_16b4 GHIDRA_FVAR(uint, 0x16b4)
#define uStack_16ad GHIDRA_FVAR(undefined1, 0x16ad)
#define uStack_16ac GHIDRA_FVAR(uint, 0x16ac)
#define uStack_16a8 GHIDRA_FVAR(undefined4, 0x16a8)
#define pvStack_16a4 GHIDRA_FVAR(void *, 0x16a4)
#define iStack_16a0 GHIDRA_FVAR(int, 0x16a0)
#define uStack_169c GHIDRA_FVAR(undefined4, 0x169c)
#define pvStack_1698 GHIDRA_FVAR(void *, 0x1698)
#define iStack_1694 GHIDRA_FVAR(int, 0x1694)
#define uStack_168d GHIDRA_FVAR(undefined1, 0x168d)
#define uStack_168c GHIDRA_FVAR(uint, 0x168c)
#define cStack_1685 GHIDRA_FVAR(char, 0x1685)
#define iStack_1684 GHIDRA_FVAR(int, 0x1684)
#define iStack_1680 GHIDRA_FVAR(int, 0x1680)
#define iStack_167c GHIDRA_FVAR(int, 0x167c)
#define uStack_1678 GHIDRA_FVAR(undefined4, 0x1678)
#define uStack_1674 GHIDRA_FVAR(undefined4, 0x1674)
#define piStack_1670 GHIDRA_FVAR(int *, 0x1670)
#define puStack_166c GHIDRA_FVAR(undefined4 *, 0x166c)
#define psStack_1668 GHIDRA_FVAR(short *, 0x1668)
#define pvStack_1664 GHIDRA_FVAR(void *, 0x1664)
#define iStack_1660 GHIDRA_FVAR(int, 0x1660)
#define iStack_165c GHIDRA_FVAR(int, 0x165c)
#define auStack_1658 GHIDRA_FARR(undefined1, [4], 0x1658)
#define iStack_1654 GHIDRA_FVAR(int, 0x1654)
#define iStack_1650 GHIDRA_FVAR(int, 0x1650)
#define uStack_1479 GHIDRA_FVAR(undefined1, 0x1479)
#define pvStack_1478 GHIDRA_FVAR(void *, 0x1478)
#define pvStack_1474 GHIDRA_FVAR(void *, 0x1474)
#define pvStack_135c GHIDRA_FVAR(void *, 0x135c)
#define pvStack_1358 GHIDRA_FVAR(void *, 0x1358)
#define pvStack_f44 GHIDRA_FVAR(void *, 0xf44)
#define pvStack_f40 GHIDRA_FVAR(void *, 0xf40)
#define pvStack_b2c GHIDRA_FVAR(void *, 0xb2c)
#define pvStack_b28 GHIDRA_FVAR(void *, 0xb28)
#define pvStack_714 GHIDRA_FVAR(void *, 0x714)
#define pvStack_710 GHIDRA_FVAR(void *, 0x710)
#define iStack_2fc GHIDRA_FVAR(int, 0x2fc)
#define piStack_2f8 GHIDRA_FVAR(int *, 0x2f8)
#define piStack_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define puStack_2f0 GHIDRA_FVAR(undefined4 *, 0x2f0)
#define piStack_2ec GHIDRA_FVAR(int *, 0x2ec)
#define iStack_2e8 GHIDRA_FVAR(int, 0x2e8)
#define uStack_2e4 GHIDRA_FVAR(uint, 0x2e4)
#define puStack_2e0 GHIDRA_FVAR(undefined4 *, 0x2e0)
#define puStack_2dc GHIDRA_FVAR(undefined4 *, 0x2dc)
#define puStack_2d8 GHIDRA_FVAR(undefined4 *, 0x2d8)
#define puStack_2d4 GHIDRA_FVAR(undefined4 *, 0x2d4)
#define puStack_2d0 GHIDRA_FVAR(undefined4 *, 0x2d0)
#define puStack_2cc GHIDRA_FVAR(undefined4 *, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
#define iStack_2c4 GHIDRA_FVAR(int, 0x2c4)
#define iStack_2c0 GHIDRA_FVAR(int, 0x2c0)
#define iStack_2bc GHIDRA_FVAR(int, 0x2bc)
#define iStack_2b8 GHIDRA_FVAR(int, 0x2b8)
#define uStack_2b1 GHIDRA_FVAR(undefined1, 0x2b1)
#define uStack_2b0 GHIDRA_FVAR(uint, 0x2b0)
#define uStack_2a9 GHIDRA_FVAR(undefined1, 0x2a9)
#define uStack_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define uStack_2a1 GHIDRA_FVAR(undefined1, 0x2a1)
#define uStack_2a0 GHIDRA_FVAR(uint, 0x2a0)
#define uStack_299 GHIDRA_FVAR(undefined1, 0x299)
#define uStack_298 GHIDRA_FVAR(uint, 0x298)
#define iStack_294 GHIDRA_FVAR(int, 0x294)
#define iStack_290 GHIDRA_FVAR(int, 0x290)
#define iStack_28c GHIDRA_FVAR(int, 0x28c)
#define psStack_288 GHIDRA_FVAR(short *, 0x288)
#define iStack_284 GHIDRA_FVAR(int, 0x284)
#define auStack_280 GHIDRA_FARR(uint, [71], 0x280)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define uStack_134 GHIDRA_FVAR(uint, 0x134)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_18 = (int *)FUN_00401010();
  local_1c = local_14;
  FUN_00540470(&local_138);
  FUN_004c5e70((int *)&local_138);
  local_13c = param_2;
  local_140 = *(int *)(local_1c + 8);
  if (local_140 == 0) {
    local_144 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
    if (local_144 == (undefined4 *)0x0) {
      local_148 = (undefined4 *)0x0;
    }
    else {
      local_148 = FUN_004b9da0(local_144);
    }
    local_14c = (int *)(local_1c + 8);
    if (local_148 != (undefined4 *)*local_14c) {
      local_150 = (int *)*local_14c;
      if (local_148 != (undefined4 *)0x0) {
        (**(code **)*local_148)((void *)(local_148));
      }
      *local_14c = (int)local_148;
      if (local_150 != (int *)0x0) {
        (**(code **)(*local_150 + 4))((void *)(local_150));
      }
    }
  }
  local_154 = *(int *)(local_1c + 8);
  for (local_158 = 0; local_158 < (int)param_2; local_158 = local_158 + 1) {
    iStack_160 = *(int *)(*(int *)(param_1 + local_158 * 4) + 0x3e0);
    if (iStack_160 != 0) {
      *(undefined4 *)(iStack_160 + 0xe04) = 0xffffffff;
    }
    iStack_15c = iStack_160;
  }
  for (iStack_164 = 0; iStack_164 < (int)param_2; iStack_164 = iStack_164 + 1) {
    *(int *)(*(int *)(param_1 + iStack_164 * 4) + 0xe04) = iStack_164;
  }
  FUN_004cd0c0(auStack_280,param_2);
  for (iStack_284 = 0; iStack_284 < (int)param_2; iStack_284 = iStack_284 + 1) {
    psStack_288 = (short *)(auStack_280[0] + iStack_284 * 4);
    iStack_28c = *(int *)(param_1 + iStack_284 * 4);
    iStack_294 = *(int *)(iStack_28c + 0x33c);
    if (((iStack_294 == 0) || (param_2 <= *(uint *)(iStack_294 + 0xe04))) ||
       (*(int *)(param_1 + *(int *)(iStack_294 + 0xe04) * 4) != iStack_294)) {
      *psStack_288 = -1;
    }
    else {
      *psStack_288 = *(short *)(iStack_294 + 0xe04);
    }
    uStack_298 = *(uint *)(iStack_28c + 0xdc8);
    uStack_299 = (uStack_298 & 0x80) != 0;
    if ((bool)uStack_299) {
      psStack_288[1] = 5;
    }
    else {
      uStack_2a0 = *(uint *)(iStack_28c + 0xdc8);
      uStack_2a1 = (uStack_2a0 & 0x100) != 0;
      if ((bool)uStack_2a1) {
        psStack_288[1] = 4;
      }
      else {
        uStack_2a8 = *(uint *)(iStack_28c + 0xdc8);
        uStack_2a9 = (uStack_2a8 & 0x800) != 0;
        if ((bool)uStack_2a9) {
          psStack_288[1] = 3;
        }
        else {
          uStack_2b0 = *(uint *)(iStack_28c + 0xdc8);
          uStack_2b1 = (uStack_2b0 & 0x100000) != 0;
          if ((bool)uStack_2b1) {
            psStack_288[1] = 0;
          }
          else {
            psStack_288[1] = 2;
          }
        }
      }
    }
    iStack_2b8 = *(int *)(iStack_28c + 0x5f0);
    if (((psStack_288[1] == 2) && (1 < iStack_2b8)) && (*psStack_288 != -1)) {
      psStack_288[1] = 1;
    }
    iStack_290 = iStack_294;
  }
  iStack_2bc = 0;
  while( true ) {
    if ((int)param_2 <= iStack_2bc) {
      FUN_00461680(auStack_280[0],param_2,(int *)&local_138,(int *)0x0,(int *)0x0,(int *)0x0,
                   (int *)&local_13c);
      FUN_004209b0(auStack_280);
      memset((void *)(local_154 + 0x18),0,0x80);
      puStack_2c8 = (undefined4 *)(local_154 + 0x98);
      FUN_004c0680(puStack_2c8,(undefined4 *)*puStack_2c8,*(undefined4 **)(local_154 + 0x9c));
      puStack_2cc = (undefined4 *)(local_154 + 0xac);
      FUN_004769b0(puStack_2cc,(void *)*puStack_2cc,*(void **)(local_154 + 0xb0));
      puStack_2d0 = (undefined4 *)(local_154 + 0xc0);
      FUN_00514750(puStack_2d0,(void *)*puStack_2d0,*(void **)(local_154 + 0xc4));
      puStack_2d4 = (undefined4 *)(local_154 + 0xd4);
      FUN_004769b0(puStack_2d4,(void *)*puStack_2d4,*(void **)(local_154 + 0xd8));
      puStack_2d8 = (undefined4 *)(local_154 + 0xe8);
      FUN_004769b0(puStack_2d8,(void *)*puStack_2d8,*(void **)(local_154 + 0xec));
      puStack_2dc = (undefined4 *)(local_154 + 0xfc);
      FUN_004769b0(puStack_2dc,(void *)*puStack_2dc,*(void **)(local_154 + 0x100));
      puStack_2e0 = (undefined4 *)(local_154 + 0x114);
      FUN_004c0730(puStack_2e0,(undefined4 *)*puStack_2e0,*(undefined4 **)(local_154 + 0x118));
      uStack_2e4 = (int)(uStack_134 - local_138) >> 2;
      FUN_00421bf0((void *)(local_1c + 0xc),uStack_2e4);
      for (iStack_2e8 = 0; iStack_2e8 < (int)uStack_2e4; iStack_2e8 = iStack_2e8 + 1) {
        piStack_2ec = (int *)(local_138 + iStack_2e8 * 4);
        puStack_2f0 = *(undefined4 **)(*(int *)(param_1 + *piStack_2ec * 4) + 0xc);
        piStack_2f4 = (int *)(*(int *)(local_1c + 0xc) + iStack_2e8 * 4);
        if (puStack_2f0 != (undefined4 *)*piStack_2f4) {
          piStack_2f8 = (int *)*piStack_2f4;
          if (puStack_2f0 != (undefined4 *)0x0) {
            (**(code **)*puStack_2f0)((void *)(puStack_2f0));
          }
          *piStack_2f4 = (int)puStack_2f0;
          if (piStack_2f8 != (int *)0x0) {
            (**(code **)(*piStack_2f8 + 4))((void *)(piStack_2f8));
          }
        }
      }
      FUN_004c0350((void *)(local_154 + 0x98),uStack_2e4);
      iStack_2fc = *(int *)(local_154 + 0x98);
      FUN_004cd140((int *)&pvStack_714);
      FUN_004cd140((int *)&pvStack_b2c);
      FUN_004cd140((int *)&pvStack_f44);
      FUN_004cd140((int *)&pvStack_135c);
      FUN_0041d050((int *)&pvStack_1478);
      uStack_1479 = 0;
      FUN_004cd1b0(auStack_1658);
      for (iStack_165c = 0; iStack_165c < (int)uStack_2e4; iStack_165c = iStack_165c + 1) {
        *(int *)(*(int *)(param_1 + *(int *)(local_138 + iStack_165c * 4) * 4) + 0xe04) =
             iStack_165c;
      }
      iStack_1660 = 0;
      do {
        if ((int)uStack_2e4 <= iStack_1660) {
          piStack_196c = (int *)0x0;
          piStack_1978 = FUN_00564140(auStack_1658,aiStack_1974);
          puStack_197c = (undefined4 *)piStack_1978[1];
          puStack_1980 = (undefined4 *)*piStack_1978;
          piStack_19a4 = (int *)(iStack_1654 + iStack_1650 * 4);
          puStack_19a8 = (undefined4 *)*piStack_19a4;
          puStack_1988 = puStack_1980;
          puStack_1984 = puStack_197c;
          while (puStack_1988 != puStack_19a8) {
            puStack_19ac = puStack_1988;
            piStack_19b0 = puStack_1988 + 1;
            iStack_19b4 = *piStack_19b0 * 0x8c + iStack_2fc;
            *(undefined4 *)(iStack_19b4 + 0x80) = *puStack_1988;
            *(ushort *)(iStack_19b4 + 8) = *(ushort *)(iStack_19b4 + 8) | 0x40;
            if ((piStack_196c == (int *)0x0) ||
               ((float)piStack_196c[1] <= (float)puStack_1988[2] &&
                (float)puStack_1988[2] != (float)piStack_196c[1])) {
              piStack_196c = piStack_19b0;
            }
            puStack_1988 = (undefined4 *)puStack_1988[3];
            while (puStack_1988 == (undefined4 *)0x0) {
              puStack_1984 = puStack_1984 + 1;
              puStack_1988 = (undefined4 *)*puStack_1984;
            }
          }
          if (piStack_196c != (int *)0x0) {
            *(ushort *)(iStack_2fc + 8 + *piStack_196c * 0x8c) =
                 *(ushort *)(iStack_2fc + 8 + *piStack_196c * 0x8c) | 0x400;
          }
          pvStack_19b8 = pvStack_1358;
          pvStack_19bc = pvStack_135c;
          puStack_19a0 = puStack_19a8;
          piStack_199c = piStack_19a4;
          puStack_1998 = puStack_19a8;
          piStack_1994 = piStack_19a4;
          puStack_1990 = puStack_19a8;
          piStack_198c = piStack_19a4;
          FUN_004d04f0((void *)(local_154 + 0xac),pvStack_135c,(int)pvStack_1358);
          pvStack_19c4 = pvStack_1474;
          pvStack_19c8 = pvStack_1478;
          FUN_004d06e0((void *)(local_154 + 0xc0),pvStack_1478,(int)pvStack_1474);
          pvStack_19d0 = pvStack_f40;
          pvStack_19d4 = pvStack_f44;
          FUN_004d04f0((void *)(local_154 + 0xd4),pvStack_f44,(int)pvStack_f40);
          pvStack_19dc = pvStack_710;
          pvStack_19e0 = pvStack_714;
          FUN_004d04f0((void *)(local_154 + 0xe8),pvStack_714,(int)pvStack_710);
          pvStack_19e8 = pvStack_b28;
          pvStack_19ec = pvStack_b2c;
          FUN_004d04f0((void *)(local_154 + 0xfc),pvStack_b2c,(int)pvStack_b28);
          *(undefined4 *)(local_154 + 0x110) = 0;
          bVar2 = FUN_0046d6c0(param_1,uStack_2e4);
          if (bVar2) {
            *(uint *)(local_154 + 0x110) = *(uint *)(local_154 + 0x110) | 1;
          }
          FUN_004cda30(auStack_1658);
          for (pvStack_19f4 = pvStack_1478; pvStack_19f4 < pvStack_1474;
              pvStack_19f4 = (void *)((int)pvStack_19f4 + 1)) {
          }
          FUN_004c64d0((int *)&pvStack_1478);
          for (pvStack_19f8 = pvStack_135c; pvStack_19f8 < pvStack_1358;
              pvStack_19f8 = (void *)((int)pvStack_19f8 + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_135c);
          for (pvStack_19fc = pvStack_f44; pvStack_19fc < pvStack_f40;
              pvStack_19fc = (void *)((int)pvStack_19fc + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_f44);
          for (pvStack_1a00 = pvStack_b2c; pvStack_1a00 < pvStack_b28;
              pvStack_1a00 = (void *)((int)pvStack_1a00 + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_b2c);
          for (pvStack_1a04 = pvStack_714; pvStack_1a04 < pvStack_710;
              pvStack_1a04 = (void *)((int)pvStack_1a04 + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_714);
          uStack_1a08 = 0;
          iStack_1a0c = 1;
          for (iStack_1a10 = 0; iStack_1a10 < (int)uStack_2e4; iStack_1a10 = iStack_1a10 + 1) {
            iStack_1a14 = iStack_1a10 * 0x8c + iStack_2fc;
            if ((*(short *)(iStack_1a14 + 4) == -1) ||
               ((*(char *)(iStack_1a14 + 0xb) == '\x03' &&
                (*(char *)(iStack_2fc + 0xb + *(short *)(iStack_1a14 + 4) * 0x8c) != '\x03')))) {
              *(ushort *)(iStack_1a14 + 8) = *(ushort *)(iStack_1a14 + 8) | 2;
              uStack_1a08 = uStack_1a08 + 1;
            }
            *(undefined2 *)(iStack_1a14 + 2) = (undefined2)uStack_1a08;
            uStack_1a08 = uStack_1a08 + 1;
            if ((*(ushort *)(iStack_1a14 + 8) & 1) == 0) {
              *(undefined1 *)(iStack_1a14 + 10) = (undefined1)iStack_1a0c;
              iStack_1a0c = iStack_1a0c + 1;
            }
          }
          FUN_004c0410((void *)(local_1c + 0x20),uStack_1a08);
          iStack_1a1c = 0;
          for (iStack_1a18 = 0; iStack_1a18 < (int)uStack_2e4; iStack_1a18 = iStack_1a18 + 1) {
            if ((*(ushort *)(iStack_2fc + 8 + iStack_1a18 * 0x8c) & 2) != 0) {
              iStack_1a20 = iStack_1a1c;
              *(undefined1 *)(*(int *)(local_1c + 0x20) + iStack_1a1c) = (undefined1)iStack_1a18;
              iStack_1a1c = iStack_1a1c + 1;
            }
            iStack_1a24 = iStack_1a1c;
            *(undefined1 *)(*(int *)(local_1c + 0x20) + iStack_1a1c) = (undefined1)iStack_1a18;
            iStack_1a1c = iStack_1a1c + 1;
          }
          puStack_1a28 = (undefined4 *)(local_1c + 0x90);
          FUN_004ce200(puStack_1a28,(undefined4 *)*puStack_1a28,*(undefined4 **)(local_1c + 0x94));
          uStack_1a2c = 0x3f800000;
          uStack_1a30 = 0x3f800000;
          uStack_1a34 = 0;
          uStack_1a38 = 0;
          uStack_1a48 = 0;
          uStack_1a44 = 0;
          uStack_1a40 = 0x3f800000;
          uStack_1a3c = 0x3f800000;
          FUN_004cd710((void *)(local_1c + 0x90),uStack_2e4,&uStack_1a48);
          FUN_004ce110((undefined4 *)(local_1c + 0x40),*(void **)(local_1c + 0x40),
                       *(undefined4 **)(local_1c + 0x44));
          FUN_00530c80((undefined4 *)(local_1c + 0x54),*(undefined4 **)(local_1c + 0x54),
                       *(undefined4 **)(local_1c + 0x58));
          FUN_004238c0((undefined4 *)(local_1c + 0x68),*(void **)(local_1c + 0x68),
                       *(ushort **)(local_1c + 0x6c));
          FUN_00455ae0((undefined4 *)(local_1c + 0x7c),*(undefined4 **)(local_1c + 0x7c),
                       *(undefined4 **)(local_1c + 0x80));
          if (param_3 != (int *)0x0) {
            FUN_004cd3c0(param_3,uStack_2e4);
            iVar6 = *param_3;
            for (iStack_1a60 = 0; iStack_1a60 < (int)uStack_2e4; iStack_1a60 = iStack_1a60 + 1) {
              *(undefined4 *)(iVar6 + iStack_1a60 * 4) =
                   *(undefined4 *)(param_1 + *(int *)(local_138 + iStack_1a60 * 4) * 4);
            }
          }
          bVar2 = 0 < (int)uStack_2e4;
          for (uStack_1a68 = local_138; uStack_1a68 < uStack_134; uStack_1a68 = uStack_1a68 + 4) {
          }
          FUN_00425990((int *)&local_138);
          return bVar2;
        }
        pvStack_1664 = *(void **)(param_1 + *(int *)(local_138 + iStack_1660 * 4) * 4);
        psStack_1668 = (short *)(iStack_1660 * 0x8c + iStack_2fc);
        puStack_166c = (undefined4 *)(*(int *)(local_1c + 0xc) + iStack_1660 * 4);
        piStack_1670 = (int *)*puStack_166c;
        memset(psStack_1668,0,0x8c);
        *psStack_1668 = (short)iStack_1660;
        psStack_1668[1] = -1;
        *(undefined1 *)(psStack_1668 + 5) = 0;
        uStack_1674 = *(undefined4 *)((int)pvStack_1664 + 0x20);
        *(undefined4 *)(psStack_1668 + 0x42) = uStack_1674;
        uStack_1678 = *(undefined4 *)((int)pvStack_1664 + 0x1c);
        *(undefined4 *)(psStack_1668 + 0x44) = uStack_1678;
        iStack_1680 = *(int *)((int)pvStack_1664 + 0x33c);
        if (iStack_1680 == 0) {
          psStack_1668[2] = -1;
        }
        else {
          psStack_1668[2] = *(short *)(iStack_1680 + 0xe04);
        }
        uStack_168c = *(uint *)((int)pvStack_1664 + 0xdcc);
        uStack_168d = (uStack_168c & 0x2000000) != 0;
        if ((bool)uStack_168d) {
          iStack_1694 = *(int *)((int)pvStack_1664 + 0x3e4);
          if ((iStack_1694 == 0) ||
             (pvStack_1698 = *(void **)(iStack_1694 + 0x3e4), pvStack_1698 != pvStack_1664)) {
            uStack_169c = 0;
          }
          else {
            uStack_169c = 1;
          }
          cStack_1685 = (char)uStack_169c;
          iStack_1684 = iStack_1694;
        }
        else {
          iStack_16a0 = *(int *)((int)pvStack_1664 + 0x3e0);
          if ((iStack_16a0 == 0) ||
             (pvStack_16a4 = *(void **)(iStack_16a0 + 0x3e0), pvStack_16a4 != pvStack_1664)) {
            uStack_16a8 = 0;
          }
          else {
            uStack_16a8 = 1;
          }
          cStack_1685 = (char)uStack_16a8;
          iStack_1684 = iStack_16a0;
        }
        if ((((iStack_1684 == 0) || (cStack_1685 == '\0')) ||
            (uStack_2e4 <= *(uint *)(iStack_1684 + 0xe04))) ||
           (*(int *)(param_1 + *(int *)(local_138 + *(int *)(iStack_1684 + 0xe04) * 4) * 4) !=
            iStack_1684)) {
          psStack_1668[3] = -1;
        }
        else {
          psStack_1668[3] = *(short *)(iStack_1684 + 0xe04);
        }
        uStack_16ac = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16ad = (uStack_16ac & 0x80) != 0;
        if ((bool)uStack_16ad) {
          *(undefined1 *)((int)psStack_1668 + 0xb) = 5;
        }
        else {
          uStack_16b4 = *(uint *)((int)pvStack_1664 + 0xdc8);
          uStack_16b5 = (uStack_16b4 & 0x100) != 0;
          if ((bool)uStack_16b5) {
            *(undefined1 *)((int)psStack_1668 + 0xb) = 4;
          }
          else {
            uStack_16bc = *(uint *)((int)pvStack_1664 + 0xdc8);
            uStack_16bd = (uStack_16bc & 0x800) != 0;
            if ((bool)uStack_16bd) {
              *(undefined1 *)((int)psStack_1668 + 0xb) = 3;
            }
            else {
              uStack_16c4 = *(uint *)((int)pvStack_1664 + 0xdc8);
              uStack_16c5 = (uStack_16c4 & 0x100000) != 0;
              if ((bool)uStack_16c5) {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 0;
              }
              else if ((int)*psStack_1668 < (int)local_13c) {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 2;
              }
              else {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 1;
              }
            }
          }
        }
        iStack_16cc = *(int *)((int)pvStack_1664 + 0x5f0);
        iStack_167c = iStack_1680;
        if (iStack_16cc == 0) {
          uStack_16d8 = 0;
          uStack_16d4 = 0;
          uStack_16d0 = 0;
          uStack_16dc = *(undefined4 *)((int)pvStack_1664 + 0x20);
          uStack_16e0 = *(undefined4 *)((int)pvStack_1664 + 0x1c);
          cVar1 = (**(code **)(*local_18 + 0x5c))((void *)(local_18), uStack_16e0,uStack_16dc,&uStack_16d8);
          if (cVar1 == '\0') {
            iStack_16cc = 1;
          }
        }
        if (0 < iStack_16cc) {
          psStack_1668[4] = psStack_1668[4] | 8;
        }
        uStack_16e4 = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16e5 = (uStack_16e4 & 0x400) != 0;
        if ((bool)uStack_16e5) {
          psStack_1668[4] = psStack_1668[4] | 1;
        }
        uStack_16ec = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16ed = (uStack_16ec & 0x80000000) != 0;
        if ((bool)uStack_16ed) {
          psStack_1668[4] = psStack_1668[4] | 4;
        }
        iStack_16f4 = *(int *)((int)pvStack_1664 + 0x1cc);
        if (iStack_16f4 == 1) {
          psStack_1668[4] = psStack_1668[4] | 0x10;
        }
        cStack_16f5 = '\x01';
        FUN_00407190(piStack_1670,0xb6f17b6c,&cStack_16f5);
        if (cStack_16f5 == '\0') {
          psStack_1668[4] = psStack_1668[4] | 0x200;
        }
        cStack_16f6 = '\0';
        FUN_00407190(piStack_1670,0xa64e0669,&cStack_16f6);
        if (cStack_16f6 != '\0') {
          psStack_1668[4] = psStack_1668[4] | 0x800;
        }
        uStack_16fc = *(uint *)((int)pvStack_1664 + 0xdcc);
        uStack_16fd = (uStack_16fc & 0x2000000) != 0;
        if ((bool)uStack_16fd) {
          psStack_1668[4] = psStack_1668[4] | 0x1000;
        }
        psStack_1668[6] = (short)((int)pvStack_1358 - (int)pvStack_135c >> 2);
        *(undefined1 *)(psStack_1668 + 8) = 0;
        iStack_1704 = 0;
        piStack_1708 = (int *)((int)pvStack_1664 + 0xc0c);
        iStack_170c = (*(int *)((int)pvStack_1664 + 0xc10) - *piStack_1708) / 0x14;
        for (; iStack_1704 < iStack_170c; iStack_1704 = iStack_1704 + 1) {
          if ((char)psStack_1668[8] == ' ') {
            uStack_170d = 0;
            FUN_004cda30(auStack_1658);
            FUN_004cd880((uint *)&pvStack_1478);
            FUN_004209b0((uint *)&pvStack_135c);
            FUN_004209b0((uint *)&pvStack_f44);
            FUN_004209b0((uint *)&pvStack_b2c);
            FUN_004209b0((uint *)&pvStack_714);
            FUN_004e1bf0(&local_138);
            return (bool)uStack_170d;
          }
          puStack_1714 = *(undefined **)(iStack_1704 * 0x14 + *(int *)((int)pvStack_1664 + 0xc0c));
          uStack_1718 = FUN_004615b0(puStack_1714);
          FUN_00422380(&pvStack_135c,&uStack_1718);
          pcStack_171c = (char *)(*(int *)((int)pvStack_1664 + 0xc0c) + 4 + iStack_1704 * 0x14);
          if (*pcStack_171c == '\0') {
            cStack_171d = pcStack_171c[8];
            FUN_004cd8f0(&pvStack_1478,&cStack_171d);
          }
          else {
            fVar11 = FUN_0043c2d0((int)pvStack_1664,*(uint *)(pcStack_171c + 0xc));
            fStack_1724 = (float)fVar11;
            fStack_1728 = (float)*(int *)(pcStack_171c + 4) +
                          (float)(*(int *)(pcStack_171c + 8) - *(int *)(pcStack_171c + 4)) *
                          fStack_1724 + 0.5;
            uStack_1729 = (undefined1)(int)fStack_1728;
            FUN_004cd8f0(&pvStack_1478,&uStack_1729);
          }
          *(char *)(psStack_1668 + 8) = (char)psStack_1668[8] + '\x01';
        }
        uStack_1730 = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_1731 = (uStack_1730 & 0x400) != 0;
        if ((bool)uStack_1731) {
          iStack_1738 = 0;
        }
        else {
          iStack_1738 = FUN_0043c040((int)pvStack_1664);
        }
        iStack_173c = iStack_1738;
        psStack_1668[7] = (short)((int)pvStack_710 - (int)pvStack_714 >> 2);
        uStack_1744 = 0;
        uStack_174c = *(undefined4 *)((int)pvStack_1664 + 0x1c);
        uStack_1750 = *(undefined4 *)((int)pvStack_1664 + 0x20);
        uStack_1748 = uStack_174c;
        uStack_1740 = uStack_1750;
        for (uStack_1754 = 0; (int)uStack_1754 < iStack_173c; uStack_1754 = uStack_1754 + 1) {
          uStack_1758 = FUN_0043c340(pvStack_1664,uStack_1754);
          FUN_00422380(&pvStack_f44,&uStack_1758);
          fVar11 = FUN_0043c2d0((int)pvStack_1664,uStack_1754);
          fStack_175c = (float)fVar11;
          FUN_004cd810(&pvStack_714,&fStack_175c);
          uStack_1760 = 0x3f800000;
          FUN_004cd810(&pvStack_b2c,&uStack_1760);
        }
        piStack_1764 = (int *)0x0;
        piStack_1768 = (int *)PropertyManager();
        piStack_176c = FUN_0041d870((int *)&piStack_1764);
        cVar1 = (**(code **)(*piStack_1768 + 0x2c))((void *)(piStack_1768), uStack_1748,uStack_1740,piStack_176c);
        if (cVar1 != '\0') {
          iStack_1770 = 0x5f;
          for (iStack_1774 = 0; iStack_1774 < iStack_1770; iStack_1774 = iStack_1774 + 1) {
            piStack_1778 = piStack_1764;
            cVar1 = (**(code **)(*piStack_1764 + 0x1c))
                              ((void *)(piStack_1764), *(undefined4 *)(&DAT_013f03d0 + iStack_1774 * 4));
            if (cVar1 != '\0') {
              piStack_177c = (int *)0x0;
              piStack_1780 = (int *)PropertyManager();
              piStack_1784 = FUN_0041d870((int *)&piStack_177c);
              cVar1 = (**(code **)(*piStack_1780 + 0x2c))
                                ((void *)(piStack_1780), *(undefined4 *)(&DAT_013f03d0 + iStack_1774 * 4),0x47bf35f,
                                 piStack_1784);
              if (cVar1 != '\0') {
                piStack_1788 = piStack_177c;
                puStack_1790 = (undefined4 *)(**(code **)(*piStack_177c + 0x28))((void *)(piStack_177c), 0x47be908);
                if ((*(ushort *)(puStack_1790 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_1790 + 0x12) == 0) {
                    iStack_1794 = 0;
                  }
                  else {
                    iStack_1794 = 1;
                  }
                }
                else {
                  iStack_1794 = puStack_1790[2];
                }
                iStack_1798 = iStack_1794;
                if ((*(ushort *)(puStack_1790 + 4) & 0x30) == 0) {
                  puStack_179c = puStack_1790;
                  if (*(short *)((int)puStack_1790 + 0x12) == 0) {
                    puStack_179c = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_179c = (undefined4 *)*puStack_1790;
                }
                piStack_17a0 = piStack_1780;
                puStack_17a8 = (undefined4 *)(**(code **)(*piStack_1780 + 0x28))((void *)(piStack_1780), 0x47be96f);
                if ((*(ushort *)(puStack_17a8 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_17a8 + 0x12) == 0) {
                    iStack_17ac = 0;
                  }
                  else {
                    iStack_17ac = 1;
                  }
                }
                else {
                  iStack_17ac = puStack_17a8[2];
                }
                iStack_17b0 = iStack_17ac;
                if ((*(ushort *)(puStack_17a8 + 4) & 0x30) == 0) {
                  puStack_17b4 = puStack_17a8;
                  if (*(short *)((int)puStack_17a8 + 0x12) == 0) {
                    puStack_17b4 = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_17b4 = (undefined4 *)*puStack_17a8;
                }
                piStack_17b8 = piStack_1784;
                puStack_17b4 = (undefined4 *)(**(code **)(*piStack_1784 + 0x28))((void *)(piStack_1784), 0x684d16c);
                if ((*(ushort *)(puStack_17b4 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_17b4 + 0x12) == 0) {
                    piStack_17b8 = (int *)0x0;
                  }
                  else {
                    piStack_17b8 = (int *)0x1;
                  }
                }
                else {
                  piStack_17b8 = (int *)puStack_17b4[2];
                }
                uStack_17bc = piStack_17b8;
                if ((*(ushort *)(puStack_17b4 + 4) & 0x30) == 0) {
                  puStack_17c0 = puStack_17b4;
                  if (*(short *)((int)puStack_17b4 + 0x12) == 0) {
                    puStack_17c0 = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_17c0 = (undefined4 *)*puStack_17b4;
                }
                for (iStack_17c4 = 0; iStack_17c4 < iStack_1794; iStack_17c4 = iStack_17c4 + 1) {
                  FUN_00422380(&pvStack_f44,(undefined4 *)(iStack_17c4 * 0xc + iStack_1798));
                  FUN_004cd810(&pvStack_714,(undefined4 *)(iStack_17ac + iStack_17c4 * 4));
                  FUN_004cd810(&pvStack_b2c,puStack_17c0 + iStack_17c4);
                }
              }
              if (piStack_177c != (int *)0x0) {
                (**(code **)(*piStack_177c + 4))((void *)(piStack_177c));
              }
            }
          }
        }
        *(char *)((int)psStack_1668 + 0x11) =
             (char)((int)pvStack_710 - (int)pvStack_714 >> 2) - (char)psStack_1668[7];
        uStack_17c8 = *(undefined4 *)((int)pvStack_1664 + 0x1d8);
        *(undefined4 *)(psStack_1668 + 0x16) = uStack_17c8;
        puVar8 = (undefined4 *)((int)pvStack_1664 + 0x60);
        psVar9 = psStack_1668 + 0x18;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined4 *)psVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          psVar9 = psVar9 + 2;
        }
        *(undefined4 *)(psStack_1668 + 0x2a) = *(undefined4 *)((int)pvStack_1664 + 0x48);
        *(undefined4 *)(psStack_1668 + 0x2c) = *(undefined4 *)((int)pvStack_1664 + 0x4c);
        *(undefined4 *)(psStack_1668 + 0x2e) = *(undefined4 *)((int)pvStack_1664 + 0x50);
        fStack_17cc = *(float *)((int)pvStack_1664 + 0x1d8);
        FUN_0043e080(pvStack_1664,afStack_17d8);
        fVar11 = FUN_0040ae50();
        *(float *)(psStack_1668 + 0x38) = (float)(fVar11 / (float10)fStack_17cc);
        uStack_17dc = *(undefined4 *)((int)pvStack_1664 + 0x1d0);
        *(undefined4 *)(psStack_1668 + 0x3a) = uStack_17dc;
        fVar11 = FUN_0043eed0((int)pvStack_1664);
        *(float *)(psStack_1668 + 0x3c) = (float)fVar11;
        fVar11 = FUN_0043f3f0((int)pvStack_1664);
        *(float *)(psStack_1668 + 0x3e) = (float)fVar11;
        if ((*(char *)((int)psStack_1668 + 0xb) == '\x05') && ((psStack_1668[4] & 1U) != 0)) {
          psStack_17e0 = psStack_1668 + 10;
          psStack_17e0[0] = -0x70a4;
          psStack_17e0[1] = -0x41be;
          psStack_1668[0xc] = 0x5c29;
          psStack_1668[0xd] = -0x4271;
          psStack_1668[0xe] = 0x3333;
          psStack_1668[0xf] = -0x414d;
          psStack_17e4 = psStack_1668 + 0x10;
          psStack_17e4[0] = -0x70a4;
          psStack_17e4[1] = 0x3e42;
          psStack_1668[0x12] = 0x5c29;
          psStack_1668[0x13] = 0x3d8f;
          psStack_1668[0x14] = -0x3d71;
          psStack_1668[0x15] = 0x3cf5;
        }
        else if (*(char *)((int)psStack_1668 + 0xb) == '\x03') {
          fStack_17e8 = (*(float *)(psStack_1668 + 0x3c) + *(float *)(psStack_1668 + 0x3e)) * 0.5 *
                        0.06;
          pfStack_17ec = (float *)(psStack_1668 + 10);
          uStack_17f0 = *(uint *)(psStack_1668 + 0x38) ^ 0x80000000;
          *pfStack_17ec = -fStack_17e8;
          *(uint *)(psStack_1668 + 0xc) = uStack_17f0;
          *(float *)(psStack_1668 + 0xe) = -fStack_17e8;
          pfStack_17f4 = (float *)(psStack_1668 + 0x10);
          *pfStack_17f4 = fStack_17e8;
          psStack_1668[0x12] = 0;
          psStack_1668[0x13] = 0;
          *(float *)(psStack_1668 + 0x14) = fStack_17e8;
        }
        else {
          piStack_17f8 = (int *)FUN_00401010();
          pvStack_17fc = pvStack_714;
          cVar1 = (**(code **)(*piStack_17f8 + 0x54))
                            ((void *)(piStack_17f8), *(undefined4 *)(psStack_1668 + 0x44),
                             *(undefined4 *)(psStack_1668 + 0x42),
                             (void *)((int)pvStack_714 + (uint)(ushort)psStack_1668[7] * 4),
                             iStack_173c,psStack_1668 + 10,psStack_1668 + 0x10);
          if (cVar1 == '\0') {
            psStack_1800 = psStack_1668 + 10;
            psStack_1800[0] = -0x3333;
            psStack_1800[1] = -0x4234;
            psStack_1668[0xc] = -0x3333;
            psStack_1668[0xd] = -0x4234;
            psStack_1668[0xe] = -0x3333;
            psStack_1668[0xf] = -0x4234;
            psStack_1804 = psStack_1668 + 0x10;
            psStack_1804[0] = -0x3333;
            psStack_1804[1] = 0x3dcc;
            psStack_1668[0x12] = -0x3333;
            psStack_1668[0x13] = 0x3dcc;
            psStack_1668[0x14] = -0x3333;
            psStack_1668[0x15] = 0x3dcc;
          }
        }
        afStack_1814[1] = 0.0;
        afStack_1814[2] = 0.0;
        afStack_1814[3] = 0.0;
        psStack_1668[0x30] = 0;
        psStack_1668[0x31] = 0;
        psStack_1668[0x32] = 0;
        psStack_1668[0x33] = 0;
        psStack_1668[0x34] = 0;
        psStack_1668[0x35] = 0;
        uVar3 = FUN_006a1110(piStack_1670,0x68de7a9,psStack_1668 + 0x30,unaff_EDI,unaff_ESI);
        if ((uVar3 & 0xff) != 0) {
          uVar3 = FUN_0040cf10(piStack_1670,0xfba611,afStack_1814);
          if ((uVar3 & 0xff) != 0) {
            FUN_0041dba0((float *)(psStack_1668 + 0x30),afStack_1814);
          }
          uVar3 = FUN_006a1110(piStack_1670,0xfba613,afStack_1820,unaff_EDI,unaff_ESI);
          if ((uVar3 & 0xff) != 0) {
            fStack_1824 = DAT_015d928c / 180.0;
            pfStack_1834 = FUN_0041dca0(afStack_1830,afStack_1820,&fStack_1824);
            fStack_1840 = *pfStack_1834;
            fStack_183c = pfStack_1834[1];
            fStack_1838 = pfStack_1834[2];
            pfStack_1868 = FUN_00453920(afStack_1864);
            FUN_0041cb40(afStack_188c,pfStack_1868);
            pfStack_1890 = (float *)(psStack_1668 + 0x30);
            pfVar4 = _Unchecked_idl0_T(afStack_189c,pfStack_1890,afStack_188c);
            FUN_004098a0(pfStack_1890,pfVar4);
          }
          uVar3 = FUN_006a1110(piStack_1670,0xfba610,afStack_18a8,unaff_EDI,unaff_ESI);
          if ((uVar3 & 0xff) != 0) {
            FUN_0041ddb0((float *)(psStack_1668 + 0x30),afStack_18a8);
          }
        }
        uVar3 = FUN_0040cf10(piStack_1670,0x68de7aa,&fStack_18ac);
        if ((uVar3 & 0xff) != 0) {
          fStack_18b0 = *(float *)(psStack_1668 + 0x12);
          fStack_18b4 = (*(float *)(psStack_1668 + 0xc) - fStack_18b0) * fStack_18ac;
          *(float *)(psStack_1668 + 0x32) = fStack_18b0 + fStack_18b4;
        }
        uVar3 = FUN_0040cf10(piStack_1670,0x68de7ab,&fStack_18b8);
        if ((uVar3 & 0xff) != 0) {
          fStack_18bc = *(float *)(psStack_1668 + 0x14);
          fStack_18c0 = (*(float *)(psStack_1668 + 0xe) - fStack_18bc) * fStack_18b8;
          *(float *)(psStack_1668 + 0x34) = fStack_18bc + fStack_18c0;
        }
        aiStack_18cc[2] = 0x32f4549;
        aiStack_18cc[1] = 0x2a907b6;
        uVar3 = FUN_006a0ae0(piStack_1670,(int *)0x32f4549,(int)&iStack_18d0,aiStack_18cc,unaff_EDI)
        ;
        if ((uVar3 & 0xff) != 0) {
          iStack_18d4 = 0;
          iStack_18d8 = 0;
          FUN_006a0c30(piStack_1670,(int *)0x2a907b6,(int)&iStack_18d4,&iStack_18d8,unaff_EDI);
          FUN_00409930(auStack_1910);
          for (iStack_1914 = 0; iStack_1914 < iStack_18d0; iStack_1914 = iStack_1914 + 1) {
            if (iStack_1914 < iStack_18d4) {
              puStack_1918 = (undefined2 *)(iStack_1914 * 0x38 + iStack_18d8);
            }
            else {
              puStack_1918 = auStack_1910;
            }
            puStack_191c = puStack_1918;
            puStack_1920 = puStack_1918;
            FUN_004cd4c0((void *)(local_154 + 0x114));
            iVar6 = *(int *)(local_154 + 0x118);
            piStack_1924 = (int *)(iVar6 + -0x38);
            puStack_1928 = (undefined4 *)(iStack_1914 * 0xc + aiStack_18cc[0]);
            *piStack_1924 = (int)*psStack_1668;
            *(undefined4 *)(iVar6 + -0x34) = *puStack_1928;
            *(undefined4 *)(iVar6 + -0x30) = *(undefined4 *)(puStack_1920 + 2);
            *(undefined4 *)(iVar6 + -0x2c) = *(undefined4 *)(puStack_1920 + 4);
            *(undefined4 *)(iVar6 + -0x28) = *(undefined4 *)(puStack_1920 + 6);
            puVar8 = (undefined4 *)(puStack_1920 + 10);
            puVar10 = (undefined4 *)(iVar6 + -0x24);
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
          }
        }
        fStack_192c = *(float *)((int)pvStack_1664 + 0x1e0);
        fStack_1930 = *(float *)((int)pvStack_1664 + 0x1e4);
        fStack_1934 = fStack_1930 - fStack_192c;
        fStack_1938 = *(float *)((int)pvStack_1664 + 0x1d8);
        fVar12 = (fStack_1938 - fStack_192c) / fStack_1934;
        uStack_194c = 0x3f800000;
        fStack_1950 = 0.0;
        if (0.0 <= fVar12) {
          fStack_1950 = fVar12;
        }
        if (1.0 <= fStack_1950) {
          fStack_1950 = 1.0;
        }
        *(float *)(psStack_1668 + 0x36) = fStack_1950;
        fStack_1948 = fStack_1950;
        uVar5 = Summ_GetResource(pvStack_1664,-0x226b049b);
        *(undefined4 *)(psStack_1668 + 0x40) = uVar5;
        if (*(int *)(psStack_1668 + 0x40) == 0) {
          uVar5 = Summ_GetResource(pvStack_1664,0x2dc2a89d);
          *(undefined4 *)(psStack_1668 + 0x40) = uVar5;
          if (*(int *)(psStack_1668 + 0x40) == 0) {
            uStack_1954 = Summ_GetResource(pvStack_1664,0xe40c402);
            if (uStack_1954 != 0) {
              fStack_1958 = 0.0;
              FUN_0040cf10(piStack_1670,0x6440a76,&fStack_1958);
              fStack_195c = *(float *)((int)pvStack_1664 + 0x1d8);
              fStack_1958 = fStack_1958 * fStack_195c;
              piStack_1960 = (int *)FUN_004cd240(auStack_1658,&uStack_1954);
              if ((float)piStack_1960[1] <= fStack_1958 && fStack_1958 != (float)piStack_1960[1]) {
                *piStack_1960 = (int)*psStack_1668;
                piStack_1960[1] = (int)fStack_1958;
              }
            }
          }
          else {
            psStack_1668[4] = psStack_1668[4] | 0x80;
          }
        }
        else {
          psStack_1668[4] = psStack_1668[4] | 0x20;
        }
        iStack_1964 = 0;
        uVar3 = FUN_006a12a0(piStack_1670,0xf48eb09,&iStack_1964,unaff_EDI,unaff_ESI);
        if (((uVar3 & 0xff) != 0) &&
           (iStack_1968 = *(int *)((int)pvStack_1664 + 0x1c), iStack_1964 == iStack_1968)) {
          psStack_1668[4] = psStack_1668[4] | 0x100;
        }
        if (piStack_1764 != (int *)0x0) {
          (**(code **)(*piStack_1764 + 4))((void *)(piStack_1764));
        }
        iStack_1660 = iStack_1660 + 1;
      } while( true );
    }
    if (*(short *)(auStack_280[0] + 2 + iStack_2bc * 4) == 1) break;
LAB_004c7945: ;
    iStack_2bc = iStack_2bc + 1;
  }
  iStack_2c0 = 0;
LAB_004c79a0: ;
  if (iStack_2c0 < (int)param_2) {
    if ((*(short *)(auStack_280[0] + iStack_2c0 * 4) != iStack_2bc) ||
       (*(short *)(auStack_280[0] + 2 + iStack_2c0 * 4) != 2)) goto LAB_004c798f;
    for (iStack_2c4 = iStack_2bc;
        (iStack_2c4 != -1 && (*(short *)(auStack_280[0] + 2 + iStack_2c4 * 4) == 1));
        iStack_2c4 = (int)*(short *)(auStack_280[0] + iStack_2c4 * 4)) {
      *(undefined2 *)(auStack_280[0] + 2 + iStack_2c4 * 4) = 2;
    }
  }
  goto LAB_004c7945;
LAB_004c798f: ;
  iStack_2c0 = iStack_2c0 + 1;
  goto LAB_004c79a0;
}
#undef uStack_1a68
#undef iStack_1a60
#undef uStack_1a48
#undef uStack_1a44
#undef uStack_1a40
#undef uStack_1a3c
#undef uStack_1a38
#undef uStack_1a34
#undef uStack_1a30
#undef uStack_1a2c
#undef puStack_1a28
#undef iStack_1a24
#undef iStack_1a20
#undef iStack_1a1c
#undef iStack_1a18
#undef iStack_1a14
#undef iStack_1a10
#undef iStack_1a0c
#undef uStack_1a08
#undef pvStack_1a04
#undef pvStack_1a00
#undef pvStack_19fc
#undef pvStack_19f8
#undef pvStack_19f4
#undef pvStack_19ec
#undef pvStack_19e8
#undef pvStack_19e0
#undef pvStack_19dc
#undef pvStack_19d4
#undef pvStack_19d0
#undef pvStack_19c8
#undef pvStack_19c4
#undef pvStack_19bc
#undef pvStack_19b8
#undef iStack_19b4
#undef piStack_19b0
#undef puStack_19ac
#undef puStack_19a8
#undef piStack_19a4
#undef puStack_19a0
#undef piStack_199c
#undef puStack_1998
#undef piStack_1994
#undef puStack_1990
#undef piStack_198c
#undef puStack_1988
#undef puStack_1984
#undef puStack_1980
#undef puStack_197c
#undef piStack_1978
#undef aiStack_1974
#undef piStack_196c
#undef iStack_1968
#undef iStack_1964
#undef piStack_1960
#undef fStack_195c
#undef fStack_1958
#undef uStack_1954
#undef fStack_1950
#undef uStack_194c
#undef fStack_1948
#undef fStack_1938
#undef fStack_1934
#undef fStack_1930
#undef fStack_192c
#undef puStack_1928
#undef piStack_1924
#undef puStack_1920
#undef puStack_191c
#undef puStack_1918
#undef iStack_1914
#undef auStack_1910
#undef iStack_18d8
#undef iStack_18d4
#undef iStack_18d0
#undef aiStack_18cc
#undef fStack_18c0
#undef fStack_18bc
#undef fStack_18b8
#undef fStack_18b4
#undef fStack_18b0
#undef fStack_18ac
#undef afStack_18a8
#undef afStack_189c
#undef pfStack_1890
#undef afStack_188c
#undef pfStack_1868
#undef afStack_1864
#undef fStack_1840
#undef fStack_183c
#undef fStack_1838
#undef pfStack_1834
#undef afStack_1830
#undef fStack_1824
#undef afStack_1820
#undef afStack_1814
#undef psStack_1804
#undef psStack_1800
#undef pvStack_17fc
#undef piStack_17f8
#undef pfStack_17f4
#undef uStack_17f0
#undef pfStack_17ec
#undef fStack_17e8
#undef psStack_17e4
#undef psStack_17e0
#undef uStack_17dc
#undef afStack_17d8
#undef fStack_17cc
#undef uStack_17c8
#undef iStack_17c4
#undef puStack_17c0
#undef uStack_17bc
#undef piStack_17b8
#undef puStack_17b4
#undef iStack_17b0
#undef iStack_17ac
#undef puStack_17a8
#undef piStack_17a0
#undef puStack_179c
#undef iStack_1798
#undef iStack_1794
#undef puStack_1790
#undef piStack_1788
#undef piStack_1784
#undef piStack_1780
#undef piStack_177c
#undef piStack_1778
#undef iStack_1774
#undef iStack_1770
#undef piStack_176c
#undef piStack_1768
#undef piStack_1764
#undef uStack_1760
#undef fStack_175c
#undef uStack_1758
#undef uStack_1754
#undef uStack_1750
#undef uStack_174c
#undef uStack_1748
#undef uStack_1744
#undef uStack_1740
#undef iStack_173c
#undef iStack_1738
#undef uStack_1731
#undef uStack_1730
#undef uStack_1729
#undef fStack_1728
#undef fStack_1724
#undef cStack_171d
#undef pcStack_171c
#undef uStack_1718
#undef puStack_1714
#undef uStack_170d
#undef iStack_170c
#undef piStack_1708
#undef iStack_1704
#undef uStack_16fd
#undef uStack_16fc
#undef cStack_16f6
#undef cStack_16f5
#undef iStack_16f4
#undef uStack_16ed
#undef uStack_16ec
#undef uStack_16e5
#undef uStack_16e4
#undef uStack_16e0
#undef uStack_16dc
#undef uStack_16d8
#undef uStack_16d4
#undef uStack_16d0
#undef iStack_16cc
#undef uStack_16c5
#undef uStack_16c4
#undef uStack_16bd
#undef uStack_16bc
#undef uStack_16b5
#undef uStack_16b4
#undef uStack_16ad
#undef uStack_16ac
#undef uStack_16a8
#undef pvStack_16a4
#undef iStack_16a0
#undef uStack_169c
#undef pvStack_1698
#undef iStack_1694
#undef uStack_168d
#undef uStack_168c
#undef cStack_1685
#undef iStack_1684
#undef iStack_1680
#undef iStack_167c
#undef uStack_1678
#undef uStack_1674
#undef piStack_1670
#undef puStack_166c
#undef psStack_1668
#undef pvStack_1664
#undef iStack_1660
#undef iStack_165c
#undef auStack_1658
#undef iStack_1654
#undef iStack_1650
#undef uStack_1479
#undef pvStack_1478
#undef pvStack_1474
#undef pvStack_135c
#undef pvStack_1358
#undef pvStack_f44
#undef pvStack_f40
#undef pvStack_b2c
#undef pvStack_b28
#undef pvStack_714
#undef pvStack_710
#undef iStack_2fc
#undef piStack_2f8
#undef piStack_2f4
#undef puStack_2f0
#undef piStack_2ec
#undef iStack_2e8
#undef uStack_2e4
#undef puStack_2e0
#undef puStack_2dc
#undef puStack_2d8
#undef puStack_2d4
#undef puStack_2d0
#undef puStack_2cc
#undef puStack_2c8
#undef iStack_2c4
#undef iStack_2c0
#undef iStack_2bc
#undef iStack_2b8
#undef uStack_2b1
#undef uStack_2b0
#undef uStack_2a9
#undef uStack_2a8
#undef uStack_2a1
#undef uStack_2a0
#undef uStack_299
#undef uStack_298
#undef iStack_294
#undef iStack_290
#undef iStack_28c
#undef psStack_288
#undef iStack_284
#undef auStack_280
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef uStack_134
#undef local_1c
#undef local_18
#undef local_14

// FUN_004ca430 @ 0x004ca430 (SporeApp(V2).c:95945) [frame, vcall_this]
void FUN_004ca430(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)((int)this + 0x34);
  if (local_20 == 0) {
    local_18 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Editor",0);
    if (local_18 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38 = FUN_00507380(local_18);
    }
    local_34 = (int *)((int)this + 0x34);
    if (local_38 != (undefined4 *)*local_34) {
      local_24 = (undefined4 *)*local_34;
      if (local_38 != (undefined4 *)0x0) {
        local_38[1] = local_38[1] + 1;
      }
      *local_34 = (int)local_38;
      if (local_24 != (undefined4 *)0x0) {
        FUN_00453540(local_24);
      }
    }
  }
  local_3c = *(int *)((int)this + 0x38);
  if (local_3c == 0) {
    local_1c = (void *)DoAllocateBuckets_e68c90(0xf8,"Editor",0);
    if (local_1c == (void *)0x0) {
      local_54 = (undefined4 *)0x0;
    }
    else {
      local_54 = FUN_004f85b0(local_1c,0x3c23d70a);
    }
    local_50 = (int *)((int)this + 0x38);
    if (local_54 != (undefined4 *)*local_50) {
      local_40 = (undefined4 *)*local_50;
      if (local_54 != (undefined4 *)0x0) {
        local_54[1] = local_54[1] + 1;
      }
      *local_50 = (int)local_54;
      if (local_40 != (undefined4 *)0x0) {
        FUN_00453540(local_40);
      }
    }
  }
  if (param_1 == -1.0) {
    local_8 = 0;
    local_58 = *(int *)((int)this + 8);
    local_c = FUN_004bb860(*(uint *)(local_58 + 0x18));
    if (local_c == 0x438f6347) {
      local_8 = 0x1c7eca95;
    }
    else if (local_c == 0x3d97a8e4) {
      local_8 = 0x3615a30b;
    }
    else if (local_c == 0x2b978c46) {
      local_8 = 0x465c50ba;
    }
    param_1 = 0.028;
    if (local_8 != 0) {
      local_14 = 0x711306ce;
      local_10 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar4 = local_10;
      if (local_10 != (int *)0x0) {
        local_5c = local_10;
        local_10 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_8,DAT_015d9354,&local_10);
      if ((cVar1 != '\0') && (local_10 != (int *)0x0)) {
        cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x711306ce,&local_60);
        if ((cVar1 != '\0') && (*(short *)((int)local_60 + 0x12) == 0xd)) {
          pfVar3 = (float *)FUN_0041ea70(local_60);
          param_1 = *pfVar3;
        }
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
    }
  }
  piVar4 = (int *)FUN_00401010();
  (**(code **)(*piVar4 + 0x68))((void *)(piVar4), this,param_1);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ca6e0 @ 0x004ca6e0 (SporeApp(V2).c:96056) [dup_call_resolved, frame]
undefined1 FUN_004ca6e0(int param_1)
{
  GHIDRA_FRAME(0x2f8);
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
#define local_2f8 GHIDRA_FVAR(uint, 0x2f8)
#define local_2b8 GHIDRA_FARR(float, [3], 0x2b8)
#define local_2ac GHIDRA_FVAR(uint, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float *, 0x2a8)
#define local_2a4 GHIDRA_FVAR(float *, 0x2a4)
#define local_1f0 GHIDRA_FVAR(undefined4 *, 0x1f0)
#define local_1dc GHIDRA_FVAR(undefined4 *, 0x1dc)
#define local_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_195 GHIDRA_FVAR(undefined1, 0x195)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FARR(float, [3], 0x180)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_19c = *(int *)(param_1 + 8);
  local_30 = *(int *)(local_19c + 0x98);
  local_1a0 = *(int *)(param_1 + 8);
  local_1a4 = (int *)(local_1a0 + 0x98);
  local_8 = (*(int *)(local_1a0 + 0x9c) - *local_1a4) / 0x8c;
  local_1b8 = (undefined4 *)(param_1 + 0x7c);
  local_c = param_1;
  FUN_00455ae0(local_1b8,(undefined4 *)*local_1b8,*(undefined4 **)(param_1 + 0x80));
  if (local_8 == 0) {
    local_195 = 0;
  }
  else {
    for (local_18 = 0;
        (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x05'));
        local_18 = local_18 + 1) {
    }
    local_2c = local_18;
    local_10 = 0;
    if (local_18 < 1) {
      for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
          local_18 = local_18 + 1) {
      }
    }
    else {
      for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
          local_18 = local_18 + 1) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
          local_10 = local_10 + 1;
        }
      }
    }
    local_28 = local_18;
    local_158 = local_8 - local_18;
    local_24 = -1;
    if ((local_18 < local_8) && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x04')) {
      local_24 = local_18;
    }
    local_154 = (int)*(short *)(local_30 + 2 + (local_8 + -1) * 0x8c) + 1;
    local_14c = local_8 + local_10;
    local_1c8 = (undefined4 *)(local_c + 0x40);
    FUN_004ce110(local_1c8,(void *)*local_1c8,*(undefined4 **)(local_c + 0x44));
    local_1dc = (undefined4 *)(local_c + 0x54);
    FUN_00530c80(local_1dc,(undefined4 *)*local_1dc,*(undefined4 **)(local_c + 0x58));
    local_1f0 = (undefined4 *)(local_c + 0x68);
    FUN_004238c0(local_1f0,(void *)*local_1f0,*(ushort **)(local_c + 0x6c));
    FUN_004cd5b0((void *)(local_c + 0x40),local_154);
    FUN_004cd440((void *)(local_c + 0x54),local_14c);
    FUN_0041e3b0((void *)(local_c + 0x68),local_14c);
    local_20 = *(int *)(local_c + 0x40);
    local_1c = *(int *)(local_c + 0x54);
    local_14 = *(int *)(local_c + 0x68);
    FUN_00422740(&local_148,local_154,0xffffffff);
    for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
      if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
        *(int *)((local_148 - 4) + *(short *)(local_30 + 2 + local_18 * 0x8c) * 4) = local_18;
      }
      *(int *)(local_148 + *(short *)(local_30 + 2 + local_18 * 0x8c) * 4) = local_18;
    }
    for (local_18 = 0; local_18 < (int)local_154; local_18 = local_18 + 1) {
      local_15c = *(int *)(local_148 + local_18 * 4) * 0x8c + local_30;
      if (*(char *)(local_15c + 0xb) == '\x05') {
        if ((local_18 == 0) || (local_18 == local_2c)) {
          puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
          *puVar1 = *(undefined4 *)(local_15c + 0x54);
          puVar1[1] = *(undefined4 *)(local_15c + 0x58);
          puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
        }
        else {
          local_160 = (*(int *)(local_148 + local_18 * 4) + 1) * 0x8c + local_30;
          local_174 = 0.5;
          pfVar3 = &local_174;
          pfVar2 = FUN_0041dc10(local_180,(float *)(local_15c + 0x54),(float *)(local_160 + 0x54));
          local_2a8 = FUN_0041dca0(local_18c,pfVar2,pfVar3);
          local_2a4 = (float *)(local_18 * 0x34 + local_20);
          *local_2a4 = *local_2a8;
          local_2a4[1] = local_2a8[1];
          local_2a4[2] = local_2a8[2];
        }
      }
      else if (*(char *)(local_15c + 0xb) == '\x03') {
        if (local_18 == *(short *)(local_15c + 2)) {
          local_2ac = *(uint *)(local_15c + 0x70) ^ 0x80000000;
          local_16c = 0.0;
          local_164 = 0.0;
          local_168 = (float)local_2ac;
          pfVar3 = _Unchecked_idl0_T(local_2b8,&local_16c,(float *)(local_15c + 0x30));
          local_16c = *pfVar3;
          local_168 = pfVar3[1];
          local_164 = pfVar3[2];
          FUN_0041ddb0(&local_16c,(float *)(local_15c + 0x54));
          pfVar3 = (float *)(local_18 * 0x34 + local_20);
          *pfVar3 = local_16c;
          pfVar3[1] = local_168;
          pfVar3[2] = local_164;
        }
        else {
          puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
          *puVar1 = *(undefined4 *)(local_15c + 0x54);
          puVar1[1] = *(undefined4 *)(local_15c + 0x58);
          puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
        }
      }
      else {
        puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
        *puVar1 = *(undefined4 *)(local_15c + 0x54);
        puVar1[1] = *(undefined4 *)(local_15c + 0x58);
        puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
      }
    }
    local_18 = 0;
    if (local_2c != 0) {
      for (local_18 = 0; local_18 < local_2c; local_18 = local_18 + 1) {
        *(int *)(local_1c + local_18 * 8) = local_18;
        *(int *)(local_1c + 4 + local_18 * 8) = local_18 + 1;
        puVar4 = (ushort *)(local_18 * 0x38 + local_14);
        puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
        puVar6 = puVar4 + 10;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)puVar6 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 2;
        }
        *puVar4 = *puVar4 | 2;
        puVar4[1] = puVar4[1] + 1;
        puVar6 = (ushort *)(local_18 * 0x38 + local_14);
        puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
        *(undefined4 *)(puVar6 + 2) = *puVar1;
        *(undefined4 *)(puVar6 + 4) = puVar1[1];
        *(undefined4 *)(puVar6 + 6) = puVar1[2];
        *puVar6 = *puVar6 | 4;
        puVar6[1] = puVar6[1] + 1;
      }
    }
    for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
        local_18 = local_18 + 1) {
      if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) == 0) {
        *(int *)(local_1c + local_18 * 8) =
             (int)*(short *)(local_30 + 2 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
      }
      else {
        *(int *)(local_1c + local_18 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
      }
      *(int *)(local_1c + 4 + local_18 * 8) = (int)*(short *)(local_30 + 2 + local_18 * 0x8c);
      puVar4 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
      puVar6 = puVar4 + 10;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 2;
      }
      *puVar4 = *puVar4 | 2;
      puVar4[1] = puVar4[1] + 1;
      puVar6 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
      *(undefined4 *)(puVar6 + 2) = *puVar1;
      *(undefined4 *)(puVar6 + 4) = puVar1[1];
      *(undefined4 *)(puVar6 + 6) = puVar1[2];
      *puVar6 = *puVar6 | 4;
      puVar6[1] = puVar6[1] + 1;
    }
    for (; local_18 < local_8; local_18 = local_18 + 1) {
      if (local_2c == 0) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) == 0) {
          *(int *)(local_1c + local_18 * 8) =
               (int)*(short *)(local_30 + 2 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
        }
        else {
          *(int *)(local_1c + local_18 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
        }
      }
      else if ((int)*(short *)(local_30 + 4 + local_18 * 0x8c) < local_2c / 2) {
        *(undefined4 *)(local_1c + local_18 * 8) =
             *(undefined4 *)(local_1c + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
      }
      else {
        *(undefined4 *)(local_1c + local_18 * 8) =
             *(undefined4 *)(local_1c + 4 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
      }
      *(int *)(local_1c + 4 + local_18 * 8) = (int)*(short *)(local_30 + 2 + local_18 * 0x8c);
      puVar4 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
      puVar6 = puVar4 + 10;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 2;
      }
      *puVar4 = *puVar4 | 2;
      puVar4[1] = puVar4[1] + 1;
      puVar6 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
      *(undefined4 *)(puVar6 + 2) = *puVar1;
      *(undefined4 *)(puVar6 + 4) = puVar1[1];
      *(undefined4 *)(puVar6 + 6) = puVar1[2];
      *puVar6 = *puVar6 | 4;
      puVar6[1] = puVar6[1] + 1;
    }
    local_150 = 0;
    if (0 < local_2c) {
      for (local_18 = local_2c; local_18 < local_28; local_18 = local_18 + 1) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
          local_170 = local_8 + local_150;
          *(undefined4 *)(local_1c + local_170 * 8) =
               *(undefined4 *)(local_1c + 4 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
          *(int *)(local_1c + 4 + local_170 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
          puVar4 = (ushort *)(local_170 * 0x38 + local_14);
          puVar1 = (undefined4 *)
                   (local_30 + 0x30 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
          puVar6 = puVar4 + 10;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined4 *)puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 2;
          }
          *puVar4 = *puVar4 | 2;
          puVar4[1] = puVar4[1] + 1;
          puVar1 = (undefined4 *)
                   (local_30 + 0x54 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
          puVar6 = (ushort *)(local_170 * 0x38 + local_14);
          *(undefined4 *)(puVar6 + 2) = *puVar1;
          *(undefined4 *)(puVar6 + 4) = puVar1[1];
          *(undefined4 *)(puVar6 + 6) = puVar1[2];
          *puVar6 = *puVar6 | 4;
          puVar6[1] = puVar6[1] + 1;
          local_150 = local_150 + 1;
        }
      }
    }
    for (local_18 = 0; local_18 < (int)local_14c; local_18 = local_18 + 1) {
      local_190 = local_18;
      FUN_00422380((void *)(local_20 + 0xc + *(int *)(local_1c + local_18 * 8) * 0x34),&local_190);
      local_194 = local_18;
      FUN_00422380((void *)(local_20 + 0xc + *(int *)(local_1c + 4 + local_18 * 8) * 0x34),
                   &local_194);
    }
    local_195 = 1;
    for (local_2f8 = local_148; local_2f8 < local_144; local_2f8 = local_2f8 + 4) {
    }
    FUN_004c0b80((int *)&local_148);
  }
  return local_195;
}
#undef local_2f8
#undef local_2b8
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_1f0
#undef local_1dc
#undef local_1c8
#undef local_1b8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_195
#undef local_194
#undef local_190
#undef local_18c
#undef local_180
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cb340 @ 0x004cb340 (SporeApp(V2).c:96353) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_004cb340(int param_1)
{
  GHIDRA_FRAME(0x410);
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_3f8 GHIDRA_FVAR(uint, 0x3f8)
#define local_3e8 GHIDRA_FVAR(uint, 0x3e8)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(int, 0x368)
#define local_364 GHIDRA_FVAR(int, 0x364)
#define local_360 GHIDRA_FVAR(int, 0x360)
#define local_358 GHIDRA_FVAR(uint, 0x358)
#define local_354 GHIDRA_FVAR(uint, 0x354)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  if (local_8 == 0) {
    uVar4 = 0;
  }
  else {
    local_c = param_1;
    fVar5 = FUN_006a2710((int)DAT_015fd918,-1.4929071e-19);
    local_40c = (float)fVar5;
    local_10 = FUN_006a2660(DAT_015fd918,0x4f6a84fd);
    local_14 = *(int *)(local_c + 0x54);
    local_13c = *(int *)(local_c + 0x58) - *(int *)(local_c + 0x54) >> 3;
    local_140 = (int)*(short *)(local_1c + 2 + (local_8 + -1) * 0x8c) + 1;
    FUN_00422740(&local_138,local_140,0xffffffff);
    for (local_360 = 0; local_360 < local_8; local_360 = local_360 + 1) {
      if (*(short *)(local_1c + 2 + local_360 * 0x8c) != -1) {
        if ((*(ushort *)(local_1c + 8 + local_360 * 0x8c) & 2) != 0) {
          *(int *)((local_138 - 4) + *(short *)(local_1c + 2 + local_360 * 0x8c) * 4) = local_360;
        }
        *(int *)(local_138 + *(short *)(local_1c + 2 + local_360 * 0x8c) * 4) = local_360;
      }
    }
    FUN_00540470(&local_358);
    FUN_004c5e30((int *)&local_358);
    FUN_004b0560(&local_358,local_13c,0);
    for (local_364 = 0; local_364 < local_8; local_364 = local_364 + 1) {
      for (local_368 = local_364; *(char *)(local_1c + 0xb + local_368 * 0x8c) == '\x01';
          local_368 = (int)*(short *)(local_1c + 4 + local_368 * 0x8c)) {
      }
      *(int *)(local_358 + local_364 * 4) = local_368;
    }
    for (local_36c = local_8; local_36c < (int)local_13c; local_36c = local_36c + 1) {
      sVar1 = *(short *)(local_1c + 4 +
                        *(int *)(local_138 + *(int *)(local_14 + 4 + local_36c * 8) * 4) * 0x8c);
      while (local_370 = (int)sVar1, *(char *)(local_1c + 0xb + local_370 * 0x8c) == '\x01') {
        sVar1 = *(short *)(local_1c + 4 + local_370 * 0x8c);
      }
      *(int *)(local_358 + local_36c * 4) = local_370;
    }
    local_18 = *(int *)(local_c + 0x34);
    bVar2 = FUN_00526430((int *)(local_18 + 0x94));
    if (bVar2) {
      FUN_00509450(local_18);
    }
    bVar2 = FUN_00526430((int *)(local_18 + 0xbc));
    if (!bVar2) {
      FUN_005098a0(local_18);
    }
    iVar3 = FUN_004bb860(*(uint *)(*(int *)(local_c + 8) + 0x18));
    local_1d = iVar3 == 0x2b978c46;
    FUN_004cd690((void *)(local_c + 0x7c),
                 (*(int *)(*(int *)(local_c + 0x34) + 0xc) - *(int *)(*(int *)(local_c + 0x34) + 8))
                 / 0xc);
    if (local_1d == '\0') {
      local_40c = 0.0;
    }
    FUN_0052b340((uint *)(local_c + 0x7c),(int *)(local_c + 0x40),(int *)(local_c + 0x54),
                 local_c + 0x68,(int *)&local_358,*(void **)(local_c + 0x38),
                 *(int *)(local_c + 0x34),*(int *)(local_c + 8),local_10,local_40c);
    for (local_3e8 = local_358; local_3e8 < local_354; local_3e8 = local_3e8 + 4) {
    }
    FUN_00425990((int *)&local_358);
    for (local_3f8 = local_138; local_3f8 < local_134; local_3f8 = local_3f8 + 4) {
    }
    uVar4 = FUN_004c0b80((int *)&local_138);
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar4;
}
#undef local_40c
#undef local_3f8
#undef local_3e8
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_358
#undef local_354
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004cb820 @ 0x004cb820 (SporeApp(V2).c:96456) [ci_lift, frame, regvars]
#undef DAT_01600778
#define DAT_01600778 (*(undefined4 *)GIMG(0x1600778))
undefined4 FUN_004cb820_ghidra(int param_1)
{
  GHIDRA_FRAME(0xe0);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_6c GHIDRA_FARR(DWORD, [4], 0x6c)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(DWORD, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = *(void **)(param_1 + 0x34);
  local_c = param_1;
  bVar4 = FUN_00526430((int *)((int)local_14 + 0x94));
  if (bVar4) {
    FUN_00509450((int)local_14);
  }
  bVar4 = FUN_00526430((int *)((int)local_14 + 0xbc));
  if (!bVar4) {
    FUN_005098a0((int)local_14);
  }
  if (DAT_01600778 != &ExceptionList) {
    local_44[0] = 0;
    FUN_00921df0(local_44);
  }
  FUN_00509b20((int)local_14);
  local_18 = 0;
  local_1c = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  local_20 = 0;
  do {
    if (local_8 <= local_20) {
      FUN_00530c80((undefined4 *)((int)local_14 + 0x30),*(undefined4 **)((int)local_14 + 0x30),
                   *(undefined4 **)((int)local_14 + 0x34));
      FUN_00530c80((undefined4 *)((int)local_14 + 0x124),*(undefined4 **)((int)local_14 + 0x124),
                   *(undefined4 **)((int)local_14 + 0x128));
      bVar4 = FUN_00526430((int *)((int)local_14 + 0x58));
      if (!bVar4) {
        *(undefined4 *)((int)local_14 + 0x1cc) = 2;
        FUN_0050a0a0(local_14);
        *(undefined4 *)((int)local_14 + 0x1cc) = 0;
      }
      if (DAT_01600778 != &ExceptionList) {
        local_6c[2] = 0;
        FUN_00921df0(local_6c + 2);
      }
      FUN_0050aac0(local_14,0.006);
      if (DAT_01600778 != &ExceptionList) {
        local_6c[1] = 0;
        FUN_00921df0(local_6c + 1);
      }
      FUN_005087b0((int)local_14);
      if (DAT_01600778 != &ExceptionList) {
        local_6c[0] = 0;
        FUN_00921df0(local_6c);
      }
      *(undefined4 *)((int)local_14 + 0x1cc) = 3;
      iVar6 = MPT_Build((int)local_14);
      *(undefined4 *)((int)local_14 + 0x1cc) = 0;
      local_10 = 0;
      local_3c = 0;
      while (local_3c < local_8) {
        if ((*(ushort *)(local_3c * 0x8c + local_1c + 8) & 1) == 0) {
          puVar7 = (undefined4 *)(local_3c * 0x10 + *(int *)(local_c + 0x90));
          uVar1 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x60);
          uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x5c);
          uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 100);
          *puVar7 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x58);
          puVar7[1] = uVar1;
          puVar7[2] = uVar2;
          puVar7[3] = uVar3;
          local_10 = local_10 + 1;
        }
        iVar6 = local_3c + 1;
        local_3c = iVar6;
      }
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    if ((*(ushort *)(local_1c + 8 + local_20 * 0x8c) & 1) == 0) {
      pfVar5 = FUN_0041db10(local_5c,(float *)(local_1c + 0x20 + local_20 * 0x8c),
                            (float *)(local_1c + 0x14 + local_20 * 0x8c));
      local_50 = *pfVar5;
      local_4c = pfVar5[1];
      local_48 = pfVar5[2];
      fVar8 = FUN_0040ae50();
      local_2c = (float)fVar8;
      local_30 = local_2c * *(float *)(local_1c + 0x2c + local_20 * 0x8c);
      local_28 = 0x74756f6d;
      local_38 = (uint)*(ushort *)(local_1c + 0xc + local_20 * 0x8c) +
                 (uint)*(byte *)(local_1c + 0x10 + local_20 * 0x8c);
      for (local_34 = (uint)*(ushort *)(local_1c + 0xc + local_20 * 0x8c); (int)local_34 < local_38;
          local_34 = local_34 + 1) {
        if (*(int *)(*(int *)(*(int *)(local_c + 8) + 0xac) + local_34 * 4) == 0x74756f6d) {
          local_30 = local_30 * 2.2;
          break;
        }
      }
      local_30 = local_30 * 0.4 + 0.08;
      local_6c[3] = DoAllocateBuckets_e68c90(0x94,"Editor",0);
      if (local_6c[3] == 0) {
        local_dc = (int *)0x0;
      }
      else {
        local_dc = (int *)FUN_004cbdf0(local_6c[3]);
      }
      local_24 = local_dc;
      *local_dc = local_18;
      local_dc[1] = 0;
      local_dc[0x18] = 0;
      local_dc[0x16] = 0;
      local_dc[0x19] = (int)local_30;
      local_dc[0x17] = (int)local_30;
      local_dc[0x1a] = 0;
      push_back_0173a0((void *)((int)local_14 + 0xe4),&local_24);
      local_18 = local_18 + 1;
    }
    local_20 = local_20 + 1;
  } while( true );
}
#undef local_dc
#undef local_6c
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_01600778
#define DAT_01600778 (*(void * * *)GIMG(0x1600778))

// FUN_004cbdf0 @ 0x004cbdf0 (SporeApp(V2).c:96601)
int FUN_004cbdf0(int param_1)
{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  ByteFixedBuf_Identity(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  return param_1;
}

// FUN_004cbf00 @ 0x004cbf00 (SporeApp(V2).c:96628) [frame, regvars]
void FUN_004cbf00(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x90);
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  float *pfVar3;
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(float *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = *(int *)((int)this + -0x88);
  if ((*(int *)((int)this + 0x18) != 0) && (local_14 != 0)) {
    local_30 = *(void **)(*(int *)((int)this + 0x18) + 4);
    uVar2 = rw_graphics_EmbeddedState_GetVertexDescriptor((int)local_30);
    if (*(char *)(uVar2 + 0xf) == '\x18') {
      FUN_00777bf0();
      FUN_00777b50((int)local_30);
      FUN_011fd7b0(local_30);
      uVar2 = FUN_011fd790((int)local_30);
      local_24 = *(int *)(local_14 + 0x5c) - *(int *)(local_14 + 0x58) >> 2;
      local_c = 0;
      local_28 = uVar2 - (int)uVar2 % 3;
      if (*(char *)((int)this + 0x70) == '\0') {
        local_88 = 0.0;
      }
      else {
        local_88 = 0.0048828125;
      }
      local_1c[0] = local_88;
      local_8 = *(int *)(local_14 + 0x58);
      local_10 = *(int *)(local_14 + 0x6c);
      local_20 = *(int *)(local_14 + 8);
      local_2c = *(int *)(local_14 + 0x1c);
      *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + local_24;
      for (; 0 < local_24; local_24 = local_24 - local_40) {
        if (local_24 < local_28) {
          local_8c = &local_24;
        }
        else {
          local_8c = &local_28;
        }
        local_40 = *local_8c;
        local_3c[1] = 0;
        local_34 = (float *)0x0;
        local_3c[0] = local_40;
        bVar1 = FUN_004cdd70(local_40,local_3c);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          local_44 = local_c + local_40;
          for (local_48 = local_c; local_48 < local_44; local_48 = local_48 + 1) {
            pfVar3 = FUN_0041de40(local_54,local_1c,
                                  (float *)(*(int *)(local_10 + local_48 * 4) * 0xc + local_2c));
            pfVar3 = FUN_0041dc10(local_60,(float *)(*(int *)(local_8 + local_48 * 4) * 0xc +
                                                    local_20),pfVar3);
            *local_34 = *pfVar3;
            local_34[1] = pfVar3[1];
            local_34[2] = pfVar3[2];
            pfVar3 = (float *)(*(int *)(local_10 + local_48 * 4) * 0xc + local_2c);
            local_34[3] = *pfVar3;
            local_34[4] = pfVar3[1];
            local_34[5] = pfVar3[2];
            local_34 = local_34 + 6;
          }
          FUN_011fd820();
          *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
        }
        local_c = local_c + local_40;
      }
      FUN_011fd7d0();
      FUN_00777c10();
    }
  }
  return;
}
#undef local_8c
#undef local_88
#undef local_60
#undef local_54
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cc190 @ 0x004cc190 (SporeApp(V2).c:96721)
undefined4 * FUN_004cc190(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_004c6ba0(param_1);
  param_1[0x2f] = &PTR_purecall_013f05fc;
  param_1[0x2f] = &PTR_purecall_013f05d8;
  *param_1 = &PTR_FUN_013f05d4;
  param_1[0x2f] = &PTR_FUN_013f05b0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  piVar1 = param_1 + 0x38;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  FUN_0093a560(param_1 + 0x42,5,'\0');
  param_1[0x48] = 0x3d4ccccd;
  param_1[0x49] = 0x3ce56042;
  param_1[0x4a] = 0x3ce56042;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  return param_1;
}

// FUN_004cc320 @ 0x004cc320 (SporeApp(V2).c:96759)
undefined1 FUN_004cc320(void)
{
  return 0;
}

// FUN_004cc330 @ 0x004cc330 (SporeApp(V2).c:96767)
int FUN_004cc330(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + -0xb8);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_004cc350 @ 0x004cc350 (SporeApp(V2).c:96783)
void FUN_004cc350(int param_1)
{
  FUN_00404f90((undefined4 *)(param_1 + -0xbc));
  return;
}

// FUN_004cc370 @ 0x004cc370 (SporeApp(V2).c:96792)
undefined4 * FUN_004cc370(void *this, uint param_1)
{
  FUN_004cc3a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004cc3a0 @ 0x004cc3a0 (SporeApp(V2).c:96804)
void FUN_004cc3a0(undefined4 *param_1)
{
  uint local_30;
  
  *param_1 = &PTR_FUN_013f05d4;
  param_1[0x2f] = &PTR_FUN_013f05b0;
  if (param_1[0x40] != 0) {
    FUN_00402420(param_1[0x40]);
  }
  if (param_1[0x3f] != 0) {
    FUN_00402420(param_1[0x3f]);
  }
  FUN_0041eb80(param_1 + 0x39);
  if (param_1[0x38] != 0) {
    FUN_0040f360((undefined4 *)param_1[0x38]);
  }
  for (local_30 = param_1[0x30]; local_30 < (uint)param_1[0x31]; local_30 = local_30 + 4) {
  }
  FUN_00425990(param_1 + 0x30);
  FUN_004c72f0(param_1);
  return;
}

// FUN_004cc470 @ 0x004cc470 (SporeApp(V2).c:96830) [ci_lift, frame]
void FUN_004cc470_ghidra(void *this, int param_1, undefined4 param_2, uint param_3_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_3 = (undefined1)param_3_;
  undefined8 uVar1;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(DWORD, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(int *)((int)this + 0xd8) = param_1;
  *(undefined4 *)((int)this + 0xdc) = param_2;
  *(undefined1 *)((int)this + 0x104) = param_3;
  *(undefined1 *)((int)this + 0x105) = 0;
  if (*(int *)((int)this + 0x118) == 1) {
    uVar1 = rdtsc();
    local_8 = (undefined4)((ulonglong)uVar1 >> 0x20);
    local_c = (DWORD)uVar1;
    *(DWORD *)((int)this + 0x108) = local_c;
    *(undefined4 *)((int)this + 0x10c) = local_8;
  }
  else {
    QueryPerformanceCounter(&local_14);
    *(DWORD *)((int)this + 0x108) = local_14.s.LowPart;
    *(LONG *)((int)this + 0x10c) = local_14.s.HighPart;
  }
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  if (param_1 != 0) {
    if (this == (void *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)((int)this + 0xbc);
    }
    FUN_007544e0(local_20);
  }
  return;
}
#undef local_20
#undef local_14
#undef local_c
#undef local_8
