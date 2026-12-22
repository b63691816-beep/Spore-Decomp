// [PDB] SP::cSPTimer::Stop - see headers/SP/cSPTimer.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTimer *; void)
// [PDB] SP::cSPTimer::Stop - see headers/SP/cSPTimer.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTimer *; void)
void __thiscall __thiscall SP::cSPTimer::Stop(void *this,int *param_1)

{
  int *piVar1;
  int local_4;
  
  local_4 = 0;
  FUN_00661d10(this,param_1,'\x01',0,&local_4);
  piVar1 = *(int **)((int)this + 0xa4);
  param_1 = (int *)(uint)(local_4 != 1);
  for (; piVar1 != (int *)((int)this + 0xa0); piVar1 = FUN_00921580(piVar1)) {
    if (((char)piVar1[6] != '\0') && ((int *)piVar1[5] != (int *)0x0)) {
      (**(code **)(*(int *)piVar1[5] + 0x7c))(2,param_1);
    }
  }
  return;
}

