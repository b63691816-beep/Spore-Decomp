/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0060ccf0 @ 0x0060ccf0 (SporeApp(V2).c:267611)
int FUN_0060ccf0(byte *param_1, uint *param_2)
{
  uint uVar1;
  uint3 uVar2;
  bool bVar3;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  uVar2 = (uint3)(uVar1 >> 8);
  if (uVar1 < 0x72c49182) {
    if (uVar1 == 0x72c49181) goto LAB_0060ce05;
    if (uVar1 < 0x4178b8e9) {
      if (uVar1 == 0x4178b8e8) goto LAB_0060ce05;
      if (uVar1 < 0x2a5147aa) {
        if (((uVar1 == 0x2a5147a9) || (uVar1 == 0x1a4e0708)) || (uVar1 == 0x1f2a25b6))
        goto LAB_0060ce05;
        bVar3 = uVar1 == 0x2090a11b;
      }
      else {
        if (uVar1 == 0x37148141) goto LAB_0060ce05;
        bVar3 = uVar1 == 0x372e2c04;
      }
    }
    else if (uVar1 < 0x47c10954) {
      if ((uVar1 == 0x47c10953) || (uVar1 == 0x441cd3e6)) goto LAB_0060ce05;
      bVar3 = uVar1 == 0x449c040f;
    }
    else {
      if (uVar1 == 0x4e3f7777) goto LAB_0060ce05;
      bVar3 = uVar1 == 0x65672ade;
    }
  }
  else if (uVar1 < 0xbc1041e7) {
    if (uVar1 == 0xbc1041e6) goto LAB_0060ce05;
    if (uVar1 < 0x9ad7d4ab) {
      if (uVar1 == 0x9ad7d4aa) goto LAB_0060ce05;
      if (uVar1 < 0x98e03c0e) {
        if ((uVar1 == 0x98e03c0d) || (uVar1 == 0x7d433fad)) goto LAB_0060ce05;
        bVar3 = uVar1 == 0x8f963dcb;
      }
      else {
        bVar3 = uVar1 == 0x99e92f05;
      }
    }
    else {
      if (uVar1 == 0x9ea3031a) goto LAB_0060ce05;
      bVar3 = uVar1 == 0xb8669ec9;
    }
  }
  else if (uVar1 < 0xc15695db) {
    if (((uVar1 == 0xc15695da) || (uVar1 == 0xbcd73e89)) || (uVar1 == 0xbdd15f3d))
    goto LAB_0060ce05;
    bVar3 = uVar1 == 0xc0b74287;
  }
  else {
    if ((uVar1 == 0xccc35c46) || (uVar1 == 0xdfad9f51)) goto LAB_0060ce05;
    bVar3 = uVar1 == 0xf670aa43;
  }
  if (!bVar3) {
    return (uint)uVar2 << 8;
  }
LAB_0060ce05: ;
  *param_2 = uVar1;
  return CONCAT31(uVar2,1);
}

// FUN_0060cec0 @ 0x0060cec0 (SporeApp(V2).c:267732) [vcall_this]
void FUN_0060cec0(void *this, int param_1)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)this + 0xf1);
  if (param_1 == 0x4c4d2c3) {
    *(undefined1 *)((int)this + 0xf1) = 1;
  }
  else {
    if ((param_1 != 0x4c4d2cd) && (param_1 == 0x4c4d2df)) {
      *(undefined1 *)((int)this + 0xf1) = 1;
      *(undefined1 *)((int)this + 0xb0) = 1;
      goto LAB_0060cf06;
    }
    *(undefined1 *)((int)this + 0xf1) = 0;
  }
  *(undefined1 *)((int)this + 0xb0) = 0;
LAB_0060cf06: ;
  if ((cVar1 == '\0') && (*(char *)((int)this + 0xf1) != '\0')) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3743e04,0,0);
  }
  return;
}

// FUN_0060dfb0 @ 0x0060dfb0 (SporeApp(V2).c:268728) [ci_lift, frame, vcall_this]
void FUN_0060dfb0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  void *this_00;
  void *this_01;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  char *pcVar8;
  ulong *puVar9;
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define uStack_1c GHIDRA_FVAR(ulong, 0x1c)
#define uStack_18 GHIDRA_FVAR(ulong, 0x18)
#define uStack_14 GHIDRA_FVAR(ulong, 0x14)
#define pcStack_10 GHIDRA_FVAR(char *, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
  
  piVar1 = (int *)FUN_0067cb30();
  this_01 = param_1;
  uVar2 = FUN_00837ee0(param_1,"get");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_01,"get",1);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00841000(*(int **)((int)this + 4),"Usage:\n pollen -get <assetID>\n");
    }
    else {
      local_24 = StrtoU648((byte *)*puVar3,(undefined4 *)0x0,10);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = FUN_00837ee0(this_01,"getBatch");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_01,"getBatch",2);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = FUN_0060ccf0((byte *)*puVar3,(uint *)&local_24);
      if ((char)uVar2 == '\0') {
        FUN_00841000(*(int **)((int)this + 4),"Unknown type name : %s. Use one of\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCell\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tTribeCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCivCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tSpaceCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingCityHall\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingHouse\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingFarm\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingIndustry\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingEntertainment\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleHarvester\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleUFO\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantSmall\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantMedium\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantLarge\n");
        return;
      }
      uVar4 = strtoul((char *)puVar3[1],(char **)0x0,10);
      local_24 = CONCAT44(uVar4,(uint)local_24);
      if (uVar4 < 0x3e9) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
      FUN_00841000(*(int **)((int)this + 4),
                   "Sorry - maximum batch size is 1000. Try a smaller number...\n");
      return;
    }
    FUN_00841000(*(int **)((int)this + 4),
                 "Usage:\n pollen -getBatch <type:creature|building|vehicle> <count:integer>\n");
  }
  uVar2 = FUN_00837ee0(this_01,"serverID");
  if ((char)uVar2 != '\0') {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar3 = (undefined4 *)OptionArguments(this_01,"serverID",(int *)&param_1,1,3);
    if (param_1 == &DAT_00000001) {
      FUN_0068d5a0(&uStack_1c,(byte *)*puVar3,0,0);
    }
    else {
      if (param_1 != (void *)0x3) {
        FUN_00841000(*(int **)((int)this + 4),"Usage: -serverID [<key name> | <hex triplet>]\n");
        goto LAB_0060e3be;
      }
      uStack_18 = strtoul((char *)*puVar3,(char **)0x0,0);
      uStack_14 = strtoul((char *)puVar3[1],(char **)0x0,0);
      uStack_1c = strtoul((char *)puVar3[2],(char **)0x0,0);
    }
    uVar2 = FUN_0054e530((void *)piVar1[0x16],&uStack_1c,(undefined4 *)&local_24,'\0');
    if ((char)uVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Server ID unknown\n");
    }
    else {
      FUN_00841000(*(int **)((int)this + 4),"Server Asset ID = %I64u\n");
    }
    pcStack_10 = &_Src_01667bac;
    pcStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bad;
    FUN_00563de0();
    if (pcStack_10 == pcStack_c) {
      piVar5 = *(int **)((int)this + 4);
      pcVar8 = "Couldn\'t find metadata\n";
    }
    else {
      piVar5 = *(int **)((int)this + 4);
      pcVar8 = pcStack_10;
    }
    FUN_00841000(piVar5,pcVar8);
    if ((1 < (int)puStack_8 - (int)pcStack_10) && (pcStack_10 != (char *)0x0)) {
      FUN_00f47380((int)pcStack_10);
    }
  }
