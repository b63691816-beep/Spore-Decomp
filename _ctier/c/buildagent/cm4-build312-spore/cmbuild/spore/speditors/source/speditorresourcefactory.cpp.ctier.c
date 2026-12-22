/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004b0010 @ 0x004b0010 (SporeApp(V2).c:82656) [vcall_this]
undefined4 FUN_004b0010(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3c609f8,this);
  }
  return uVar1;
}

// FUN_004bc080 @ 0x004bc080 (SporeApp(V2).c:89180) [frame, vcall_this]
undefined4 FUN_004bc080(void)
{
  GHIDRA_FRAME(0x20);
  undefined *puVar1;
  undefined4 uVar2;
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (DAT_015d8600 == '\0') {
    for (local_1c = (undefined **)&DAT_0150c518; local_1c != &PTR_s_bad_allocation_0150c878;
        local_1c = local_1c + 6) {
      puVar1 = (undefined *)EA_Hash_FNV1_String16((ushort *)local_1c[1],0x811c9dc5,0);
      *local_1c = puVar1;
    }
    FUN_004c07e0(&DAT_0150c518,(uint *)&PTR_s_bad_allocation_0150c878,0);
    DAT_015d8600 = '\x01';
  }
  local_8 = (int *)FUN_0067dcd0();
  local_10 = 0x1a99b06b;
  local_c = 0x2399be55;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x2399be55,&local_10,2);
  local_c = 0x2b978c46;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x2b978c46,&local_10,2);
  local_c = 0x3d97a8e4;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x3d97a8e4,&local_10,2);
  local_c = 0x438f6347;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x438f6347,&local_10,2);
  local_c = 0x24682294;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x24682294,&local_10,2);
  local_c = 0x476a98c7;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x476a98c7,&local_10,2);
  FUN_006adc60(10,0x14);
  uVar2 = FUN_006adc60(9,0x20);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_004bc200 @ 0x004bc200 (SporeApp(V2).c:89220)
undefined4 FUN_004bc200(void)
{
  return 0x4fff05d3;
}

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

