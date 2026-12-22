////////////////////////////////////////////////////////////
//	SP::cCubeMapIndex::cCubeMapIndex
//	Forwards param_1 to the map initialiser named
//	eastl::map<AutoRefCount<cInteractionAgent>, tWindowData,
//	...>::operator and does nothing else.
//
//	INPUT:		param_1 - undefined4 *
//	WARNINGS:	decompiler-named parameters/locals still present
//			constructor name and map initialiser do
//			not obviously belong together
////////////////////////////////////////////////////////////
// [PDB] SP::cCubeMapIndex::cCubeMapIndex - see headers/SP/cCubeMapIndex.h
// [PDB] authentic signature: thiscall void (this: SP::cCubeMapIndex *; int, int, int)
// [PDB] SP::cCubeMapIndex::cCubeMapIndex - see headers/SP/cCubeMapIndex.h
// [PDB] authentic signature: thiscall void (this: SP::cCubeMapIndex *; int, int, int)
void __fastcall __thiscall SP::cCubeMapIndex::cCubeMapIndex(undefined4 *param_1)

{
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(param_1);
    return;
}




// [PDB] SP::cCubeMapIndex::cCubeMapIndex - see headers/SP/cCubeMapIndex.h
// [PDB] authentic signature: thiscall void (this: SP::cCubeMapIndex *; void)
// [PDB] SP::cCubeMapIndex::cCubeMapIndex - see headers/SP/cCubeMapIndex.h
// [PDB] authentic signature: thiscall void (this: SP::cCubeMapIndex *; void)



////////////////////////////////////////////////////////////
//	eastl::intrusive_list_node::_intrusive_list_node
//	Thin wrapper: builds a temporary with FUN_00434040 and
//	forwards this, param_1, param_2, the temporary and 0 to
//	FUN_0045ac20.
//
//	INPUT:		param_1 - uint
//			param_2 - int
//	WARNINGS:	calls unrecovered FUN_00434040, FUN_0045ac20
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] eastl::intrusive_list_node::~intrusive_list_node - see headers/eastl/intrusive_list_node.h
// [PDB] authentic signature: thiscall void (this: eastl::intrusive_list_node *; void)
// [PDB] eastl::intrusive_list_node::~intrusive_list_node - see headers/eastl/intrusive_list_node.h
// [PDB] authentic signature: thiscall void (this: eastl::intrusive_list_node *; void)
void __thiscall eastl::intrusive_list_node::_intrusive_list_node(void *this,uint param_1,int param_2)

{
    undefined2 *puVar1;
    uint uVar2;
    undefined2 local_3c [28];
    
    uVar2 = 0;
    puVar1 = FUN_00434040(local_3c);
    FUN_0045ac20(this,param_1,param_2,puVar1,uVar2);
    return;
}


////////////////////////////////////////////////////////////
//	eastl::intrusive_list_base::size
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// [PDB] eastl::intrusive_list_base::size - see headers/eastl/intrusive_list_base.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::intrusive_list_base *; void)
// [PDB] eastl::intrusive_list_base::size - see headers/eastl/intrusive_list_base.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::intrusive_list_base *; void)
void __thiscall eastl::intrusive_list_base::size(void *this,uint param_1,int param_2,int param_3,uint param_4)

{
    int iVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    ushort local_3c;
    short local_3a;
    undefined4 local_38;
    undefined4 local_34;
    undefined4 local_30;
    undefined4 local_28 [9];
    
    FUN_00434040(&local_3c);
    if (param_3 != 0) {
        local_38 = *(undefined4 *)(param_3 + 0x48);
        local_34 = *(undefined4 *)(param_3 + 0x4c);
        local_30 = *(undefined4 *)(param_3 + 0x50);
        puVar2 = (undefined4 *)(param_3 + 0x60);
        puVar3 = local_28;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        local_3c = local_3c | 6;
        local_3a = local_3a + 2;
    }
    FUN_0045ac20(this,param_1,param_2,&local_3c,param_4);
    return;
}


////////////////////////////////////////////////////////////
//	rw::math::fpu::operator_float_0
//	Looks up an object with GetCubemapNeighbors(param_1)
//	and, when one is found, calls its virtual slot 0xc with
//	1.
//
//	INPUT:		param_1 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] rw::math::fpu::operator/<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Vector3Template<float,0> (const rw::math::fpu::Vector3Template<float,0> *, const float *)
// [PDB] rw::math::fpu::operator/<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Vector3Template<float,0> (const rw::math::fpu::Vector3Template<float,0> *, const float *)
void __fastcall rw::math::fpu::operator_float_0(int param_1)

{
    int *piVar1;
    
    piVar1 = (int *)anonymous_namespace_::GetCubemapNeighbors(param_1);
    if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(1);
    }
    return;
}





////////////////////////////////////////////////////////////
//	EA::Allocator::FixedAllocatorBase::Malloc
//	Finds an entry in the table at +8 (FUN_00421950). When
//	it is not the end entry, calls virtual slot 0xc of the
//	object at entry+4 and removes the entry (FUN_0045b3e0).
//
//	INPUT:		param_1 - EA::Allocator::FixedAllocatorBase *
//	OUTPUT:		void *
//	WARNINGS:	calls unrecovered FUN_00421950, FUN_0045b3e0
//			decompiler-named parameters/locals still present
//			declared to return void *, but the body
//			never sets a result
////////////////////////////////////////////////////////////
// [PDB] EA::Allocator::FixedAllocatorBase::Malloc - see headers/EA/Allocator/FixedAllocatorBase.h
// [PDB] authentic signature: thiscall void * (this: EA::Allocator::FixedAllocatorBase *; void)
// [PDB] EA::Allocator::FixedAllocatorBase::Malloc - see headers/EA/Allocator/FixedAllocatorBase.h
// [PDB] authentic signature: thiscall void * (this: EA::Allocator::FixedAllocatorBase *; void)
void * __fastcall EA::Allocator::FixedAllocatorBase::Malloc(EA::Allocator::FixedAllocatorBase *param_1)

{
    int local_24 [3];
    int local_18;
    int *local_14;
    int *local_10;
    int local_c;
    int *local_8;
    
    FUN_00421950((void *)(param_1 + 8),&local_c,(uint *)&stack0x00000004);
    local_14 = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4);
    local_18 = *local_14;
    if (local_c != local_18) {
        local_10 = *(int **)(local_c + 4);
        (**(code **)(*local_10 + 0xc))();
        FUN_0045b3e0((void *)(param_1 + 8),local_24,local_c,local_8);
    }
    return;
}