LAB_0060e3be: ;
  uVar2 = FUN_00837ee0(this_01,"queryID");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)OptionArguments(this_01,"queryID",(int *)&param_1,1,1);
    this_00 = (void *)piVar1[0x16];
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar9 = &uStack_1c;
    lVar6 = StrtoU648((byte *)*puVar3,(undefined4 *)0x0,0);
    uVar2 = FUN_0054e460(this_00,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20),puVar9);
    if ((char)uVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Unknown server ID\n");
    }
    else {
      pcStack_10 = &_Src_01667bac;
      pcStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bad;
      FUN_00563de0();
      if (pcStack_10 == pcStack_c) {
        FUN_00841000(*(int **)((int)this + 4),
                     "Known server ID (0x%08x:0x%08x:0x%08x), but couldn\'t find metadata\n");
      }
      else {
        FUN_00841000(*(int **)((int)this + 4),pcStack_10);
      }
      if ((1 < (int)puStack_8 - (int)pcStack_10) && (pcStack_10 != (char *)0x0)) {
        FUN_00f47380((int)pcStack_10);
      }
    }
  }
  uVar2 = FUN_00837ee0(this_01,"flood");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_01,"flood",1);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00841000(*(int **)((int)this + 4),"Usage:\n pollen -flood <flood count>\n");
    }
    else {
      uVar4 = strtoul((char *)*puVar3,(char **)0x0,10);
      *(ulong *)((int)this + 0x14) = uVar4 - 1;
      iVar7 = (int)this + 0x10;
      piVar5 = (int *)SP_MessageServer();
      uVar2 = 0x269c832;
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x632d709,0,iVar7,uVar2);
    }
  }
  uVar2 = HasFlag(this_01,"floodstop");
  if (((char)uVar2 != '\0') && (*(int *)((int)this + 0x14) != 0)) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  return;
}
#undef local_24
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef pcStack_10
#undef pcStack_c
#undef puStack_8

// FUN_0060eaf0 @ 0x0060eaf0 (SporeApp(V2).c:269180) [partial_var, regvars, vcall_this]
undefined4 FUN_0060eaf0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  bVar3 = param_2 == '\0';
  param_2 = param_1;
  if (bVar3) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    puVar2 = *(undefined4 **)((int)this + 0x18);
    if (puVar2 + 1 == *(undefined4 **)((int)this + 0x20)) {
      FUN_0060dbd0(this,(int *)&param_2);
      uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    *(undefined4 **)((int)this + 0x18) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
      uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
      FUN_0060db40(this,(int *)&param_2);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)((int)this + 8) + -4);
      *(undefined4 **)((int)this + 8) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = param_1;
        (**(code **)(*param_1 + 4))((void *)(param_1));
        uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
  }
  uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0060ee90 @ 0x0060ee90 (SporeApp(V2).c:269359) [ci_lift, frame, regvars, vcall_this]
