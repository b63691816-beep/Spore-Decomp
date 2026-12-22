#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "SP/cUICard.h"
// Generated from App1.pdb TPI stream - type_index=0x1c110, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUIBadgeCard : public SP::cUICard
    {
    public:
        cUIBadgeCard(const SP::cUIBadgeCard *);
        cUIBadgeCard();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void DoExpand();
        virtual void DoCollapse();
        void Init(unsigned int, bool8);
        void UpdateDetails();
        unsigned int GetBadgeKey();
    protected:
        unsigned int mBadgeKey;  // 0x7c
    public:
        virtual ~cUIBadgeCard();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUIBadgeCard) == 0x80, "SP::cUIBadgeCard size mismatch vs pre-release PDB");
}
