


////////////////////////////////////////////////////////////
//	eastl::hashtable_iterator_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_0_0_::operator
//	Stacks the child objects (vector at +0x38) in a column.
//	Each child is updated (FUN_00663ef0), measured
//	(FUN_00ad2810) and placed below the previous one
//	(FUN_00664390). The width comes from the object at
//	+0x30, which is then told the total size (virtual slot
//	0x74).
//
//	INPUT:		param_1 - int
//	WARNINGS:	calls unrecovered FUN_006631c0, FUN_00663ef0, FUN_00664390, FUN_00ad2810
//			decompiler-named parameters/locals still present
//			name does not match the body
//			(hashtable_iterator operator*); the body
//			is a layout routine
////////////////////////////////////////////////////////////
// [PDB] eastl::hashtable_iterator<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,0,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData__0_0_.h
// [PDB] authentic signature: thiscall eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> * (this: const eastl::hashtable_iterator<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,0,0> *; void)
// [PDB] eastl::hashtable_iterator<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,0,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData__0_0_.h
// [PDB] authentic signature: thiscall eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> * (this: const eastl::hashtable_iterator<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,0,0> *; void)
void __thiscall eastl::hashtable_iterator_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_0_0_::operator(void *this,int param_1)

{
    float fVar1;
    float fVar2;
    void *this_00;
    float *pfVar3;
    int iVar4;
    int iVar5;
    float10 fVar6;
    float fStack_10;
    float fStack_4;
    
    if (*(int **)((int)this + 0x30) != (int *)0x0) {
        pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))();
        fVar1 = pfVar3[2];
        fVar2 = *pfVar3;
        iVar5 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
        iVar4 = 0;
        fStack_10 = 0.0;
        if (0 < iVar5) {
            do {
                this_00 = *(void **)(*(int *)((int)this + 0x38) + iVar4 * 4);
                FUN_00663ef0(this_00,param_1);
                fVar6 = FUN_00ad2810((int)this_00);
                fStack_4 = (float)fVar6 + fStack_10;
                FUN_00664390(this_00,0,fStack_10,fVar1 - fVar2,fStack_4);
                iVar4 = iVar4 + 1;
                fStack_10 = fStack_4;
            } while (iVar4 < iVar5);
        }
        (**(code **)(**(int **)((int)this + 0x30) + 0x74))(fVar1 - fVar2,fStack_10);
        FUN_006631c0(this,(int)fStack_4);
    }
    return;
}


////////////////////////////////////////////////////////////
//	eastl::hash_code_base_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::hash_code_base_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0
//	Erases the range [param_1, param_2) from a vector of
//	object pointers. The tail is moved down
//	(SP::cSPHerdEffects::OnTick acts as the copy), virtual
//	slot 0xc is called on each non-null pointer past the new
//	end, and the end pointer at +4 is pulled back by the
//	range size.
//
//	INPUT:		param_1 - int *
//			param_2 - int *
//	WARNINGS:	decompiler-named parameters/locals still present
//			name does not match the body
//			(hash_code_base constructor)
////////////////////////////////////////////////////////////
// [PDB] eastl::hash_code_base<SP::tPoliticalIDPair,eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >,eastl::equal_to<SP::tPoliticalIDPair>,SP::tPoliticalIDHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::hash_code_base<SP::tPoliticalIDPair,eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >,eastl::equal_to<SP::tPoliticalIDPair>,SP::tPoliticalIDHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0> - see headers/eastl/hash_code_base_SP__tPoliticalIDPair_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRela_28d5e026.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_code_base<SP::tPoliticalIDPair,eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >,eastl::equal_to<SP::tPoliticalIDPair>,SP::tPoliticalIDHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> > *, const eastl::equal_to<SP::tPoliticalIDPair> *, const SP::tPoliticalIDHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *)
// [PDB] eastl::hash_code_base<SP::tPoliticalIDPair,eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >,eastl::equal_to<SP::tPoliticalIDPair>,SP::tPoliticalIDHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::hash_code_base<SP::tPoliticalIDPair,eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >,eastl::equal_to<SP::tPoliticalIDPair>,SP::tPoliticalIDHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0> - see headers/eastl/hash_code_base_SP__tPoliticalIDPair_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRela_28d5e026.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_code_base<SP::tPoliticalIDPair,eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData>,eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >,eastl::equal_to<SP::tPoliticalIDPair>,SP::tPoliticalIDHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> > *, const eastl::equal_to<SP::tPoliticalIDPair> *, const SP::tPoliticalIDHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *)
void __thiscall eastl::hash_code_base_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::hash_code_base_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0(void *this,int *param_1,int *param_2)

