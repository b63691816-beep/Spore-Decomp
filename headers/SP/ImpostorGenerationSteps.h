#pragma once
#include "SP/cAddModelBrushesStep.h"
#include "SP/cAddPlayerBrushesStep.h"
#include "SP/cGetHeightMapStep.h"
#include "SP/cLastStep.h"
#include "SP/cPostLoadPlanetInitStep.h"
#include "SP/cResetWaterLevelStep.h"
#include "SP/cSetCloudTypeStep.h"
#include "SP/cStartBrushRendering.h"
#include "SP/cWaitForBrushPaintStep.h"
#include "SP/cWaitForTerrainTexturesStep.h"
// Generated from App1.pdb TPI stream - type_index=0x57fcd, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAddModelBrushesStep;
}
namespace SP {
    class cAddPlayerBrushesStep;
}
namespace SP {
    class cGetHeightMapStep;
}
namespace SP {
    class cLastStep;
}
namespace SP {
    class cPostLoadPlanetInitStep;
}
namespace SP {
    class cResetWaterLevelStep;
}
namespace SP {
    class cSetCloudTypeStep;
}
namespace SP {
    class cStartBrushRendering;
}
namespace SP {
    class cWaitForBrushPaintStep;
}
namespace SP {
    class cWaitForTerrainTexturesStep;
}

namespace SP {
    class ImpostorGenerationSteps
    {
    public:
        SP::cWaitForTerrainTexturesStep mStep0;  // 0x0
        SP::cAddModelBrushesStep mStep1;  // 0x4
        SP::cStartBrushRendering mStep2;  // 0x10
        SP::cWaitForBrushPaintStep mStep3;  // 0x14
        SP::cGetHeightMapStep mStep4;  // 0x18
        SP::cAddPlayerBrushesStep mStep5;  // 0x1c
        SP::cStartBrushRendering mStep6;  // 0x20
        SP::cWaitForBrushPaintStep mStep7;  // 0x24
        SP::cGetHeightMapStep mStep8;  // 0x28
        SP::cResetWaterLevelStep mStep9;  // 0x2c
        SP::cPostLoadPlanetInitStep mStep10;  // 0x30
        SP::cSetCloudTypeStep mStep11;  // 0x34
        SP::cLastStep mStep12;  // 0x38
        ImpostorGenerationSteps(const SP::ImpostorGenerationSteps *);
        ImpostorGenerationSteps();
        ~ImpostorGenerationSteps();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ImpostorGenerationSteps) == 0x3c, "SP::ImpostorGenerationSteps size mismatch vs pre-release PDB");
}