////////////////////////////////////////////////////////////
//	anonymous_namespace_::GetCubemapNeighbors
//	Table lookup: finds the key in the hash table at +8
//	(FUN_00421950) and returns the value stored at entry+4,
//	or 0 when the lookup ends at the last bucket.
//
//	INPUT:		param_1 - int
//	OUTPUT:		undefined4
//	WARNINGS:	calls unrecovered FUN_00421950
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::GetCubemapNeighbors
// [PDB] authentic signature: near_c int (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx *)
// [PDB] `anonymous namespace'::GetCubemapNeighbors
// [PDB] authentic signature: near_c int (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx *)
undefined4 __fastcall anonymous_namespace_::GetCubemapNeighbors(int param_1)

{
    undefined4 uVar1;
    int local_c [2];
    
    FUN_00421950((void *)(param_1 + 8),local_c,(uint *)&stack0x00000004);
    if (local_c[0] == *(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4)) {
        uVar1 = 0;
    }
    else {
        uVar1 = *(undefined4 *)(local_c[0] + 4);
    }
    return uVar1;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::GetCubemapNeighbors
//	Lookup with insertion: finds param_1 in the table
//	(FUN_00421950). When it is missing, an entry is created
//	through SP::cAStar::InitGonzagoSubsystem. Returns the
//	value slot.
//
//	INPUT:		param_1 - SP::AStarInternal::cNodeIdx *
//	OUTPUT:		int
//	WARNINGS:	calls unrecovered FUN_00421950
//			decompiler-named parameters/locals still present
//			only the first half of the body was
//			reviewed
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::GetCubemapNeighbors
// [PDB] authentic signature: near_c int (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx *)
// [PDB] `anonymous namespace'::GetCubemapNeighbors
// [PDB] authentic signature: near_c int (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx *)
int __thiscall anonymous_namespace_::GetCubemapNeighbors(SP::AStarInternal::cNodeIdx this, SP::AStarInternal::cNodeIdx *param_1)

{
    int local_30 [3];
    int *local_24;
    uint local_20;
    int *local_1c;
    int local_18;
    int local_14;
    int *local_10;
    int local_c [2];
    
    FUN_00421950(this,local_c,param_1);
    local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
    local_14 = *local_10;
    if (local_c[0] == local_14) {
        local_20 = *param_1;
        local_1c = (int *)0x0;
        local_24 = (int *)0x0;
        SP::cAStar::InitGonzagoSubsystem(this,local_30,&local_20);
        local_18 = local_30[0] + 4;
        if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 4))();
        }
        if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))();
        }
    }
    else {
        local_18 = local_c[0] + 4;
    }
    return local_18;
}








////////////////////////////////////////////////////////////
//	eastl::fixed_vector_allocator_4_256_4_0_1_::fixed_vector_allocator_4_256_4_0_1
//	Teardown of a composite object: four embedded buffers
//	are destroyed with ContinentSearchEstimation(uint *),
//	the empty element loops are trivial destructors, and
//	FUN_00425990 / FUN_004237d0 release the remaining
//	members.
//
//	INPUT:		param_1 - int *
//	WARNINGS:	calls unrecovered FUN_004237d0, FUN_00425990
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] eastl::fixed_vector_allocator<4,256,4,0,1>::fixed_vector_allocator<4,256,4,0,1> - see headers/eastl/fixed_vector_allocator_4_256_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<4,256,4,0,1> *; void *)
// [PDB] eastl::fixed_vector_allocator<4,256,4,0,1>::fixed_vector_allocator<4,256,4,0,1> - see headers/eastl/fixed_vector_allocator_4_256_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<4,256,4,0,1> *; void *)
void __fastcall eastl::fixed_vector_allocator_4_256_4_0_1_::fixed_vector_allocator_4_256_4_0_1(int *param_1)