{
    int *piVar1;
    int *piVar2;
    
    piVar2 = SP::cSPHerdEffects::OnTick(param_2,*(int **)((int)this + 4),param_1);
    piVar1 = *(int **)((int)this + 4);
    for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
        if ((int *)*piVar2 != (int *)0x0) {
            (**(code **)(*(int *)*piVar2 + 0xc))();
        }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
    return;
}


////////////////////////////////////////////////////////////
//	eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_::operator
//	Clears the vector of pointers at +0x38: FUN_00663e50 is
//	called on every element, then the whole range is erased.
//
//	INPUT:		param_1 - int
//	WARNINGS:	calls unrecovered FUN_00663e50
//			decompiler-named parameters/locals still present
//			name does not match the body (use_first
//			operator())
////////////////////////////////////////////////////////////
// [PDB] eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >::operator() - see headers/eastl/use_first_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData___.h
// [PDB] authentic signature: thiscall const SP::tPoliticalIDPair * (this: const eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> > *; const eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> *)
// [PDB] eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> >::operator() - see headers/eastl/use_first_eastl__pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData___.h
// [PDB] authentic signature: thiscall const SP::tPoliticalIDPair * (this: const eastl::use_first<eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> > *; const eastl::pair<SP::tPoliticalIDPair const ,SP::tTribeRelationshipData> *)
void __fastcall eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_::operator(int param_1)

