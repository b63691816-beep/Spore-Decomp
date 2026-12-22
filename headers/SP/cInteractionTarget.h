#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cInteraction; }
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInteraction__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x790f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionTarget
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cInteractionTarget(const SP::cInteractionTarget *);
        cInteractionTarget();
        virtual ~cInteractionTarget();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void RemoveInteraction(SP::cInteraction *);
        virtual void AddInteraction(SP::cInteraction *);
        int GetTargetInteractionCountForType(unsigned int);
        virtual void Shutdown();
        virtual int Release() = 0;
        virtual int AddRef() = 0;
    protected:
        int GetNumberOfRunningInteractions();
    private:
        eastl::vector_EA__AutoRefCount_SP__cInteraction__eastl__sp_vector_allocator_ mRunningInteractions;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteractionTarget) == 0x14, "SP::cInteractionTarget size mismatch vs pre-release PDB");
}
