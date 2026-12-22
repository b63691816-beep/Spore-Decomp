#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionTarget; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class deque_EA__AutoRefCount_SP__cInteraction__eastl__allocator_64_; }
namespace eastl { class deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_; }
namespace eastl { class vector_SP__cInteraction_const___eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "SP/cInteraction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/deque_EA__AutoRefCount_SP__cInteraction__eastl__allocator_64_.h"
#include "eastl/deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_.h"
#include "eastl/vector_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xcc58, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum eInteractionTransition {
            kHardTransition = 0,
            kSoftTransition = 1,
        };
        cInteractionAgent(const SP::cInteractionAgent *);
        cInteractionAgent();
        virtual ~cInteractionAgent();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual SP::cInteraction * CallInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual SP::cInteraction * CallSubInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        void SetWantsAutonomy(bool8);
        bool8 WantsAutonomy();
        virtual bool8 SetEngaged(bool8);
        virtual bool8 IsEngaged();
        virtual bool8 IsInteracting();
        virtual SP::cInteraction * GetActiveInteraction();
        virtual unsigned int GetActiveInteractionID();
        virtual SP::cInteraction * GetPrimaryInteraction();
        virtual unsigned int GetPrimaryInteractionID();
        virtual void PopInteraction(SP::cInteraction *);
        virtual void PopAllInteractions();
        virtual int GetNumStackedInteractions();
        virtual bool8 PushInteraction(SP::cInteraction *, SP::cInteractionTarget *);
        virtual bool8 PopAllAndPushInteraction(SP::cInteraction *, SP::cInteractionTarget *);
        virtual void JoinLiveInteraction(SP::cInteraction *);
        virtual void ToggleDebugDisplayStatus();
        virtual void SetDebugDisplayStatus(bool8);
        virtual bool8 GetDebugDisplayStatus();
        virtual void GetTransitionDebugString(eastl::basic_string_char_eastl__allocator_ *);
        virtual void GetInteractionStackDebugString(eastl::basic_string_char_eastl__allocator_ *);
        virtual int Release() = 0;
        virtual int AddRef() = 0;
        virtual const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ * GetInteractionVector() = 0;
        void UpdateBehaviorDebug();
        const eastl::deque_EA__AutoRefCount_SP__cInteraction__eastl__allocator_64_ * GetDebugInteractionDeque();
        const eastl::deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ * GetDebugInteractionTransitionDeque();
        void AddDebugMessage(const char *);
        void AddDebugMessage(const eastl::basic_string_char_eastl__allocator_ *);
        bool8 mbDisplayDebugInfo;  // 0x4
    private:
        eastl::deque_eastl__basic_string_char_eastl__allocator__eastl__allocator_16_ mDebugInteractionTransitionDeque;  // 0x8
        eastl::deque_EA__AutoRefCount_SP__cInteraction__eastl__allocator_64_ mDebugInteractionDeque;  // 0x34
        SP::cInteractionAgent::eInteractionTransition currentTransitionType;  // 0x60
        bool8 mbEngaged;  // 0x64
        bool8 mAutonomy;  // 0x65
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteractionAgent) == 0x68, "SP::cInteractionAgent size mismatch vs pre-release PDB");
}