{
    uint local_68;
    uint local_60;
    uint local_58;
    uint local_50;
    uint local_48;
    uint local_40;
    uint local_38;
    uint local_30;
    uint local_28;
    uint local_20;
    uint local_18;
    
    anonymous_namespace_::ContinentSearchEstimation((uint *)(param_1 + 0x4f));
    anonymous_namespace_::ContinentSearchEstimation((uint *)(param_1 + 0x4a));
    anonymous_namespace_::ContinentSearchEstimation((uint *)(param_1 + 0x45));
    anonymous_namespace_::ContinentSearchEstimation((uint *)(param_1 + 0x40));
    for (local_18 = param_1[0x3b]; local_18 < (uint)param_1[0x3c]; local_18 = local_18 + 4) {
    }
    FUN_00425990(param_1 + 0x3b);
    for (local_20 = param_1[0x36]; local_20 < (uint)param_1[0x37]; local_20 = local_20 + 4) {
    }
    FUN_00425990(param_1 + 0x36);
    for (local_28 = param_1[0x31]; local_28 < (uint)param_1[0x32]; local_28 = local_28 + 4) {
    }
    FUN_00425990(param_1 + 0x31);
    for (local_30 = param_1[0x2c]; local_30 < (uint)param_1[0x2d]; local_30 = local_30 + 4) {
    }
    FUN_00425990(param_1 + 0x2c);
    for (local_38 = param_1[0x27]; local_38 < (uint)param_1[0x28]; local_38 = local_38 + 4) {
    }
    FUN_00425990(param_1 + 0x27);
    for (local_40 = param_1[0x22]; local_40 < (uint)param_1[0x23]; local_40 = local_40 + 0x10) {
    }
    SP::Adjectives(param_1 + 0x22);
    for (local_48 = param_1[0x1d]; local_48 < (uint)param_1[0x1e]; local_48 = local_48 + 8) {
    }
    SP::cAStar::DrawSearchRecord(param_1 + 0x1d);
    for (local_50 = param_1[0x18]; local_50 < (uint)param_1[0x19]; local_50 = local_50 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize(param_1 + 0x18);
    for (local_58 = param_1[0x13]; local_58 < (uint)param_1[0x14]; local_58 = local_58 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize(param_1 + 0x13);
    for (local_60 = param_1[0xe]; local_60 < (uint)param_1[0xf]; local_60 = local_60 + 8) {
    }
    SP::cAStar::DrawSearchRecord(param_1 + 0xe);
    for (local_68 = param_1[9]; local_68 < (uint)param_1[10]; local_68 = local_68 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize(param_1 + 9);
    SP::_anonymous_namespace_::cPauseGateCheat::Execute((uint *)(param_1 + 4));
    FUN_004237d0(param_1);
    return;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentMapReject
//	Writes the C string param_2 to the stream param_1:
//	measures its length and calls the stream's virtual write
//	slot (0x38) with the text and length.
//
//	INPUT:		param_1 - int *
//			param_2 - char *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
void __cdecl anonymous_namespace_::ContinentMapReject(int *param_1,char *param_2)

{
    char cVar1;
    char *local_8;
    
    local_8 = param_2;
    do {
        cVar1 = *local_8;
        local_8 = local_8 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*param_1 + 0x38))(param_2,(int)local_8 - (int)(param_2 + 1));
    return;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentMapReject
//	printf-style write: formats param_2 and the extra
//	arguments into a local string
//	(SP::cAStar::DrawSearchRecord), passes it to the
//	stream's virtual write slot (0x38), then frees the
//	temporary (FUN_00429300). Returns the write result.
//
//	INPUT:		param_1 - int *
//			param_2 - undefined4
//	OUTPUT:		undefined1
//	WARNINGS:	calls unrecovered FUN_00429300
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
undefined1 __cdecl anonymous_namespace_::ContinentMapReject(int *param_1,undefined4 param_2)

{
    undefined1 uVar1;
    int local_324;
    int local_320;
    uint *local_8;
    
    anonymous_namespace_::ContinentSearchEstimation(&local_324);
    local_8 = (uint *)&stack0x0000000c;
    SP::cAStar::DrawSearchRecord(&local_324,param_2,local_8);
    local_8 = (uint *)0x0;
    uVar1 = (**(code **)(*param_1 + 0x38))(local_324,local_320 - local_324);
    FUN_00429300(&local_324);
    return uVar1;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentMapReject
//	Marks master badges 10, 9, 8, 6, 2 and 1 as claimed on
//	the badge manager param_2, then constructs a cSPUISpace
//	in param_1.
//
//	INPUT:		param_1 - int
//			param_2 - void *
//	WARNINGS:	decompiler-named parameters/locals still present
//			the purpose of this badge set is not
//			recovered
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
void __cdecl anonymous_namespace_::ContinentMapReject(int param_1,void *param_2)

{
    SP::cSPBadgeManager::SetMasterBadgeClaimed(param_2,10);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(param_2,9);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(param_2,8);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(param_2,6);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(param_2,2);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(param_2,1);
    SP::cSPUISpace::cSPUISpace(param_1);
    return;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentMapReject
//	Starts a COLLADA source element on stream param_1:
//	writes the opening with the float_array header, one
//	triple of floats per entry (param_4 times), then closes
//	the array and opens the technique_common accessor
//	(stride 3).
//
//	INPUT:		param_1 - const cSPVector3 *
//			param_2 - const cSPVector3 *
//			param_3 - float
//			param_4 - float
//	OUTPUT:		bool8
//	WARNINGS:	decompiler-named parameters/locals still present
//			the arguments of the formatted writes
//			are not recovered
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentMapReject
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, float)
bool8 __cdecl anonymous_namespace_::ContinentMapReject(const cSPVector3 *param_1, const cSPVector3 *param_2, float param_3, float param_4)

{
  uint local_8;
  
  anonymous_namespace_::ContinentMapReject(param_1,
               "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          "
              );
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    anonymous_namespace_::ContinentMapReject(param_1,"%f %f %f ");
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"3\">\n            <param name=\"X\" type=\"float\"/>\n            <param name=\"Y\" type=\"float\"/>\n            <param name=\"Z\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n"
              );
  return;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentSearchEstimation
//	Writes param_2 two-space indents to the stream param_1.
//
//	INPUT:		param_1 - int *
//			param_2 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentSearchEstimation
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentSearchEstimation
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float)
void __cdecl anonymous_namespace_::ContinentSearchEstimation(int *param_1,int param_2)

{
    int local_8;
    
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
        anonymous_namespace_::ContinentMapReject(param_1,"  ");
    }
    return;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentSearchEstimation
//	Initialises an inline string buffer: begin and read
//	pointers go to the in-object storage (+5 words), the end
//	is set 0x300 bytes later and the first byte is cleared.
//	FUN_00422cf0 sets up the allocator. Returns param_1.
//
//	INPUT:		param_1 - int *
//	OUTPUT:		int *
//	WARNINGS:	calls unrecovered FUN_00422cf0
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentSearchEstimation
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentSearchEstimation
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float)
int * __fastcall anonymous_namespace_::ContinentSearchEstimation(int *param_1)

{
    undefined1 local_c [4];
    int *local_8;
    
    local_8 = param_1 + 5;
    FUN_00422cf0(param_1,(int)local_c);
    param_1[1] = (int)(param_1 + 5);
    *param_1 = param_1[1];
    param_1[2] = *param_1 + 0x300;
    *(undefined1 *)*param_1 = 0;
    return param_1;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::ContinentSearchEstimation
//	Teardown helper: the loop over the elements is empty
//	(trivial destructors), then
//	SP::cAStar::DrawSearchRecord(param_1) releases the
//	buffer.
//
//	INPUT:		param_1 - uint *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::ContinentSearchEstimation
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float)
// [PDB] `anonymous namespace'::ContinentSearchEstimation
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float)
void __fastcall anonymous_namespace_::ContinentSearchEstimation(uint *param_1)

{
    uint local_8;
    
    for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x40) {
    }
    SP::cAStar::DrawSearchRecord((int *)param_1);
    return;
}








////////////////////////////////////////////////////////////
//	SP::cAStar::DrawSearchRecord
//	Resets the buffer header to the static empty buffer
//	_Src_01667bac: begin and end point at it, the capacity
//	end is begin + 2.
//
//	INPUT:		param_1 - SP::AStarInternal::AStarSearchRecord *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void __fastcall __thiscall SP::cAStar::DrawSearchRecord(SP::AStarInternal::AStarSearchRecord *param_1)

{
    *param_1 = (int)&_Src_01667bac;
    param_1[1] = *param_1;
    param_1[2] = *param_1 + 2;
    return;
}




////////////////////////////////////////////////////////////
//	SP::cAStar::DrawSearchRecord
//	Releases the buffer at *param_1 through
//	SP::cMeshSimplifier::Simplify (used here as the free
//	routine) when the pointer is set and the word at -4 is
//	non-zero.
//
//	INPUT:		param_1 - SP::AStarInternal::AStarSearchRecord *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void __fastcall __thiscall SP::cAStar::DrawSearchRecord(SP::AStarInternal::AStarSearchRecord *param_1)

{
    if (*param_1 != 0) {
        if (*(int *)(*param_1 + -4) != 0) {
            SP::cMeshSimplifier::Simplify(*param_1);
        }
    }
    return;
}




////////////////////////////////////////////////////////////
//	SP::cAStar::DrawSearchRecord
//	Releases the buffer at *param_1 through
//	SP::cMeshSimplifier::Simplify (used here as the free
//	routine) when the pointer is set and the word at -4 is
//	non-zero.
//
//	INPUT:		param_1 - SP::AStarInternal::AStarSearchRecord *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void __fastcall __thiscall SP::cAStar::DrawSearchRecord(SP::AStarInternal::AStarSearchRecord *param_1)

{
    if (*param_1 != 0) {
        if (*(int *)(*param_1 + -4) != 0) {
            SP::cMeshSimplifier::Simplify(*param_1);
        }
    }
    return;
}










////////////////////////////////////////////////////////////
//	eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1
//	Appears to invert the 4x4 float matrix param_2 into
//	param_1. The determinant (FUN_0045ec30) is stored in
//	*param_3; when it is 0, a local buffer is copied out
//	instead. Returns param_1.
//
//	INPUT:		param_1 - void *
//			param_2 - float *
//			param_3 - float *
//	OUTPUT:		void *
//	WARNINGS:	calls unrecovered FUN_0045dca0, FUN_0045ec30
//			decompiler-named parameters/locals still present
//			name does not match the body (hashtable
//			constructor)
//			the fallback buffer is never filled in
//			the recovered code
////////////////////////////////////////////////////////////
// [PDB] eastl::hashtable<unsigned int,unsigned int,eastl::allocator,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::hashtable<unsigned int,unsigned int,eastl::allocator,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> - see headers/eastl/hashtable_unsigned_int_unsigned_int_eastl__allocator_eastl__use_self_unsigned_int__eastl___4c32fa02.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,unsigned int,eastl::allocator,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int, const eastl::hash<unsigned int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<unsigned int> *, const eastl::use_self<unsigned int> *, const eastl::allocator *)
// [PDB] eastl::hashtable<unsigned int,unsigned int,eastl::allocator,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::hashtable<unsigned int,unsigned int,eastl::allocator,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> - see headers/eastl/hashtable_unsigned_int_unsigned_int_eastl__allocator_eastl__use_self_unsigned_int__eastl___4c32fa02.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,unsigned int,eastl::allocator,eastl::use_self<unsigned int>,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int, const eastl::hash<unsigned int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<unsigned int> *, const eastl::use_self<unsigned int> *, const eastl::allocator *)
void * __cdecl eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1(void *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44 [16];
  
  fVar1 = FUN_0045ec30(param_2);
  *param_3 = (float)fVar1;
  if (*param_3 == 0.0) {
    FUN_0045dca0(param_1,local_44);
  }
  else {
    local_84 = ((param_2[10] * param_2[0xf] - param_2[0xb] * param_2[0xe]) * param_2[5] +
                (param_2[0xd] * param_2[0xb] - param_2[9] * param_2[0xf]) * param_2[6] +
               (param_2[9] * param_2[0xe] - param_2[0xd] * param_2[10]) * param_2[7]) / *param_3;
    local_80 = ((param_2[2] * param_2[0xf] - param_2[3] * param_2[0xe]) * param_2[9] +
                (param_2[3] * param_2[0xd] - param_2[1] * param_2[0xf]) * param_2[10] +
               (param_2[1] * param_2[0xe] - param_2[2] * param_2[0xd]) * param_2[0xb]) / *param_3;
    local_7c = ((param_2[2] * param_2[7] - param_2[3] * param_2[6]) * param_2[0xd] +
                (param_2[3] * param_2[5] - param_2[1] * param_2[7]) * param_2[0xe] +
               (param_2[1] * param_2[6] - param_2[2] * param_2[5]) * param_2[0xf]) / *param_3;
    local_78 = ((param_2[7] * param_2[10] - param_2[6] * param_2[0xb]) * param_2[1] +
                (param_2[5] * param_2[0xb] - param_2[7] * param_2[9]) * param_2[2] +
               (param_2[6] * param_2[9] - param_2[5] * param_2[10]) * param_2[3]) / *param_3;
    local_74 = ((param_2[8] * param_2[0xf] - param_2[0xc] * param_2[0xb]) * param_2[6] +
                (param_2[0xc] * param_2[10] - param_2[8] * param_2[0xe]) * param_2[7] +
               (param_2[0xb] * param_2[0xe] - param_2[10] * param_2[0xf]) * param_2[4]) / *param_3;
    local_70 = ((*param_2 * param_2[0xf] - param_2[0xc] * param_2[3]) * param_2[10] +
                (param_2[0xc] * param_2[2] - *param_2 * param_2[0xe]) * param_2[0xb] +
               (param_2[3] * param_2[0xe] - param_2[2] * param_2[0xf]) * param_2[8]) / *param_3;
    local_6c = ((*param_2 * param_2[7] - param_2[4] * param_2[3]) * param_2[0xe] +
                (param_2[4] * param_2[2] - *param_2 * param_2[6]) * param_2[0xf] +
               (param_2[3] * param_2[6] - param_2[2] * param_2[7]) * param_2[0xc]) / *param_3;
    local_68 = ((param_2[8] * param_2[7] - param_2[4] * param_2[0xb]) * param_2[2] +
                (param_2[4] * param_2[10] - param_2[8] * param_2[6]) * param_2[3] +
               (param_2[6] * param_2[0xb] - param_2[7] * param_2[10]) * *param_2) / *param_3;
    local_64 = ((param_2[8] * param_2[0xd] - param_2[0xc] * param_2[9]) * param_2[7] +
                (param_2[9] * param_2[0xf] - param_2[0xd] * param_2[0xb]) * param_2[4] +
               (param_2[0xc] * param_2[0xb] - param_2[8] * param_2[0xf]) * param_2[5]) / *param_3;
    local_60 = ((*param_2 * param_2[0xd] - param_2[0xc] * param_2[1]) * param_2[0xb] +
                (param_2[1] * param_2[0xf] - param_2[3] * param_2[0xd]) * param_2[8] +
               (param_2[0xc] * param_2[3] - *param_2 * param_2[0xf]) * param_2[9]) / *param_3;
    local_5c = ((*param_2 * param_2[5] - param_2[4] * param_2[1]) * param_2[0xf] +
                (param_2[1] * param_2[7] - param_2[3] * param_2[5]) * param_2[0xc] +
               (param_2[4] * param_2[3] - *param_2 * param_2[7]) * param_2[0xd]) / *param_3;
    local_58 = ((param_2[8] * param_2[5] - param_2[4] * param_2[9]) * param_2[3] +
                (param_2[7] * param_2[9] - param_2[5] * param_2[0xb]) * *param_2 +
               (param_2[4] * param_2[0xb] - param_2[8] * param_2[7]) * param_2[1]) / *param_3;
    local_54 = ((param_2[0xd] * param_2[10] - param_2[9] * param_2[0xe]) * param_2[4] +
                (param_2[8] * param_2[0xe] - param_2[0xc] * param_2[10]) * param_2[5] +
               (param_2[0xc] * param_2[9] - param_2[8] * param_2[0xd]) * param_2[6]) / *param_3;
    local_50 = ((param_2[2] * param_2[0xd] - param_2[1] * param_2[0xe]) * param_2[8] +
                (*param_2 * param_2[0xe] - param_2[0xc] * param_2[2]) * param_2[9] +
               (param_2[0xc] * param_2[1] - *param_2 * param_2[0xd]) * param_2[10]) / *param_3;
    local_4c = ((param_2[2] * param_2[5] - param_2[1] * param_2[6]) * param_2[0xc] +
                (*param_2 * param_2[6] - param_2[4] * param_2[2]) * param_2[0xd] +
               (param_2[4] * param_2[1] - *param_2 * param_2[5]) * param_2[0xe]) / *param_3;
    local_48 = ((param_2[5] * param_2[10] - param_2[6] * param_2[9]) * *param_2 +
                (param_2[8] * param_2[6] - param_2[4] * param_2[10]) * param_2[1] +
               (param_2[4] * param_2[9] - param_2[8] * param_2[5]) * param_2[2]) / *param_3;
    FUN_0045dca0(param_1,&local_84);
  }
  return param_1;
}


////////////////////////////////////////////////////////////
//	eastl::copy_backward_chooser_cSPVector3_cSPVector3
//	Transforms the 4-component row vector param_2 by the 4x4
//	matrix param_3 and writes the result to param_1. Returns
//	param_1.
//
//	INPUT:		param_1 - cSPVector3 *
//			param_2 - cSPVector3 *
//			param_3 - cSPVector3 *
//	OUTPUT:		cSPVector3 *
//	WARNINGS:	decompiler-named parameters/locals still present
//			name does not match the body
//			(copy_backward)
//			param_1 must not alias param_2 or
//			param_3
////////////////////////////////////////////////////////////
// [PDB] eastl::copy_backward_chooser<cSPVector3 *,cSPVector3 *>
// [PDB] authentic signature: near_c cSPVector3 * (cSPVector3 *, cSPVector3 *, cSPVector3 *)
// [PDB] eastl::copy_backward_chooser<cSPVector3 *,cSPVector3 *>
// [PDB] authentic signature: near_c cSPVector3 * (cSPVector3 *, cSPVector3 *, cSPVector3 *)
cSPVector3 * __cdecl eastl::copy_backward_chooser_cSPVector3_cSPVector3(cSPVector3 *param_1, cSPVector3 *param_2, cSPVector3 *param_3)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    
    fVar1 = param_3[0xd];
    fVar2 = param_2[3];
    fVar3 = param_3[9];
    fVar4 = param_2[2];
    fVar5 = param_3[5];
    fVar6 = param_2[1];
    fVar7 = param_3[1];
    fVar8 = *param_2;
    fVar9 = param_3[0xe];
    fVar10 = param_2[3];
    fVar11 = param_3[10];
    fVar12 = param_2[2];
    fVar13 = param_3[6];
    fVar14 = param_2[1];
    fVar15 = param_3[2];
    fVar16 = *param_2;
    fVar17 = param_3[0xf];
    fVar18 = param_2[3];
    fVar19 = param_3[0xb];
    fVar20 = param_2[2];
    fVar21 = param_3[7];
    fVar22 = param_2[1];
    fVar23 = param_3[3];
    fVar24 = *param_2;
    *param_1 = *param_3 * *param_2 + param_3[4] * param_2[1] + param_3[8] * param_2[2] +
                          param_3[0xc] * param_2[3];
    param_1[1] = fVar7 * fVar8 + fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
    param_1[2] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10;
    param_1[3] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18;
    return param_1;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::CostOverLand_NodeNode
//	Appears to resize the byte buffer at this (begin at +0,
//	end at +4) to param_1 bytes: shrinking calls
//	FUN_0045ebd0, growing allocates a new block (allocator
//	tag Editor) and copies the old contents with memcpy.
//
//	INPUT:		param_1 - SP::AStarInternal::cNodeIdx
//	OUTPUT:		float
//	WARNINGS:	calls unrecovered FUN_00429300, FUN_0045ebd0, FUN_0045f2a0
//			decompiler-named parameters/locals still present
//			only the first part of the body was
//			reviewed
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::CostOverLand_NodeNode
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
// [PDB] `anonymous namespace'::CostOverLand_NodeNode
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
float __thiscall anonymous_namespace_::CostOverLand_NodeNode(SP::AStarInternal::cNodeIdx this, SP::AStarInternal::cNodeIdx param_1)

{
    int iVar1;
    void *_Src;
    void *_Dst;
    undefined1 *puVar2;
    void *local_18 [5];
    
    if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this))) {
        if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
            FUN_0045ebd0(this,param_1);
        }
        anonymous_namespace_::CostOverLand_NodeNode(local_18,this);
        FUN_0045f2a0(this,local_18);
        FUN_00429300((int *)local_18);
    }
    else {
        _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
        iVar1 = *(int *)((int)this + 4);
        _Src = *(void **)this;
        memcpy(_Dst,_Src,iVar1 - (int)_Src);
        puVar2 = (undefined1 *)((iVar1 - (int)_Src) + (int)_Dst);
        *puVar2 = 0;
        FUN_00429300(this);
        *(void **)this = _Dst;
        *(undefined1 **)((int)this + 4) = puVar2;
        *(uint *)((int)this + 8) = (int)_Dst + param_1;
    }
    return;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::CostOverLand_NodeNode
