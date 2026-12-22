/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c1570 @ 0x005c1570 (SporeApp(V2).c:218225) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_005c1570_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  void *pvVar6;
  ushort *puVar7;
  int unaff_EBX;
  short *unaff_EDI;
  undefined4 uVar8;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  if ((*(char *)((int)this + 0x81) == '\0') || (*param_1 != 0.0)) {
    pfVar1 = (float *)((int)this + 0x88);
    *pfVar1 = *param_1;
    *(float *)((int)this + 0x8c) = param_1[1];
    *(float *)((int)this + 0x90) = param_1[2];
    if (*param_1 == 0.0) {
      *(undefined1 *)((int)this + 0x81) = 0;
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x7c))((void *)(*(int *)((int)this + 0xc0)), 1,0);
      }
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 1,1);
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 2,1);
      }
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))((void *)(*(int *)((int)this + 0xb4)), 1,0);
      }
      if (*(int **)((int)this + 200) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 200) + 0x7c))((void *)(*(int *)((int)this + 200)), 1,0);
      }
      if (*(int *)((int)this + 0xac) != 0) {
        FUN_006b5060(apiStack_14);
        FUN_006b54b0(apiStack_14,0xc0152a6d,0x5af4a04);
        if (*(int **)((int)this + 0xac) == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)), 0x3796ce5);
        }
        cVar2 = '\x01';
        uVar8 = 0xffffffff;
        puVar7 = (ushort *)SP_cString_c_str((int)apiStack_14);
        FUN_00835ed0(pvVar6,puVar7,uVar8,cVar2);
        SP_cString_cString((int *)apiStack_14);
      }
      (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
    }
    else {
      FUN_005c6810(*(void **)((int)this + 0xa8),pfVar1,0,0);
      *(undefined1 *)((int)this + 0x81) = 1;
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x7c))((void *)(*(int *)((int)this + 0xc0)), 1,1);
      }
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 1,0);
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 2,0);
      }
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))((void *)(*(int *)((int)this + 0xb4)), 1,1);
      }
      if (*(int **)((int)this + 200) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 200) + 0x7c))((void *)(*(int *)((int)this + 200)), 1,1);
      }
      FUN_005c0ba0(this,*pfVar1);
      if (*(int *)((int)this + 0xac) != 0) {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_00579a90(&uStack_24,*(short **)((int)DAT_015eebec + 0x1c));
        FUN_006b5060(apiStack_14);
        fStack_30 = *pfVar1;
        uStack_28 = *(undefined4 *)((int)this + 0x90);
        iStack_2c = 0x30bdee3;
        param_1 = (float *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        pfVar1 = param_1;
        if (param_1 != (float *)0x0) {
          param_1 = (float *)0x0;
          (**(code **)((int)*pfVar1 + 4))();
        }
        cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &fStack_30,&param_1,0,0,0,0);
        if (cVar2 != '\0') {
          if (apiStack_14[0] == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (**(code **)(*apiStack_14[0] + 0xc))(0x30bdee3);
          }
          pvVar6 = DAT_015eebec;
          psVar5 = (short *)FUN_00414e10(iVar4);
          FUN_005d60c0(pvVar6,psVar5);
        }
        FUN_006b54b0(&iStack_2c,0xc0152a6d,0x5af4a05);
        if (*(int **)((int)this + 0xac) == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)), 0x3796ce5);
        }
        cVar2 = '\x01';
        uVar8 = 0xffffffff;
        puVar7 = (ushort *)SP_cString_c_str((int)&iStack_2c);
        FUN_00835ed0(pvVar6,puVar7,uVar8,cVar2);
        FUN_005d60c0(DAT_015eebec,unaff_EDI);
        if (apiStack_14[0] != (int *)0x0) {
          (**(code **)(*apiStack_14[0] + 4))();
        }
        SP_cString_cString(&iStack_2c);
        if ((2 < (int)(unaff_EBX - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (short *)0x0)) {
          FUN_00f47380((int)unaff_EDI);
          return;
        }
      }
    }
  }
  return;
}
#undef fStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef apiStack_14
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_005f9310 @ 0x005f9310 (SporeApp(V2).c:254859) [ci_lift, frame, reloc_const_scaled]
undefined4 FUN_005f9310_ghidra(void *this, int param_1, undefined **param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  char cVar2;
  wchar_t *pwVar3;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  wchar_t *pwVar4;
  
  if (param_3 == 0xffffffff) {
    param_3 = 0x19f76d11;
  }
  SP_cString_cString_df0910(local_14,param_3,param_1);
  FUN_00688830(0xa0214b,param_2);
  if (*(char *)((int)this + 0x184) == '\0') {
    pwVar3 = L"Thumbnails/";
    do {
      pwVar4 = pwVar3;
      pwVar3 = pwVar4 + 1;
    } while (*pwVar3 != L'\0');
    FUN_00429580(param_2,L"Thumbnails/",L"Thumbnails/" + ((int)(pwVar4 + -(int)(((uint)GIMG(0x13fa030) + 0x2u) / 2u)) >> 1));
  }
  psVar5 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar5;
  psVar9 = psVar5;
  while (sVar1 != 0) {
    psVar9 = psVar9 + 1;
    sVar1 = *psVar9;
  }
  FUN_00429580(param_2,psVar5,psVar5 + ((int)psVar9 - (int)psVar5 >> 1));
  iVar6 = (int)param_2[1] - (int)*param_2 >> 1;
  sVar1 = *(short *)(*param_2 + iVar6 * 2 + -2);
  if (sVar1 == -0xf1) {
    FUN_005f8f80(param_2,iVar6 - 1,1,(short *)&_Source_013fa030);
  }
  else if (sVar1 != 0x2f) {
    psVar9 = (short *)&_Source_013fa030;
    do {
      psVar5 = psVar9;
      psVar9 = psVar5 + 1;
    } while (*psVar9 != 0);
    FUN_00429580(param_2,(undefined2 *)&_Source_013fa030,
                 (undefined2 *)(&_Source_013fa030 + ((int)(psVar5 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
  }
  cVar2 = EnsureExists((LPCWSTR)*param_2);
  if (cVar2 != '\0') {
    uVar7 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar8 = SP_cString_cString(local_14);
  return uVar8 & 0xffffff00;
}
#undef local_14

// FUN_005f9920 @ 0x005f9920 (SporeApp(V2).c:255211) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_005f9920_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_005f9dd4();
  undefined4 stack0xffffffb8;
  int iVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *this;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  size_t sVar12;
  byte *pbVar13;
  undefined1 uVar14;
  int *unaff_EDI;
  uint uVar15;
  undefined1 uVar16;
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Thumbnail_cImportExport",0);
  if (pvVar4 == (void *)0x0) {
    piVar5 = (int *)0x0;
    local_3c = (int *)0x0;
  }
  else {
    piVar5 = FUN_0093c270(pvVar4,0,0);
    local_3c = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_0093bb40(piVar5,1,1.0);
  FUN_0093bb40(piVar5,2,2.0);
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0);
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x30,"Thumbnail_cImportExport",0);
  if (pvVar4 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = EA_IO_StreamCompressionZLib_StreamCompressionZLib(pvVar4,(int *)0x0,-1);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  cVar2 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6), piVar5);
  uVar14 = 0;
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), "spore",5);
    FUN_00472fe0(&local_38,&DAT_013fa0a0);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6)), cVar2 == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    pvVar4 = pvStack_14;
    FUN_005507c0((int)pvStack_14);
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005507c0((int)pvVar4);
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005507c0((int)pvVar4);
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005507a0((int)pvVar4);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    uStack_40 = 0xffffffff;
    local_3c = (int *)0xffffffff;
    FUN_00552080((int)pvVar4,(uint *)&stack0xffffffb8,&uStack_40);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00550840((int)pvVar4);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00550880((int)pvVar4);
    FUN_00472fe0(&puStack_28,&DAT_013ef064);
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if (((bVar3) &&
        (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38,iStack_34 - local_38), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28,(int)puStack_24 - (int)puStack_28),
       cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID((int)pvVar4);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00414e10((int)pvVar4);
    FUN_00472fe0(&puStack_28,&DAT_013ef064);
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if (((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005508c0((int)pvVar4);
    FUN_00472fe0(&puStack_28,&DAT_013ef064);
    FUN_00472fe0(&local_38,&DAT_013fa080);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28);
      uVar11 = 0x1000000;
      if (cVar2 == '\0') goto LAB_005f9dd4;
    }
    else {
  LAB_005f9dd4: ;
      uVar11 = 0;
    }
    uVar7 = FUN_005509b0((int)pvVar4);
    cVar2 = (char)((uint)uVar11 >> 0x18);
    if (uVar7 == 0) {
      if (puStack_28 != puStack_24) {
        *puStack_28 = 0;
      }
    }
    else {
      FUN_005509e0(pvVar4,0);
      FUN_00472fe0(&puStack_28,&DAT_013ef064);
      cVar2 = (char)((uint)uVar11 >> 0x18);
      uVar15 = 1;
      if (1 < uVar7) {
        do {
          FUN_005509e0(pvVar4,uVar15);
          FUN_005f9450(&puStack_28,", %ls");
          cVar2 = (char)((uint)uVar11 >> 0x18);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar7);
      }
    }
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if (((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 == '\0')) ||
       (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28), cVar2 == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    unaff_EDI = (int *)FUN_00550a30((int)pvVar4);
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    piVar5 = (int *)0x0;
    if (bVar3) {
      do {
        if (unaff_EDI <= piVar5) break;
        SP_Pollen_PollinatorAssetMetadata_GetConsequenceTrait(pvVar4,(uint)piVar5);
        FUN_00472fe0(&local_38,&_Format_013fa098);
        if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        piVar5 = (int *)((int)piVar5 + 1);
      } while (bVar3);
    }
    piVar5 = (int *)FUN_0067dcd0();
    iVar1 = *piVar5;
    iVar8 = FUN_005507c0((int)pvStack_14);
    piVar5 = (int *)(**(code **)(iVar1 + 0x48))(*(undefined4 *)(iVar8 + 4));
    if ((bVar3) && (piVar5 != (int *)0x0)) {
      this = FUN_00926020(0x24,"Thumbnail_cImportExport",0);
      if (this == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        uVar16 = 0;
        uVar14 = 0;
        puVar9 = (undefined4 *)FUN_005507c0((int)local_1c);
        piVar10 = (int *)FUN_008e2380(this,0,piVar6,puVar9,uVar14,uVar16);
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
      iVar1 = *piVar5;
      iVar8 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10));
      cVar2 = (**(code **)(iVar1 + 0x28))(local_18,piVar10,0,*(undefined4 *)(iVar8 + 4));
      bVar3 = cVar2 != '\0';
      (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
    else {
      bVar3 = false;
    }
    cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    if ((cVar2 != '\0') && (bVar3)) {
      uVar14 = 1;
      uVar11 = FUN_0068eef0((void *)0x87,cStack_4);
      if ((char)uVar11 == '\0') goto LAB_005fa047;
      sVar12 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
      pbVar13 = (byte *)FUN_0093ba70((int)unaff_EDI);
      bVar3 = FUN_0068eca0((void *)0x87,pbVar13,sVar12);
      if ((bVar3) && (uVar7 = FUN_0068ed70((void *)0x87,'\x01'), (char)uVar7 != '\0')) {
        uVar14 = 1;
        goto LAB_005fa047;
      }
    }
    uVar14 = 0;
  }
LAB_005fa047: ;
  (**(code **)(*piVar6 + 8))((void *)(piVar6));
  (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  if ((1 < (int)puStack_28 - iStack_30) && (iStack_30 != 0)) {
    FUN_00f47380(iStack_30);
  }
  return uVar14;
}
#undef uStack_40
#undef local_3c
#undef local_38
#undef iStack_34
#undef iStack_30
#undef puStack_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef local_10
#undef local_c
#undef local_8
#undef cStack_4

// FUN_005fa290 @ 0x005fa290 (SporeApp(V2).c:255626) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_005fa290_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x508);
  extern uint LAB_005fa351();
  extern uint LAB_005fa3c9();
  extern uint LAB_005fa852();
  extern uint LAB_005fa89e();
  undefined4 stack0xfffffb0c;
  undefined4 stack0xfffffb10;
  short sVar1;
  bool bVar2;
  wint_t *pwVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  uint unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
#define cStack_505 GHIDRA_FVAR(char, 0x505)
#define uStack_504 GHIDRA_FVAR(uint, 0x504)
#define uStack_500 GHIDRA_FVAR(uint, 0x500)
#define iStack_4fc GHIDRA_FVAR(int, 0x4fc)
#define piStack_4f8 GHIDRA_FVAR(int *, 0x4f8)
#define uStack_4e4 GHIDRA_FVAR(uint, 0x4e4)
#define uStack_4e0 GHIDRA_FVAR(undefined4, 0x4e0)
#define uStack_4dc GHIDRA_FVAR(undefined4, 0x4dc)
#define local_4d8 GHIDRA_FVAR(uint, 0x4d8)
#define psStack_4d4 GHIDRA_FVAR(short *, 0x4d4)
#define puStack_4d0 GHIDRA_FVAR(undefined *, 0x4d0)
#define puStack_4cc GHIDRA_FVAR(undefined2 *, 0x4cc)
#define uStack_4c4 GHIDRA_FVAR(uint, 0x4c4)
#define uStack_4c0 GHIDRA_FVAR(uint, 0x4c0)
#define iStack_4bc GHIDRA_FVAR(int, 0x4bc)
#define uStack_4b8 GHIDRA_FVAR(uint, 0x4b8)
#define uStack_4b4 GHIDRA_FVAR(uint, 0x4b4)
#define iStack_4b0 GHIDRA_FVAR(int, 0x4b0)
#define uStack_4ac GHIDRA_FVAR(uint, 0x4ac)
#define uStack_4a8 GHIDRA_FVAR(uint, 0x4a8)
#define iStack_4a4 GHIDRA_FVAR(int, 0x4a4)
#define pwStack_4a0 GHIDRA_FVAR(wint_t *, 0x4a0)
#define puStack_49c GHIDRA_FVAR(undefined *, 0x49c)
#define puStack_498 GHIDRA_FVAR(undefined2 *, 0x498)
#define uStack_490 GHIDRA_FVAR(uint, 0x490)
#define uStack_48c GHIDRA_FVAR(uint, 0x48c)
#define iStack_488 GHIDRA_FVAR(int, 0x488)
#define aiStack_484 GHIDRA_FARR(int, [2], 0x484)
#define iStack_47c GHIDRA_FVAR(int, 0x47c)
#define iStack_478 GHIDRA_FVAR(int, 0x478)
#define iStack_470 GHIDRA_FVAR(int, 0x470)
#define auStack_468 GHIDRA_FARR(uint, [2], 0x468)
#define iStack_460 GHIDRA_FVAR(int, 0x460)
#define iStack_45c GHIDRA_FVAR(int, 0x45c)
#define iStack_454 GHIDRA_FVAR(int, 0x454)
#define aiStack_44c GHIDRA_FARR(int, [2], 0x44c)
#define iStack_444 GHIDRA_FVAR(int, 0x444)
#define aiStack_43c GHIDRA_FARR(int, [3], 0x43c)
#define auStack_430 GHIDRA_FARR(undefined2, [536], 0x430)
  
  piStack_4f8 = (int *)0x11ac19d;
  iStack_4fc = 0x5fa2a5;
  piVar5 = (int *)FUN_006b1f90();
  if (piVar5 == (int *)0x0) {
    return '\0';
  }
  piStack_4f8 = (int *)0x0;
  iStack_4fc = 1;
  uStack_500 = 6;
  uStack_504 = 1;
  local_4d8 = 0;
  cVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), &DAT_0151c9e0);
  if (cVar4 == '\0') {
LAB_005fa89e: ;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
    }
    return '\x01';
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
    unaff_EBP = (int *)0x0;
  }
  cVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), &DAT_0151c9e0,&stack0xfffffb10,1,3,1,0);
  if (cVar4 == '\0') goto LAB_005fa89e;
  piVar5 = (int *)(**(code **)(*unaff_EBP + 0x18))((void *)(unaff_EBP));
  iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4e4,4);
  if ((iVar6 != 0) && (unaff_EBX < 4)) {
    iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &stack0xfffffb0c,4);
    cStack_505 = '\x01';
    if (iVar6 != 0) goto LAB_005fa351;
  }
  cStack_505 = '\0';
