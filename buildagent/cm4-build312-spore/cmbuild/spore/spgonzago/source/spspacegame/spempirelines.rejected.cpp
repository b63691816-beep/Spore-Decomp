// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
uint __fastcall __thiscall SP::cEmpireLayer::DrawEmpire(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 != *(uint *)(param_1 + 0x14)) {
    if (uVar2 < *(uint *)(param_1 + 0x14)) {
      sVar4 = **(short **)(param_1 + 0xc);
    }
    else {
      sVar4 = -1;
    }
    SP::DrawEmpireLine(param_1);
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 < *(uint *)(param_1 + 0x14)) {
      sVar1 = **(short **)(param_1 + 0xc);
    }
    else {
      sVar1 = -1;
    }
    if (uVar2 == *(uint *)(param_1 + 0x14)) {
      return uVar2;
    }
    while (sVar4 == 0xd) {
      if (sVar1 != 10) goto LAB_008883ec;
LAB_008883fc:
      SP::DrawEmpireLine(param_1);
      uVar3 = SP::DrawEmpireLine(param_1);
      sVar4 = sVar1;
      sVar1 = (short)uVar3;
      if (*(uint *)(param_1 + 0x18) == *(uint *)(param_1 + 0x14)) {
        return *(uint *)(param_1 + 0x18);
      }
    }
    if (sVar4 != 0x2029) goto LAB_008883fc;
LAB_008883ec:
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  return uVar2;
}

// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
int __thiscall SP::cEmpireLayer::DrawEmpire(void)

{
  ushort in_AX;
  int iVar1;
  
  iVar1 = FUN_0089e3c0(in_AX);
  switch(iVar1) {
  case 0x1c:
  case 0x20:
    iVar1 = 0x1d;
    break;
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
    return 0xb;
  }
  return iVar1;
}

// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
void __thiscall SP::cEmpireLayer::DrawEmpire(void)

{
  if (DAT_016519b4 == 0) {
    DAT_016519c4 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  if (DAT_01651994 == DAT_01651998) {
    DAT_016519a0 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  return;
}

// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
// [PDB] SP::cEmpireLayer::DrawEmpire - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; SP::cEmpire *)
int __fastcall __thiscall SP::cEmpireLayer::DrawEmpire(void *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)((int)param_1 + 0x18);
  SP::DrawEmpireLine(param_1,0);
  iVar3 = *(int *)((int)param_1 + 0x18);
  uVar4 = 0;
  if (iVar3 != *(int *)((int)param_1 + 0x14)) {
    while( true ) {
      uVar2 = FUN_00888240((int)param_1);
      if (uVar1 <= uVar2) break;
      uVar4 = uVar2;
      if (*(int *)((int)param_1 + 0x18) == *(int *)((int)param_1 + 0x14)) {
        return *(int *)((int)param_1 + 0x18);
      }
    }
    SP::DrawEmpireLine(param_1,uVar4);
    iVar3 = *(int *)((int)param_1 + 0x18);
  }
  return iVar3;
}

// [PDB] SP::cEmpireLayer::DrawLayer - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cEmpireLayer::DrawLayer - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
int * __thiscall __thiscall SP::cEmpireLayer::DrawLayer(void *this,int *param_1,int *param_2)

{
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  void *unaff_ESI;
  void *_Dst_00;
  undefined2 *puVar5;
  int *local_4;
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                               (param_2,0,*(undefined4 *)((int)this + 0x10));
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,unaff_ESI,iVar4 * 2);
      puVar5 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar5 = 0;
      iVar4 = *(int *)this;
      iVar3 = *(int *)((int)this + 8) - iVar4 >> 1;
      if ((1 < iVar3) && (iVar4 != 0)) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))(iVar4,iVar3 * 2);
      }
      *(undefined2 **)((int)this + 4) = puVar5;
      *(void **)this = _Dst;
      *(undefined1 **)((int)this + 8) = (undefined1 *)((int)local_4 + (int)_Dst);
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}

// [PDB] SP::cEmpireLayer::DrawLayer - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cEmpireLayer::DrawLayer - see headers/SP/cEmpireLayer.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireLayer *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
int * __cdecl __thiscall SP::cEmpireLayer::DrawLayer(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      *this = 0;
      this[1] = 0;
      this[2] = 0;
      this[3] = param_2[3];
      this[4] = param_2[4];
      FUN_008885b0(this,(void *)*param_2,param_2[1]);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