//	Copy-constructs a buffer: begin, end and capacity end
//	are zeroed, +0x10 is copied from param_1[4], and the
//	contents of [*param_1, param_1[1]) are copied in through
//	SP::cCastingManager::RecordPersistance. Returns this.
//
//	INPUT:		param_1 - SP::AStarInternal::cNodeIdx
//	OUTPUT:		float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::CostOverLand_NodeNode
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
// [PDB] `anonymous namespace'::CostOverLand_NodeNode
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
float __thiscall anonymous_namespace_::CostOverLand_NodeNode(SP::AStarInternal::cNodeIdx this, SP::AStarInternal::cNodeIdx param_1)

{
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0x10) = param_1[4];
    SP::cCastingManager::RecordPersistance(this,(void *)*param_1,param_1[1]);
    return this;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::CostOverLand_PointNode
//	Assigns the byte range [param_1, param_2) to the buffer
//	at this. When the range is longer than the current size
//	the existing part is copied and the remainder is handled
//	by a recursive call; otherwise it is copied whole and
//	the leftover tail is trimmed (FUN_0045f080). Returns
//	this.
//
//	INPUT:		param_1 - void *
//			param_2 - undefined1 *
//	OUTPUT:		int *
//	WARNINGS:	calls unrecovered FUN_0045f080
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::CostOverLand_PointNode
// [PDB] authentic signature: near_c float (const cSPVector3 *, SP::AStarInternal::cNodeIdx)
// [PDB] `anonymous namespace'::CostOverLand_PointNode
// [PDB] authentic signature: near_c float (const cSPVector3 *, SP::AStarInternal::cNodeIdx)
int * __thiscall anonymous_namespace_::CostOverLand_PointNode(void *this,void *param_1,undefined1 *param_2)