void FUN_0060ee90_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  int *piVar3;
  void *this_00;
  uint *puVar4;
  void *this_01;
  undefined4 *puVar5;
  undefined1 unaff_BL;
  int *unaff_EBP;
  undefined4 uVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_1;
  local_c = (int *)*param_1;
  local_4 = param_1[2];
  local_8 = 0x30bdee3;
  param_1 = (uint *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  puVar4 = param_1;
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)0x0;
    (**(code **)(*puVar4 + 4))((void *)(puVar4));
  }
  uVar6 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_c,&param_1,0,0,0,0);
  if (cVar2 != '\0') {
    if (unaff_EBP == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*unaff_EBP + 0xc))((void *)(unaff_EBP), 0x30bdee3);
    }
    puVar4 = (uint *)FUN_005507a0((int)this_00);
    if ((*puVar4 & puVar4[1]) == 0xffffffff) {
      SP_Pollen_PollinatorAssetMetadata_SetID(this_00,*(undefined4 *)((int)this + 0x60),*(undefined4 *)((int)this + 100));
      piVar3 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), unaff_EBP,0,0,0,0);
      piVar3 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), uVar6,1);
      puVar4 = puVar1;
      this_01 = (void *)FUN_005f7930();
      FUN_005fb430(this_01,puVar4);
    }
    *(undefined4 *)((int)this + 0x60) = 0xffffffff;
    *(undefined4 *)((int)this + 100) = 0xffffffff;
    puVar5 = FUN_00615810();
    if (puVar5 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = cAssetUploadTransaction_cAssetUploadTransaction(puVar5,(int)this_00,*(undefined4 *)((int)this + 0x58),unaff_BL,
                            (char)local_c,0);
    }
    if (piVar3 != (int *)0x0) {
      local_c = piVar3;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&local_c);
      }
      else {
        puVar5 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar3;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    FUN_0060cf30((int)puVar1);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0060f010 @ 0x0060f010 (SporeApp(V2).c:269443) [ci_lift, frame]
void FUN_0060f010_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_7 GHIDRA_FVAR(undefined1, 0x7)
  
  puVar1 = *(uint **)((int)param_1 + 0x68);
  if ((puVar1 != *(uint **)((int)param_1 + 0x6c)) &&
     ((*(uint *)((int)param_1 + 0x60) & *(uint *)((int)param_1 + 100)) != 0xffffffff)) {
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    local_8 = (undefined1)puVar1[3];
    uStack_7 = *(undefined1 *)((int)puVar1 + 0xd);
    if (puVar1 + 4 < *(uint **)((int)param_1 + 0x6c)) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1 + 4,*(uint **)((int)param_1 + 0x6c),puVar1);
    }
    *(int *)((int)param_1 + 0x6c) = *(int *)((int)param_1 + 0x6c) + -0x10;
    FUN_0060ee90(param_1,&local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef uStack_7

// FUN_0060f910 @ 0x0060f910 (SporeApp(V2).c:269919) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0060f910_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0060d800();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  uint unaff_EBX;
  uint *puVar14;
  char *pcVar15;
  char **ppcVar16;
  int *piVar17;
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define pcStack_20 GHIDRA_FVAR(char *, 0x20)
#define pcStack_1c GHIDRA_FVAR(char *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define pcStack_10 GHIDRA_FVAR(char *, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
  
  local_34 = param_1;
  iVar6 = FUN_0067de20();
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Pollinator",0);
    if (puVar7 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar7);
      *puVar7 = &PTR_LAB_013fbb28;
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Pollinator",0);
    if (puVar7 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar7);
      puVar7[4] = &PTR_FUN_013eb394;
      *puVar7 = &PTR_FUN_013fb82c;
      puVar7[4] = &PTR_LAB_013fb824;
      puVar7[5] = 0;
    }
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x168,"Pollinator",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = sym_0HTTPClient(puVar7);
  }
  piVar9 = (int *)param_1[1];
  if (piVar8 != piVar9) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    param_1[1] = piVar8;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  SetNotificationTarget((void *)param_1[1],&LAB_0060d800,0);
  pcStack_10 = (char *)0x0;
  pcStack_c = (char *)0x0;
  pcStack_8 = (char *)0x0;
  pcStack_10 = (char *)DoAllocateBuckets_e68c90(8,"Editor",0);
  pcStack_8 = pcStack_10 + 8;
  builtin_strncpy(pcStack_10,"Unknown",8);
  pcStack_c = pcStack_10 + 7;
  pcStack_20 = (char *)0x0;
  pcStack_1c = (char *)0x0;
  pcStack_18 = (char *)0x0;
  pcStack_20 = (char *)DoAllocateBuckets_e68c90(8,"Editor",0);
  pcStack_18 = pcStack_20 + 8;
  builtin_strncpy(pcStack_20,"Unknown",8);
  pcStack_1c = pcStack_20 + 7;
  piVar9 = (int *)FUN_0067dd30();
  ppcVar16 = &pcStack_10;
  piVar8 = (int *)0x5;
  (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
  piVar9 = (int *)FUN_0067dd30();
  (**(code **)(*piVar9 + 0x4c))((void *)(piVar9), 4);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    pcVar15 = "SPORE/%s (Pollinator; %s)";
  }
  else {
    pcVar15 = "SPORE-CSA-2-COMPLETE/%s (Pollinator; %s)";
  }
  puVar7 = FUN_00472f50(&iStack_40,unaff_EBX & 0xffffff00,pcVar15);
  FUN_00942fb0((void *)param_1[1],(char *)*puVar7);
  if ((1 < iStack_38 - iStack_40) && (iStack_40 != 0)) {
    FUN_00f47380(iStack_40);
  }
  (**(code **)(*(int *)param_1[1] + 0x10))();
  pvVar10 = (void *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  if (pvVar10 == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0060a990(pvVar10,10,0x800);
    if (puVar7 != (undefined4 *)0x0) {
      LOCK();
      puVar7[1] = puVar7[1] + 1;
      UNLOCK();
    }
  }
  FUN_00943d70((void *)param_1[1],(int)puVar7);
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Pollinator",0);
  if (puVar11 == (undefined4 *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)FUN_0060b760(puVar11);
    if (piVar9 != (int *)0x0) {
      (**(code **)*piVar9)((void *)(piVar9));
    }
  }
  (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  FUN_0060b8b0(piVar9);
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Pollinator",0);
  if ((puVar11 == (undefined4 *)0x0) ||
     (puVar11 = FUN_00607f30(puVar11), puVar11 == (undefined4 *)0x0)) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = puVar11 + 7;
    if (piVar17 != (int *)0x0) {
      (**(code **)*piVar17)((void *)(piVar17));
    }
  }
  (**(code **)(*piVar17 + 0x10))((void *)(piVar17));
  FUN_00607530(piVar17);
  piVar12 = (int *)GetServer();
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,&DAT_0164d214);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x2ba2010);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x73e46f6);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x611a3f72);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x238de9c);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x457076f);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x46d05ee);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x55be439);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x55e8bc8);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x55e8be4);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x56cd8c4);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x49a3777);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x5d313c7);
    (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,0x5fff3ff);
    piVar12 = (int *)FUN_006895b0();
    (**(code **)(*piVar12 + 0x20))((void *)(piVar12), &DAT_0151fafc,3);
    puVar11 = &DAT_0151fafc;
    do {
      piVar12 = (int *)GetServer();
      (**(code **)(*piVar12 + 0x24))((void *)(piVar12), param_1,*puVar11);
      puVar11 = puVar11 + 3;
    } while ((int)puVar11 < ((int)GIMG(0x151fb20)));
  }
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Pollinator",0);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = FUN_0054ddf0(puVar11);
  }
  param_1[0x16] = puVar11;
  if (puVar11 != (undefined4 *)0x0) {
    FUN_0054df60(puVar11);
  }
  puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Pollinator",0);
  if (puVar11 == (undefined4 *)0x0) {
    pvVar10 = (void *)0x0;
  }
  else {
    pvVar10 = (void *)cListenerSet_cListenerSet(puVar11);
  }
  param_1[0x17] = pvVar10;
  if (pvVar10 != (void *)0x0) {
    FUN_006145d0(pvVar10,param_1);
  }
  piVar12 = (int *)PropertyManager();
  (**(code **)(*piVar12 + 0x2c))((void *)(piVar12), 0x21d4b8c,0x21403e6,&stack0xffffffa4);
  if (&stack0x00000000 != (undefined1 *)0x28) {
    (**(code **)(iStack_28 + 0x24))(0x4363000,&stack0xffffffa8);
  }
  iVar6 = 0x1e;
  if (((&stack0x00000000 != (undefined1 *)0x28) &&
      (cVar5 = (**(code **)(iStack_28 + 0x24))(0x5c29d33,&stack0xffffffa8), cVar5 != '\0')) &&
     (*(short *)((int)piVar17 + 0x12) == 10)) {
    piVar12 = piVar17;
    if ((*(byte *)(piVar17 + 4) & 0x30) != 0) {
      piVar12 = (int *)*piVar17;
    }
    iVar6 = *piVar12;
  }
  FUN_00941f80((void *)param_1[1],iVar6);
  if (&stack0x00000000 != (undefined1 *)0x28) {
    cVar5 = (**(code **)(iStack_28 + 0x24))(0x5433c88,&stack0xffffffa8);
    if ((cVar5 != '\0') && (*(short *)((int)piVar17 + 0x12) == 10)) {
      piVar12 = piVar17;
      if ((*(byte *)(piVar17 + 4) & 0x30) != 0) {
        piVar12 = (int *)*piVar17;
      }
      param_1[0x14] = *piVar12;
    }
    if (&stack0x00000000 != (undefined1 *)0x28) {
      cVar5 = (**(code **)(iStack_28 + 0x24))(0x5433ca3,&stack0xffffffa8);
      if ((cVar5 != '\0') && (*(short *)((int)piVar17 + 0x12) == 10)) {
        piVar12 = piVar17;
        if ((*(byte *)(piVar17 + 4) & 0x30) != 0) {
          piVar12 = (int *)*piVar17;
        }
        param_1[0x15] = *piVar12;
      }
      if ((&stack0x00000000 != (undefined1 *)0x28) &&
         (cVar5 = (**(code **)(iStack_28 + 0x24))(0x4598a70,&stack0xffffffac), cVar5 != '\0')) {
        if ((*(ushort *)(piVar9 + 4) & 0x30) == 0) {
          puVar14 = (uint *)(-(uint)(*(short *)((int)piVar9 + 0x12) != 0) & (uint)piVar9);
          uVar13 = 0;
        }
        else {
          puVar14 = (uint *)*piVar9;
          uVar13 = piVar9[2];
        }
        puVar1 = puVar14 + (uVar13 & 0xfffffffe);
joined_r0x0060ff0f: ;
        if (puVar14 != puVar1) {
          uStack_4c = *puVar14;
          uStack_48 = puVar14[1];
          puVar2 = (uint *)param_1[0x3e];
          puVar3 = (uint *)param_1[0x3d];
          puVar14 = puVar14 + 2;
          iVar6 = (int)puVar2 - (int)puVar3 >> 3;
          while (iVar4 = iVar6, 0 < iVar4) {
            iVar6 = iVar4 >> 1;
            if (puVar3[iVar6 * 2] < uStack_4c) {
              puVar3 = puVar3 + iVar6 * 2 + 2;
              iVar6 = iVar4 + (-1 - iVar6);
              param_1 = puVar7;
            }
          }
          piVar17 = piVar8;
          if (puVar3 != puVar2) goto code_r0x0060ff64;
          goto LAB_0060ff6c;
        }
      }
    }
  }
  piVar8 = (int *)FUN_0067de40();
  (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
  FUN_00472fe0(param_1 + 0x44,"%ls, en;q=0.5");
  if (&stack0x00000000 != (undefined1 *)0x28) {
    (**(code **)(iStack_28 + 4))();
  }
  (**(code **)(*piVar17 + 4))((void *)(piVar17));
  (**(code **)(*ppcVar16 + 4))((void *)(ppcVar16));
  if ((1 < (int)local_34 - iStack_3c) && (iStack_3c != 0)) {
    FUN_00f47380(iStack_3c);
  }
  if ((1 < iStack_24 - iStack_2c) && (iStack_2c != 0)) {
    iStack_2c = FUN_00f47380(iStack_2c);
  }
  return CONCAT31((int3)((uint)iStack_2c >> 8),1);
code_r0x0060ff64: ;
  if (uStack_4c < *puVar3) {
    if (puVar3 == puVar2) {
LAB_0060ff6c: ;
      if (puVar2 != (uint *)param_1[0x3f]) {
        param_1[0x3e] = puVar2 + 2;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_4c;
          puVar2[1] = uStack_48;
        }
        goto joined_r0x0060ff0f;
      }
    }
    FUN_00567e70(param_1 + 0x3d,puVar3,&uStack_4c);
    piVar17 = piVar8;
  }
  goto joined_r0x0060ff0f;
}
#undef uStack_4c
#undef uStack_48
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef local_34
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef pcStack_20
#undef pcStack_1c
#undef pcStack_18
#undef pcStack_10
#undef pcStack_c
#undef pcStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00610070 @ 0x00610070 (SporeApp(V2).c:270212) [code_label, frame, vcall_this]
uint FUN_00610070(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar2 = param_1;
  if (*(int **)(param_1[1] + 0xd8c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1[1] + 0xd8c) + 0x28))((void *)(*(int *)(param_1[1] + 0xd8c)), 0,0);
    if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
  }
  if (*(int **)(piVar2[1] + 0xd90) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(piVar2[1] + 0xd90) + 0x28))((void *)(*(int *)(piVar2[1] + 0xd90)), 0,0);
    if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
    uVar3 = (**(code **)(**(int **)(piVar2[1] + 0xd90) + 0x20))((void *)(*(int *)(piVar2[1] + 0xd90)), 0);
    if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
  }
  this_00 = *(void **)((int)this + 4);
  puVar1 = (undefined4 *)piVar2[1];
  uVar4 = (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2));
  param_1 = (int *)FUN_00946680(this_00,puVar1,0,0,uVar4);
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    *(short *)(piVar2 + 2) = (short)piVar2[2] + 1;
    puVar5 = sym_0_pair_d8df40(auStack_10,&param_1,piVar2);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_0060f260((void *)((int)this + 0x34),auStack_18,puVar5);
    uVar4 = FUN_0060e5b0((int)auStack_10);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef auStack_18
