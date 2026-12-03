








// [PDB] SP::cSPUIBadges::IsOpen - see headers/SP/cSPUIBadges.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUIBadges *; void)
// [PDB] SP::cSPUIBadges::IsOpen - see headers/SP/cSPUIBadges.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUIBadges *; void)
bool8 __fastcall __thiscall SP::cSPUIBadges::IsOpen(SP::cSPUIBadges *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint unaff_ESI;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = 0x89edc7;
  (**(code **)(*(int *)param_1[0x4d] + 0x28))();
  uStack_20 = 0xc;
  uVar2 = (**(code **)(*(int *)param_1[0x4d] + 0x30))(param_1);
  if (uVar2 == 0xc) {
    uVar2 = *param_1;
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    *param_1 = uVar2;
    if (uVar2 == 0x10000) {
      *(ushort *)(param_1 + 1) =
           CONCAT11((char)(short)param_1[1],(char)((ushort)(short)param_1[1] >> 8));
      memset(param_1 + 3,0,0x50);
      puVar3 = (uint *)0x0;
      uVar2 = 0;
      if ((short)param_1[1] != 0) {
        do {
          uStack_20 = 0;
          (**(code **)(*(int *)param_1[0x4d] + 0x30))(&uStack_20,0x10);
          uVar4 = uStack_20 >> 0x18 | (uStack_20 & 0xff0000) >> 8 | (uStack_20 & 0xff00) << 8 |
                  uStack_20 << 0x18;
          puVar3 = (uint *)0x0;
          do {
            pcVar1 = (&PTR_DAT_0154bbc8)[(int)puVar3];
            if (uVar4 == ((((int)*pcVar1 << 8 | (int)pcVar1[1]) << 8 | (int)pcVar1[2]) << 8 |
                         (int)pcVar1[3])) {
              puVar3 = param_1 + (int)puVar3 * 4 + 3;
              uStack_1c = uStack_1c >> 0x18 | (uStack_1c & 0xff0000) >> 8 |
                          (uStack_1c & 0xff00) << 8 | uStack_1c << 0x18;
              *puVar3 = uVar4;
              uStack_18 = uStack_18 >> 0x18 | (uStack_18 & 0xff0000) >> 8 |
                          (uStack_18 & 0xff00) << 8 | uStack_18 << 0x18;
              unaff_ESI = unaff_ESI >> 0x18 | (unaff_ESI & 0xff0000) >> 8 |
                          (unaff_ESI & 0xff00) << 8 | unaff_ESI << 0x18;
              puVar3[1] = uStack_1c;
              puVar3[2] = uStack_18;
              puVar3[3] = unaff_ESI;
              break;
            }
            puVar3 = (uint *)((int)puVar3 + 1);
          } while (puVar3 < (uint *)0x5);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (ushort)param_1[1]);
      }
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}










// [PDB] eastl::ListIterator<unsigned int,unsigned int *,unsigned int &>::operator* - see headers/eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h
// [PDB] authentic signature: thiscall unsigned int * (this: const eastl::ListIterator<unsigned int,unsigned int *,unsigned int &> *; void)
// [PDB] eastl::ListIterator<unsigned int,unsigned int *,unsigned int &>::operator* - see headers/eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h
// [PDB] authentic signature: thiscall unsigned int * (this: const eastl::ListIterator<unsigned int,unsigned int *,unsigned int &> *; void)
int * __cdecl eastl::ListIterator_unsigned_int_unsigned_int_unsigned_int_::operator(void *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 6 + 0xbU & 0xfffffff8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(uint *)((int)param_1 + 0xc) = (int)piVar1 + uVar3;
  *(uint *)((int)param_1 + 0x10) = (int)piVar1 + uVar3;
  *piVar1 = param_2;
  return piVar1 + 1;
}


// [PDB] eastl::ListBase<unsigned int,eastl::allocator>::DoClear - see headers/eastl/ListBase_unsigned_int_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<unsigned int,eastl::allocator> *; void)
// [PDB] eastl::ListBase<unsigned int,eastl::allocator>::DoClear - see headers/eastl/ListBase_unsigned_int_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<unsigned int,eastl::allocator> *; void)
int * __cdecl eastl::ListBase_unsigned_int_eastl::allocator_::DoClear(void *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 0x1c + 0xbU & 0xfffffff8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(uint *)((int)param_1 + 0xc) = (int)piVar1 + uVar3;
  *(uint *)((int)param_1 + 0x10) = (int)piVar1 + uVar3;
  *piVar1 = param_2;
  return piVar1 + 1;
}


// [PDB] SP::cSPSimulatorPlayerUFO::Init - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorPlayerUFO *; EA::ResourceMan::Key)
// [PDB] SP::cSPSimulatorPlayerUFO::Init - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorPlayerUFO *; EA::ResourceMan::Key)
bool8 __cdecl __thiscall SP::cSPSimulatorPlayerUFO::Init(SP::cSPSimulatorPlayerUFO *param_1, EA::ResourceMan::Key param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 0x20 + 8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(int **)((int)param_1 + 0xc) = piVar1 + param_2 * 8 + 2;
  *(int **)((int)param_1 + 0x10) = piVar1 + param_2 * 8 + 2;
  *piVar1 = param_2;
  return piVar1 + 1;
}













// [PDB] SP::cSPSimulatorPlayerUFO::InitForPlanet - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::InitForPlanet - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
void __fastcall __thiscall SP::cSPSimulatorPlayerUFO::InitForPlanet(SP::cSPSimulatorPlayerUFO *param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))(*(int *)((int)param_1 + 0x54),0);
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x30))((int)param_1 + 0xe8,0x24);
    sVar1 = *(short *)((int)param_1 + 0xec);
    if (sVar1 != 0) {
      uVar2 = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      *(ushort *)((int)param_1 + 0xec) = uVar2;
      SP::cSPSimulatorPlayerUFO::CalculateMaxHealth(param_1,(int)param_1 + 0xf4,(uint)uVar2 + *(int *)((int)param_1 + 0x54));
    }
    sVar1 = *(short *)((int)param_1 + 0xee);
    if (sVar1 != 0) {
      uVar2 = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      *(ushort *)((int)param_1 + 0xee) = uVar2;
      FUN_0089fb80(param_1,(int)param_1 + 0xfc,(uint)uVar2 + *(int *)((int)param_1 + 0x54));
    }
    uVar2 = *(ushort *)((int)param_1 + 0xf0);
    uVar3 = (uint)uVar2;
    if (uVar2 != 0) {
      uVar2 = CONCAT11((char)uVar2,(char)(uVar2 >> 8));
      *(ushort *)((int)param_1 + 0xf0) = uVar2;
      uVar3 = SP::cSPSimulatorPlayerUFO::InitForPlanet(param_1,(int)param_1 + 0x104,(uint)uVar2 + *(int *)((int)param_1 + 0x54))
      ;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return 0;
}






















// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
void __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(SP::cSPSimulatorPlayerUFO *param_1, unsigned int param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x60) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x18))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}
















// [PDB] SP::cSPSimulatorPlayerUFO::HasPosseMember - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorPlayerUFO *; const SP::cEmpire *)
// [PDB] SP::cSPSimulatorPlayerUFO::HasPosseMember - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorPlayerUFO *; const SP::cEmpire *)
bool8 __thiscall __thiscall SP::cSPSimulatorPlayerUFO::HasPosseMember(SP::cSPSimulatorPlayerUFO *this, const SP::cEmpire *param_1)

{
  int iVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  iVar1 = (int)this + 0x20;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x60;
  SP::cSPSimulatorPlayerUFO::UpdateUfoKeys((int *)((int)this + 8),(void *)param_1[2],param_1[3]);
  return this;
}







// [PDB] eastl::list<unsigned int,eastl::allocator>::size - see headers/eastl/list_unsigned_int_eastl__allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::list<unsigned int,eastl::allocator> *; void)
// [PDB] eastl::list<unsigned int,eastl::allocator>::size - see headers/eastl/list_unsigned_int_eastl__allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::list<unsigned int,eastl::allocator> *; void)
void __cdecl eastl::list_unsigned_int_eastl::allocator_::size(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *_Src;
  void *_Dst;
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 3;
    do {
      *param_1 = *param_3;
      piVar1[-2] = param_3[1];
      if (piVar1 + -1 != param_3 + 2) {
        _Src = (void *)*piVar1;
        _Dst = (void *)piVar1[-1];
        memcpy(_Dst,_Src,0);
        *piVar1 = *piVar1 + ((int)_Src - (int)_Dst >> 2) * -4;
        SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(piVar1 + -1,(void *)param_3[2],param_3[3]);
      }
      param_1 = param_1 + 0x18;
      piVar1 = piVar1 + 0x18;
    } while (param_1 != param_2);
  }
  return;
}


// [PDB] eastl::list<unsigned int,eastl::allocator>::DoInsertValue - see headers/eastl/list_unsigned_int_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<unsigned int,eastl::allocator> *; eastl::ListNodeBase *, const unsigned int *)
// [PDB] eastl::list<unsigned int,eastl::allocator>::DoInsertValue - see headers/eastl/list_unsigned_int_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<unsigned int,eastl::allocator> *; eastl::ListNodeBase *, const unsigned int *)
void __cdecl eastl::list_unsigned_int_eastl::allocator_::DoInsertValue(eastl::list<unsigned int,eastl::allocator> *param_1, eastl::ListNodeBase *param_2, const unsigned int *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 8;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-7] = param_1[1];
        puVar1[-2] = puVar1;
        puVar1[-5] = puVar1;
        puVar1[-6] = puVar1;
        puVar1[-4] = puVar1 + 0x10;
        SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(puVar1 + -6,(void *)param_1[2],param_1[3]);
      }
      param_1 = param_1 + 0x18;
      param_3 = param_3 + 0x18;
      puVar1 = puVar1 + 0x18;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


























// [PDB] SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
uint __cdecl __thiscall SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO(ushort param_1,ushort param_2)

{
  uint uVar1;
  
  if (param_1 - 0xe00 < 0x100) {
    uVar1 = (uint)(byte)(&DAT_0142f510)[param_1];
  }
  else {
    uVar1 = 1;
  }
  if (param_2 - 0xe00 < 0x100) {
    return CONCAT31((int3)(uVar1 * 5 >> 8),
                    (&UNK_01430610)[uVar1 * 0x14 + (uint)(byte)(&DAT_0142f510)[param_2]]);
  }
  return (uint)(byte)(&DAT_01430611)[uVar1 * 0x14];
}




