// [PDB] EA::AutoRefCount<cSPUIPieMenu>::AutoRefCount<cSPUIPieMenu> - see headers/EA/AutoRefCount_cSPUIPieMenu_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<cSPUIPieMenu> *; const EA::AutoRefCount<cSPUIPieMenu> *)
// [PDB] EA::AutoRefCount<cSPUIPieMenu>::AutoRefCount<cSPUIPieMenu> - see headers/EA/AutoRefCount_cSPUIPieMenu_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<cSPUIPieMenu> *; const EA::AutoRefCount<cSPUIPieMenu> *)
void EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(EA::AutoRefCount<cSPUIPieMenu> *param_1, const EA::AutoRefCount<cSPUIPieMenu> *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  cVar3 = (**(code **)(*param_1 + 0x1c))(param_2);
  if (cVar3 != '\0') {
    puVar1 = (undefined4 *)*param_2;
    puVar2 = (undefined4 *)param_2[1];
    piVar4 = SP::StreamableReadFunc_EA::AutoRefCount_SP::cSPCreatureNestMission(puVar2,puVar2,puVar1);
    FUN_0084aad0(piVar4,(int *)param_2[1]);
    param_2[1] = param_2[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,param_1,&local_10,unaff_EDI,unaff_ESI);
    FUN_005eb160(&local_10);
  }
  return;
}


// [PDB] EA::AutoRefCount<cSPUIPieMenu>::operator cSPUIPieMenu * - see headers/EA/AutoRefCount_cSPUIPieMenu_.h
// [PDB] authentic signature: thiscall cSPUIPieMenu * (this: const EA::AutoRefCount<cSPUIPieMenu> *; void)
// [PDB] EA::AutoRefCount<cSPUIPieMenu>::operator cSPUIPieMenu * - see headers/EA/AutoRefCount_cSPUIPieMenu_.h
// [PDB] authentic signature: thiscall cSPUIPieMenu * (this: const EA::AutoRefCount<cSPUIPieMenu> *; void)
undefined4 * __thiscall EA::AutoRefCount_cSPUIPieMenu_::operator_cSPUIPieMenu(void *this,undefined4 *param_1,int *param_2,char param_3)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int local_14;
  short *local_10;
  undefined4 local_c;
  int local_8;
  
  piVar4 = param_2;
  psVar1 = DAT_015f0a1c;
  iVar7 = *param_2;
  if (iVar7 == param_2[1]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    cSPBoundingBox::Transform(param_1,psVar1);
    return param_1;
  }
  param_2 = (int *)0x0;
  while( true ) {
    iVar2 = SP::sBackgroundMapLookupColor(&DAT_01601760,piVar4[1] - iVar7 >> 4);
    iVar7 = *piVar4;
    piVar3 = (int *)(iVar2 * 0x10 + iVar7);
    FUN_005e96f0((void *)((int)this + 0x3c0),&local_14,piVar3);
    if (local_14 == (int)this + 0x3c4) {
      piVar4 = sShowNewUnlockUI((void *)((int)this + 0x3c0),piVar3);
      *piVar4 = 1;
      local_10 = (short *)0x0;
      local_c = 0;
      local_8 = 0;
      cSPBoundingBox::Transform(&local_10,(short *)*piVar3);
      FUN_005e9320((int *)&local_10);
      FUN_0056e2d0(param_1,&local_10);
      uVar6 = local_8 - (int)local_10 & 0xfffffffe;
      bVar10 = SBORROW4(uVar6,2);
      bVar9 = (int)(uVar6 - 2) < 0;
      bVar8 = uVar6 == 2;
      goto LAB_005ebbed;
    }
    if (param_3 != '\0') break;
    param_2 = (int *)((int)param_2 + 1);
    if (100 < (int)param_2) {
      local_10 = (short *)0x0;
      local_c = 0;
      local_8 = 0;
      cSPBoundingBox::Transform(&local_10,(short *)*piVar3);
      FUN_005e9320((int *)&local_10);
      FUN_0056e2d0(param_1,&local_10);
      uVar6 = local_8 - (int)local_10 & 0xfffffffe;
      bVar10 = SBORROW4(uVar6,2);
      bVar9 = (int)(uVar6 - 2) < 0;
      bVar8 = uVar6 == 2;
LAB_005ebbed:
      if ((!bVar8 && bVar10 == bVar9) && (local_10 != (short *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_10);
      }
      return param_1;
    }
  }
  FUN_0056e2d0(&local_10,piVar3);
  iVar7 = *(int *)(local_14 + 0x20);
  if (iVar7 + -1 < *(int *)((int)this + 0x3fc) - *(int *)((int)this + 0x3f8) >> 4) {
    *(int *)(local_14 + 0x20) = iVar7 + 1;
    puVar5 = (undefined4 *)((iVar7 + -1) * 0x10 + *(int *)((int)this + 0x3f8));
    FUN_00429580(&local_10,(undefined2 *)*puVar5,(undefined2 *)puVar5[1]);
  }
  else {
    *(int *)(local_14 + 0x20) = iVar7 + 1;
    eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(&local_10,L"%c%d");
  }
  FUN_005e9320((int *)&local_10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cSPBoundingBox::Transform(param_1,local_10);
  uVar6 = local_8 - (int)local_10 & 0xfffffffe;
  bVar10 = SBORROW4(uVar6,2);
  bVar9 = (int)(uVar6 - 2) < 0;
  bVar8 = uVar6 == 2;
  goto LAB_005ebbed;
}