#undef auStack_10

// FUN_00610140 @ 0x00610140 (SporeApp(V2).c:270254) [frame, vcall_this]
void FUN_00610140(void *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  void *this;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define auStack_1c GHIDRA_FARR(ushort, [2], 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  if (*(int *)((int)param_1 + 0x10) == *(int *)((int)param_1 + 0x20)) {
    if (*(int *)((int)param_1 + 0x48) == 0) {
      if (*(char *)((int)param_1 + 0xb1) != '\0') {
        piVar8 = (int *)SP_MessageServer();
        (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x269c832,0,0);
      }
      *(undefined1 *)((int)param_1 + 0xb1) = 0;
    }
  }
  else if (*(uint *)((int)param_1 + 0x48) < *(uint *)((int)param_1 + 0x50)) {
    if (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x20)) {
      do {
        if (*(uint *)((int)param_1 + 0x54) <= *(uint *)((int)param_1 + 0x48)) break;
        piVar8 = (int *)**(int **)((int)param_1 + 0x10);
        local_44 = (undefined4 *)0x0;
        cVar3 = (**(code **)(*piVar8 + 0x14))((void *)(piVar8), &local_44);
        if (cVar3 == '\0') {
          puVar6 = (undefined *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          if (puVar6 == &DAT_0165fea3) {
            *(int *)((int)param_1 + 0x60) = piVar8[8];
            *(int *)((int)param_1 + 100) = piVar8[9];
            FUN_005648c0((void *)((int)param_1 + 0x7c),(uint *)(piVar8 + 2));
            FUN_0060f010(param_1);
            uStack_18 = piVar8[2];
            iStack_14 = piVar8[3];
            iStack_10 = piVar8[4];
            auStack_1c[0] = auStack_1c[0] & 0xff00;
            piVar7 = (int *)GetServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x68cd252,auStack_1c,0);
          }
          uStack_3c = 0xffffffff;
          piStack_38 = piVar8;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
          piVar8 = (int *)SP_MessageServer();
          (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x1dd7bda9,&uStack_3c,0);
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 8))((void *)(piStack_34));
          }
        }
        else {
          FUN_00944d50(puStack_48 + 0xbd,0xb,(undefined4 *)((int)param_1 + 0x110));
          this = *(void **)((int)param_1 + 4);
          uVar4 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
          uVar5 = FUN_00946680(this,puStack_48,0,0,uVar4);
          puVar2 = local_44;
          if (uVar5 != 0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            if (puVar2 != (undefined4 *)0x0) {
              LOCK();
              puVar2[1] = puVar2[1] + 1;
              UNLOCK();
            }
            uStack_28 = uVar5;
            piStack_24 = piVar8;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            puStack_20 = puVar2;
            if (puVar2 != (undefined4 *)0x0) {
              LOCK();
              puVar2[1] = puVar2[1] + 1;
              UNLOCK();
            }
            uStack_40 = uStack_40 & 0xffffff00;
            auStack_1c[0] = 0;
            FUN_0060f260((void *)((int)param_1 + 0x34),auStack_30,&uStack_28);
            if (puStack_20 != (undefined4 *)0x0) {
              piVar7 = puStack_20 + 1;
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar7 = 1;
                UNLOCK();
                (**(code **)*puStack_20)((void *)(puStack_20), 1);
              }
            }
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 8))((void *)(piStack_24));
            }
            if (puVar2 != (undefined4 *)0x0) {
              piVar7 = puVar2 + 1;
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar7 = 1;
                UNLOCK();
                (**(code **)*puVar2)((void *)(puVar2), 1);
              }
            }
            (**(code **)(*piVar8 + 8))((void *)(piVar8));
          }
        }
        FUN_00e2fd40((int)param_1 + 8);
        if (local_44 != (undefined4 *)0x0) {
          piVar8 = local_44 + 1;
          LOCK();
          iVar1 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar1 == 1) {
            LOCK();
            *piVar8 = 1;
            UNLOCK();
            if (local_44 != (undefined4 *)0x0) {
              (**(code **)*local_44)((void *)(local_44), 1);
            }
          }
        }
      } while (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x20));
    }
    *(undefined1 *)((int)param_1 + 0xb1) = 1;
    return;
  }
  return;
}
#undef puStack_48
#undef local_44
#undef uStack_40
#undef uStack_3c
#undef piStack_38
#undef piStack_34
#undef auStack_30
#undef uStack_28
#undef piStack_24
#undef puStack_20
#undef auStack_1c
#undef uStack_18
#undef iStack_14
#undef iStack_10

