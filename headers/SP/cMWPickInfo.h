#pragma once
namespace SP { class cMWModel; }
#include "eastl/bitset_32_.h"
// Generated from App1.pdb TPI stream - type_index=0x89c7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWPickInfo
    {
    public:
        enum tLevel {
            kLevelBoundingSphere = 0,
            kLevelBoundingBox = 1,
            kLevelHullTriangle = 2,
            kLevelMeshCluster = 3,
            kLevelMeshTriangle = 4,
            kMaxLevels = 5,
        };
        enum tFlags {
            kFlagNone = 0,
            kFlagModelDependent = 1,
            kFlagVisualScale = 2,
        };
        eastl::bitset_32_ mIncludedGroups;  // 0x0
        eastl::bitset_32_ mExcludedGroups;  // 0x4
        bool8 (__near_c *mFilter)(SP::cMWModel *);  // 0x8
        unsigned char mLevel;  // 0xc
        unsigned char mFlags;  // 0xd
        cMWPickInfo(eastl::bitset_32_, eastl::bitset_32_, bool8 (__near_c *)(SP::cMWModel *), SP::cMWPickInfo::tLevel, unsigned char);
        cMWPickInfo(SP::cMWPickInfo::tLevel, unsigned char);
        cMWPickInfo();
    };

    static_assert(sizeof(cMWPickInfo) == 0x10, "SP::cMWPickInfo size mismatch vs pre-release PDB");
}