// UpdateInstanceFromOldIDs @ 0x004bd9c0 (SporeApp(V2).c:89877)
int UpdateInstanceFromOldIDs(int param_1)
{
  if (param_1 == 0x5e49ce2c) {
    param_1 = -0x2fa3ac5d;
  }
  return param_1;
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

// FUN_0063dc40 @ 0x0063dc40 (SporeApp(V2).c:301719) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_0063dc40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  int *piVar4;
  int iVar5;
  int **ppiVar6;
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define abStack_20 GHIDRA_FARR(byte, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(ushort, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  local_28[0] = (int *)0x0;
  piVar1 = (int *)EA_Hash_FNV1_String16((ushort *)PTR_u_ytlogin_01524440,0x811c9dc5,1);
  piVar2 = (int *)PropertyManager();
  piVar4 = local_28[0];
  if (local_28[0] != (int *)0x0) {
    local_28[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar6 = local_28;
  iVar5 = 0x11ac192;
  piVar4 = piVar1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (unaff_ESI == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006a1c40(puVar3);
    }
    if ((piVar2 != (int *)0x0) && (unaff_ESI = piVar2, piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    unaff_ESI[2] = (int)piVar1;
    unaff_ESI[3] = (int)&DAT_00b1b104;
    unaff_ESI[4] = 0x11ac192;
  }
  uStack_10 = 0;
  uStack_e = 0;
  FUN_0093dd80(abStack_20,0x12,9,(void *)(param_1 + 0x22fc),0x10,1);
  (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x5664bf5,abStack_20);
  if ((uStack_18 & 4) != 0) {
    FUN_0093db80(local_28,'\0');
  }
  FUN_0060bcf0((int *)(param_1 + 0x234c),&stack0xffffffc8);
  uStack_18 = 0;
  uStack_16 = 0;
  FUN_0093dd80(local_28,0x12,9,&stack0xffffffc8,0x10,1);
  (*(code *)(*ppiVar6)[5])((void *)(ppiVar6), 0x5664bf6,local_28);
  if ((abStack_20[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffd0,'\0');
  }
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    FUN_006b4010((int)piVar4,(short *)PTR_u_ytlogin_01524440,piVar1);
  }
  if ((1 < (int)&_Src_01667bac - iVar5) && (iVar5 != 0)) {
    FUN_00f47380(iVar5);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef local_28
#undef abStack_20
#undef uStack_18
#undef uStack_16
#undef uStack_10
#undef uStack_e

// FUN_01244f50 @ 0x01244f50 (SporeApp(V2).c:2346508)
#undef _DAT_0150c720
#undef _DAT_0150c724
#undef _DAT_0150c728
#undef _DAT_0150c72c
#undef _DAT_0150c730
#undef _DAT_0150c734
#undef _DAT_0150c738
#undef _DAT_0150c73c
#undef _DAT_0150c740
#undef _DAT_0150c744
#undef _DAT_0150c748
#undef _DAT_0150c74c
#undef _DAT_0150c750
#undef _DAT_0150c754
#undef _DAT_0150c758
#undef _DAT_0150c75c
#undef _DAT_0150c760
#undef _DAT_0150c764
#undef _DAT_0150c768
#undef _DAT_0150c76c
#undef _DAT_0150c770
#undef _DAT_0150c774
#undef _DAT_0150c778
#undef _DAT_0150c77c
#undef _DAT_0150c780
#undef _DAT_0150c784
#undef _DAT_0150c788
#undef _DAT_0150c78c
#undef _DAT_0150c790
#undef _DAT_0150c794
#undef _DAT_0150c798
#undef _DAT_0150c79c
#undef _DAT_0150c7a0
#undef _DAT_0150c7a4
#undef _DAT_0150c7a8
#undef _DAT_0150c7ac
#undef _DAT_0150c7b0
#undef _DAT_0150c7b4
#undef _DAT_0150c7b8
#undef _DAT_0150c7bc
#undef _DAT_0150c7c0
#undef _DAT_0150c7c4
#undef _DAT_0150c7c8
#undef _DAT_0150c7cc
#undef _DAT_0150c7d0
#undef _DAT_0150c7d4
#undef _DAT_0150c7d8
#undef _DAT_0150c7dc
#undef _DAT_0150c7e0
#undef _DAT_0150c7e4
#undef _DAT_0150c7e8
#undef _DAT_0150c7ec
#undef _DAT_0150c7f0
#undef _DAT_0150c7f4
#undef _DAT_0150c7f8
#undef _DAT_0150c7fc
#undef _DAT_0150c800
#undef _DAT_0150c804
#undef _DAT_0150c808
#undef _DAT_0150c80c
#undef _DAT_0150c810
#undef _DAT_0150c814
#undef _DAT_0150c818
#undef _DAT_0150c81c
#undef _DAT_0150c820
#undef _DAT_0150c824
#undef _DAT_0150c828
#undef _DAT_0150c82c
#undef _DAT_0150c830
#undef _DAT_0150c834
#undef _DAT_0150c838
#undef _DAT_0150c83c
#undef _DAT_0150c840
#undef _DAT_0150c844
#undef _DAT_0150c848
#undef _DAT_0150c84c
#undef _DAT_0150c850
#undef _DAT_0150c854
#undef _DAT_0150c858
#undef _DAT_0150c85c
#undef _DAT_0150c860
#undef _DAT_0150c864
#undef _DAT_0150c868
#undef _DAT_0150c86c
#undef _DAT_0150c870
#undef _DAT_0150c874
#define _DAT_0150c720 (*(undefined4 *)GIMG(0x150c720))
#define _DAT_0150c724 (*(undefined4 *)GIMG(0x150c724))
#define _DAT_0150c728 (*(undefined4 *)GIMG(0x150c728))
#define _DAT_0150c72c (*(undefined4 *)GIMG(0x150c72c))
#define _DAT_0150c730 (*(undefined4 *)GIMG(0x150c730))
#define _DAT_0150c734 (*(undefined4 *)GIMG(0x150c734))
#define _DAT_0150c738 (*(undefined4 *)GIMG(0x150c738))
#define _DAT_0150c73c (*(undefined4 *)GIMG(0x150c73c))
#define _DAT_0150c740 (*(undefined4 *)GIMG(0x150c740))
#define _DAT_0150c744 (*(undefined4 *)GIMG(0x150c744))
#define _DAT_0150c748 (*(undefined4 *)GIMG(0x150c748))
#define _DAT_0150c74c (*(undefined4 *)GIMG(0x150c74c))
#define _DAT_0150c750 (*(undefined4 *)GIMG(0x150c750))
#define _DAT_0150c754 (*(undefined4 *)GIMG(0x150c754))
#define _DAT_0150c758 (*(undefined4 *)GIMG(0x150c758))
#define _DAT_0150c75c (*(undefined4 *)GIMG(0x150c75c))
#define _DAT_0150c760 (*(undefined4 *)GIMG(0x150c760))
#define _DAT_0150c764 (*(undefined4 *)GIMG(0x150c764))
#define _DAT_0150c768 (*(undefined4 *)GIMG(0x150c768))
#define _DAT_0150c76c (*(undefined4 *)GIMG(0x150c76c))
#define _DAT_0150c770 (*(undefined4 *)GIMG(0x150c770))
#define _DAT_0150c774 (*(undefined4 *)GIMG(0x150c774))
#define _DAT_0150c778 (*(undefined4 *)GIMG(0x150c778))
#define _DAT_0150c77c (*(undefined4 *)GIMG(0x150c77c))
#define _DAT_0150c780 (*(undefined4 *)GIMG(0x150c780))
#define _DAT_0150c784 (*(undefined4 *)GIMG(0x150c784))
#define _DAT_0150c788 (*(undefined4 *)GIMG(0x150c788))
#define _DAT_0150c78c (*(undefined4 *)GIMG(0x150c78c))
#define _DAT_0150c790 (*(undefined4 *)GIMG(0x150c790))
#define _DAT_0150c794 (*(undefined4 *)GIMG(0x150c794))
#define _DAT_0150c798 (*(undefined4 *)GIMG(0x150c798))
#define _DAT_0150c79c (*(undefined4 *)GIMG(0x150c79c))
#define _DAT_0150c7a0 (*(undefined4 *)GIMG(0x150c7a0))
#define _DAT_0150c7a4 (*(undefined4 *)GIMG(0x150c7a4))
#define _DAT_0150c7a8 (*(undefined4 *)GIMG(0x150c7a8))
#define _DAT_0150c7ac (*(undefined4 *)GIMG(0x150c7ac))
#define _DAT_0150c7b0 (*(undefined4 *)GIMG(0x150c7b0))
#define _DAT_0150c7b4 (*(undefined4 *)GIMG(0x150c7b4))
#define _DAT_0150c7b8 (*(undefined4 *)GIMG(0x150c7b8))
#define _DAT_0150c7bc (*(undefined4 *)GIMG(0x150c7bc))
#define _DAT_0150c7c0 (*(undefined4 *)GIMG(0x150c7c0))
#define _DAT_0150c7c4 (*(undefined4 *)GIMG(0x150c7c4))
#define _DAT_0150c7c8 (*(undefined4 *)GIMG(0x150c7c8))
#define _DAT_0150c7cc (*(undefined4 *)GIMG(0x150c7cc))
#define _DAT_0150c7d0 (*(undefined4 *)GIMG(0x150c7d0))
#define _DAT_0150c7d4 (*(undefined4 *)GIMG(0x150c7d4))
#define _DAT_0150c7d8 (*(undefined4 *)GIMG(0x150c7d8))
#define _DAT_0150c7dc (*(undefined4 *)GIMG(0x150c7dc))
#define _DAT_0150c7e0 (*(undefined4 *)GIMG(0x150c7e0))
#define _DAT_0150c7e4 (*(undefined4 *)GIMG(0x150c7e4))
#define _DAT_0150c7e8 (*(undefined4 *)GIMG(0x150c7e8))
#define _DAT_0150c7ec (*(undefined4 *)GIMG(0x150c7ec))
#define _DAT_0150c7f0 (*(undefined4 *)GIMG(0x150c7f0))
#define _DAT_0150c7f4 (*(undefined4 *)GIMG(0x150c7f4))
#define _DAT_0150c7f8 (*(undefined4 *)GIMG(0x150c7f8))
#define _DAT_0150c7fc (*(undefined4 *)GIMG(0x150c7fc))
#define _DAT_0150c800 (*(undefined4 *)GIMG(0x150c800))
#define _DAT_0150c804 (*(undefined4 *)GIMG(0x150c804))
#define _DAT_0150c808 (*(undefined4 *)GIMG(0x150c808))
#define _DAT_0150c80c (*(undefined4 *)GIMG(0x150c80c))
#define _DAT_0150c810 (*(undefined4 *)GIMG(0x150c810))
#define _DAT_0150c814 (*(undefined4 *)GIMG(0x150c814))
#define _DAT_0150c818 (*(undefined4 *)GIMG(0x150c818))
#define _DAT_0150c81c (*(undefined4 *)GIMG(0x150c81c))
#define _DAT_0150c820 (*(undefined4 *)GIMG(0x150c820))
#define _DAT_0150c824 (*(undefined4 *)GIMG(0x150c824))
#define _DAT_0150c828 (*(undefined4 *)GIMG(0x150c828))
#define _DAT_0150c82c (*(undefined4 *)GIMG(0x150c82c))
#define _DAT_0150c830 (*(undefined4 *)GIMG(0x150c830))
#define _DAT_0150c834 (*(undefined4 *)GIMG(0x150c834))
#define _DAT_0150c838 (*(undefined4 *)GIMG(0x150c838))
#define _DAT_0150c83c (*(undefined4 *)GIMG(0x150c83c))
#define _DAT_0150c840 (*(undefined4 *)GIMG(0x150c840))
#define _DAT_0150c844 (*(undefined4 *)GIMG(0x150c844))
#define _DAT_0150c848 (*(undefined4 *)GIMG(0x150c848))
#define _DAT_0150c84c (*(undefined4 *)GIMG(0x150c84c))
#define _DAT_0150c850 (*(undefined4 *)GIMG(0x150c850))
#define _DAT_0150c854 (*(undefined4 *)GIMG(0x150c854))
#define _DAT_0150c858 (*(undefined4 *)GIMG(0x150c858))
#define _DAT_0150c85c (*(undefined4 *)GIMG(0x150c85c))
#define _DAT_0150c860 (*(undefined4 *)GIMG(0x150c860))
#define _DAT_0150c864 (*(undefined4 *)GIMG(0x150c864))
#define _DAT_0150c868 (*(undefined4 *)GIMG(0x150c868))
#define _DAT_0150c86c (*(undefined4 *)GIMG(0x150c86c))
#define _DAT_0150c870 (*(undefined4 *)GIMG(0x150c870))
#define _DAT_0150c874 (*(undefined4 *)GIMG(0x150c874))
void FUN_01244f50(void)
{
  _DAT_0150c720 = 0x38;
  _DAT_0150c724 = 0xc;
  _DAT_0150c728 = 0;
  _DAT_0150c72c = L"row1";
  _DAT_0150c730 = 1;
  _DAT_0150c734 = FUN_004be950;
  _DAT_0150c738 = 0x44;
  _DAT_0150c73c = 0xc;
  _DAT_0150c740 = 0;
  _DAT_0150c744 = L"row2";
  _DAT_0150c748 = 1;
  _DAT_0150c74c = FUN_004be950;
  _DAT_0150c750 = 0x50;
  _DAT_0150c754 = 0xc;
  _DAT_0150c758 = 0;
  _DAT_0150c75c = L"userorientation_row0";
  _DAT_0150c760 = 1;
  _DAT_0150c764 = FUN_004be950;
  _DAT_0150c768 = 0x5c;
  _DAT_0150c76c = 0xc;
  _DAT_0150c770 = 0;
  _DAT_0150c774 = L"userorientation_row1";
  _DAT_0150c778 = 1;
  _DAT_0150c77c = FUN_004be950;
  _DAT_0150c780 = 0x68;
  _DAT_0150c784 = 0xc;
  _DAT_0150c788 = 0;
  _DAT_0150c78c = L"userorientation_row2";
  _DAT_0150c790 = 1;
  _DAT_0150c794 = FUN_004be950;
  _DAT_0150c798 = 0x74;
  _DAT_0150c79c = 0xc;
  _DAT_0150c7a0 = 0;
  _DAT_0150c7a4 = L"weight";
  _DAT_0150c7a8 = 1;
  _DAT_0150c7ac = FUN_004bead0;
  _DAT_0150c7b0 = 0;
  _DAT_0150c7b4 = 4;
  _DAT_0150c7b8 = 0;
  _DAT_0150c7bc = L"paintregion";
  _DAT_0150c7c0 = 1;
  _DAT_0150c7c4 = FUN_004beb70;
  _DAT_0150c7c8 = 0xd8;
  _DAT_0150c7cc = 4;
  _DAT_0150c7d0 = 0;
  _DAT_0150c7d4 = L"paintid";
  _DAT_0150c7d8 = 1;
  _DAT_0150c7dc = FUN_004beb70;
  _DAT_0150c7e0 = 0xf8;
  _DAT_0150c7e4 = 4;
  _DAT_0150c7e8 = 0;
  _DAT_0150c7ec = L"color1";
  _DAT_0150c7f0 = 1;
  _DAT_0150c7f4 = FUN_004bebd0;
  _DAT_0150c7f8 = 0x118;
  _DAT_0150c7fc = 0xc;
  _DAT_0150c800 = 0;
  _DAT_0150c804 = L"color2";
  _DAT_0150c808 = 1;
  _DAT_0150c80c = FUN_004bebd0;
  _DAT_0150c810 = 0x178;
  _DAT_0150c814 = 0xc;
  _DAT_0150c818 = 0;
  _DAT_0150c81c = L"paint";
  _DAT_0150c820 = 1;
  _DAT_0150c824 = FUN_004bec30;
  _DAT_0150c828 = 0;
  _DAT_0150c82c = 4;
  _DAT_0150c830 = 0;
  _DAT_0150c834 = L"blockref";
  _DAT_0150c838 = 1;
  _DAT_0150c83c = namespace_OnBlockEnd;
  _DAT_0150c840 = 0;
  _DAT_0150c844 = 4;
  _DAT_0150c848 = 0;
  _DAT_0150c84c = L"zcorpscore";
  _DAT_0150c850 = 0;
  _DAT_0150c854 = FUN_004be8d0;
  _DAT_0150c858 = 4;
  _DAT_0150c85c = 4;
  _DAT_0150c860 = 0;
  _DAT_0150c864 = L"isasymmetric";
  _DAT_0150c868 = 1;
  _DAT_0150c86c = FUN_004be820;
  _DAT_0150c870 = 0x81;
  _DAT_0150c874 = 1;
  return;
}
#undef _DAT_0150c720
#undef _DAT_0150c724
#undef _DAT_0150c728
#undef _DAT_0150c72c
#undef _DAT_0150c730
#undef _DAT_0150c734
#undef _DAT_0150c738
#undef _DAT_0150c73c
#undef _DAT_0150c740
#undef _DAT_0150c744
#undef _DAT_0150c748
#undef _DAT_0150c74c
#undef _DAT_0150c750
#undef _DAT_0150c754
#undef _DAT_0150c758
#undef _DAT_0150c75c
#undef _DAT_0150c760
#undef _DAT_0150c764
#undef _DAT_0150c768
#undef _DAT_0150c76c
#undef _DAT_0150c770
#undef _DAT_0150c774
#undef _DAT_0150c778
#undef _DAT_0150c77c
#undef _DAT_0150c780
#undef _DAT_0150c784
#undef _DAT_0150c788
#undef _DAT_0150c78c
#undef _DAT_0150c790
#undef _DAT_0150c794
#undef _DAT_0150c798
#undef _DAT_0150c79c
#undef _DAT_0150c7a0
#undef _DAT_0150c7a4
#undef _DAT_0150c7a8
#undef _DAT_0150c7ac
#undef _DAT_0150c7b0
#undef _DAT_0150c7b4
#undef _DAT_0150c7b8
#undef _DAT_0150c7bc
#undef _DAT_0150c7c0
#undef _DAT_0150c7c4
#undef _DAT_0150c7c8
#undef _DAT_0150c7cc
#undef _DAT_0150c7d0
#undef _DAT_0150c7d4
#undef _DAT_0150c7d8
#undef _DAT_0150c7dc
#undef _DAT_0150c7e0
#undef _DAT_0150c7e4
#undef _DAT_0150c7e8
#undef _DAT_0150c7ec
#undef _DAT_0150c7f0
#undef _DAT_0150c7f4
#undef _DAT_0150c7f8
#undef _DAT_0150c7fc
#undef _DAT_0150c800
#undef _DAT_0150c804
#undef _DAT_0150c808
#undef _DAT_0150c80c
#undef _DAT_0150c810
#undef _DAT_0150c814
#undef _DAT_0150c818
#undef _DAT_0150c81c
#undef _DAT_0150c820
#undef _DAT_0150c824
#undef _DAT_0150c828
#undef _DAT_0150c82c
#undef _DAT_0150c830
#undef _DAT_0150c834
#undef _DAT_0150c838
#undef _DAT_0150c83c
#undef _DAT_0150c840
#undef _DAT_0150c844
#undef _DAT_0150c848
#undef _DAT_0150c84c
#undef _DAT_0150c850
#undef _DAT_0150c854
#undef _DAT_0150c858
#undef _DAT_0150c85c
#undef _DAT_0150c860
#undef _DAT_0150c864
#undef _DAT_0150c868
#undef _DAT_0150c86c
#undef _DAT_0150c870
#undef _DAT_0150c874