// FUN_006104f0 @ 0x006104f0 (SporeApp(V2).c:270477) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006104f0_ghidra(void *this, int *param_1, undefined4 param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar3 = FUN_00615940();
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0061a970(puVar3,0);
    }
    FUN_00472fe0(piVar4 + 4,&DAT_013ef064);
    FUN_00472fe0(piVar4 + 8,&DAT_013ef064);
    puVar5 = *(uint **)(param_3 + 4);
    puVar1 = puVar5 + *(int *)(param_3 + 8);
    puVar6 = (uint *)*puVar5;
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    FUN_0060f0d0(piVar4 + 0xc,puVar6,puVar5,(uint *)*puVar1);
    if (piVar4 != (int *)0x0) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006105d0 @ 0x006105d0 (SporeApp(V2).c:270533) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006105d0_ghidra(void *this, int *param_1, undefined4 param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar3 = FUN_00615940();
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0061a970(puVar3,1);
    }
    FUN_00472fe0(piVar4 + 4,&_Format_013f5b98);
    FUN_00472fe0(piVar4 + 8,&DAT_013ef064);
    puVar5 = *(uint **)(param_3 + 4);
    puVar1 = puVar5 + *(int *)(param_3 + 8);
    puVar6 = (uint *)*puVar5;
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    FUN_0060f0d0(piVar4 + 0xc,puVar6,puVar5,(uint *)*puVar1);
    puVar5 = *(uint **)(param_4 + 4);
    puVar6 = (uint *)*puVar5;
    puVar1 = puVar5 + *(int *)(param_4 + 8);
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    FUN_0060f0d0(piVar4 + 0x14,puVar6,puVar5,(uint *)*puVar1);
    if (piVar4 != (int *)0x0) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    FUN_00610140(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006106f0 @ 0x006106f0 (SporeApp(V2).c:270602) [vcall_this]
void FUN_006106f0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615a30();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00619150(puVar1,(char *)param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610780 @ 0x00610780 (SporeApp(V2).c:270639) [vcall_this]
void FUN_00610780(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_006158b0();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00618da0(puVar1,1,(char *)param_1,0);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_00610810 @ 0x00610810 (SporeApp(V2).c:270676) [vcall_this]
void FUN_00610810(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615a60();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_006191d0(puVar1,(char *)param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    FUN_00610140(this);
  }
  return;
}

// FUN_006108a0 @ 0x006108a0 (SporeApp(V2).c:270713) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_006108a0_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00610b77();
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = param_2;
  piVar6 = param_1;
  if (*(char *)((int)this + 0xf1) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  local_40 = local_40 & 0xffffff00;
  FUN_00472f50(local_10,local_40,"%I64u");
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  uVar2 = FUN_0054e460(*(void **)((int)this + 0x58),piVar6,uVar2,&local_3c);
  if (((char)uVar2 != '\0') && (bVar1 = FUN_0054e740(*(int *)((int)this + 0x58)), bVar1)) {
    local_2c = *(int **)((int)this + 0x24);
    local_28 = *(int **)((int)this + 0x28);
    local_30 = *(int **)((int)this + 0x20);
    piVar6 = *(int **)((int)this + 0x10);
    piVar7 = *(int **)((int)this + 0x14);
    piVar4 = *(int **)((int)this + 0x1c);
    local_24 = *(int **)((int)this + 0x2c);
    local_18 = *(int **)((int)this + 0x18);
    if (piVar6 != local_30) {
      do {
        param_1 = (int *)*piVar6;
        iVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
        if ((((iVar3 == 0x30d7c0b) && (param_1[5] == local_3c)) && (param_1[6] == local_38)) &&
           (param_1[7] == local_34)) {
          local_28 = local_18;
          local_30 = piVar6;
          local_2c = piVar7;
          local_24 = piVar4;
        }
        piVar6 = piVar6 + 1;
        if (piVar6 == local_18) {
          piVar7 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          local_18 = piVar7 + 0x40;
          piVar6 = piVar7;
        }
      } while (piVar6 != *(int **)((int)this + 0x20));
    }
    if (local_30 != *(int **)((int)this + 0x20)) {
      piVar6 = (int *)*local_30;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(undefined1 *)((int)piVar6 + 9) = 0;
      FUN_0060f700((void *)((int)this + 8),aiStack_20,(int)local_30,(int)local_2c,(int)local_28,
                   local_24);
      param_1 = piVar6;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x10) + -4);
        *(int **)((int)this + 0x10) = piVar4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar6;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    local_2c = *(int **)((int)this + 0x24);
    local_28 = *(int **)((int)this + 0x28);
    local_30 = *(int **)((int)this + 0x20);
    piVar6 = *(int **)((int)this + 0x10);
    piVar7 = *(int **)((int)this + 0x14);
    piVar4 = *(int **)((int)this + 0x1c);
    local_24 = *(int **)((int)this + 0x2c);
    local_18 = *(int **)((int)this + 0x18);
    if (piVar6 != local_30) {
      do {
        param_1 = (int *)*piVar6;
        iVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
        if (((iVar3 == 0x30d6f6b) && (param_1[4] == local_3c)) &&
           ((param_1[5] == local_38 && (param_1[6] == local_34)))) {
          local_28 = local_18;
          local_30 = piVar6;
          local_2c = piVar7;
          local_24 = piVar4;
        }
        piVar6 = piVar6 + 1;
        if (piVar6 == local_18) {
          piVar7 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          local_18 = piVar7 + 0x40;
          piVar6 = piVar7;
        }
      } while (piVar6 != *(int **)((int)this + 0x20));
    }
    if (local_30 != *(int **)((int)this + 0x20)) {
      piVar6 = (int *)*local_30;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      FUN_0060f700((void *)((int)this + 8),aiStack_20,(int)local_30,(int)local_2c,(int)local_28,
                   local_24);
      param_1 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x10) + -4);
        *(int **)((int)this + 0x10) = piVar4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00610b77;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
LAB_00610b77: ;
  puVar5 = FUN_006158b0();
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00618da0(puVar5,3,local_10[0],0);
  }
  if (piVar6 != (int *)0x0) {
    param_1 = piVar6;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
    if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
      FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
      *(undefined4 **)((int)this + 0x10) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = piVar6;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  FUN_00610140(this);
  if ((1 < iStack_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    FUN_00f47380((int)local_10[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef aiStack_20
#undef local_18
#undef local_10
#undef iStack_8

// FUN_00610df0 @ 0x00610df0 (SporeApp(V2).c:271008) [ci_lift, frame]
void FUN_00610df0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0060e6e0(&local_10,*(undefined4 **)((int)param_1 + 8),*(undefined4 **)((int)param_1 + 0xc),
               *(undefined4 **)((int)param_1 + 0x10),*(undefined4 **)((int)param_1 + 0x14),
               *(int **)((int)param_1 + 0x18));
  FUN_0060f4a0(param_1,&local_10,local_10,local_c,local_8,local_4,*(int *)((int)param_1 + 0x18),
               *(int *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20),
               *(int *)((int)param_1 + 0x24));
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00610f30 @ 0x00610f30 (SporeApp(V2).c:271046) [reloc_const, vcall_this]
undefined4 FUN_00610f30(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_0067de20();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_pollen_test_0151fb20);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_pollen_0151fb24);
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x14))((void *)(*(int *)(param_1 + 4)));
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_0060f8a0(*(undefined4 **)(param_1 + 0x40));
  iVar1 = param_1 + 0x38;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar2 = (int *)GetServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,&DAT_0164d214,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x2ba2010,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x73e46f6,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x611a3f72,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x238de9c,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x457076f,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x46d05ee,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x55be439,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x55e8bc8,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x55e8be4,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x56cd8c4,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x49a3777,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x5d313c7,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x5fff3ff,0xffffd8f1);
    piVar2 = (int *)FUN_006895b0();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &DAT_0151fafc,3);
    puVar4 = &DAT_0151fafc;
    do {
      piVar2 = (int *)GetServer();
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,*puVar4,0xffffd8f1);
      puVar4 = puVar4 + 3;
    } while ((int)puVar4 < ((int)GIMG(0x151fb20)));
  }
  FUN_0060b8b0((int *)0x0);
  piVar2 = (int *)FUN_00607a60();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  uVar3 = FUN_00607530((int *)0x0);
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar3 = cListenerSet_Shutdown(*(int *)(param_1 + 0x5c));
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0x5c))((void *)(*(int *)(param_1 + 0x5c)), 1);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar3 = FUN_0054e020(*(int *)(param_1 + 0x58));
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0x58))((void *)(*(int *)(param_1 + 0x58)), 1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00611170 @ 0x00611170 (SporeApp(V2).c:271122) [ci_lift, vcall_unknown_this]
void FUN_00611170_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0x3c); piVar2 != (int *)((int)this + 0x38);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    iVar1 = (**(code **)(*(int *)piVar2[5] + 0x10))();
    if (iVar1 == param_1) {
      FUN_00943910(*(void **)((int)this + 4),piVar2[4]);
    }
  }
  FUN_00610df0((void *)((int)this + 8));
  return;
}

