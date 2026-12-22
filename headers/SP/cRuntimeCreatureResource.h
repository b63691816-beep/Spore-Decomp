#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cSerializedEditorModel.h"
#include "SP/cResourceBase.h"
#include "eastl/vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x17e87, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSerializedEditorModel;
}

namespace SP {
    class cRuntimeCreatureResource : public SP::cResourceBase
    {
    public:
        enum tCreatureFlags {
            kCreatureIgnoreGait = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cRuntimeCreatureResource(const SP::cRuntimeCreatureResource *);
        cRuntimeCreatureResource();
        virtual ~cRuntimeCreatureResource();
        SP::cSerializedEditorModel mModel;  // 0x18
        eastl::vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_ mBlocks;  // 0x5c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mCapCodes;  // 0x6c
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mCapValues;  // 0x7c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mDeformIDs;  // 0x8c
        eastl::vector_float_eastl__sp_vector_allocator_ mDeformValues;  // 0x9c
        unsigned int mFlags;  // 0xac
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRuntimeCreatureResource) == 0xb0, "SP::cRuntimeCreatureResource size mismatch vs pre-release PDB");
}