LAB_005fa351: ;
  psStack_4d4 = (short *)&_Src_01667bac;
  puStack_4d0 = &_Src_01667bac;
  puStack_4cc = &DAT_01667bae;
  iVar6 = unaff_ESI;
  if (cStack_505 != '\0') {
    while (unaff_ESI = iVar6 + -1, iVar6 != 0) {
      if ((cStack_505 == '\0') || (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &local_4d8,4), iVar6 == 0))
      {
LAB_005fa3c9: ;
        bVar2 = false;
      }
      else {
        FUN_00429520(&psStack_4d4,local_4d8);
        iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), psStack_4d4,local_4d8 * 2);
        if (iVar6 == 0) goto LAB_005fa3c9;
        bVar2 = true;
      }
      uStack_504 = 0;
      uStack_500 = 0;
      iStack_4fc = 0;
      if ((((!bVar2) || (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_500,4), iVar6 == 0)) ||
          (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &iStack_4fc,4), iVar6 == 0)) ||
         (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_504,4), iVar6 == 0)) {
        cStack_505 = '\0';
        break;
      }
      cStack_505 = '\x01';
      if (unaff_EBX < 3) {
        pwStack_4a0 = (wint_t *)&_Src_01667bac;
        puStack_49c = &_Src_01667bac;
        puStack_498 = &DAT_01667bae;
        FUN_005f9230(param_1,uStack_500,&pwStack_4a0);
        FUN_0092fcc0(auStack_430);
        pwVar3 = pwStack_4a0;
        FUN_00930da0(auStack_430,pwStack_4a0);
        FUN_00931100(auStack_430,psStack_4d4,0);
        psVar7 = (short *)FUN_00572590(auStack_430);
        sVar1 = *psVar7;
        psVar8 = psVar7;
        while (sVar1 != 0) {
          psVar8 = psVar8 + 1;
          sVar1 = *psVar8;
        }
        FUN_00423650(&psStack_4d4,psVar7,psVar7 + ((int)psVar8 - (int)psVar7 >> 1));
        FUN_005f7970((int *)&psStack_4d4);
        if ((2 < (int)((int)puStack_498 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wint_t *)0x0))
        {
          FUN_00f47380((int)pwVar3);
        }
      }
      FUN_0056e2d0(aiStack_44c,&psStack_4d4);
      uStack_490 = uStack_504;
      uStack_48c = uStack_500;
      iStack_488 = iStack_4fc;
      FUN_005f8690(auStack_468,aiStack_44c,&uStack_490);
      if ((2 < (int)(iStack_444 - aiStack_44c[0] & 0xfffffffeU)) && (aiStack_44c[0] != 0)) {
        FUN_00f47380(aiStack_44c[0]);
      }
      FUN_005f8320(aiStack_484,auStack_468);
      FUN_005f9470((void *)((int)param_1 + 4),aiStack_43c,aiStack_484);
      if ((2 < (int)(iStack_47c - aiStack_484[0] & 0xfffffffeU)) && (aiStack_484[0] != 0)) {
        FUN_00f47380(aiStack_484[0]);
      }
      if ((2 < (int)(iStack_460 - auStack_468[0] & 0xfffffffe)) && (auStack_468[0] != 0)) {
        FUN_00f47380(auStack_468[0]);
      }
      FUN_0056e2d0(&uStack_4c4,&psStack_4d4);
      uStack_4ac = uStack_504;
      uStack_4a8 = uStack_500;
      iStack_4a4 = iStack_4fc;
      FUN_005f8700(aiStack_484,&uStack_4ac,&uStack_4c4);
      if ((2 < (int)(iStack_4bc - uStack_4c4 & 0xfffffffe)) && (uStack_4c4 != 0)) {
        FUN_00f47380(uStack_4c4);
      }
      FUN_005f8390(auStack_468,aiStack_484);
      FUN_005f95a0((void *)((int)param_1 + 0x24),&uStack_4e4,auStack_468);
      if ((2 < (int)(iStack_454 - iStack_45c & 0xfffffffeU)) && (iStack_45c != 0)) {
        FUN_00f47380(iStack_45c);
      }
      iVar6 = unaff_ESI;
      if ((2 < (int)(iStack_470 - iStack_478 & 0xfffffffeU)) && (iStack_478 != 0)) {
        FUN_00f47380(iStack_478);
      }
    }
  }
  if (1 < unaff_EBX) {
    if ((cStack_505 == '\0') ||
       (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &stack0xfffffb0c,4), iVar6 == 0)) {
LAB_005fa852: ;
      cStack_505 = '\0';
    }
    else {
      while( true ) {
        cStack_505 = '\x01';
        if (unaff_ESI == 0) break;
        uStack_504 = 0;
        uStack_500 = 0;
        iStack_4fc = 0;
        iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_500,4);
        if ((((iVar6 == 0) || (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &iStack_4fc,4), iVar6 == 0)) ||
            (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_504,4), iVar6 == 0)) ||
           (((iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4e4,4), iVar6 == 0 ||
             (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4e0,4), iVar6 == 0)) ||
            (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4dc,4), iVar6 == 0)))) goto LAB_005fa852;
        uStack_4c4 = uStack_4e4;
        uStack_4c0 = uStack_4e0;
        iStack_4bc = uStack_4dc;
        uStack_4b8 = uStack_504;
        uStack_4b4 = uStack_500;
        iStack_4b0 = iStack_4fc;
        FUN_005f8170((void *)((int)param_1 + 0x48),aiStack_43c,(int *)&uStack_4c4);
        uStack_4c4 = uStack_504;
        uStack_4c0 = uStack_500;
        iStack_4bc = iStack_4fc;
        uStack_4b8 = uStack_4e4;
        uStack_4b4 = uStack_4e0;
        iStack_4b0 = uStack_4dc;
        FUN_005f8240((void *)((int)param_1 + 0x68),(int *)&uStack_4ac,&uStack_4c4);
        unaff_ESI = unaff_ESI + -1;
      }
    }
  }
  (**(code **)(*piStack_4f8 + 0x24))((void *)(piStack_4f8));
  if ((2 < (int)((int)puStack_4cc - (int)psStack_4d4 & 0xfffffffeU)) &&
     (psStack_4d4 != (short *)0x0)) {
    FUN_00f47380((int)psStack_4d4);
  }
  if (piStack_4f8 != (int *)0x0) {
    (**(code **)(*piStack_4f8 + 8))((void *)(piStack_4f8));
  }
  return cStack_505;
}
#undef cStack_505
#undef uStack_504
#undef uStack_500
#undef iStack_4fc
#undef piStack_4f8
#undef uStack_4e4
#undef uStack_4e0
#undef uStack_4dc
#undef local_4d8
#undef psStack_4d4
#undef puStack_4d0
#undef puStack_4cc
#undef uStack_4c4
#undef uStack_4c0
#undef iStack_4bc
#undef uStack_4b8
#undef uStack_4b4
#undef iStack_4b0
#undef uStack_4ac
#undef uStack_4a8
#undef iStack_4a4
#undef pwStack_4a0
#undef puStack_49c
#undef puStack_498
#undef uStack_490
#undef uStack_48c
#undef iStack_488
#undef aiStack_484
#undef iStack_47c
#undef iStack_478
#undef iStack_470
#undef auStack_468
#undef iStack_460
#undef iStack_45c
#undef iStack_454
#undef aiStack_44c
#undef iStack_444
#undef aiStack_43c
#undef auStack_430

