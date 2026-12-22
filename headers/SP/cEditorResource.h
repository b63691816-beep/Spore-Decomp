#pragma once
#include "SP/eModelType.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cSerializedEditorModel.h"
namespace EA { namespace ResourceMan { class Key; }}
#include "SP/cResourceBase.h"
#include "eastl/bitset_128_.h"
#include "eastl/fixed_vector_int_16_1_.h"
#include "eastl/vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11cf0, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSerializedEditorModel;
}

namespace SP {
    class cEditorResource : public SP::cResourceBase
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cEditorResource(const SP::cEditorResource *);
        cEditorResource();
        virtual ~cEditorResource();
        SP::cSerializedEditorModel mModel;  // 0x18
        eastl::vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_ mBlocks;  // 0x5c
        eastl::fixed_vector_int_16_1_ mRequiredPacks;  // 0x6c
        SP::eModelType GetModelType();
        void UpgradeParts();
        void SubstitutePart(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        bool8 CanLoadResource();
        eastl::bitset_128_ GetValidity(eastl::bitset_128_, bool8);
        eastl::bitset_128_ GetValidity(bool8);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorResource) == 0xc0, "SP::cEditorResource size mismatch vs pre-release PDB");
}
