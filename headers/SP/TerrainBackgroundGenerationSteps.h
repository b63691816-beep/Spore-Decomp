#pragma once
#include "SP/cAddModelBrushesStep.h"
#include "SP/cAddModelDecalsStep.h"
#include "SP/cAddModelsAndEffectsStep.h"
#include "SP/cAddPlayerBrushesStep.h"
#include "SP/cGetHeightMapStep.h"
#include "SP/cLastStep.h"
#include "SP/cPostLoadPlanetInitStep.h"
#include "SP/cRequestStampTexturesStep.h"
#include "SP/cResetWaterLevelStep.h"
#include "SP/cSaveResourceStep.h"
#include "SP/cSetCloudTypeStep.h"
#include "SP/cStartBrushRendering.h"
#include "SP/cWaitForBrushPaintStep.h"
#include "SP/cWaitForStampTexturesStep.h"
#include "SP/cWaitForTerrainTexturesStep.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57fb2, size=0x68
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
    class cGetHeightMapStep;
}
namespace SP {
    class cLastStep;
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
    class cStartBrushRendering;
}
namespace SP {
    class cWaitForBrushPaintStep;
}
namespace SP {
    class cWaitForStampTexturesStep;
}
namespace SP {
    class cWaitForTerrainTexturesStep;
}

namespace SP {
    class TerrainBackgroundGenerationSteps
    {
    public:
        SP::cRequestStampTexturesStep mStep0;  // 0x0
        SP::cWaitForTerrainTexturesStep mStep1;  // 0x8
        SP::cAddModelBrushesStep mStep2;  // 0xc
        SP::cStartBrushRendering mStep3;  // 0x18
        SP::cWaitForBrushPaintStep mStep4;  // 0x1c
        SP::cGetHeightMapStep mStep5;  // 0x20
        SP::cWaitForStampTexturesStep mStep6;  // 0x24
        SP::cAddModelDecalsStep mStep7;  // 0x30
        SP::cAddPlayerBrushesStep mStep8;  // 0x34
        SP::cWaitForBrushPaintStep mStep9;  // 0x38
        SP::cGetHeightMapStep mStep10;  // 0x3c
        SP::cResetWaterLevelStep mStep11;  // 0x40
        SP::cPostLoadPlanetInitStep mStep12;  // 0x44
        SP::cAddModelsAndEffectsStep mStep13;  // 0x48
        SP::cSetCloudTypeStep mStep15;  // 0x4c
        SP::cSaveResourceStep mStep14;  // 0x50
        SP::cLastStep mStep16;  // 0x54
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mModelFootprintStampTextures;  // 0x58
        TerrainBackgroundGenerationSteps(const SP::TerrainBackgroundGenerationSteps *);
        TerrainBackgroundGenerationSteps();
        ~TerrainBackgroundGenerationSteps();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TerrainBackgroundGenerationSteps) == 0x68, "SP::TerrainBackgroundGenerationSteps size mismatch vs pre-release PDB");
}
