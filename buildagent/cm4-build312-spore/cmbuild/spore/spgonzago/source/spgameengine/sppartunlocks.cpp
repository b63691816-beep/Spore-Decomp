// [PDB] sHidePileZero
// [PDB] authentic signature: near_c void (void)
// [PDB] sHidePileZero
// [PDB] authentic signature: near_c void (void)
undefined4 * __fastcall sHidePileZero(undefined4 *param_1)

{
  FUN_00605e60(param_1);
  *param_1 = &PTR_FUN_013f96dc;
  param_1[1] = &PTR_LAB_013f96cc;
  return param_1;
}


// [PDB] sPartGetGraphic
// [PDB] authentic signature: near_c EA::ResourceMan::Key (const EA::ResourceMan::Key *, eUnlockGraphicType)
// [PDB] sPartGetGraphic
// [PDB] authentic signature: near_c EA::ResourceMan::Key (const EA::ResourceMan::Key *, eUnlockGraphicType)
EA::ResourceMan::Key __thiscall sPartGetGraphic(const EA::ResourceMan::Key *this, eUnlockGraphicType param_1)

{
  *(undefined ***)this = &PTR_FUN_013f96dc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f96cc;
  FUN_00605cb0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] sGetUL
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
// [PDB] sGetUL
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
EA::Point2DT<float> __fastcall sGetUL(int param_1)

{
  ushort uVar1;
  ushort *puVar3;
  int iVar2;
  
  puVar3 = (ushort *)*param_1;
  if (puVar3 < (ushort *)param_1[1]) {
    do {
      uVar1 = *puVar3;
      if (uVar1 < 0x100) {
        iVar2 = tolower(uVar1 & 0xff);
        uVar1 = (ushort)iVar2;
      }
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (puVar3 < (ushort *)param_1[1]);
  }
  return;
}


// [PDB] sCalcPosChevron
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
// [PDB] sCalcPosChevron
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
undefined4 sCalcPosChevron(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (((uVar2 <= uVar1) && ((uVar2 < uVar1 || (param_2[1] <= param_1[1])))) &&
     ((uVar2 < uVar1 || ((param_2[1] < param_1[1] || (param_2[2] <= param_1[2])))))) {
    return 0;
  }
  return 1;
}


// [PDB] sCalcPosChevron
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
// [PDB] sCalcPosChevron
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
int __thiscall sCalcPosChevron(void *this,short *param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  
  psVar1 = *(short **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(param_2 + param_3) <= (uint)((int)psVar1 - iVar2 >> 1)) {
    psVar3 = FUN_005e8ff0((short *)(iVar2 + param_2 * 2),psVar1,param_1,param_1 + param_3);
    if ((psVar3 != psVar1) || (param_3 == 0)) {
      return (int)psVar3 - iVar2 >> 1;
    }
  }
  return -1;
}


// [PDB] sCalcPosRollover
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
// [PDB] sCalcPosRollover
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
uint __cdecl sCalcPosRollover(ushort *param_1,int param_2,ushort *param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  ushort **ppuVar3;
  ushort *puVar4;
  int iVar5;
  
  puVar1 = param_1;
  puVar4 = (ushort *)(param_2 - (int)param_1 >> 1);
  iVar5 = param_4 - (int)param_3 >> 1;
  param_1 = puVar4;
  param_2 = iVar5;
  ppuVar3 = (ushort **)&param_2;
  if ((int)puVar4 <= iVar5) {
    ppuVar3 = &param_1;
  }
  uVar2 = SP::cSPSpaceTrading::AddCommodityToInventory(puVar1,param_3,(int)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < iVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)(iVar5 < (int)puVar4);
  }
  return uVar2;
}


