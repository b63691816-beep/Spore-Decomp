#pragma once
namespace SP { class cSPCreatureBase; }
// Extracted from SP::cDamageDisplay::cAttackerStats (nested class) to break circular include.
// SP/cDamageDisplay.h includes an eastl container of this type before cDamageDisplay is fully parsed.
// The `using cAttackerStats = SP::cDamageDisplay_cAttackerStats;` alias in SP/cDamageDisplay.h preserves the original nested-name spelling.
namespace SP {
    class cDamageDisplay_cAttackerStats
    {
    public:
        float averageDamage;  // 0x0
        float totalDamage;  // 0x4
        float lastDamage;  // 0x8
        double startTime;  // 0x10
        double lastAttackTime;  // 0x18
        unsigned int lastAttackIdx;  // 0x20
        SP::cSPCreatureBase * pCreature;  // 0x24
    };
}
