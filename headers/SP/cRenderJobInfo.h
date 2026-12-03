#pragma once
// Generated from App1.pdb TPI stream - type_index=0x647b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class IMessageRC;
    }
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cRenderJobInfo
    {
    public:
        int mLength;  // 0x0
        unsigned int mFlags;  // 0x4
        bool8 mPostMessages;  // 0x8
        unsigned int mStartMessageID;  // 0xc
        EA::Messaging::IMessageRC * mStartMessage;  // 0x10
        unsigned int mEndMessageID;  // 0x14
        EA::Messaging::IMessageRC * mEndMessage;  // 0x18
        SP::cViewer * mOverrideViewers[4];  // 0x1c  (was [16] in PDB dump: dim was bytes, sizeof(SP::cViewer *)=4)
        cRenderJobInfo();
    };

    static_assert(sizeof(cRenderJobInfo) == 0x2c, "SP::cRenderJobInfo size mismatch vs pre-release PDB");
}
