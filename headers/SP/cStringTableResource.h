#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cStringTableResourceIterator; }
#include "SP/cResourceBase.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vec_d1db9e51.h"
#include "eastl/vector_wchar_t_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40a26, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringTableResource : public SP::cResourceBase
    {
    public:
        static const unsigned int kTypeId;  // static const/member (value not captured)
        static const unsigned int kGroupId;  // static const/member (value not captured)
        const wchar_t * GetCString(unsigned int);
        unsigned int GetStringCount();
        bool8 GetNextString(SP::cStringTableResourceIterator *, const wchar_t * *, unsigned int *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        eastl::vector_wchar_t_eastl__sp_vector_allocator_ mTextData;  // 0x18
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mStringOffsets;  // 0x28
    public:
        cStringTableResource(const SP::cStringTableResource *);
        cStringTableResource();
        virtual ~cStringTableResource();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStringTableResource) == 0x3c, "SP::cStringTableResource size mismatch vs pre-release PDB");
}
