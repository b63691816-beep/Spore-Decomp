#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "SP/cShaderDataMaterialParams.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c392, size=0x134
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
namespace SP {
    class cAppModeModelViewer;
}
namespace SP {
    class cShaderDataMaterialParams;
}

namespace SP {
    class cModelCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    public:
        enum tArgFlags {
            kFlagLoadMWModel = 0,
            kFlagAddMWModel = 1,
            kFlagEditMWModel = 2,
            kFlagLoadMWModelGroup = 3,
            kFlagArray = 4,
            kFlagSetPosition = 5,
            kFlagSetHighlight = 6,
            kFlagSetColour = 7,
            kFlagSetTexture = 8,
            kFlagSetUVType = 9,
            kFlagSetMaterialParams = 10,
            kFlagListAnimIDs = 11,
            kFlagListRegions = 12,
            kFlagSetEffectsRunning = 13,
            kFlagSetEffectsColour = 14,
            kFlagUpdatePickMesh = 15,
            kFlagSplitTest = 16,
            kFlagMultiBlend = 17,
        };
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        const char * mModelName;  // 0xc0
        const char * mMaterialName;  // 0xc4
        const char * mTextureName;  // 0xc8
        int mRegion;  // 0xcc
        int mNumModels;  // 0xd0
        int mModelType;  // 0xd4
        rw::math::fpu::Vector4Template_float_0_ mRGBA;  // 0xd8
        rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0xe8
        eastl::vector_float_eastl__sp_vector_allocator_ mShaderData;  // 0xf4
        int mUVType;  // 0x104
        bool8 mVisible;  // 0x108
        bool8 mIdentityOn;  // 0x109
        bool8 mInWorld;  // 0x10a
        int mLOD;  // 0x10c
        bool8 mEffectsActive;  // 0x110
        unsigned int mEffectsID;  // 0x114
        int mHighlightType;  // 0x118
        SP::cShaderDataMaterialParams mMaterialParams;  // 0x11c
        SP::cAppModeModelViewer * mOwner;  // 0x130
        cModelCheat(SP::cAppModeModelViewer *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual ~cModelCheat();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModelCheat) == 0x134, "SP::cModelCheat size mismatch vs pre-release PDB");
}