// FUN_006111c0 @ 0x006111c0
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0x229c4' in something not a structure or union @@ else if (puVar4 != &Rsrc_Icon_b_409.field_0x229c4) goto LAB_006113ff; */
void FUN_006111c0_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_006111c0_ghidra");
}
#if 0
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int extraout_EDX;
  int *piVar10;
  int *local_20;
  undefined *local_1c;
  uint uStack_18;
  int *apiStack_14 [3];
  int iStack_8;
  
  piVar8 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  local_1c = (undefined *)((int)this + 0x34);
  sym_1_find_5c3d00(local_1c,(int *)&local_20,(uint *)(piVar8 + 3));
  piVar2 = local_20;
  if (local_20 == (int *)((int)this + 0x38)) goto LAB_00611461;
  piVar10 = local_20 + 5;
  puVar4 = (undefined *)(**(code **)(*(int *)local_20[5] + 0x10))();
  if ((piVar8[4] == 10) && (puVar4 != (undefined *)0x3c88992)) {
    piVar5 = (int *)FUN_00607a60();
    if ((short)piVar2[7] != 0) {
      *(undefined1 *)((int)this + 0xf1) = 0;
      *(undefined1 *)((int)this + 0xb0) = 0;
      (**(code **)(*piVar5 + 0x20))(1);
      goto LAB_00611270;
    }
    if (piVar5 == (int *)0x0) goto LAB_00611270;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x60))();
    cVar3 = (**(code **)(*piVar5 + 4))(0,piVar2[6]);
    if ((cVar3 == '\0') || (uVar6 = FUN_00610070(this,piVar10), (char)uVar6 == '\0'))
    goto LAB_00611270;
  }
  else {
LAB_00611270:
    if (*(int **)(piVar2[6] + 0xd8c) != (int *)0x0) {
      (**(code **)(**(int **)(piVar2[6] + 0xd8c) + 0x18))();
    }
    uVar7 = (**(code **)(*(int *)*piVar10 + 0x18))(param_1[4],piVar8[5],(int)this + 8);
    uVar7 = uVar7 & 0xff;
    local_1c = puVar4;
    uStack_18 = uVar7;
    piVar8 = FUN_00564960((void *)((int)this + 0x98),(int *)apiStack_14,(uint *)&local_1c);
    if ((*(int *)(*piVar8 + 4) == 0) || (uVar7 == 0)) {
      iVar9 = 0;
    }
    else {
      iVar9 = 1;
    }
    *(int *)(*piVar8 + 4) = iVar9;
    if (puVar4 < (undefined *)0x30d7c0c) {
      if (puVar4 != (undefined *)0x30d7c0b) {
        if (puVar4 == &DAT_0165fea3) {
          iVar9 = *piVar10;
          uVar7 = *(uint *)(iVar9 + 0x20);
          *(uint *)((int)this + 0x60) = uVar7;
          uVar1 = *(uint *)(iVar9 + 0x24);
          *(uint *)((int)this + 100) = uVar1;
          if ((uVar7 & uVar1) != 0xffffffff) {
            FUN_005648c0((void *)((int)this + 0x7c),(uint *)(iVar9 + 8));
            FUN_0060f010(this);
          }
        }
        else if (puVar4 != &Rsrc_Icon_b_409.field_0x229c4) goto LAB_006113ff;
      }
      FUN_0060e540(0x3f800000);
    }
    else if (puVar4 == (undefined *)0x3c88992) {
      if (uVar7 != 0) {
        iVar9 = *piVar10;
        *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(iVar9 + 0x70);
        *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar9 + 0x60);
        *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar9 + 100);
        FUN_0060f010(this);
      }
      iVar9 = FUN_00607a60();
      if ((iVar9 != 0) && (*(int *)(iStack_8 + 0x10) != 8)) {
        uVar7 = FUN_0060ce10(*(undefined2 *)(iStack_8 + 0x10),*(int *)(iStack_8 + 0x14));
        (**(code **)(extraout_EDX + 0x50))(uVar7 & 0xffff);
      }
    }
    else if (puVar4 == (undefined *)0x68caf64) {
      iVar9 = *piVar10;
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar9 + 0x20);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar9 + 0x24);
      if (uVar7 == 0) {
        *(undefined1 *)((int)this + 0xf1) = 0;
        *(undefined1 *)((int)this + 0xb0) = 0;
        piVar8 = (int *)FUN_00607a60();
        (**(code **)(*piVar8 + 0x20))(1);
        FUN_005648c0((void *)((int)this + 0x7c),(uint *)(iVar9 + 8));
        FUN_00c53a90((undefined4 *)((int)this + 0x68));
      }
      else if (*(char *)(iVar9 + 0x30) != '\0') {
        FUN_005648c0((void *)((int)this + 0x7c),(uint *)(iVar9 + 8));
        FUN_0060f010(this);
      }
    }
