// [PDB] SP::cVignetteContext::~cVignetteContext - see headers/SP/cVignetteContext.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteContext *; void)
// [PDB] SP::cVignetteContext::~cVignetteContext - see headers/SP/cVignetteContext.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteContext *; void)
void __thiscall __thiscall SP::cVignetteContext::_cVignetteContext(void *this,void *param_1)

{
  FUN_0048b200(*(int **)((int)this + 0x18),param_1);
  return;
}

// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::cPlayAnimationCommand::Execute(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 4) = 0x7f7fffee;
  return;
}

// [PDB] SP::cAddActorCommand::Execute - see headers/SP/cAddActorCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cAddActorCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cAddActorCommand::Execute - see headers/SP/cAddActorCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cAddActorCommand *; EA::ArgScript::cArguments *)
uint __cdecl __thiscall SP::cAddActorCommand::Execute(int param_1,int param_2,int param_3)

{
  uint in_EAX;
  uint3 uVar2;
  uint uVar1;
  
  if (((param_3 == 0x1b) || (param_3 == 0x1a)) || (param_3 == 0x35)) {
    uVar2 = (uint3)((uint)*(int *)(param_1 + 0x33c) >> 8);
    if (*(int *)(param_2 + 0x33c) == *(int *)(param_1 + 0x33c)) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else if ((param_3 == 0x1c) || (param_3 == 0x1d)) {
    uVar2 = (uint3)((uint)*(int *)(param_1 + 0x33c) >> 8);
    if (param_2 == *(int *)(param_1 + 0x33c)) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}

// [PDB] SP::cAddActorCommand::Execute - see headers/SP/cAddActorCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cAddActorCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cAddActorCommand::Execute - see headers/SP/cAddActorCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cAddActorCommand *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::cAddActorCommand::Execute(int *param_1,undefined4 *param_2,void *param_3,int *param_4)

{
  uint uVar1;
  int *local_2c;
  int *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  void *local_8;
  
  if (param_1[10] != 0) {
    local_8 = (void *)param_1[10];
    local_c = 0;
    local_10 = SP::CommWindowDebugDraw((int)local_8);
    for (; (int)local_c < local_10; local_c = local_c + 1) {
      local_14 = (int *)SP::CommWindowDebugDraw(local_8,local_c);
      if (local_14 != param_1) {
        for (local_2c = (int *)*param_2;
            (local_2c != (int *)param_2[1] && ((int *)*local_2c != local_14));
            local_2c = local_2c + 1) {
        }
        if (local_2c == (int *)param_2[1]) {
          uVar1 = FUN_00438440(param_1,local_14,param_4);
          if ((uVar1 & 0xff) != 0) {
            uVar1 = SP::cAddActorCommand::Execute((int)param_1,(int)local_14,(int)param_4);
            if ((uVar1 & 0xff) != 0) {
              local_18 = local_14;
              if (local_14 != (int *)0x0) {
                (**(code **)(*local_14 + 4))();
              }
              SP::DrawBehaviorInfo(param_3,(int *)&local_18);
              if (local_18 != (int *)0x0) {
                (**(code **)(*local_18 + 8))();
              }
            }
          }
        }
      }
    }
  }
  return;
}

