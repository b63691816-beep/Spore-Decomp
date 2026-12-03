#pragma once
// Extracted from SP/cSocialBand.h (Fix#41: nested enum dumped inline,
// but eastl vector wrappers for it are #included before the owner class body).

namespace SP {
    enum cSocialBand_eBandSections {
        kUnassignedSection = 0,
        kCenterSection = 1,
        kRightSection = 2,
        kLeftSection = 3,
        kDancerSection = 4,
        kAudienceSection = 5,
        kNumBandSections = 6,
    };
}