{
    int *this;
    int iVar1;
    int iVar2;
    
    this = (int *)(param_1 + 0x38);
    iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
    iVar2 = 0;
    if (0 < iVar1) {
        do {
            FUN_00663e50(*(int *)(*this + iVar2 * 4));
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
    }
    eastl::hash_code_base_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::hash_code_base_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0(this,(int *)*this,*(int **)(param_1 + 0x3c));
    return;
}


////////////////////////////////////////////////////////////
//	operator_cIObjectDatabaseIStream_tTribeRelationshipData
//	Sets up or tears down a scroll-frame style window,
//	depending on param_3. With param_3 == 0 the vector at
//	+0x38 is cleared and the objects at +0x34 and +0x30 are
//	released through their virtual slots. Otherwise two
//	objects are fetched by id from +0x20 (FUN_008105b0),
//	stored with reference counting at +0x2c and +0x30, and a
//	UI/ScrollFrameVertical object is created into +0x34.
//
//	INPUT:		param_1 - int
//			param_2 - undefined4
//			param_3 - char
//	WARNINGS:	calls unrecovered FUN_006634d0, FUN_008105b0, FUN_0082a140, FUN_0082a450
//			decompiler-named parameters/locals still present
//			name does not match the body (stream
//			operator>>)
//			the end of the function (after +0x34 is
//			stored) was not reviewed
////////////////////////////////////////////////////////////
// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, SP::tTribeRelationshipData *)
// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, SP::tTribeRelationshipData *)
void __cdecl operator_cIObjectDatabaseIStream_tTribeRelationshipData(int param_1,undefined4 param_2,char param_3)

{
    int iVar1;
    char cVar2;
    int *piVar3;
    undefined4 *puVar4;
    int *piVar5;
    undefined4 uVar6;
    int *piVar7;
    
    if (param_3 == '\0') {
        eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_::operator(param_1);
        if (*(int *)(param_1 + 0x34) != 0) {
            (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x10) + 0x108))(param_1);
            FUN_0082a450(*(int *)(param_1 + 0x34));
            piVar5 = *(int **)(param_1 + 0x34);
            if (piVar5 != (int *)0x0) {
                *(undefined4 *)(param_1 + 0x34) = 0;
                (**(code **)(*piVar5 + 4))();
            }
        }
        if (*(int **)(param_1 + 0x30) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x30) + 0x108))(param_1);
        }
        return;
    }
    piVar3 = FUN_008105b0(*(void **)(param_1 + 0x20),-0xc3923e7,'\x01');
    piVar5 = *(int **)(param_1 + 0x2c);
    if (piVar3 != piVar5) {
        if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)();
        }
        *(int **)(param_1 + 0x2c) = piVar3;
        if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))();
        }
    }
    piVar3 = FUN_008105b0(*(void **)(param_1 + 0x20),-0xc3927e7,'\x01');
    piVar5 = *(int **)(param_1 + 0x30);
    if (piVar3 != piVar5) {
        if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)();
        }
        *(int **)(param_1 + 0x30) = piVar3;
        if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))();
        }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
        SP::cRelationshipManager::Release(*(int **)(param_1 + 0x2c));
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x30) + 0x104))(param_1);
    }
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"UI/ScrollFrameVertical",0);
    if (puVar4 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
    }
    else {
        piVar5 = SP::cGameEditModeStrategy::HandleSimulationUpdate(puVar4);
    }
    piVar3 = *(int **)(param_1 + 0x34);
    if (piVar5 != piVar3) {
        if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)();
        }
        *(int **)(param_1 + 0x34) = piVar5;
        if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
        }
    }
    cVar2 = FUN_0082a140(*(void **)(param_1 + 0x34),-0x51082946,0);
    if (cVar2 != '\0') {
        piVar5 = *(int **)(*(int *)(param_1 + 0x34) + 0x10);
        piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0x18);
        (**(code **)(**(int **)(param_1 + 0x2c) + 0xd8))(piVar5);
        iVar1 = *piVar5;
        uVar6 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))();
        (**(code **)(iVar1 + 0x60))(uVar6);
        piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0x10))();
        (**(code **)(*piVar7 + 0xdc))(*(undefined4 *)(param_1 + 0x30));
        (**(code **)(*piVar3 + 0xd8))(*(undefined4 *)(param_1 + 0x30));
        (**(code **)(**(int **)(param_1 + 0x30) + 100))(0,0);
        (**(code **)(*piVar5 + 0x104))(param_1);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x20) + 0x1c))(1,1);
    }
    FUN_006634d0(param_1);
    return;
}


////////////////////////////////////////////////////////////
//	SP::cTribeRelationshipManager::OnTribeDestroyed
//	Flag test on the byte at +0x14. With param_1 == 0 it
//	returns that flag; otherwise it returns true only when
//	the flag is set and the object at +0x60 passes
//	SP::QuadraticDeformation.
//
//	INPUT:		param_1 - SP::cTribe *
//	WARNINGS:	decompiler-named parameters/locals still present
//			name and signature do not match the body
//			(declared void, returns a value)
////////////////////////////////////////////////////////////
// [PDB] SP::cTribeRelationshipManager::OnTribeDestroyed - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; SP::cTribe *)
// [PDB] SP::cTribeRelationshipManager::OnTribeDestroyed - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; SP::cTribe *)
void __thiscall __thiscall SP::cTribeRelationshipManager::OnTribeDestroyed(SP::cTribeRelationshipManager *this, SP::cTribe *param_1)

{
    char cVar1;
    
    if (param_1 == '\0') {
        return *(undefined1 *)((int)this + 0x14);
    }
    if ((*(char *)((int)this + 0x14) != '\0') && (*(int *)((int)this + 0x60) != 0)) {
        cVar1 = SP::QuadraticDeformation(*(int *)((int)this + 0x60));
        if (cVar1 != '\0') {
            return 1;
        }
    }
    return 0;
}







