#pragma once
#include "SP/eRelationshipStatus.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x22db0, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIAnimator;

namespace SP {
    class cSPUIRelationshipStrip : public EA::RefCountVTemplate_int_
    {
    public:
        enum eCommandIDs {
            kRelationshipRoot = -190540048,
            kRelationshipHolder = 330706980,
            kProgressCursor = 85676392,
        };
        enum eAnimationType {
            kMoveAnimation = 0,
        };
        cSPUIRelationshipStrip(const SP::cSPUIRelationshipStrip *);
        cSPUIRelationshipStrip();
        virtual ~cSPUIRelationshipStrip();
        void Init(EA::UTFWin::IWindow *);
        void Shutdown();
        void Update();
        void SetRelationship(float, bool8, bool8);
        void SetRelationship(SP::eRelationshipStatus, float, bool8, bool8);
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x8
        cSPUIAnimator * mpAnimator;  // 0xc
        float mPercentFull;  // 0x10
        float mVeryBadValue;  // 0x14
        float mBadValue;  // 0x18
        float mNeutralValue;  // 0x1c
        float mGoodValue;  // 0x20
        float mVeryGoodValue;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIRelationshipStrip) == 0x28, "SP::cSPUIRelationshipStrip size mismatch vs pre-release PDB");
}