// FUN_005fa8d0 @ 0x005fa8d0 (SporeApp(V2).c:255851) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005fa8d0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x2c0);
  undefined4 stack0xfffffcf4;
  undefined4 stack0xfffffd00;
  undefined4 stack0xfffffd28;
  undefined4 stack0xfffffd34;
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  uint in_EAX;
  undefined4 *puVar6;
  int iVar7;
  undefined3 extraout_var;
  int *piVar8;
  int iVar9;
  undefined3 extraout_var_00;
  int *piVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  ushort *puVar16;
  int *piVar17;
#define auStack_2bc GHIDRA_FARR(undefined4, [6], 0x2bc)
#define local_2a4 GHIDRA_FVAR(int, 0x2a4)
#define local_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4, 0x29c)
#define local_298 GHIDRA_FARR(int, [4], 0x298)
#define auStack_288 GHIDRA_FARR(uint, [7], 0x288)
#define aiStack_26c GHIDRA_FARR(int, [3], 0x26c)
#define aiStack_260 GHIDRA_FARR(int, [7], 0x260)
#define aiStack_244 GHIDRA_FARR(int, [140], 0x244)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_2 != (int *)0x0) {
    bVar1 = *(byte *)(param_2 + 4);
    uVar2 = *(ushort *)((int)param_2 + 0xe);
    uVar3 = *(ushort *)(param_2 + 3);
    puVar6 = (undefined4 *)
             FUN_0068e8f0((void *)((int)this + 0x88),(uint)uVar3,(uint)uVar2,(uint)bVar1,
                          *param_2 == 0x15);
    iVar7 = (uint)bVar1 * (uint)uVar2 * (uint)uVar3;
    bVar4 = FUN_011f0440(param_2,puVar6,(int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3,0);
    in_EAX = 0;
    if (CONCAT31(extraout_var,bVar4) != 0) {
      iVar7 = *(int *)(param_1 + 8);
      local_2a0 = *(undefined4 *)(param_1 + 0xc);
      uVar11 = *(undefined4 *)(param_1 + 0x10);
      *(int *)((int)this + 0xf8) = iVar7;
      *(undefined4 *)((int)this + 0xfc) = local_2a0;
      *(undefined4 *)((int)this + 0x100) = uVar11;
      local_298[1] = 0x30bdee3;
      local_2a4 = iVar7;
      local_29c = uVar11;
      local_298[0] = iVar7;
      local_298[2] = uVar11;
      piVar8 = (int *)FUN_0067dcd0();
      piVar17 = (int *)0x0;
      in_EAX = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      if ((char)in_EAX != '\0') {
        if (piVar17 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (**(code **)(*piVar17 + 0xc))((void *)(piVar17));
        }
        cVar5 = FUN_005f9920();
        in_EAX = CONCAT31(extraout_var_00,cVar5);
        if (cVar5 != '\0') {
          local_2a0 = 0x2f7d0004;
          piVar8 = (int *)0x0;
          iVar13 = 0x5faa50;
          local_2a4 = iVar7;
          local_29c = uVar11;
          (**(code **)(*piStack_c + 0x34))((void *)(piStack_c));
          if (piVar8 != (int *)0x0) {
            iVar7 = 0;
            piVar10 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
            FUN_0068e1a0((void *)((int)this + 0x88),piVar10,iVar7);
            (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
          }
          puVar16 = (ushort *)0x0;
          uVar15 = *(uint *)(iStack_14 + 0xc);
          puVar6 = (undefined4 *)&stack0xfffffd34;
          uVar11 = FUN_00414e10(iVar9);
          uVar14 = 0x5faab8;
          bVar4 = FUN_005f97c0(this,uVar11,uVar15,puVar6,iStack_8,puVar16);
          if (bVar4) {
            sym_0FileStream(aiStack_244,(wchar_t *)&_Src_01667bac);
            EA_IO_FileStream_AddRef((int)aiStack_244);
            iVar7 = 0x5faaf1;
            bVar4 = EA_IO_FileStream_Open(aiStack_244,3,2,1,0);
            if (bVar4) {
              FUN_0068e1a0((void *)((int)this + 0x88),aiStack_244,0);
              FUN_00931a70((int)aiStack_244);
              FUN_0056e2d0(local_298,(undefined4 *)&stack0xfffffd34);
              FUN_005f7970(local_298);
              FUN_0056e2d0(&stack0xfffffcf4,local_298);
              puVar6 = FUN_005f9080(aiStack_260,iVar13,uVar14,iVar7);
              FUN_005f8320(auStack_288,puVar6);
              FUN_005fa0a0((void *)((int)this + 4),(undefined4 *)&stack0xfffffd28,auStack_288);
              FUN_00933960((int *)auStack_288);
              FUN_00933960(aiStack_260);
              FUN_0056e2d0(&stack0xfffffd00,local_298);
              puVar6 = FUN_005f90c0(aiStack_260);
              FUN_005f8390(auStack_288,puVar6);
              FUN_005fa0d0((void *)((int)this + 0x24),(undefined4 *)&stack0xfffffd28,auStack_288);
              FUN_005f8d80((int)auStack_288);
              FUN_005f8d80((int)aiStack_260);
              piVar10 = (int *)FUN_005f7940(auStack_288,(undefined4 *)&stack0xfffffd28,auStack_2bc);
              FUN_005f8ed0((void *)((int)this + 0x48),aiStack_26c,piVar10);
              puVar12 = (uint *)FUN_005f7940(auStack_288,auStack_2bc,(undefined4 *)&stack0xfffffd28)
              ;
              FUN_005f8f00((void *)((int)this + 0x68),aiStack_26c,puVar12);
              FUN_005f8ad0(this);
              FUN_00933960(local_298);
              EA_IO_FileStream_FileStream(aiStack_244);
              uVar11 = FUN_00933960((int *)&stack0xfffffd34);
              if (piVar8 != (int *)0x0) {
                uVar11 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
              }
              if (piVar17 != (int *)0x0) {
                uVar11 = (**(code **)(*piVar17 + 4))((void *)(piVar17));
              }
              return CONCAT31((int3)((uint)uVar11 >> 8),1);
            }
            EA_IO_FileStream_FileStream(aiStack_244);
          }
          in_EAX = FUN_00933960((int *)&stack0xfffffd34);
          if (piVar8 != (int *)0x0) {
            in_EAX = (**(code **)(*piVar8 + 8))((void *)(piVar8));
          }
        }
      }
      if (piVar17 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar17 + 4))((void *)(piVar17));
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef auStack_2bc
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef auStack_288
#undef aiStack_26c
#undef aiStack_260
#undef aiStack_244
#undef iStack_14
#undef piStack_c
#undef iStack_8

// FUN_005fae40 @ 0x005fae40 (SporeApp(V2).c:256083) [vcall_this]
undefined4 FUN_005fae40(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x24ce123,0xffffd8f1);
  FUN_005fa1d0(*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_005fa230(*(int *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00b73070(*(int *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar2 = FUN_00b73070(*(int *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70));
  *(undefined4 *)(param_1 + 0x74) = 0;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_005fb430 @ 0x005fb430 (SporeApp(V2).c:256351) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_005fb430_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x2a8);
  extern uint LAB_005fb8d4();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffd68;
  undefined4 stack0xfffffd6c;
  undefined4 stack0xfffffd70;
  char cVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
#define uStack_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define piStack_2a0 GHIDRA_FVAR(int *, 0x2a0)
#define auStack_28c GHIDRA_FARR(uint, [2], 0x28c)
#define local_284 GHIDRA_FVAR(int *, 0x284)
#define iStack_280 GHIDRA_FVAR(int, 0x280)
#define uStack_27c GHIDRA_FVAR(undefined4, 0x27c)
#define iStack_278 GHIDRA_FVAR(int, 0x278)
#define iStack_274 GHIDRA_FVAR(int, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined *, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined *, 0x26c)
#define local_268 GHIDRA_FVAR(undefined2 *, 0x268)
#define auStack_260 GHIDRA_FARR(uint, [3], 0x260)
#define iStack_254 GHIDRA_FVAR(int, 0x254)
#define uStack_250 GHIDRA_FVAR(undefined4, 0x250)
#define iStack_24c GHIDRA_FVAR(int, 0x24c)
#define aiStack_244 GHIDRA_FARR(int, [145], 0x244)
  
  local_268 = (undefined2 *)((uint)local_268 & 0xffffff00);
  local_284 = (int *)0x0;
  piStack_2a0 = (int *)0x5fb44c;
  piVar4 = (int *)FUN_0067dcd0();
  piVar5 = local_284;
  if (local_284 != (int *)0x0) {
    local_284 = (int *)0x0;
    piStack_2a0 = (int *)0x5fb461;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piStack_2a0 = (int *)0x0;
  uStack_2a4 = (int *)0x0;
  cVar3 = '\0';
  cVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), param_1,&local_284,0);
  if (cVar1 != '\0') {
    auStack_260[0] = *param_1;
    auStack_260[2] = param_1[2];
    auStack_260[1] = 0x30bdee3;
    piVar5 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), auStack_260,&stack0xfffffd68,0,0,0,0);
    if (cVar1 != '\0') {
      piStack_2a0 = (int *)0x0;
      puStack_270 = &_Src_01667bac;
      puStack_26c = &_Src_01667bac;
      local_268 = &DAT_01667bae;
      FUN_005f9230(this,param_1[1],&puStack_270);
      FUN_005f7fa0((void *)((int)this + 0x24),&iStack_254,param_1);
      if (iStack_254 == iStack_24c) {
        if ((2 < (int)((int)local_268 - (int)puStack_270 & 0xfffffffeU)) &&
           (puStack_270 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_270);
        }
        if (unaff_EDI == (int *)0x0) {
          return '\0';
        }
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        return '\0';
      }
      *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
      *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
      *(undefined4 *)((int)this + 0x100) = 0xffffffff;
      auStack_28c[0] = *param_1;
      local_284 = (int *)param_1[2];
      auStack_28c[1] = 0x2f7d0004;
      piVar5 = (int *)FUN_0067dcd0();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), auStack_28c);
      if (piVar5 == (int *)0x0) {
        if ((2 < (int)((int)local_268 - (int)puStack_270 & 0xfffffffeU)) &&
           (puStack_270 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_270);
        }
        if (piStack_2a0 == (int *)0x0) goto LAB_005fb8d4;
        iVar11 = *piStack_2a0;
      }
      else {
        cVar1 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), auStack_28c,&stack0xfffffd6c,1,6,1,0);
        if (cVar1 != '\0') {
          piVar5 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
          cVar1 = FUN_0068eb50((void *)((int)this + 0x88),piVar5);
          if (cVar1 != '\0') {
            *(uint *)((int)this + 0xf8) = *param_1;
            *(uint *)((int)this + 0xfc) = param_1[1];
            iStack_280 = CONCAT31(GHIDRA_PART(uint3, iStack_280, 1),*(undefined1 *)((int)this + 0xdd));
            *(uint *)((int)this + 0x100) = param_1[2];
          }
          (**(code **)(_DAT_00000000 + 0x24))();
          piVar5 = piStack_2a0;
          if (cVar1 != '\0') {
            cVar1 = FUN_005f9920();
            if (cVar1 != '\0') {
              uStack_2a4 = (int *)((uint)uStack_2a4 & 0xffffff);
              iStack_280 = iStack_254;
              uStack_27c = uStack_250;
              do {
                sym_0FileStream(aiStack_244,*(wchar_t **)(iStack_280 + 0xc));
                EA_IO_FileStream_AddRef((int)aiStack_244);
                bVar2 = EA_IO_FileStream_Open(aiStack_244,2,2,1,0);
                if (bVar2) {
                  cVar1 = FUN_0068e1a0((void *)((int)this + 0x88),aiStack_244,0);
                  uStack_2a4 = (int *)CONCAT13(cVar1,(undefined3)uStack_2a4);
                  FUN_00931a70((int)aiStack_244);
                }
                EA_IO_FileStream_FileStream(aiStack_244);
                FUN_005f79b0(&iStack_280);
              } while (iStack_280 != iStack_24c);
              psVar6 = (short *)FUN_00414e10((int)piVar5);
              iStack_280 = 0;
              uStack_27c = 0;
              iStack_278 = 0;
              FUN_00579a90(&iStack_280,psVar6);
              FUN_005fafb0(this,param_1,&iStack_280);
              if ((2 < (int)(iStack_278 - iStack_280 & 0xfffffffeU)) && (iStack_280 != 0)) {
                FUN_00f47380(iStack_280);
              }
              auStack_28c[0] = *param_1;
              local_284 = (int *)param_1[2];
              auStack_28c[1] = 0x2f7d0004;
              piVar4 = (int *)FUN_0067dcd0();
              piVar4 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), auStack_28c);
              if (piVar4 != (int *)0x0) {
                iVar11 = *piVar4;
                uVar10 = 0;
                uVar9 = 1;
                uVar8 = 2;
                uVar7 = 2;
                uStack_2a4 = (int *)0x0;
                piVar4 = FUN_00c463d0(&uStack_2a4);
                cVar1 = (**(code **)(iVar11 + 0x34))(&stack0xfffffd70,piVar4,uVar7,uVar8,uVar9,uVar10);
                if (cVar1 != '\0') {
                  iVar11 = 0;
                  piVar4 = (int *)(**(code **)(*uStack_2a4 + 0x18))((void *)(uStack_2a4));
                  cVar3 = FUN_0068e1a0((void *)0x0,piVar4,iVar11);
                  (**(code **)(*uStack_2a4 + 0x24))((void *)(uStack_2a4));
                }
                if (uStack_2a4 != (int *)0x0) {
                  (**(code **)(*uStack_2a4 + 8))((void *)(uStack_2a4));
                }
              }
              if ((2 < (int)((int)puStack_26c - iStack_274 & 0xfffffffeU)) && (iStack_274 != 0)) {
                FUN_00f47380(iStack_274);
              }
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
              if (unaff_EDI != (int *)0x0) {
                (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
              }
              if (piStack_2a0 != (int *)0x0) {
                (**(code **)(*piStack_2a0 + 4))((void *)(piStack_2a0));
              }
              return cVar3;
            }
            FUN_00933960((int *)&puStack_270);
            if (piVar5 == (int *)0x0) goto LAB_005fb8d4;
            iVar11 = *piVar5;
            goto LAB_005fb8c0;
          }
        }
        FUN_00933960((int *)&puStack_270);
        if (piStack_2a0 == (int *)0x0) goto LAB_005fb8d4;
        iVar11 = *piStack_2a0;
      }
    LAB_005fb8c0: ;
      (**(code **)(iVar11 + 4))();
    }
  }