{
  uint _Size;
  
  _Size = (int)param_2 - (int)param_1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < _Size) {
    memcpy(*(void **)this,param_1,*(int *)((int)this + 4) - *(int *)this);
    anonymous_namespace_::CostOverLand_PointNode(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(*(void **)this,param_1,_Size);
    FUN_0045f080(this,(void *)(*(int *)this + _Size),*(void **)((int)this + 4));
  }
  return this;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::CostOverLand_PointNode
//	Appears to insert the byte range [param_1, param_2) into
//	the buffer at this, growing it when the capacity (+8)
//	would be exceeded.
//
//	INPUT:		param_1 - undefined1 *
//			param_2 - undefined1 *
//	OUTPUT:		int *
//	WARNINGS:	calls unrecovered FUN_00429300
//			decompiler-named parameters/locals still present
//			only the first half of the body was
//			reviewed
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::CostOverLand_PointNode
// [PDB] authentic signature: near_c float (const cSPVector3 *, SP::AStarInternal::cNodeIdx)
// [PDB] `anonymous namespace'::CostOverLand_PointNode
// [PDB] authentic signature: near_c float (const cSPVector3 *, SP::AStarInternal::cNodeIdx)
int * __thiscall anonymous_namespace_::CostOverLand_PointNode(void *this,undefined1 *param_1,undefined1 *param_2)

{
    int iVar1;
    void *_Src;
    uint *local_54;
    uint local_50;
    uint local_28;
    uint local_24;
    undefined1 *local_20;
    void *local_1c;
    uint local_18;
    undefined1 *local_14;
    uint local_10;
    int local_c;
    int local_8;
    
    if (param_1 != param_2) {
        local_8 = *(int *)((int)this + 4) - *(int *)this;
        local_c = (int)param_2 - (int)param_1;
        local_10 = (*(int *)((int)this + 8) - *(int *)this) - 1;
        if (local_10 < (uint)(local_8 + local_c)) {
            local_24 = local_8 + local_c;
            if (local_10 < 9) {
                local_50 = 8;
            }
            else {
                local_50 = local_10 * 2;
            }
            local_28 = local_50;
            if (local_50 < local_24) {
                local_54 = &local_24;
            }
            else {
                local_54 = &local_28;
            }
            local_18 = *local_54 + 1;
            local_1c = (void *)SP::cMeshSimplifier::Simplify(local_18,"Editor",0);
            iVar1 = *(int *)((int)this + 4);
            _Src = *(void **)this;
            local_14 = local_1c;
            memcpy(local_1c,_Src,iVar1 - (int)_Src);
            local_14 = (undefined1 *)((iVar1 - (int)_Src) + (int)local_1c);
            memcpy(local_14,param_1,(int)param_2 - (int)param_1);
            local_14 = (undefined1 *)(((int)param_2 - (int)param_1) + (int)local_14);
            *local_14 = 0;
            FUN_00429300(this);
            *(void **)this = local_1c;
            *(undefined1 **)((int)this + 4) = local_14;
            *(uint *)((int)this + 8) = (int)local_1c + local_18;
        }
        else {
            local_20 = param_1 + 1;
            memcpy((void *)(*(int *)((int)this + 4) + 1),local_20,(int)param_2 - (int)local_20);
            *(undefined1 *)(*(int *)((int)this + 4) + local_c) = 0;
            **(undefined1 **)((int)this + 4) = *param_1;
            *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c;
        }
    }
    return this;
}


////////////////////////////////////////////////////////////
//	anonymous_namespace_::CostOverLandAvoidCities_PointNode
//	Appears to append the skinning data of a mesh: blend
//	indices (four 16-bit values per vertex, offset by
//	param_4 * 3) to param_2 and blend weights (four floats,
//	default 1,0,0,0) to param_3. The low byte of the result
//	is 0 when the index stream is missing, 1 otherwise.
//
//	INPUT:		param_1 - int
//			param_2 - int *
//			param_3 - int *
//			param_4 - short
//	OUTPUT:		uint
//	WARNINGS:	calls unrecovered FUN_00460470, FUN_00474450, FUN_0071ddc0, FUN_0071de40
//			decompiler-named parameters/locals still present
//			name does not match the body (path cost
//			function)
//			the meaning of the stream ids and
//			formats is inferred
////////////////////////////////////////////////////////////
// [PDB] `anonymous namespace'::CostOverLandAvoidCities_PointNode
// [PDB] authentic signature: near_c float (const cSPVector3 *, SP::AStarInternal::cNodeIdx)
// [PDB] `anonymous namespace'::CostOverLandAvoidCities_PointNode
// [PDB] authentic signature: near_c float (const cSPVector3 *, SP::AStarInternal::cNodeIdx)
uint __cdecl anonymous_namespace_::CostOverLandAvoidCities_PointNode(int param_1,int *param_2,int *param_3,short param_4)

{
  undefined2 in_stack_00000012;
  int local_a0;
  char local_9c;
  char local_98;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_35;
  uint local_34;
  int local_30;
  int local_2c;
  char local_25;
  short local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  char local_d;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_1c = (int *)FUN_0071de40(param_1,1,-1,0,0xe);
  local_34 = FUN_0071ddc0(param_1,9,-1,0,0xe);
  if ((int)local_34 < 0) {
    local_34 = local_34 & 0xffffff00;
  }
  else {
    local_20 = local_34 * 0x20 + *(int *)(param_1 + 8);
    local_14 = FUN_0071ddc0(param_1,10,-1,0,0xe);
    local_18 = local_14 * 0x20 + *(int *)(param_1 + 8);
    local_d = *(int *)(local_20 + 8) == 7;
    if ((local_14 < 0) || (*(int *)(local_18 + 8) != 10)) {
      local_98 = '\0';
    }
    else {
      local_98 = '\x01';
    }
    local_25 = local_98;
    if (((local_14 < 0) || (*(int *)(local_18 + 8) < 1)) || (4 < *(int *)(local_18 + 8))) {
      local_9c = '\0';
    }
    else {
      local_9c = '\x01';
    }
    local_35 = local_9c;
    local_2c = param_2[1] - *param_2 >> 3;
    local_30 = *local_1c;
    local_c = 0;
    local_a = 0;
    local_8 = 0;
    local_6 = 0;
    operator_SP::cTribe(param_2,local_2c + local_30,(undefined4 *)&local_c);
    local_64 = 0x3f800000;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    FUN_00474450(param_3,local_2c + local_30,&local_64);
    local_3c = _param_4 * 3;
    local_24 = (short)local_3c;
    if (local_d == '\0') {
      if (local_35 == '\0') {
        local_a0 = 1;
      }
      else {
        local_a0 = *(int *)(local_18 + 8);
        local_3c = local_18;
      }
      local_50 = 0;
      while (local_50 < local_30) {
        for (local_54 = 0; local_54 < local_a0; local_54 = local_54 + 1) {
          *(short *)(*param_2 + (local_2c + local_50) * 8 + local_54 * 2) =
               *(short *)((uint)*(ushort *)(local_20 + 0x1a) * local_50 + *(int *)(local_20 + 0x14)
                         + local_54 * 2) + local_24;
          if (local_35 != '\0') {
            *(undefined4 *)((local_2c + local_50) * 0x10 + *param_3 + local_54 * 4) =
                 *(undefined4 *)
                  ((uint)*(ushort *)(local_18 + 0x1a) * local_50 + *(int *)(local_18 + 0x14) +
                  local_54 * 4);
          }
        }
        local_3c = local_50 + 1;
        local_50 = local_3c;
      }
    }
    else {
      for (local_3c = 0; local_3c < local_30; local_3c = local_3c + 1) {
        local_40 = *param_2 + (local_2c + local_3c) * 8;
        local_44 = (uint)*(ushort *)(local_20 + 0x1a) * local_3c + *(int *)(local_20 + 0x14);
        for (local_48 = 0; local_48 < 4; local_48 = local_48 + 1) {
          *(ushort *)(local_40 + local_48 * 2) = (ushort)*(byte *)(local_44 + local_48) + local_24;
        }
        if (local_25 != '\0') {
          FUN_00460470(*(uint *)(*(int *)(local_18 + 0x14) +
                                (uint)*(ushort *)(local_18 + 0x1a) * local_3c),
                       (float *)((local_2c + local_3c) * 0x10 + *param_3));
        }
      }
    }
    local_34 = CONCAT31((int3)((uint)local_3c >> 8),1);
  }
  return local_34;
}


////////////////////////////////////////////////////////////
//	eastl::uninitialized_move_start_SP::tNavigationWaypoint_SP::tNavigationWaypoint
//	Constructor-style initialisation: zeroes the
//	begin/end/capacity triples of the embedded containers
//	and runs FUN_00429360 on the string members at +0xc,
//	+0x20 and +0x34.
//
//	INPUT:		param_1 - undefined4 *
//	OUTPUT:		undefined4 *
//	WARNINGS:	calls unrecovered FUN_00429360
//			decompiler-named parameters/locals still present
//			the remaining fields were not reviewed
////////////////////////////////////////////////////////////
// [PDB] eastl::uninitialized_move_start<SP::tNavigationWaypoint *,SP::tNavigationWaypoint *>
// [PDB] authentic signature: near_c SP::tNavigationWaypoint * (SP::tNavigationWaypoint *, SP::tNavigationWaypoint *, SP::tNavigationWaypoint *)
// [PDB] eastl::uninitialized_move_start<SP::tNavigationWaypoint *,SP::tNavigationWaypoint *>
// [PDB] authentic signature: near_c SP::tNavigationWaypoint * (SP::tNavigationWaypoint *, SP::tNavigationWaypoint *, SP::tNavigationWaypoint *)
undefined4 * __fastcall eastl::uninitialized_move_start_SP::tNavigationWaypoint_SP::tNavigationWaypoint(undefined4 *param_1)

{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00429360(param_1 + 3);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    FUN_00429360(param_1 + 8);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    FUN_00429360(param_1 + 0xd);
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    return param_1;
}


////////////////////////////////////////////////////////////
//	SP::GetPathPlannerStats
//	Atomically increments the 32-bit counter at +8 (a
//	reference count) and returns the new value.
//
//	INPUT:		param_1 - int
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] SP::GetPathPlannerStats
// [PDB] authentic signature: near_c const wchar_t * (void)
// [PDB] SP::GetPathPlannerStats
// [PDB] authentic signature: near_c const wchar_t * (void)
int __fastcall __thiscall SP::GetPathPlannerStats(int param_1)

