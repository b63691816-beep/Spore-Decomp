#pragma once
#include "SP/cAddModelBrushesStep.h"
#include "SP/cAddModelDecalsStep.h"
#include "SP/cAddModelsAndEffectsStep.h"
#include "SP/cAddPlayerBrushesStep.h"
#include "SP/cClearRenderingToHeightMapStep.h"
#include "SP/cClearStallOnBrushTextureStep.h"
#include "SP/cGetHeightMapStep.h"
#include "SP/cLastStep.h"
#include "SP/cLoadStampTexturesNowStep.h"
#include "SP/cLoadTerrainTexturesNowStep.h"
#include "SP/cPostLoadPlanetInitStep.h"
#include "SP/cRequestStampTexturesStep.h"
#include "SP/cResetWaterLevelStep.h"
#include "SP/cSaveResourceStep.h"
#include "SP/cSetCloudTypeStep.h"
#include "SP/cSetRenderingToHeightMapStep.h"
#include "SP/cSetStallOnBrushTextureStep.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57fc3, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAddModelBrushesStep;
}
namespace SP {
    class cAddModelDecalsStep;
}
namespace SP {
    class cAddModelsAndEffectsStep;
}
namespace SP {
    class cAddPlayerBrushesStep;
}
namespace SP {
    class cClearRenderingToHeightMapStep;
}
namespace SP {
    class cClearStallOnBrushTextureStep;
}
namespace SP {
    class cGetHeightMapStep;
}
namespace SP {
    class cLastStep;
}
namespace SP {
    class cLoadStampTexturesNowStep;
}
namespace SP {
    class cLoadTerrainTexturesNowStep;
}
namespace SP {
    class cPostLoadPlanetInitStep;
}
namespace SP {
    class cRequestStampTexturesStep;
}
namespace SP {
    class cResetWaterLevelStep;
}
namespace SP {
    class cSaveResourceStep;
}
namespace SP {
    class cSetCloudTypeStep;
}
namespace SP {
    class cSetRenderingToHeightMapStep;
}
namespace SP {
    class cSetStallOnBrushTextureStep;
}

namespace SP {
    class TerrainForegroundGenerationSteps
    {
    public:
        SP::cSetStallOnBrushTextureStep mStep0;  // 0x0
        SP::cRequestStampTexturesStep mStep1;  // 0x4
        SP::cLoadTerrainTexturesNowStep mStep2;  // 0xc
        SP::cAddModelBrushesStep mStep3;  // 0x10
        SP::cGetHeightMapStep mStep4;  // 0x1c
        SP::cSetRenderingToHeightMapStep mDebug0;  // 0x20
        SP::cLoadStampTexturesNowStep mStep5;  // 0x24
        SP::cAddModelDecalsStep mStep6;  // 0x2c
        SP::cAddPlayerBrushesStep mStep7;  // 0x30
        SP::cClearRenderingToHeightMapStep mDebug1;  // 0x34
        SP::cGetHeightMapStep mStep8;  // 0x38
        SP::cResetWaterLevelStep mStep9;  // 0x3c
        SP::cPostLoadPlanetInitStep mStep10;  // 0x40
        SP::cAddModelsAndEffectsStep mStep11;  // 0x44
        SP::cSetCloudTypeStep mStep13;  // 0x48
        SP::cSaveResourceStep mStep12;  // 0x4c
        SP::cClearStallOnBrushTextureStep mStep14;  // 0x50
        SP::cLastStep mStep15;  // 0x54
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mModelFootprintStampTextures;  // 0x58
        TerrainForegroundGenerationSteps(const SP::TerrainForegroundGenerationSteps *);
        TerrainForegroundGenerationSteps();
        void SetTimerDest(unsigned int *, float *);
        ~TerrainForegroundGenerationSteps();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TerrainForegroundGenerationSteps) == 0x68, "SP::TerrainForegroundGenerationSteps size mismatch vs pre-release PDB");
}
