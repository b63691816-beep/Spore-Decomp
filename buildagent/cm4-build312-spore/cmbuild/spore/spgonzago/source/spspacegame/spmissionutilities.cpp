// [PDB] SP::CreateInfectedAnimalsOnPlanet
// [PDB] authentic signature: near_c void (const SP::cSpeciesProfile *, int, int, int, unsigned int, unsigned int, eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *)
// [PDB] SP::CreateInfectedAnimalsOnPlanet
// [PDB] authentic signature: near_c void (const SP::cSpeciesProfile *, int, int, int, unsigned int, unsigned int, eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *)
undefined4 * __thiscall __thiscall SP::CreateInfectedAnimalsOnPlanet(void *this,undefined4 *param_1)

{
  int iVar1;
  int local_14 [2];
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)this + 0x1c,0x30,0xc,4);
  iVar1 = local_14[0];
  local_8 = (int)this + 0x4c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0xc;
  *(undefined4 *)((int)this + 8) = 0;
  local_c = (int)this + 0x1c;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 8),local_14[0],0x30,0xc,4);
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x14) = iVar1 + 0x30;
  *(undefined4 *)((int)this + 0x18) = 0xc;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  FUN_0088d230(this,(undefined4 *)*param_1,param_1);
  return this;
}


// [PDB] SP::CreateInfectedAnimalsOnPlanet
// [PDB] authentic signature: near_c void (const SP::cSpeciesProfile *, int, int, int, unsigned int, unsigned int, eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *)
// [PDB] SP::CreateInfectedAnimalsOnPlanet
// [PDB] authentic signature: near_c void (const SP::cSpeciesProfile *, int, int, int, unsigned int, unsigned int, eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::CreateInfectedAnimalsOnPlanet(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  while (param_2 != param_3) {
    param_2 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    piVar3 = (int *)piVar1[0x22];
    while (piVar3 != piVar1 + 0x22) {
      piVar2 = (int *)*piVar3;
      if ((piVar3 < (int *)piVar1[0x26]) || ((int *)piVar1[0x27] <= piVar3)) {
        SP::cMeshSimplifier::Simplify((int)piVar3);
        piVar3 = piVar2;
      }
      else {
        *piVar3 = piVar1[0x24];
        piVar1[0x24] = (int)piVar3;
        piVar3 = piVar2;
      }
    }
    if ((piVar1 < *(int **)((int)this + 0x10)) || (*(int **)((int)this + 0x14) <= piVar1)) {
      SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    else {
      *piVar1 = *(int *)((int)this + 8);
      *(int **)((int)this + 8) = piVar1;
    }
  }
  *param_1 = param_3;
  return;
}