// [PDB] sCalcPosRollover
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
// [PDB] sCalcPosRollover
// [PDB] authentic signature: near_c EA::Point2DT<float> (int)
int * __thiscall sCalcPosRollover(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 2,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


// [PDB] sSetHeight
// [PDB] authentic signature: near_c void (int, float)
// [PDB] sSetHeight
// [PDB] authentic signature: near_c void (int, float)
void __thiscall sSetHeight(void *this,int *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    uVar1 = *param_2;
    puVar3 = *(undefined4 **)((int)this + 0xc);
    do {
      uVar2 = *(ushort *)(puVar3 + 4);
      if (((uVar2 < uVar1) || ((uVar2 <= uVar1 && (*(ushort *)((int)puVar3 + 0x12) < param_2[1]))))
         || ((uVar2 <= uVar1 &&
             ((*(ushort *)((int)puVar3 + 0x12) <= param_2[1] &&
              (*(ushort *)(puVar3 + 5) < param_2[2])))))) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar6 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  if ((puVar6 != (undefined4 *)((int)this + 4)) &&
     (uVar5 = sCalcPosChevron(param_2,(ushort *)(puVar6 + 4)), (char)uVar5 == '\0')) {
    *param_1 = (int)puVar6;
    return;
  }
  *param_1 = (int)this + 4;
  return;
}


// [PDB] cPartUnlockWinProc::AsInterface - see headers/cPartUnlockWinProc.h
// [PDB] authentic signature: thiscall void * (this: cPartUnlockWinProc *; EA::COM::InterfaceId)
// [PDB] cPartUnlockWinProc::AsInterface - see headers/cPartUnlockWinProc.h
// [PDB] authentic signature: thiscall void * (this: cPartUnlockWinProc *; EA::COM::InterfaceId)
void __thiscall cPartUnlockWinProc::AsInterface(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_c;
  int local_8;
  void *local_4;
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_005e9e75;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_005e9e75:
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_005e9ecf;
    piVar4 = FUN_009215c0(piVar7);
  }
  uVar3 = sCalcPosRollover((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_005e9ecf:
  FUN_005e9d50(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// [PDB] sCalcHighlightTrapazoid
// [PDB] authentic signature: near_c void (int, EA::Point2DT<float> *, EA::Point2DT<float> *, EA::Point2DT<float> *, EA::Point2DT<float> *)
// [PDB] sCalcHighlightTrapazoid
// [PDB] authentic signature: near_c void (int, EA::Point2DT<float> *, EA::Point2DT<float> *, EA::Point2DT<float> *, EA::Point2DT<float> *)
int * __thiscall sCalcHighlightTrapazoid(void *this,uint param_1)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + param_1;
  if (param_1 != 0) {
    memset(_Dst,0,param_1);
  }
  *(uint *)((int)this + 4) = *(int *)this + param_1;
  return this;
}


// [PDB] cPartUnlockWinProc::`scalar deleting destructor' - see headers/cPartUnlockWinProc.h
// [PDB] authentic signature: thiscall void * (this: cPartUnlockWinProc *; unsigned int)
// [PDB] cPartUnlockWinProc::`scalar deleting destructor' - see headers/cPartUnlockWinProc.h
// [PDB] authentic signature: thiscall void * (this: cPartUnlockWinProc *; unsigned int)
void __fastcall cPartUnlockWinProc::_scalar_deleting_destructor(int param_1)

{
  int iVar1;
  
  SP::cSPUISpace::DisplaySpaceMission(*(undefined4 **)(param_1 + 0xc));
  iVar1 = param_1 + 4;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


// [PDB] sPreloadTextureGroup
// [PDB] authentic signature: near_c void (SP::cTexturePreload *, unsigned int)
// [PDB] sPreloadTextureGroup
// [PDB] authentic signature: near_c void (SP::cTexturePreload *, unsigned int)
void __thiscall sPreloadTextureGroup(SP::cTexturePreload *this, unsigned int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 local_c;
  ushort local_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  FUN_005e9200(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (ushort *)((int)this + 4)) {
    uVar3 = sCalcPosChevron(puVar1,param_1 + 8);
    if ((char)uVar3 == '\0') {
      return puVar2 + 0xc;
    }
  }
  local_8 = puVar1[2];
  local_c = *(undefined4 *)puVar1;
  param_1 = (ushort *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_005e9c40(this,&param_1,(int *)puVar2,(ushort *)&local_c);
  return param_1 + 0xc;
}


// [PDB] sShowNewUnlockUI
// [PDB] authentic signature: near_c void (int)
// [PDB] sShowNewUnlockUI
// [PDB] authentic signature: near_c void (int)
int * __thiscall sShowNewUnlockUI(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14 [2];
  int local_c;
  
  piVar1 = param_1;
  FUN_005e97e0(this,&param_1,param_1);
  piVar4 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    uVar2 = sCalcPosRollover((ushort *)*piVar1,piVar1[1],(ushort *)param_1[4],param_1[5]);
    if (-1 < (int)uVar2) goto LAB_005eaee1;
  }
  param_1 = (int *)0x0;
  puVar3 = SP::nSpaceCheats::cCommandSpace::Execute(local_14,piVar1,&param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_005ea0d0(this,&param_1,piVar4,puVar3);
  piVar4 = param_1;
  if ((2 < (int)(local_c - local_14[0] & 0xfffffffeU)) && (local_14[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_14[0]);
  }
LAB_005eaee1:
  return piVar4 + 8;
}