LAB_005fb8d4: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return '\0';
}
#undef uStack_2a4
#undef piStack_2a0
#undef auStack_28c
#undef local_284
#undef iStack_280
#undef uStack_27c
#undef iStack_278
#undef iStack_274
#undef puStack_270
#undef puStack_26c
#undef local_268
#undef auStack_260
#undef iStack_254
#undef uStack_250
#undef iStack_24c
#undef aiStack_244

// FUN_005fc330 @ 0x005fc330 (SporeApp(V2).c:256934) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_005fc330_ghidra(void *this, wchar_t *param_1, int *param_2)
{
  GHIDRA_FRAME(0x310);
  extern uint LAB_005fc710();
  extern uint LAB_005fc7a7();
  undefined4 stack0xfffffcec;
  void *this_00;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined2 *puVar8;
#define uStack_310 GHIDRA_FVAR(undefined4, 0x310)
#define piStack_30c GHIDRA_FVAR(int *, 0x30c)
#define local_308 GHIDRA_FVAR(undefined4 *, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(int, 0x300)
#define piStack_2fc GHIDRA_FVAR(int *, 0x2fc)
#define piStack_2f8 GHIDRA_FVAR(int *, 0x2f8)
#define piStack_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define local_2f0 GHIDRA_FVAR(int *, 0x2f0)
#define local_2ec GHIDRA_FARR(int *, [2], 0x2ec)
#define local_2e4 GHIDRA_FVAR(undefined4 *, 0x2e4)
#define local_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define local_2dc GHIDRA_FVAR(int, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define puStack_2d4 GHIDRA_FVAR(undefined4 *, 0x2d4)
#define iStack_2d0 GHIDRA_FVAR(int, 0x2d0)
#define iStack_2cc GHIDRA_FVAR(int, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
#define iStack_2c4 GHIDRA_FVAR(int, 0x2c4)
#define iStack_2c0 GHIDRA_FVAR(int, 0x2c0)
#define local_2bc GHIDRA_FVAR(undefined4, 0x2bc)
#define uStack_2b8 GHIDRA_FVAR(undefined4, 0x2b8)
#define uStack_2b4 GHIDRA_FVAR(undefined4, 0x2b4)
#define uStack_2b0 GHIDRA_FVAR(undefined4, 0x2b0)
#define local_2ac GHIDRA_FVAR(uint, 0x2ac)
#define local_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define uStack_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define psStack_2a0 GHIDRA_FVAR(short *, 0x2a0)
#define local_294 GHIDRA_FVAR(undefined *, 0x294)
#define local_290 GHIDRA_FVAR(undefined *, 0x290)
#define local_28c GHIDRA_FVAR(undefined2 *, 0x28c)
#define psStack_288 GHIDRA_FVAR(short *, 0x288)
#define local_27c GHIDRA_FVAR(undefined *, 0x27c)
#define local_278 GHIDRA_FVAR(short *, 0x278)
#define local_274 GHIDRA_FVAR(undefined2 *, 0x274)
#define local_26c GHIDRA_FVAR(undefined *, 0x26c)
#define local_268 GHIDRA_FVAR(short *, 0x268)
#define local_264 GHIDRA_FVAR(undefined2 *, 0x264)
#define local_25c GHIDRA_FVAR(undefined *, 0x25c)
#define local_258 GHIDRA_FVAR(undefined2 *, 0x258)
#define local_254 GHIDRA_FVAR(undefined2 *, 0x254)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_238 GHIDRA_FVAR(undefined4 *, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(int, 0x230)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  *param_2 = -1;
  param_2[1] = -1;
  GHIDRA_PART(uchar, uStack_310, 3) = 0;
  param_2[2] = -1;
  sym_0FileStream(local_22c,param_1);
  EA_IO_FileStream_AddRef((int)local_22c);
  bVar1 = EA_IO_FileStream_Open(local_22c,1,3,1,0);
  if (bVar1) {
    local_2d8 = FUN_0067cb30();
    local_28c = &DAT_01667bae;
    local_274 = &DAT_01667bae;
    local_264 = &DAT_01667bae;
    local_254 = &DAT_01667bae;
    local_294 = &_Src_01667bac;
    local_290 = &_Src_01667bac;
    local_27c = &_Src_01667bac;
    local_278 = (short *)&_Src_01667bac;
    local_26c = &_Src_01667bac;
    local_268 = (short *)&_Src_01667bac;
    local_25c = &_Src_01667bac;
    local_258 = (undefined2 *)&_Src_01667bac;
    local_24c = 0;
    local_248 = 0;
    local_244 = 0;
    local_2f0 = (int *)0x0;
    bVar1 = FUN_005fbb00(this,local_22c,&local_2bc);
    uStack_310 = CONCAT13(bVar1,(undefined3)uStack_310);
    FUN_00931a70((int)local_22c);
    local_2e4 = local_238;
    local_2e0 = local_234;
    local_2dc = local_230;
    FUN_005f8050((void *)((int)this + 0x48),local_2ec,(int *)&local_2e4);
    if (local_2ec[0] != *(int **)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
      *param_2 = local_2ec[0][3];
      param_2[1] = local_2ec[0][4];
      param_2[2] = local_2ec[0][5];
      if (local_2f0 != (int *)0x0) {
        (**(code **)(*local_2f0 + 8))((void *)(local_2f0));
      }
  LAB_005fc4a2: ;
      FUN_005f8e40((int)&local_2bc);
      EA_IO_FileStream_FileStream(local_22c);
      return 0;
    }
    local_308 = (undefined4 *)0x0;
    local_304 = 0;
    local_300 = 0;
    uVar3 = FUN_0054e460(*(void **)(local_2d8 + 0x58),local_2ac,local_2a8,&local_308);
    if ((char)uVar3 != '\0') {
      piVar4 = (int *)FUN_008de1a0();
      iVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &local_308);
      if (iVar5 != 0) {
        *param_2 = (int)local_308;
        param_2[1] = local_304;
        param_2[2] = local_300;
        if (local_2f0 != (int *)0x0) {
          (**(code **)(*local_2f0 + 8))((void *)(local_2f0));
        }
        goto LAB_005fc4a2;
      }
    }
    if (bVar1) {
      local_308 = (undefined4 *)0x0;
      local_304 = 0;
      local_300 = 0;
      piVar4 = (int *)FUN_0067de60();
      (**(code **)(*piVar4 + 8))((void *)(piVar4), &local_308,uStack_2b8,uStack_2b4);
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Thumbnail_cImportExport",0);
      if (puVar6 == (undefined4 *)0x0) {
        local_308 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00550450(puVar6);
        local_308 = puVar6;
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)((void *)(puVar6));
        }
      }
      SP_Pollen_PollinatorAssetMetadata_SetMetadataExplicit(puVar6,(undefined4 *)&stack0xfffffcec,uStack_2b8,uStack_2b4,local_2a8,uStack_2a4,
                   psStack_2a0,local_290,local_28c,psStack_288,local_278,local_268,
                   "tag:spore.com,2006:ImportedContent",'\x01');
      FUN_00551b60(puVar6,uStack_2b0,local_2ac);
      if (local_244 == *(int *)((int)this + 0x44)) {
        FUN_00550990(puVar6,1);
      }
      puVar8 = local_258;
      if (local_258 != local_254) {
        do {
          SP_Pollen_PollinatorAssetMetadata_AddConsequenceTrait((int)local_308);
          puVar8 = puVar8 + 2;
        } while (puVar8 != local_254);
      }
      local_304 = 0;
      piStack_2f8 = (int *)FUN_006b1f90();
      piVar4 = (int *)FUN_0067dcd0();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), uStack_310,0xffffffff);
      if (piVar4 == (int *)0x0) {
        uStack_310 = 0;
      }
      else {
        piStack_30c = (int *)0x0;
        puVar6 = FUN_00926020(0x24,"Thumbnail_cImportExport",0);
        if (puVar6 == (undefined4 *)0x0) {
          piStack_2f4 = (int *)0x0;
        }
        else {
          piStack_2f4 = (int *)FUN_008e2380(puVar6,0,local_2f0,&local_308,0,0);
          if (piStack_2f4 != (int *)0x0) {
            (**(code **)(*piStack_2f4 + 4))((void *)(piStack_2f4));
          }
        }
        piVar7 = piStack_30c;
        if (piStack_30c != (int *)0x0) {
          piStack_30c = (int *)0x0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        cVar2 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), piStack_2f4,&piStack_30c,0,local_304);
        if (cVar2 == '\0') {
  LAB_005fc710: ;
          uStack_310 = 0;
        }
        else {
          piStack_30c[2] = (int)local_308;
          piStack_30c[3] = local_304;
          piStack_30c[4] = local_300;
          FUN_006ad010(piStack_30c);
          piVar7 = (int *)FUN_0067dcd0();
          piVar4 = local_2ec[0];
          cVar2 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piStack_30c,0,local_2ec[0],0,0);
          FUN_006ac0a0(2,piStack_30c);
          FUN_006ad010(piStack_2fc);
          if (cVar2 == '\0') {
  LAB_005fc7a7: ;
            bVar1 = false;
          }
          else {
            piVar7 = (int *)FUN_0067dcd0();
            cVar2 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piStack_2fc,0,piVar4,0,0);
            bVar1 = true;
            if (cVar2 == '\0') goto LAB_005fc7a7;
          }
          FUN_006ac0a0(2,piStack_2fc);
          piVar7 = piStack_2f8;
          local_2e4 = local_308;
          local_2dc = local_300;
          local_2e0 = 0x2f7d0004;
          if (!bVar1) goto LAB_005fc710;
          if (piStack_2f8 != (int *)0x0) {
            piStack_2f8 = (int *)0x0;
            (**(code **)(*piVar7 + 8))((void *)(piVar7));
          }
          cVar2 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), &local_2e4,&piStack_2f8,2,6,1,0);
          if (cVar2 == '\0') goto LAB_005fc710;
          iVar5 = 0;
          uStack_310 = 0x1000000;
          piVar4 = (int *)(**(code **)(*piStack_2f8 + 0x18))((void *)(piStack_2f8));
          FUN_0068e1a0((void *)((int)this + 0x88),piVar4,iVar5);
          (**(code **)(*piStack_2f8 + 0x24))((void *)(piStack_2f8));
        }
        if (piStack_2f4 != (int *)0x0) {
          (**(code **)(*piStack_2f4 + 8))((void *)(piStack_2f4));
        }
        if (piStack_30c != (int *)0x0) {
          (**(code **)(*piStack_30c + 4))((void *)(piStack_30c));
        }
        if (GHIDRA_PART(uchar, uStack_310, 3) != '\0') {
          *param_2 = (int)local_308;
          param_2[1] = local_304;
          param_2[2] = local_300;
          *(undefined4 **)((int)this + 0xf8) = local_308;
          *(int *)((int)this + 0xfc) = local_304;
          *(int *)((int)this + 0x100) = local_300;
          if ((local_2ac & local_2a8) != 0xffffffff) {
            this_00 = *(void **)(local_2d8 + 0x58);
            uVar3 = FUN_0054e460(this_00,local_2ac,local_2a8,(undefined4 *)0x0);
            if ((char)uVar3 != '\0') {
              SP_Pollen_PollinatorAssetDirectory_PurgeAssetById(this_00,local_2ac,local_2a8,'\x01');
            }
            FUN_0054e250(this_00,local_2ac,local_2a8,(uint *)&local_308);
          }
          puStack_2c8 = (undefined4 *)*param_2;
          iStack_2d0 = local_234;
          iStack_2c4 = param_2[1];
          iStack_2cc = local_230;
          iStack_2c0 = param_2[2];
          local_2ec[0] = (int *)((uint)local_2ec[0] & 0xffffff00);
          puStack_2d4 = local_238;
          FUN_005f8170((void *)((int)this + 0x48),(int *)&local_2e4,(int *)&puStack_2d4);
          puStack_2d4 = (undefined4 *)*param_2;
          iStack_2cc = param_2[2];
          iStack_2d0 = param_2[1];
          iStack_2c4 = local_234;
          local_2ec[0] = (int *)((uint)local_2ec[0] & 0xffffff00);
          iStack_2c0 = local_230;
          puStack_2c8 = local_238;
          FUN_005f8240((void *)((int)this + 0x68),(int *)&local_2e4,(uint *)&puStack_2d4);
          piVar4 = (int *)SP_MessageServer();
          (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x5132ed1,&local_308,0);
        }
      }
      if (piStack_2f8 != (int *)0x0) {
        (**(code **)(*piStack_2f8 + 8))((void *)(piStack_2f8));
      }
      if (piStack_2fc != (int *)0x0) {
        (**(code **)(*piStack_2fc + 4))((void *)(piStack_2fc));
      }
    }
    if (local_2f0 != (int *)0x0) {
      (**(code **)(*local_2f0 + 8))((void *)(local_2f0));
    }
    FUN_005f8e40((int)&local_2bc);
  }
  EA_IO_FileStream_FileStream(local_22c);
  return GHIDRA_PART(uchar, uStack_310, 3);
}
#undef uStack_310
#undef piStack_30c
#undef local_308
#undef local_304
#undef local_300
#undef piStack_2fc
#undef piStack_2f8
#undef piStack_2f4
#undef local_2f0
#undef local_2ec
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef puStack_2d4
#undef iStack_2d0
#undef iStack_2cc
#undef puStack_2c8
#undef iStack_2c4
#undef iStack_2c0
#undef local_2bc
#undef uStack_2b8
#undef uStack_2b4
#undef uStack_2b0
#undef local_2ac
#undef local_2a8
#undef uStack_2a4
#undef psStack_2a0
#undef local_294
#undef local_290
#undef local_28c
#undef psStack_288
#undef local_27c
#undef local_278
#undef local_274
#undef local_26c
#undef local_268
#undef local_264
#undef local_25c
#undef local_258
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_238
#undef local_234
#undef local_230
#undef local_22c

