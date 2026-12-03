#pragma once
// Extracted from SP::SP::cEmpireGrowthSim (nested class) to break circular include.
// SP/cEmpireGrowthSim.h includes an eastl container of this type before cEmpireGrowthSim is fully parsed.
// The `using Rule = SP::cEmpireGrowthSim_Rule;` alias in SP/cEmpireGrowthSim.h preserves the original nested-name spelling.
namespace SP {
    class cEmpireGrowthSim_Rule
    {
    public:
        float baseValue;  // 0x0
        float weights[40];  // 0x4
        cEmpireGrowthSim_Rule();
    };
}
