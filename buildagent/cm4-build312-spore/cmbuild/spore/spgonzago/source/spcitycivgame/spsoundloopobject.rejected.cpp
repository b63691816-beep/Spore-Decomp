// [PDB] SP::cSoundLoopObject::Release - see headers/SP/cSoundLoopObject.h
// [PDB] authentic signature: thiscall int (this: SP::cSoundLoopObject *; void)
// [PDB] SP::cSoundLoopObject::Release - see headers/SP/cSoundLoopObject.h
// [PDB] authentic signature: thiscall int (this: SP::cSoundLoopObject *; void)
void __thiscall __thiscall SP::cSoundLoopObject::Release(void *this,int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    (**(code **)(**(int **)((int)this + 4) + 4))(param_1,param_2);
  }
  (**(code **)(*param_1 + 0x108))(*(undefined4 *)((int)this + 0xc));
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  FUN_00809e40((int)this);
  (**(code **)(*(int *)this + 8))(1);
  return;
}

