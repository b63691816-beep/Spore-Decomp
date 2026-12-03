





// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __thiscall __thiscall SP::cSPTribeCameraController::ResolveCollisions(SP::cSPTribeCameraController *this, float param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2 != 0) {
    piVar1 = *(int **)((int)this + 0x38);
    piVar3 = piVar1;
    do {
      if (*(int *)(*piVar3 + 0xb4) == param_1) {
        return piVar1[uVar2];
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x3c) - (int)piVar1 >> 2));
  }
  return 0;
}




// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __thiscall __thiscall SP::cSPTribeCameraController::ResolveCollisions(SP::cSPTribeCameraController *this, float param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar2) {
    do {
      FUN_00664480(*(void **)(*(int *)((int)this + 0x38) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}







// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __thiscall __thiscall SP::cSPTribeCameraController::ResolveCollisions(SP::cSPTribeCameraController *this, float param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
    *(int **)((int)this + 0x4c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  return;
}




// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __thiscall __thiscall SP::cSPTribeCameraController::ResolveCollisions(SP::cSPTribeCameraController *this, float param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (param_1 != 0) {
    fVar3 = *(float *)(param_1 + 0x2c);
    fVar2 = FUN_00ad2810(param_1);
    iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x40))();
    if (*(float *)((int)this + 0x14) <= fVar3) {
      if (*(float *)((int)this + 0x14) + (float)iVar1 < (float)(fVar2 + (float10)fVar3)) {
        *(float *)((int)this + 0x14) = (float)(fVar2 + (float10)fVar3) - (float)iVar1;
      }
    }
    else {
      *(float *)((int)this + 0x14) = fVar3;
    }
    fVar3 = *(float *)((int)this + 0x14);
    if (*(float *)((int)this + 0x14) <= 0.0) {
      fVar3 = 0.0;
    }
    if (*(float *)((int)this + 0x1c) <= fVar3) {
      fVar3 = *(float *)((int)this + 0x1c);
    }
    *(float *)((int)this + 0x14) = fVar3;
    *(undefined1 *)((int)this + 0x11) = 1;
    eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  }
  return;
}




// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __thiscall __thiscall SP::cSPTribeCameraController::ResolveCollisions(SP::cSPTribeCameraController *this, float param_1)

{
  int *piVar1;
  
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    eastl::copy_backward_chooser_unsigned_int_int(*(void **)((int)this + 0x50),0);
  }
  piVar1 = *(int **)((int)this + 0x50);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    eastl::copy_backward_chooser_unsigned_int_int(*(void **)((int)this + 0x50),1);
    *(undefined1 *)((int)this + 0x13) = 1;
  }
  return;
}




// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __thiscall __thiscall SP::cSPTribeCameraController::ResolveCollisions(SP::cSPTribeCameraController *this, float param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  float local_10 [4];
  
  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 0x90) != 0)) {
    fVar4 = *(float *)(*(int *)((int)param_1 + 0x90) + 0x2c);
    pfVar1 = FUN_006665e0(param_1,local_10);
    fVar4 = pfVar1[1] + fVar4;
    fVar3 = eastl::allocate_memory_eastl::fixed_vector_allocator_8_8_4_0_1((int)param_1);
    iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x40))();
    if (*(float *)((int)this + 0x14) <= fVar4) {
      if (*(float *)((int)this + 0x14) + (float)iVar2 < (float)(fVar3 + (float10)fVar4)) {
        *(float *)((int)this + 0x14) = (float)(fVar3 + (float10)fVar4) - (float)iVar2;
      }
    }
    else {
      *(float *)((int)this + 0x14) = fVar4;
    }
    local_10[0] = *(float *)((int)this + 0x14);
    if (*(float *)((int)this + 0x14) <= 0.0) {
      local_10[0] = 0.0;
    }
    if (*(float *)((int)this + 0x1c) <= local_10[0]) {
      local_10[0] = *(float *)((int)this + 0x1c);
    }
    *(float *)((int)this + 0x14) = local_10[0];
    *(undefined1 *)((int)this + 0x11) = 1;
    eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  }
  return;
}