LAB_006113ff:
    local_20 = (int *)*piVar10;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x14))(0x1dd7bda9,&stack0xffffffdc,0);
    piVar8 = param_1;
    if (apiStack_14[0] != (int *)0x0) {
      (**(code **)(*apiStack_14[0] + 8))();
      piVar8 = param_1;
    }
  }
  FUN_0060f820(local_1c,&param_1,local_20);
LAB_00611461:
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))();
  }
  return;
#endif

// FUN_00611480 @ 0x00611480 (SporeApp(V2).c:271273) [vcall_this]
void FUN_00611480(void *this, char *param_1, char *param_2, int *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  
  FUN_00610e90((void *)((int)this + 8));
  iVar2 = FUN_0067cb30();
  FUN_005502b0(*(void **)(iVar2 + 0x58));
  this_00 = (void *)DoAllocateBuckets_e68c90(0xa8,"Pollinator",0);
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0061be80(this_00,param_1,param_2,(int)param_3,(int)this + 0xb4,(int)this + 200,
                          (int)this + 0xdc);
  }
  if (piVar3 != (int *)0x0) {
    param_3 = piVar3;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    puVar1 = *(undefined4 **)((int)this + 0x20);
    if (puVar1 + 1 == *(undefined4 **)((int)this + 0x28)) {
      FUN_0060dbd0((void *)((int)this + 8),(int *)&param_3);
    }
    else {
      *(undefined4 **)((int)this + 0x20) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar3;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  FUN_00610140(this);
  return;
}

// FUN_00611830 @ 0x00611830 (SporeApp(V2).c:271477)
void FUN_00611830(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 0x1c;
    if (this_00 != (int *)0x0) {
      FUN_00549500(this_00,param_1);
      return;
    }
  }
  else {
    sp_vector_allocator_DoInsertValue(this,this_00,param_1);
  }
  return;
}

