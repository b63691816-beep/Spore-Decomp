#pragma once
#include "EA/Swarm/cDescription.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x23daa, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainBrushDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 2,
            kMinVersion = 2,
        };
        enum tKernelTypes {
            kKernelNone = 0,
            kKernelSmooth = 1,
            kKernelMedian = 2,
            kKernelLowPass1 = 3,
            kKernelLowPass2 = 4,
            kKernelLowPass3 = 5,
            kKernelLowPass4 = 6,
            kKernelLowPass5 = 7,
            kKernelHighPass1 = 8,
            kKernelHighPass2 = 9,
            kKernelHighPass3 = 10,
            kKernelHighPass4 = 11,
            kKernelEdge1 = 12,
            kKernelEdge2 = 13,
            kKernelEdge3 = 14,
            kKernelAdd = 15,
            kKernelSubtract = 16,
            kKernelFractal = 17,
            kKernelWindErosion = 18,
            kKernelWaterErosion = 19,
            kKernelLevel = 20,
            kMaxKernelTypes = 21,
        };
        enum tKernelOps {
            kKernelOpDefault = 0,
            kKernelOpReplace = 1,
            kKernelOpAdd = 2,
            kKernelOpAverage = 3,
            kMaxKernelOps = 4,
        };
        enum tFallOffOps {
            kFallOffOpDisabled = 0,
            kFallOffOpEnabled = 1,
            kMaxFallOffOps = 2,
        };
        enum tCondOps {
            kCondOpNone = 0,
            kCondOpLess = 1,
            kCondOpGreater = 2,
            kCondOpBetween = 3,
            kMaxCondOpOps = 4,
        };
        rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x8
        uint64 mTexture;  // 0x18
        unsigned char mDrawMode;  // 0x20
        bool8 mDoGaussian;  // 0x21
        float mGaussianSlope;  // 0x24
        float mLifetime;  // 0x28
        eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x2c
        eastl::vector_float_eastl__sp_vector_allocator_ mIntensityCurve;  // 0x3c
        bool8 mWaterLevelIsZero;  // 0x4c
        float mIntensityVary;  // 0x50
        float mSizeVary;  // 0x54
        float mRotationVary;  // 0x58
        rw::math::fpu::Vector2Template_float_0_ mTextureOffset;  // 0x5c
        float mLevelValue;  // 0x64
        float mLevelVary;  // 0x68
        float mLevelRangeValue1;  // 0x6c
        float mLevelRangeValue2;  // 0x70
        float mImprintsPerSecond;  // 0x74
        bool8 mDoFiltering;  // 0x78
        bool8 mFilterGlobal;  // 0x79
        unsigned char mKernelType;  // 0x7a
        unsigned char mKernelOp;  // 0x7b
        float mDeltaAmount;  // 0x7c
        eastl::vector_float_eastl__sp_vector_allocator_ mSpacingCurve;  // 0x80
        float mSpacingVary;  // 0x90
        unsigned char mCondOp;  // 0x94
        float mCondN1;  // 0x98
        float mCondN2;  // 0x9c
        unsigned char mFallOffOp;  // 0xa0
        float mFallOffN1;  // 0xa4
        float mFallOffN2;  // 0xa8
        unsigned char mGradientCondOp;  // 0xac
        float mGradientCondN1;  // 0xb0
        float mGradientCondN2;  // 0xb4
        unsigned char mGradientFallOffOp;  // 0xb8
        float mGradientFallOffN1;  // 0xbc
        float mGradientFallOffN2;  // 0xc0
        bool8 mDoCubeMap;  // 0xc4
        rw::math::fpu::Vector3Template_float_0_ mRot;  // 0xc8
        rw::math::fpu::Vector3Template_float_0_ mRotVary;  // 0xd4
        bool8 mRibbonBrush;  // 0xe0
        int mRibbonNumTiles;  // 0xe4
        int mRibbonNumSteps;  // 0xe8
        int mRibbonNumStrips;  // 0xec
        int mRibbonNumSkip;  // 0xf0
        bool8 mRibbonCap;  // 0xf4
        cTerrainBrushDescription(const SP::cTerrainBrushDescription *);
        cTerrainBrushDescription();
        virtual ~cTerrainBrushDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainBrushDescription) == 0xf8, "SP::cTerrainBrushDescription size mismatch vs pre-release PDB");
}
