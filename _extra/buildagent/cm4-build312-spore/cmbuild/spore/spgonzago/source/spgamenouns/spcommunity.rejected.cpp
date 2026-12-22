// [PDB] SP::cCommunity::AttackInProgress - see headers/SP/cCommunity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunity *; SP::cCommunity::eAttackTrackingType)
// [PDB] SP::cCommunity::AttackInProgress - see headers/SP/cCommunity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunity *; SP::cCommunity::eAttackTrackingType)
undefined4 * __thiscall __thiscall SP::cCommunity::AttackInProgress(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_006c3330(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_006c3330(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_006c3330(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_006c3480(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