{
    int iVar1;
    int *piVar2;
    
    piVar2 = (int *)(param_1 + 8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    return iVar1 + 1;
}


////////////////////////////////////////////////////////////
//	SP::GetPathPlannerStats
//	Scalar deleting destructor: runs the destructor body
//	(FUN_004612e0) and, when bit 0 of param_1 is set, frees
//	the object (SP::cMeshSimplifier::Simplify). Returns
//	this.
//
//	INPUT:		param_1 - uint
//	OUTPUT:		undefined4 *
//	WARNINGS:	calls unrecovered FUN_004612e0
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// [PDB] SP::GetPathPlannerStats
// [PDB] authentic signature: near_c const wchar_t * (void)
// [PDB] SP::GetPathPlannerStats
// [PDB] authentic signature: near_c const wchar_t * (void)
undefined4 * __thiscall __thiscall SP::GetPathPlannerStats(void *this,uint param_1)

{
    FUN_004612e0(this);
    if ((param_1 & 1) != 0) {
        SP::cMeshSimplifier::Simplify((int)this);
    }
    return this;
}


////////////////////////////////////////////////////////////
//	eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::reserve
//	Teardown of a composite object: releases the object at
//	+0x40 through its virtual slot 1, frees the buffer at
//	+0x3c (FUN_0040f360), then tears down the members at
//	+0x28 (FUN_00473300) and +4 (FUN_004237d0).
//
//	INPUT:		param_1 - int
//	WARNINGS:	calls unrecovered FUN_0040f360, FUN_004237d0, FUN_00473300
//			decompiler-named parameters/locals still present
//			name does not match the body (vector
//			reserve)
////////////////////////////////////////////////////////////
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__pair_unsigned_int_SP__AStarInternal__cNodeIdx__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__pair_unsigned_int_SP__AStarInternal__cNodeIdx__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::reserve(int param_1)

{
    if (*(int *)(param_1 + 0x40) != 0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 4))();
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0040f360(*(undefined4 **)(param_1 + 0x3c));
    }
    FUN_00473300((uint *)(param_1 + 0x28));
    FUN_004237d0((int *)(param_1 + 4));
    return;
}