// FUN_005fc9f0 @ 0x005fc9f0 (SporeApp(V2).c:257214) [frame]
undefined1 FUN_005fc9f0(undefined4 *param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x520);
  ushort *puVar1;
  short sVar2;
  void *pvVar3;
  char cVar4;
  ushort uVar5;
  short *_Src;
  short *psVar6;
  ushort *_Dst;
  uint uVar8;
  int *piVar9;
  wchar_t *pwVar10;
  undefined *_Dst_00;
  uint uVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  undefined2 *puVar14;
#define local_519 GHIDRA_FVAR(undefined1, 0x519)
#define local_518 GHIDRA_FVAR(int, 0x518)
#define local_514 GHIDRA_FVAR(int, 0x514)
#define local_510 GHIDRA_FVAR(int, 0x510)
#define local_50c GHIDRA_FVAR(void *, 0x50c)
#define local_508 GHIDRA_FVAR(int, 0x508)
#define local_500 GHIDRA_FVAR(int, 0x500)
#define local_4fc GHIDRA_FVAR(int *, 0x4fc)
#define local_4f8 GHIDRA_FVAR(undefined *, 0x4f8)
#define local_4f4 GHIDRA_FVAR(undefined2 *, 0x4f4)
#define local_4f0 GHIDRA_FVAR(undefined2 *, 0x4f0)
#define local_4ec GHIDRA_FVAR(undefined4, 0x4ec)
#define local_4e8 GHIDRA_FVAR(int, 0x4e8)
#define local_4e4 GHIDRA_FVAR(void *, 0x4e4)
#define local_4e0 GHIDRA_FVAR(undefined2 *, 0x4e0)
#define local_4dc GHIDRA_FVAR(int, 0x4dc)
#define local_4d4 GHIDRA_FVAR(uint, 0x4d4)
#define local_4d0 GHIDRA_FVAR(uint, 0x4d0)
#define local_4cc GHIDRA_FVAR(ushort *, 0x4cc)
#define local_4c8 GHIDRA_FVAR(ushort *, 0x4c8)
#define local_4c4 GHIDRA_FVAR(ushort *, 0x4c4)
#define local_4bc GHIDRA_FVAR(int, 0x4bc)
#define local_4b8 GHIDRA_FVAR(undefined4, 0x4b8)
#define local_4b4 GHIDRA_FVAR(int, 0x4b4)
#define local_4b0 GHIDRA_FVAR(undefined4, 0x4b0)
#define local_4ac GHIDRA_FVAR(int, 0x4ac)
#define local_4a8 GHIDRA_FVAR(int *, 0x4a8)
#define local_4a4 GHIDRA_FVAR(int, 0x4a4)
#define local_4a0 GHIDRA_FVAR(undefined4, 0x4a0)
#define local_49c GHIDRA_FVAR(undefined4, 0x49c)
#define local_498 GHIDRA_FVAR(undefined4, 0x498)
#define local_494 GHIDRA_FVAR(undefined4, 0x494)
#define local_490 GHIDRA_FVAR(undefined4, 0x490)
#define local_48c GHIDRA_FVAR(int, 0x48c)
#define local_488 GHIDRA_FVAR(int, 0x488)
#define local_484 GHIDRA_FVAR(int, 0x484)
#define local_480 GHIDRA_FVAR(int, 0x480)
#define local_47c GHIDRA_FVAR(int, 0x47c)
#define local_478 GHIDRA_FVAR(int, 0x478)
#define local_474 GHIDRA_FARR(int, [2], 0x474)
#define local_46c GHIDRA_FVAR(int, 0x46c)
#define local_468 GHIDRA_FVAR(int, 0x468)
#define local_460 GHIDRA_FVAR(int, 0x460)
#define local_458 GHIDRA_FARR(uint, [2], 0x458)
#define local_450 GHIDRA_FVAR(int, 0x450)
#define local_44c GHIDRA_FVAR(int, 0x44c)
#define local_444 GHIDRA_FVAR(int, 0x444)
#define local_43c GHIDRA_FVAR(int, 0x43c)
#define local_42c GHIDRA_FARR(undefined4, [2], 0x42c)
#define local_424 GHIDRA_FARR(undefined4, [2], 0x424)
#define local_41c GHIDRA_FARR(undefined4, [3], 0x41c)
#define local_410 GHIDRA_FARR(undefined2, [520], 0x410)
  int iVar7;
  
  local_519 = 0;
  local_494 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_4bc = 0;
  local_4b8 = 0;
  local_4b4 = 0;
  local_4b0 = 0;
  local_4ac = 0;
  local_4a8 = (int *)0x0;
  local_4a4 = 0;
  local_4a0 = 0;
  local_49c = 0;
  local_498 = 0;
  local_490 = 0;
  FUN_005f8840(&local_4bc,0);
  local_4f8 = (undefined *)0x0;
  local_4f4 = (undefined2 *)0x0;
  local_4f0 = (undefined2 *)0x0;
  local_4ec = 0;
  FUN_0092ef40((short *)*param_1,&local_4bc,L"*.png",2,0x100000,'\0');
  local_500 = local_4ac;
  local_508 = local_4b4;
  local_4fc = local_4a8;
  local_43c = local_4a4;
  if (local_4b4 != local_4a4) {
    do {
      puVar12 = (undefined4 *)(local_508 + 4);
      FUN_0092fcc0(local_410);
      FUN_00930da0(local_410,(wint_t *)*param_1);
      FUN_00931100(local_410,(short *)*puVar12,0);
      _Src = (short *)FUN_00572590(local_410);
      sVar2 = *_Src;
      psVar6 = _Src;
      while (sVar2 != 0) {
        psVar6 = psVar6 + 1;
        sVar2 = *psVar6;
      }
      local_4e8 = ((int)psVar6 - (int)_Src >> 1) * 2 >> 1;
      uVar8 = local_4e8 + 1;
      if (uVar8 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        local_4c4 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar8 * 2,"Editor",0);
        local_4c4 = _Dst + uVar8;
      }
      iVar7 = local_4e8;
      local_4cc = _Dst;
      memcpy(_Dst,_Src,local_4e8 * 2);
      puVar1 = _Dst + iVar7;
      *puVar1 = 0;
      local_4c8 = puVar1;
      pvVar3 = local_50c;
      for (puVar13 = _Dst; local_50c = pvVar3, puVar13 < puVar1; puVar13 = puVar13 + 1) {
        uVar5 = *puVar13;
        if (uVar5 < 0x100) {
          iVar7 = tolower(uVar5 & 0xff);
          uVar5 = (ushort)iVar7;
        }
        *puVar13 = uVar5;
        pvVar3 = local_50c;
      }
      uVar8 = 0;
      uVar11 = (int)puVar1 - (int)_Dst >> 1;
      if (uVar11 != 0) {
        do {
          if (_Dst[uVar8] == 0x5c) {
            _Dst[uVar8] = 0x2f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar11);
      }
      iVar7 = *(int *)(*(int *)((int)pvVar3 + 8) + *(int *)((int)pvVar3 + 0xc) * 4);
      piVar9 = (int *)FUN_005f8fe0((void *)((int)pvVar3 + 4),local_424,&local_4cc);
      if ((*piVar9 == iVar7) && (*param_3 < 500)) {
        piVar9 = &local_518;
        local_518 = 0;
        local_514 = 0;
        local_510 = 0;
        pwVar10 = (wchar_t *)FUN_00572590(local_410);
        cVar4 = FUN_005fc330(pvVar3,pwVar10,piVar9);
        if ((((cVar4 != '\0') || (local_518 != -1)) || (local_514 != -1)) || (local_510 != -1)) {
          local_4e4 = (void *)0x0;
          local_4e0 = (undefined2 *)0x0;
          local_4dc = 0;
          FUN_00429760(&local_4e4,uVar11 + 1);
          pvVar3 = local_4e4;
          memcpy(local_4e4,_Dst,uVar11 * 2);
          local_4e0 = (undefined2 *)((int)pvVar3 + uVar11 * 2);
          *local_4e0 = 0;
          local_480 = local_518;
          local_47c = local_514;
          local_478 = local_510;
          FUN_005f8700(local_474,&local_480,&local_4e4);
          if ((2 < (int)(local_4dc - (int)pvVar3 & 0xfffffffeU)) && (pvVar3 != (void *)0x0)) {
            FUN_00f47380((int)pvVar3);
          }
          FUN_005f8390(local_458,local_474);
          local_4d4 = local_4d4 & 0xffffff00;
          FUN_005f95a0((void *)((int)local_50c + 0x24),local_42c,local_458);
          if ((2 < (int)(local_444 - local_44c & 0xfffffffeU)) && (local_44c != 0)) {
            FUN_00f47380(local_44c);
          }
          if ((2 < (int)(local_460 - local_468 & 0xfffffffeU)) && (local_468 != 0)) {
            FUN_00f47380(local_468);
          }
          *param_3 = *param_3 + 1;
          local_519 = 1;
        }
        if (uVar11 + 1 < 2) {
          _Dst_00 = &_Src_01667bac;
          puVar14 = &DAT_01667bae;
        }
        else {
          uVar8 = (uVar11 + 1) * 2;
          _Dst_00 = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Editor",0);
          puVar14 = (undefined2 *)(_Dst_00 + uVar8);
        }
        local_4f8 = _Dst_00;
        local_4f0 = puVar14;
        memcpy(_Dst_00,_Dst,uVar11 * 2);
        local_48c = local_518;
        local_4f4 = (undefined2 *)(_Dst_00 + uVar11 * 2);
        local_488 = local_514;
        *local_4f4 = 0;
        local_484 = local_510;
        FUN_005f8690(local_458,&local_4f8,&local_48c);
        if ((2 < (int)((int)puVar14 - (int)_Dst_00 & 0xfffffffeU)) && (_Dst_00 != (undefined *)0x0))
        {
          FUN_00f47380((int)_Dst_00);
        }
        FUN_005f8320(local_474,local_458);
        local_4d0 = local_4d0 & 0xffffff00;
        FUN_005f9470((void *)((int)local_50c + 4),local_41c,local_474);
        if ((2 < (int)(local_46c - local_474[0] & 0xfffffffeU)) && (local_474[0] != 0)) {
          FUN_00f47380(local_474[0]);
        }
        if ((2 < (int)(local_450 - local_458[0] & 0xfffffffe)) && (local_458[0] != 0)) {
          FUN_00f47380(local_458[0]);
        }
      }
      else {
        FUN_005fa100(param_2,(undefined4 *)(local_508 + 4));
      }
      if ((2 < (int)((int)local_4c4 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      local_508 = local_508 + 0x30;
      if (local_508 == local_500) {
        local_4fc = local_4fc + 1;
        local_508 = *local_4fc;
        local_500 = local_508 + 0xc0;
      }
    } while (local_508 != local_43c);
  }
  FUN_005f96c0(&local_4bc);
  return local_519;
}
#undef local_519
#undef local_518
#undef local_514
#undef local_510
#undef local_50c
#undef local_508
#undef local_500
#undef local_4fc
#undef local_4f8
#undef local_4f4
#undef local_4f0
#undef local_4ec
#undef local_4e8
#undef local_4e4
#undef local_4e0
#undef local_4dc
#undef local_4d4
#undef local_4d0
#undef local_4cc
#undef local_4c8
#undef local_4c4
#undef local_4bc
#undef local_4b8
#undef local_4b4
#undef local_4b0
#undef local_4ac
#undef local_4a8
#undef local_4a4
#undef local_4a0
#undef local_49c
#undef local_498
#undef local_494
#undef local_490
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_46c
#undef local_468
#undef local_460
#undef local_458
#undef local_450
#undef local_44c
#undef local_444
#undef local_43c
#undef local_42c
#undef local_424
#undef local_41c
#undef local_410

// FUN_005fd0a0 @ 0x005fd0a0 (SporeApp(V2).c:257521) [frame]
byte FUN_005fd0a0(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int *piVar11;
  undefined4 *puVar12;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar11 = *(int **)(param_1 + 8);
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  puVar12 = (undefined4 *)*piVar11;
  if (puVar12 == (undefined4 *)0x0) {
    piVar11 = piVar11 + 1;
    iVar2 = *piVar11;
    while (iVar2 == 0) {
      piVar11 = piVar11 + 1;
      iVar2 = *piVar11;
    }
    puVar12 = (undefined4 *)*piVar11;
  }
  local_34 = *(undefined4 **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
  if (puVar12 != local_34) {
    do {
      local_38 = local_38 & 0xffffff00;
      FUN_005f9100(local_20,local_2c,puVar12);
      puVar12 = (undefined4 *)puVar12[7];
      while (puVar12 == (undefined4 *)0x0) {
        piVar1 = piVar11 + 1;
        piVar11 = piVar11 + 1;
        puVar12 = (undefined4 *)*piVar1;
      }
    } while (puVar12 != local_34);
  }
  local_38 = 0;
  bVar3 = FUN_005fc9f0((undefined4 *)(param_1 + 0x104),local_20,&local_38);
  bVar4 = FUN_005fc9f0((undefined4 *)(param_1 + 0x114),local_20,&local_38);
  bVar5 = FUN_005fc9f0((undefined4 *)(param_1 + 0x124),local_20,&local_38);
  bVar6 = FUN_005fc9f0((undefined4 *)(param_1 + 0x134),local_20,&local_38);
  bVar7 = FUN_005fc9f0((undefined4 *)(param_1 + 0x144),local_20,&local_38);
  bVar8 = FUN_005fc9f0((undefined4 *)(param_1 + 0x154),local_20,&local_38);
  bVar9 = FUN_005fc9f0((undefined4 *)(param_1 + 0x164),local_20,&local_38);
  bVar10 = FUN_005fc9f0((undefined4 *)(param_1 + 0x174),local_20,&local_38);
  FUN_005f9760((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return bVar10 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 | bVar8 | bVar9;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005fd260 @ 0x005fd260 (SporeApp(V2).c:257596) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_005fd260_ghidra(void *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x2f0);
  extern uint LAB_005fd7df();
  undefined4 stack0xfffffce4;
  undefined4 stack0xfffffcf0;
  wchar_t wVar1;
  void *pvVar2;
  undefined1 *puVar3;
  char cVar4;
  bool bVar5;
  ushort uVar6;
  wchar_t *_Src;
  wchar_t *pwVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  wchar_t **ppwVar19;
  int iVar20;
  ushort *puVar21;
#define local_2ed GHIDRA_FVAR(undefined1, 0x2ed)
#define local_2ec GHIDRA_FVAR(int *, 0x2ec)
#define local_2e8 GHIDRA_FVAR(uint, 0x2e8)
#define local_2e4 GHIDRA_FVAR(int, 0x2e4)
#define local_2e0 GHIDRA_FVAR(uint, 0x2e0)
#define local_2dc GHIDRA_FVAR(int, 0x2dc)
#define local_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined1 *, 0x2d4)
#define local_2d0 GHIDRA_FVAR(undefined1 *, 0x2d0)
#define local_2c4 GHIDRA_FVAR(void *, 0x2c4)
#define pwStack_2c0 GHIDRA_FVAR(wchar_t *, 0x2c0)
#define puStack_2bc GHIDRA_FVAR(undefined *, 0x2bc)
#define puStack_2b8 GHIDRA_FVAR(undefined2 *, 0x2b8)
#define local_2b0 GHIDRA_FVAR(ushort *, 0x2b0)
#define local_2ac GHIDRA_FVAR(ushort *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(ushort *, 0x2a8)
#define local_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define local_298 GHIDRA_FVAR(uint, 0x298)
#define uStack_294 GHIDRA_FVAR(uint, 0x294)
#define uStack_290 GHIDRA_FVAR(uint, 0x290)
#define local_28c GHIDRA_FVAR(int, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define auStack_280 GHIDRA_FARR(uint, [2], 0x280)
#define iStack_278 GHIDRA_FVAR(int, 0x278)
#define iStack_274 GHIDRA_FVAR(int, 0x274)
#define iStack_26c GHIDRA_FVAR(int, 0x26c)
#define aiStack_264 GHIDRA_FARR(int, [2], 0x264)
#define iStack_25c GHIDRA_FVAR(int, 0x25c)
#define iStack_258 GHIDRA_FVAR(int, 0x258)
#define iStack_250 GHIDRA_FVAR(int, 0x250)
#define auStack_248 GHIDRA_FARR(undefined4, [2], 0x248)
#define local_240 GHIDRA_FARR(undefined4, [2], 0x240)
#define auStack_238 GHIDRA_FARR(undefined4, [3], 0x238)
#define aiStack_22c GHIDRA_FARR(int, [139], 0x22c)
  
  local_298 = FUN_008d3ac0((int)param_1);
  local_2d8 = 0;
  local_2d4 = (undefined1 *)0x0;
  local_2d0 = (undefined1 *)0x0;
  local_2e8 = 0;
  if (local_298 != 0) {
    do {
      _Src = (wchar_t *)SP_cOSFileDropNotificationMessage_GetFilePath(param_1,local_2e8);
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      wVar1 = *_Src;
      pwVar7 = _Src;
      while (wVar1 != L'\0') {
        pwVar7 = pwVar7 + 1;
        wVar1 = *pwVar7;
      }
      iVar17 = ((int)pwVar7 - (int)_Src >> 1) * 2 >> 1;
      uVar8 = iVar17 + 1;
      if (uVar8 < 2) {
        local_2b0 = (ushort *)&_Src_01667bac;
        local_2a8 = &DAT_01667bae;
      }
      else {
        local_2b0 = (ushort *)DoAllocateBuckets_e68c90(uVar8 * 2,"Editor",0);
        local_2a8 = local_2b0 + uVar8;
      }
      puVar14 = local_2b0;
      memcpy(local_2b0,_Src,iVar17 * 2);
      puVar15 = puVar14 + iVar17;
      *puVar15 = 0;
      local_2ac = puVar15;
      pvVar2 = local_2c4;
      for (puVar21 = puVar14; local_2c4 = pvVar2, puVar21 < puVar15; puVar21 = puVar21 + 1) {
        uVar6 = *puVar21;
        if (uVar6 < 0x100) {
          iVar17 = tolower(uVar6 & 0xff);
          uVar6 = (ushort)iVar17;
        }
        *puVar21 = uVar6;
        pvVar2 = local_2c4;
      }
      uVar8 = 0;
      uVar16 = (int)puVar15 - (int)puVar14 >> 1;
      if (uVar16 != 0) {
        do {
          if (puVar14[uVar8] == 0x5c) {
            puVar14[uVar8] = 0x2f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar16);
      }
      piVar9 = (int *)FUN_005f8fe0((void *)((int)pvVar2 + 4),local_240,&local_2b0);
      iVar17 = *piVar9;
      if (iVar17 == *(int *)(*(int *)((int)pvVar2 + 8) + *(int *)((int)pvVar2 + 0xc) * 4)) {
        cVar4 = FUN_005fc330(pvVar2,_Src,&local_2e4);
        uVar8 = local_2e0;
        if (cVar4 == '\0') {
          if (((local_2e4 != -1) || (local_2e0 != 0xffffffff)) ||
             (puVar3 = local_2d4, local_2dc != -1)) {
            piVar9 = *(int **)(param_2 + 2);
            if (piVar9 < *(int **)(param_2 + 4)) {
              *(int **)(param_2 + 2) = piVar9 + 3;
              if (piVar9 != (int *)0x0) {
                *piVar9 = local_2e4;
                piVar9[1] = local_2e0;
                piVar9[2] = local_2dc;
              }
            }
            else {
              FUN_004e3e10(param_2,piVar9,&local_2e4);
            }
            local_2ed = 0;
            if (local_2d4 < local_2d0) goto LAB_005fd7df;
            eastl_sp_vector_allocator_DoInsertValue_013740(&local_2d8,local_2d4,&local_2ed);
            puVar3 = local_2d4;
          }
        }
        else {
          local_28c = local_2e4;
          local_284 = local_2dc;
          local_288 = 0x30bdee3;
          local_2ec = (int *)0x0;
          piVar10 = (int *)FUN_0067dcd0();
          piVar9 = local_2ec;
          if (local_2ec != (int *)0x0) {
            local_2ec = (int *)0x0;
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
          iVar17 = 0x5fd42e;
          cVar4 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
          if (cVar4 != '\0') {
            if (local_2ec == (int *)0x0) {
              iVar11 = 0;
            }
            else {
              iVar11 = (**(code **)(*local_2ec + 0xc))((void *)(local_2ec));
            }
            puVar21 = (ushort *)0x0;
            pwStack_2c0 = (wchar_t *)&_Src_01667bac;
            puStack_2bc = &_Src_01667bac;
            iVar20 = 0;
            ppwVar19 = &pwStack_2c0;
            puStack_2b8 = &DAT_01667bae;
            uVar12 = FUN_00414e10(iVar11);
            pvVar2 = local_2c4;
            uVar18 = 0x5fd480;
            bVar5 = FUN_005f97c0(local_2c4,uVar12,uVar8,ppwVar19,iVar20,puVar21);
            if (bVar5) {
              sym_0FileStream(aiStack_22c,pwStack_2c0);
              EA_IO_FileStream_AddRef((int)aiStack_22c);
              iVar11 = 0x5fd4b9;
              bVar5 = EA_IO_FileStream_Open(aiStack_22c,3,1,1,0);
              puVar3 = local_2d4;
              if (bVar5) {
                FUN_0068e1a0((void *)((int)pvVar2 + 0x88),aiStack_22c,0);
                FUN_00931a70((int)aiStack_22c);
                FUN_005f7970((int *)&pwStack_2c0);
                FUN_0056e2d0(&stack0xfffffce4,&pwStack_2c0);
                puVar13 = FUN_005f9080(aiStack_264,iVar17,uVar18,iVar11);
                FUN_005f8320(auStack_280,puVar13);
                uStack_294 = uStack_294 & 0xffffff00;
                FUN_005f9470((void *)((int)pvVar2 + 4),auStack_238,auStack_280);
                if ((2 < (int)(iStack_278 - auStack_280[0] & 0xfffffffe)) && (auStack_280[0] != 0))
                {
                  FUN_00f47380(auStack_280[0]);
                }
                if ((2 < (int)(iStack_25c - aiStack_264[0] & 0xfffffffeU)) && (aiStack_264[0] != 0))
                {
                  FUN_00f47380(aiStack_264[0]);
                }
                FUN_0056e2d0(&stack0xfffffcf0,&pwStack_2c0);
                puVar13 = FUN_005f90c0(aiStack_264);
                FUN_005f8390(auStack_280,puVar13);
                uStack_290 = uStack_290 & 0xffffff00;
                FUN_005f95a0((void *)((int)pvVar2 + 0x24),auStack_248,auStack_280);
                if ((2 < (int)(iStack_26c - iStack_274 & 0xfffffffeU)) && (iStack_274 != 0)) {
                  FUN_00f47380(iStack_274);
                }
                if ((2 < (int)(iStack_250 - iStack_258 & 0xfffffffeU)) && (iStack_258 != 0)) {
                  FUN_00f47380(iStack_258);
                }
                FUN_005f8ad0(pvVar2);
                FUN_004e19a0(param_2,&local_2e4);
                local_2ed = 1;
                if (local_2d4 < local_2d0) {
                  puVar3 = local_2d4 + 1;
                  if (local_2d4 != (undefined1 *)0x0) {
                    *local_2d4 = 1;
                  }
                }
                else {
                  eastl_sp_vector_allocator_DoInsertValue_013740(&local_2d8,local_2d4,&local_2ed);
                  puVar3 = local_2d4;
                }
              }
              local_2d4 = puVar3;
              EA_IO_FileStream_FileStream(aiStack_22c);
            }
            if ((2 < (int)((int)puStack_2b8 - (int)pwStack_2c0 & 0xfffffffeU)) &&
               (pwStack_2c0 != (wchar_t *)0x0)) {
              FUN_00f47380((int)pwStack_2c0);
            }
          }
          puVar14 = local_2b0;
          puVar3 = local_2d4;
          if (local_2ec != (int *)0x0) {
            (**(code **)(*local_2ec + 4))((void *)(local_2ec));
            puVar14 = local_2b0;
            puVar3 = local_2d4;
          }
        }
      }
      else {
        puVar13 = *(undefined4 **)(param_2 + 2);
        if (puVar13 < *(undefined4 **)(param_2 + 4)) {
          *(undefined4 **)(param_2 + 2) = puVar13 + 3;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *(undefined4 *)(iVar17 + 0x10);
            puVar13[1] = *(undefined4 *)(iVar17 + 0x14);
            puVar13[2] = *(undefined4 *)(iVar17 + 0x18);
          }
        }
        else {
          FUN_004e3e10(param_2,puVar13,(undefined4 *)(iVar17 + 0x10));
        }
        local_2ed = 0;
        if (local_2d4 < local_2d0) {
LAB_005fd7df: ;
          local_2ed = 0;
          puVar3 = local_2d4 + 1;
          if (local_2d4 != (undefined1 *)0x0) {
            *local_2d4 = 0;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013740(&local_2d8,local_2d4,&local_2ed);
          puVar3 = local_2d4;
        }
      }
      local_2d4 = puVar3;
      if ((2 < (int)((int)local_2a8 - (int)puVar14 & 0xfffffffeU)) && (puVar14 != (ushort *)0x0)) {
        FUN_00f47380((int)puVar14);
      }
      local_2e8 = local_2e8 + 1;
    } while (local_2e8 < local_298);
  }
  if (*(int *)param_2 == *(int *)(param_2 + 2)) {
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9));
  }
  else {
    local_2a8 = (ushort *)&local_2d8;
    local_2a0 = 0;
    local_2b0 = param_2;
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9));
  }
  if ((local_2e4 != 0) && (*(int *)(local_2e4 + -4) != 0)) {
    FUN_00f47380(local_2e4);
  }
  return;
}
#undef local_2ed
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2c4
#undef pwStack_2c0
#undef puStack_2bc
#undef puStack_2b8
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a0
#undef local_298
#undef uStack_294
#undef uStack_290
#undef local_28c
#undef local_288
#undef local_284
#undef auStack_280
#undef iStack_278
#undef iStack_274
#undef iStack_26c
#undef aiStack_264
#undef iStack_25c
#undef iStack_258
#undef iStack_250
#undef auStack_248
#undef local_240
#undef auStack_238
#undef aiStack_22c

// FUN_005fd850 @ 0x005fd850 (SporeApp(V2).c:257883)
undefined4 * FUN_005fd850(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x188,"Thumbnail_cImportExport",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_005fcf40(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_005fd880 @ 0x005fd880 (SporeApp(V2).c:257898) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005fd880_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0xd8);
  undefined1 param_1 = (undefined1)param_1_;
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_ESI;
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FARR(LPCWSTR, [4], 0xd4)
#define local_c4 GHIDRA_FARR(WCHAR, [6], 0xc4)
#define aiStack_b8 GHIDRA_FARR(int, [2], 0xb8)
#define local_b0 GHIDRA_FARR(byte *, [20], 0xb0)
#define local_60 GHIDRA_FVAR(byte *, 0x60)
  
  FUN_006b8460(local_b0);
  FUN_006b8680(local_b0);
  uVar2 = EA_Hash_FNV1_String8(local_b0[0],0x811c9dc5,0);
  *(uint *)((int)this + 0x44) = uVar2;
  uVar2 = EA_Hash_FNV1_String8(local_60,uVar2,0);
  *(uint *)((int)this + 0x44) = uVar2;
  local_d8 = local_d8 & 0xffffff00;
  FUN_00473020(local_d4,local_d8,(short *)&DAT_013f3da0);
  iVar3 = EA_IO_GetDriveSerialNumber(local_d4[0],local_c4);
  if (iVar3 == 10) {
    uVar2 = EA_Hash_FNV1_String16((ushort *)local_c4,*(uint *)((int)this + 0x44),0);
    *(uint *)((int)this + 0x44) = uVar2;
  }
  *(undefined1 *)((int)this + 0x184) = param_1;
  FUN_005f9310(this,0x54a8fe1,(undefined **)((int)this + 0x114),0xffffffff);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    FUN_005f9310(this,0x54a8fe0,(undefined **)((int)this + 0x104),0xffffffff);
    FUN_005f9310(this,0x54a8fe2,(undefined **)((int)this + 0x124),0xffffffff);
    FUN_005f9310(this,0x54a8fe3,(undefined **)((int)this + 0x134),0xffffffff);
    FUN_005f9310(this,0x54a8fe4,(undefined **)((int)this + 0x144),0xffffffff);
    FUN_005f9310(this,0x54a8fe5,(undefined **)((int)this + 0x154),0xffffffff);
    FUN_005f9310(this,0x55d09da,(undefined **)((int)this + 0x164),0xffffffff);
    FUN_005f9310(this,-0x7287f022,(undefined **)((int)this + 0x174),0xbf170c98);
  }
  FUN_005fa290(this);
  bVar1 = FUN_005fd0a0((int)this);
  if (bVar1 != 0) {
    FUN_005f8ad0(this);
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4), this,0x24ce123);
  if ((2 < (int)((int)local_d4[0] - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  uVar5 = FUN_005f8910(aiStack_b8);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_d8
#undef local_d4
#undef local_c4
#undef aiStack_b8
#undef local_b0
#undef local_60
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