// FUN_00617130 @ 0x00617130 (SporeApp(V2).c:275680) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
char FUN_00617130_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  extern undefined4 uRam00000010;
  uint *puVar1;
  void *this_00;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *this_01;
  undefined *puVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
#define uStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  GHIDRA_PART(uchar, uStack_18, 2) = '\0';
  iVar4 = FUN_0067cb30();
  this_00 = *(void **)(iVar4 + 0x58);
  puVar1 = (uint *)((int)this + 0x14);
  local_8 = 0xffffffff;
  local_4 = 0xffffffff;
  uVar5 = FUN_0054e530(this_00,puVar1,&local_8,'\0');
  if ((char)uVar5 != '\0') {
    FUN_0054e7b0(this_00,local_8,local_4,'\0');
  }
  uStack_18 = (int *)0x0;
  GHIDRA_PART(uchar, uStack_18, 3) = '\0';
  if (param_1 == 0) {
    if ((*(char *)((int)this + 8) != '\0') && (*(int **)((int)this + 0x24) != (int *)0x0)) {
      local_c = (int *)0x0;
      puVar10 = (undefined4 *)0x0;
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x18))((void *)(*(int *)((int)this + 0x24)), 0,&local_c);
      this_01 = (void *)FUN_005f7930();
      bVar2 = FUN_005fbb00(this_01,piVar6,puVar10);
      if (bVar2) {
        piVar6 = (int *)FUN_0067dcd0();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x48))((void *)(piVar6), *(undefined4 *)((int)this + 0x18),0xffffffff);
        puVar10 = FUN_00926020(0x24,"Pollinator",0);
        if (puVar10 == (undefined4 *)0x0) {
          uStack_18 = (int *)0x0;
        }
        else {
          uStack_18 = (int *)FUN_008e2380(puVar10,0,this_00,puVar1,0,0);
          if (uStack_18 != (int *)0x0) {
            (**(code **)(*uStack_18 + 4))((void *)(uStack_18));
          }
        }
        local_4 = 0;
        cVar3 = (**(code **)(*piVar6 + 0x1c))
                          ((void *)(piVar6), uStack_18,&local_4,0,*(undefined4 *)((int)this + 0x18));
        piVar6 = uStack_18;
        if (cVar3 != '\0') {
          _DAT_00000008 = *puVar1;
          _DAT_0000000c = *(undefined4 *)((int)this + 0x18);
          uRam00000010 = *(undefined4 *)((int)this + 0x1c);
          FUN_006ac0a0(10,(int *)0x0);
          FUN_006ad010((int *)0x0);
          piVar6 = (int *)FUN_0067dcd0();
          uVar11 = 0;
          iVar4 = *piVar6;
          uVar5 = 0;
          puVar7 = FUN_006b1f90();
          (**(code **)(iVar4 + 0x20))(0,0,puVar7,uVar5,uVar11);
          piVar6 = piStack_10;
        }
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      if (local_c != (int *)0x0) {
        (**(code **)(*local_c + 8))((void *)(local_c));
      }
    }
    piVar6 = (int *)FUN_008de1a0();
    cVar3 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6), (int)this + 0x14,0);
    if (cVar3 == '\0') {
      GHIDRA_PART(uchar, uStack_18, 3) = '\x01';
    }
    else {
      if (*(int **)((int)this + 0x20) == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xc))((void *)(*(int *)((int)this + 0x20)), 0x2269ed1);
      }
      puVar7 = FUN_006b1f90();
      FUN_006ac0a0(10,piVar6);
      FUN_006ad010(piVar6);
      FUN_006b4b60(piVar6,(int)puVar7,(int *)0x0,(undefined4 *)0x0);
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)));
        piVar6 = *(int **)((int)this + 0x24);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x24) = 0;
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      piVar6 = (int *)GetServer();
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x1a7f758,(int)this + 0x14,0);
      if (*(char *)((int)this + 9) != '\0') {
        iVar8 = *(int *)((int)this + 0x10) * 0x118;
        iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x60);
        uVar5 = *(undefined4 *)(iVar8 + 0x30 + iVar4);
        uVar11 = *(undefined4 *)(iVar8 + 0x34 + iVar4);
        uVar9 = FUN_0054e8f0((int)this_00);
        if (uVar9 < CONCAT44(uVar11,uVar5)) {
          FUN_0054e8c0(this_00,*(undefined4 *)(*(int *)((int)this + 0xc) + 0x18),uVar5,uVar11);
        }
      }
      GHIDRA_PART(uchar, uStack_18, 2) = '\x01';
    }
  }
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)));
    piVar6 = *(int **)((int)this + 0x24);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x24) = 0;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  if ((GHIDRA_PART(uchar, uStack_18, 2) == '\0') && (GHIDRA_PART(uchar, uStack_18, 3) == '\0')) {
    SP_Pollen_PollinatorAssetDirectory_PurgeAssetByKey(this_00,(uint *)((int)this + 0x14),'\x01');
  }
  return GHIDRA_PART(uchar, uStack_18, 2);
}
#undef uStack_18
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4
