// [PDB] SP::cGameBundle::GetBundleSize - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall __thiscall SP::eBundleSize(this: const SP::cGameBundle *; void)
// [PDB] SP::cGameBundle::GetBundleSize - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall __thiscall SP::eBundleSize(this: const SP::cGameBundle *; void)
int * __thiscall __thiscall SP::cGameBundle::GetBundleSize(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x144;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x18);
    do {
      if ((*piVar3 != 0) && (*(int *)(*piVar3 + 8) == param_1)) {
        return *(int **)((int)this + 0x18) + iVar2 * 0x51;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x51;
    } while (iVar2 < iVar1);
  }
  return (int *)0x0;
}

// [PDB] SP::cGameBundle::GetBundleSize - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall __thiscall SP::eBundleSize(this: const SP::cGameBundle *; void)
// [PDB] SP::cGameBundle::GetBundleSize - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall __thiscall SP::eBundleSize(this: const SP::cGameBundle *; void)
undefined1 * __thiscall __thiscall SP::cGameBundle::GetBundleSize(void *this,undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined2 *)((int)this + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  FUN_00406540((int)this + 0x30,(int)(param_1 + 0x30),0x10,0x19,FUN_00705030);
  return this;
}

// [PDB] SP::cGameBundle::GetIID - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall EA::COM::InterfaceId (this: const SP::cGameBundle *; void)
// [PDB] SP::cGameBundle::GetIID - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall EA::COM::InterfaceId (this: const SP::cGameBundle *; void)
void __cdecl __thiscall SP::cGameBundle::GetIID(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  return;
}

// [PDB] SP::cGameBundle::GetFieldValues - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall int (this: SP::cGameBundle *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
// [PDB] SP::cGameBundle::GetFieldValues - see headers/SP/cGameBundle.h
// [PDB] authentic signature: thiscall int (this: SP::cGameBundle *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
void __cdecl __thiscall SP::cGameBundle::GetFieldValues(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      uVar3 = param_3[3];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
    }
    param_1 = param_1 + 4;
  }
  return;
}

