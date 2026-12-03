// [PDB] SP::cSPCreatureMissionManager::GetNestMissionID - see headers/SP/cSPCreatureMissionManager.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cSPCreatureMissionManager *; void)
// [PDB] SP::cSPCreatureMissionManager::GetNestMissionID - see headers/SP/cSPCreatureMissionManager.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cSPCreatureMissionManager *; void)
int * __cdecl __thiscall SP::cSPCreatureMissionManager::GetNestMissionID(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar3;
  int iVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      _Src = (void *)*param_1;
      iVar4 = param_1[1] - (int)_Src >> 1;
      uVar1 = iVar4 + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        iVar3 = SP::cMeshSimplifier::Simplify(uVar1,"EASTL",0);
        *param_3 = iVar3;
        param_3[1] = iVar3;
        param_3[2] = uVar1 + iVar3;
      }
      _Dst = (void *)*param_3;
      _Size = iVar4 * 2;
      memcpy(_Dst,_Src,_Size);
      puVar2 = (undefined2 *)(_Size + (int)_Dst);
      param_3[1] = (int)puVar2;
      *puVar2 = 0;
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPCreatureMissionManager::OnTick - see headers/SP/cSPCreatureMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureMissionManager *; uint64)
// [PDB] SP::cSPCreatureMissionManager::OnTick - see headers/SP/cSPCreatureMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureMissionManager *; uint64)
void __fastcall __thiscall SP::cSPCreatureMissionManager::OnTick(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1[9] != param_1[10]) {
    uVar4 = (int)(param_1[10] - param_1[9]) >> 4;
    param_1[1] = uVar4;
    FUN_00999fb0(param_1 + 0xe,uVar4);
    uVar4 = 0;
    if (param_1[1] != 0) {
      iVar5 = 0;
      do {
        iVar1 = param_1[9];
        iVar2 = *(int *)(iVar1 + iVar5);
        iVar3 = *(int *)(iVar1 + 4 + iVar5);
        if ((iVar2 == iVar3) || (*(short *)(iVar2 + (iVar3 - iVar2 >> 1) * 2) != 0)) {
          SP::_anonymous_namespace_::sCalculateOrientation((undefined4 *)(iVar1 + iVar5),0);
        }
        *(undefined4 *)(param_1[0xe] + uVar4 * 4) = *(undefined4 *)(iVar1 + iVar5);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar4 < (uint)param_1[1]);
    }
    *param_1 = param_1[0xe];
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