////////////////////////////////////////////////////////////
//	eastl::hash_map_SP::tPoliticalIDPair_SP::tTribeRelationshipData_SP::tPoliticalIDHash_eastl::equal_to_SP::tPoliticalIDPair_eastl::allocator_0_::operator
//	Linear lookup in the pointer vector at +0x88: returns
//	the first non-null element whose field at +0x17c equals
//	param_1, or 0.
//
//	INPUT:		tPoliticalIDPair - eastl::hash_map<SP::
//			tTribeRelationshipData - SP::
//			tPoliticalIDHash - SP::
//			eastl::equal_to<SP::tPoliticalIDPair>
//			allocator - eastl::
//			param_1 - const SP::tPoliticalIDPair *
//	OUTPUT:		SP::tTribeRelationshipData *
//	WARNINGS:	decompiler-named parameters/locals still present
//			name says hash_map operator[], but the
//			body is a linear search
////////////////////////////////////////////////////////////
// [PDB] eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_5d82cfee.h
// [PDB] authentic signature: thiscall SP::tTribeRelationshipData * (this: eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0> *; const SP::tPoliticalIDPair *)
// [PDB] eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_5d82cfee.h
// [PDB] authentic signature: thiscall SP::tTribeRelationshipData * (this: eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0> *; const SP::tPoliticalIDPair *)
SP::tTribeRelationshipData * __thiscall eastl::hash_map_SP::tPoliticalIDPair_SP::tTribeRelationshipData_SP::tPoliticalIDHash_eastl::equal_to_SP::tPoliticalIDPair_eastl::allocator_0_::operator(eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0> *this, const SP::tPoliticalIDPair *param_1)

{
    int iVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    
    iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
    iVar4 = 0;
    if (0 < iVar3) {
        piVar2 = *(int **)((int)this + 0x88);
        do {
            iVar1 = *piVar2;
            if ((iVar1 != 0) && (*(int *)(iVar1 + 0x17c) == param_1)) {
                return iVar1;
            }
            iVar4 = iVar4 + 1;
            piVar2 = piVar2 + 1;
        } while (iVar4 < iVar3);
    }
    return 0;
}


////////////////////////////////////////////////////////////
//	eastl::hash_map_SP::tPoliticalIDPair_SP::tTribeRelationshipData_SP::tPoliticalIDHash_eastl::equal_to_SP::tPoliticalIDPair_eastl::allocator_0_::operator
//	Linear lookup in the pointer vector at +0x88: returns
//	the first non-null element whose field at +0x134 equals
//	param_1, or 0.
//
//	INPUT:		tPoliticalIDPair - eastl::hash_map<SP::
//			tTribeRelationshipData - SP::
//			tPoliticalIDHash - SP::
//			eastl::equal_to<SP::tPoliticalIDPair>
//			allocator - eastl::
//			param_1 - const SP::tPoliticalIDPair *
//	OUTPUT:		SP::tTribeRelationshipData *
//	WARNINGS:	decompiler-named parameters/locals still present
//			name says hash_map operator[], but the
//			body is a linear search
////////////////////////////////////////////////////////////
// [PDB] eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_5d82cfee.h
// [PDB] authentic signature: thiscall SP::tTribeRelationshipData * (this: eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0> *; const SP::tPoliticalIDPair *)
// [PDB] eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_5d82cfee.h
// [PDB] authentic signature: thiscall SP::tTribeRelationshipData * (this: eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0> *; const SP::tPoliticalIDPair *)
SP::tTribeRelationshipData * __thiscall eastl::hash_map_SP::tPoliticalIDPair_SP::tTribeRelationshipData_SP::tPoliticalIDHash_eastl::equal_to_SP::tPoliticalIDPair_eastl::allocator_0_::operator(eastl::hash_map<SP::tPoliticalIDPair,SP::tTribeRelationshipData,SP::tPoliticalIDHash,eastl::equal_to<SP::tPoliticalIDPair>,eastl::allocator,0> *this, const SP::tPoliticalIDPair *param_1)

{
    int iVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    
    iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
    iVar4 = 0;
    if (0 < iVar3) {
        piVar2 = *(int **)((int)this + 0x88);
        do {
            iVar1 = *piVar2;
            if ((iVar1 != 0) && (*(int *)(iVar1 + 0x134) == param_1)) {
                return iVar1;
            }
            iVar4 = iVar4 + 1;
            piVar2 = piVar2 + 1;
        } while (iVar4 < iVar3);
    }
    return 0;
}