////////////////////////////////////////////////////////////
//	eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::reserve
//	Always returns DAT_015d3c30.
//
//	OUTPUT:		DAT_015d3c30
////////////////////////////////////////////////////////////
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__pair_unsigned_int_SP__AStarInternal__cNodeIdx__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__pair_unsigned_int_SP__AStarInternal__cNodeIdx__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,SP::AStarInternal::cNodeIdx>,eastl::sp_vector_allocator> *; unsigned int)
undefined1 eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::reserve(void)

{
    return DAT_015d3c30;
}


////////////////////////////////////////////////////////////
//	eastl::deque_SP::tPathPerformance_eastl::allocator_8_::push_back
//	Derives two ids from the high half of param_2 (| 0x2900
//	and | 0x2901) and forwards them with the remaining
//	arguments to FUN_0052a400.
//
//	INPUT:		param_1 - undefined4
//			param_2 - uint
//			param_3 - int *
//			param_4 - int *
//			param_5 - float *
//	WARNINGS:	calls unrecovered FUN_0052a400
//			decompiler-named parameters/locals still present
//			name does not match the body (deque
//			push_back)
////////////////////////////////////////////////////////////
// [PDB] eastl::deque<SP::tPathPerformance,eastl::allocator,8>::push_back - see headers/eastl/deque_SP__tPathPerformance_eastl__allocator_8_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<SP::tPathPerformance,eastl::allocator,8> *; const SP::tPathPerformance *)
// [PDB] eastl::deque<SP::tPathPerformance,eastl::allocator,8>::push_back - see headers/eastl/deque_SP__tPathPerformance_eastl__allocator_8_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<SP::tPathPerformance,eastl::allocator,8> *; const SP::tPathPerformance *)
void __cdecl eastl::deque_SP::tPathPerformance_eastl::allocator_8_::push_back(undefined4 param_1,uint param_2,int *param_3,int *param_4,float *param_5)

