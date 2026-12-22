#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
#include "SP/cInteraction.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x227c8, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMonolithReaction;
}
class cSPVector3;

namespace SP {
    class cAnimalFeedbackBehavior : public SP::cInteraction
    {
    public:
        cAnimalFeedbackBehavior(const SP::cAnimalFeedbackBehavior *);
        cAnimalFeedbackBehavior();
        virtual ~cAnimalFeedbackBehavior();
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual bool8 AddTarget(SP::cInteractionTarget *);
        virtual SP::cInteraction::eActionResults Action();
        virtual SP::cInteractionAgent * GetAgent();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        virtual bool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual unsigned int GetInteractionID();
        SP::cMonolithReaction * mpMonolithReaction;  // 0x6c
        cSPVector3 mCenter;  // 0x70
        float mRadius;  // 0x7c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAnimalFeedbackBehavior) == 0x80, "SP::cAnimalFeedbackBehavior size mismatch vs pre-release PDB");
}
