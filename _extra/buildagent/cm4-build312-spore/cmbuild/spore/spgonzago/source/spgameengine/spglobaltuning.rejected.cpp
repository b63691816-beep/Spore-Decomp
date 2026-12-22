// [PDB] SP::cGlobalTuning::Init - see headers/SP/cGlobalTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cGlobalTuning *; void)
// [PDB] SP::cGlobalTuning::Init - see headers/SP/cGlobalTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cGlobalTuning *; void)
void __thiscall __thiscall SP::cGlobalTuning::Init(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_00554410(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[4];
      puVar1[4] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// [PDB] SP::cGlobalTuning::Init - see headers/SP/cGlobalTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cGlobalTuning *; void)
// [PDB] SP::cGlobalTuning::Init - see headers/SP/cGlobalTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cGlobalTuning *; void)
undefined4 * __thiscall __thiscall SP::cGlobalTuning::Init(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_28;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 4) {
    if (local_10 != local_14) {
      SP::MainBehaviorWndProc(local_14,(void *)*local_10,(undefined1 *)local_10[1]);
    }
    local_14 = local_14 + 4;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  for (local_28 = local_14; local_28 < puVar1; local_28 = local_28 + 4) {
    FUN_00429410(local_28,0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

