#pragma once
namespace SP { class cInteractionAgent; }
// Generated from App1.pdb TPI stream - type_index=0xcd6f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteraction;
}

namespace SP {
    class IsAgentActive
    {
    public:
        const SP::cInteraction * mpInteraction;  // 0x0
        bool8 mbIgnoreTimeout;  // 0x4
        IsAgentActive(const SP::cInteraction *, bool8);
        bool8 operator()(SP::cInteractionAgent *);
    };

    static_assert(sizeof(IsAgentActive) == 0x8, "SP::IsAgentActive size mismatch vs pre-release PDB");
}