{
    FUN_0052a400(param_1,param_2 & 0xffff0000 | 0x2900,param_2 & 0xffff0000 | 0x2901,param_3,param_4,
                              param_5);
    return;
}


////////////////////////////////////////////////////////////
//	SP::cAStar::ProcessQueue
//	Appears to be a constructor-style initialisation of a
//	search object: embedded containers are zeroed, the first
//	buffer header points at the static empty buffer
//	_Src_01667bac, and FUN_00429360 runs on the string
//	members at +0x1c and +0x30.
//
//	INPUT:		param_1 - SP::cAStar *
//	WARNINGS:	calls unrecovered FUN_00429360
//			decompiler-named parameters/locals still present
//			name does not match the body
//			(ProcessQueue)
//			the last 13 lines were not reviewed
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
void __fastcall __thiscall SP::cAStar::ProcessQueue(SP::cAStar *param_1)

{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = (int)&_Src_01667bac;
    param_1[1] = *param_1;
    param_1[2] = *param_1 + 2;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    FUN_00429360(param_1 + 7);
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    FUN_00429360(param_1 + 0xc);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x1b] = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    return param_1;
}




////////////////////////////////////////////////////////////
//	SP::cAStar::ProcessQueue
//	Destructor-style teardown of a search object: the
//	element loops are empty (trivial destructors) and the
//	embedded containers at word offsets 0x24, 0x1f, 0x15,
//	0x10, 9 and 4 are released through their helpers.
//
//	INPUT:		param_1 - SP::cAStar *
//	WARNINGS:	calls unrecovered FUN_004237d0, FUN_00425990, FUN_00474f30, FUN_00474fb0
//			decompiler-named parameters/locals still present
//			name does not match the body
//			(ProcessQueue)
//			the last 3 lines were not reviewed
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
void __fastcall __thiscall SP::cAStar::ProcessQueue(SP::cAStar *param_1)

{
    uint local_4c;
    uint local_38;
    uint local_1c;
    uint local_8;
    
    for (local_8 = param_1[0x24]; local_8 < (uint)param_1[0x25]; local_8 = local_8 + 0x30) {
    }
    eastl::adjust_heap_EA::AutoRefCount_SP::cTribe_int_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(param_1 + 0x24);
    for (local_1c = param_1[0x1f]; local_1c < (uint)param_1[0x20]; local_1c = local_1c + 8) {
    }
    SP::cAStar::DrawSearchRecord(param_1 + 0x1f);
    FUN_00474fb0((uint *)(param_1 + 0x15));
    for (local_38 = param_1[0x10]; local_38 < (uint)param_1[0x11]; local_38 = local_38 + 4) {
    }
    FUN_00425990(param_1 + 0x10);
    for (local_4c = param_1[9]; local_4c < (uint)param_1[10]; local_4c = local_4c + 0x54) {
    }
    eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_256_2_0_1_::DeallocateSelf(param_1 + 9);
    FUN_00474f30((uint *)(param_1 + 4));
    FUN_004237d0(param_1);
    return;
}




////////////////////////////////////////////////////////////
//	SP::cAStar::ProcessQueue
//	Constructor-style initialisation: zeroes the
//	begin/end/capacity triples of the embedded containers;
//	FUN_00429360 runs on the string member at +0xc.
//
//	INPUT:		param_1 - SP::cAStar *
//	WARNINGS:	calls unrecovered FUN_00429360
//			decompiler-named parameters/locals still present
//			name does not match the body
//			(ProcessQueue)
//			the last 2 lines were not reviewed
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
void __fastcall __thiscall SP::cAStar::ProcessQueue(SP::cAStar *param_1)

{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00429360(param_1 + 3);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    return param_1;
}




////////////////////////////////////////////////////////////
//	SP::cAStar::ProcessQueue
//	Destructor-style teardown: the element loops are empty
//	(trivial destructors), then each embedded container
//	(word offsets 0x19, 0x14, 0xf, 0xa, ...) is released
//	through its helper.
//
//	INPUT:		param_1 - SP::cAStar *
//	WARNINGS:	calls unrecovered FUN_00425990
//			decompiler-named parameters/locals still present
//			name does not match the body
//			(ProcessQueue)
//			the last 8 lines were not reviewed
////////////////////////////////////////////////////////////
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
// [PDB] SP::cAStar::ProcessQueue - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
void __fastcall __thiscall SP::cAStar::ProcessQueue(SP::cAStar *param_1)

{
    uint local_6c;
    uint local_58;
    uint local_44;
    uint local_30;
    uint local_1c;
    uint local_8;
    
    for (local_8 = param_1[0x19]; local_8 < param_1[0x1a]; local_8 = local_8 + 4) {
    }
    FUN_00425990((int *)(param_1 + 0x19));
    for (local_1c = param_1[0x14]; local_1c < param_1[0x15]; local_1c = local_1c + 0x10) {
    }
    SP::Adjectives((int *)(param_1 + 0x14));
    for (local_30 = param_1[0xf]; local_30 < param_1[0x10]; local_30 = local_30 + 8) {
    }
    SP::cAStar::DrawSearchRecord((int *)(param_1 + 0xf));
    for (local_44 = param_1[10]; local_44 < param_1[0xb]; local_44 = local_44 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)(param_1 + 10));
    for (local_58 = param_1[5]; local_58 < param_1[6]; local_58 = local_58 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)(param_1 + 5));
    for (local_6c = *param_1; local_6c < param_1[1]; local_6c = local_6c + 4) {
    }
    FUN_00425990((int *)param_1);
    return;
}
