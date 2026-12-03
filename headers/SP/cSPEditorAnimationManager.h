#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorAnimatedCreatureData; }
namespace SP { class cSPEditorAnimatedEventInfo; }
namespace SP { class cSPEditorAnimation; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b92d, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAnimationManager : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorAnimationManager(const SP::cSPEditorAnimationManager *);
        cSPEditorAnimationManager();
        virtual ~cSPEditorAnimationManager();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init();
        void Shutdown();
        bool8 GetAnimation(const SP::cSPEditorAnimatedEventInfo *, SP::cSPEditorAnimation *, SP::cSPEditorAnimatedCreatureData *);
    private:
        eastl::vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_ mAnimations;  // 0xc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorAnimationManager) == 0x1c, "SP::cSPEditorAnimationManager size mismatch vs pre-release PDB");
}
