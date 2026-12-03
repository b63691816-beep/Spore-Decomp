// [PDB] SP::cCityInputStrategy::OnModalWindowStart - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; EA::UTFWin::IWindow *)
// [PDB] SP::cCityInputStrategy::OnModalWindowStart - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; EA::UTFWin::IWindow *)
void __cdecl __thiscall SP::cCityInputStrategy::OnModalWindowStart(SP::cCityInputStrategy *param_1, EA::UTFWin::IWindow *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  void *local_4;
  
  FUN_0093a780(param_2,(uint *)&local_4,1,0);
  uVar1 = SP::cMeshSimplifier::Simplify(-(uint)((int)(ZEXT48(local_4) * 4 >> 0x20) != 0) |
                       (uint)(ZEXT48(local_4) * 4),&DAT_013ebc58,0);
  uVar2 = (int)local_4 * 4;
  (**(code **)(*param_2 + 0x30))(uVar1);
  FUN_007f2600(local_4,(uint *)&stack0xfffffff0);
  uVar1 = SP::cMeshSimplifier::Simplify(uVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}




// [PDB] SP::cCityInputStrategy::AddRef - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::AddRef - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; void)
int __fastcall __thiscall SP::cCityInputStrategy::AddRef(SP::cCityInputStrategy *param_1)

{
  FUN_00962a10(param_1);
  *param_1 = &PTR_FUN_01414b10;
  param_1[1] = &PTR_FUN_014431e8;
  return param_1;
}




























// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
bool8 __thiscall __thiscall SP::cCityInputStrategy::HandleMenuItem(SP::cCityInputStrategy *this, int param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::control_objects_init;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
bool8 __thiscall __thiscall SP::cCityInputStrategy::HandleMenuItem(SP::cCityInputStrategy *this, int param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::control_objects_init;
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))();
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))();
  }
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}































// [PDB] SP::cCityInputStrategy::SetBanModePickPriorities - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::SetBanModePickPriorities - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
void __fastcall __thiscall SP::cCityInputStrategy::SetBanModePickPriorities(SP::cCityInputStrategy *param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}

























// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 0x10 & 0xff;
  uVar2 = param_1 >> 8 & 0xff;
  return (((int)((float)(int)((param_2 >> 0x10 & 0xff) - uVar1) * param_3 + (float)uVar1) & 0xffU |
          (int)((float)(int)((param_2 >> 0x18) - (param_1 >> 0x18)) * param_3 +
               (float)(param_1 >> 0x18)) << 8) << 8 |
         (int)((float)(int)((param_2 >> 8 & 0xff) - uVar2) * param_3 + (float)uVar2) & 0xffU) << 8 |
         (int)((float)(int)((param_2 & 0xff) - (param_1 & 0xff)) * param_3 + (float)(param_1 & 0xff)
              ) & 0xffU;
}







// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)(0);
    param_1 = param_1 + 0x23;
    param_3 = param_3 + 0x8c;
  } while (param_1 != param_2);
  return param_3;
}










// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *this, unsigned int param_1, void *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_1 != 0) &&
     (iVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4), iVar4 = iVar2 >> 0x1f, uVar3 = 0,
     iVar2 / 0x88 + iVar4 != iVar4)) {
    iVar4 = 0;
    do {
      piVar5 = (int *)(*(int *)((int)this + 4) + iVar4);
      if ((*piVar5 == param_1) && ((piVar5[1] == param_2 || (param_2 == -1)))) {
        (*(code *)piVar5[3])(piVar5 + 2,0,0,1,0);
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))();
        }
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x88;
    } while (uVar3 < (uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88));
  }
  return;
}




// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *this, unsigned int param_1, void *param_2)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88;
  uVar3 = 0;
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)((int)this + 4);
    uVar2 = uVar1;
    do {
      if ((*piVar4 == param_1) && ((piVar4[1] == param_2 || (param_2 == -1)))) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0x22;
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}














































// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      SP::cCityInputStrategy::HandleMessage(param_3,param_1);
    }
    param_1 = param_1 + 0x8c;
    param_3 = (void *)((int)param_3 + 0x8c);
  } while (param_1 != param_2);
  return param_3;
}




// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 != param_2) {
    piVar4 = param_1 + 5;
    piVar3 = param_3 + 3;
    do {
      if (param_3 != (int *)0x0) {
        puVar1 = (undefined4 *)*param_1;
        *param_3 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        piVar3[-2] = piVar4[-4];
        piVar3[-1] = (int)&PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
        *piVar3 = piVar4[-2];
        piVar3[1] = (int)&PTR_FUN_013f63fc;
        puVar1 = (undefined4 *)*piVar4;
        piVar3[2] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        piVar6 = piVar3 + 3;
        piVar5 = piVar4;
        for (iVar2 = 0x1c; piVar5 = piVar5 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar6 = *piVar5;
          piVar6 = piVar6 + 1;
        }
      }
      param_1 = param_1 + 0x22;
      param_3 = param_3 + 0x22;
      piVar4 = piVar4 + 0x22;
      piVar3 = piVar3 + 0x22;
    } while (param_1 != param_2);
  }
  return;
}




// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(SP::cCityInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 5;
    do {
      piVar1[-3] = (int)&PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
      piVar1[-1] = (int)&PTR_FUN_013f63fc;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 4))();
      }
      param_1 = param_1 + 0x22;
      piVar1 = piVar1 + 0x22;
      param_3 = param_3 + 0x88;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


































// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
void __fastcall __thiscall SP::cCityInputStrategy::Init(SP::cCityInputStrategy *param_1)

{
  *param_1 = &PTR_FUN_01415430;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}







// [PDB] SP::cCityInputStrategy::cCityInputStrategy - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; SP::cCivModeStrategy *)
// [PDB] SP::cCityInputStrategy::cCityInputStrategy - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; SP::cCivModeStrategy *)
void __thiscall __thiscall SP::cCityInputStrategy::cCityInputStrategy(SP::cCityInputStrategy *this, SP::cCivModeStrategy *param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [5];
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  SP::cCityInputStrategy::Init(local_14,this);
  FUN_007f8400(this,param_1);
  FUN_007f8400(param_1,local_14);
  SP::cCityInputStrategy::HandleMessage(local_14);
  return;
}




