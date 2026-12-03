#pragma once
#include "cSPVector2.h"
#include "SP/tMapType.h"
namespace SP { class cTerrainMapBase; }
#include "EA/AutoRefCount_SP__cTerrainMapBase_.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x6408, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHeightRanges;
}
class cSPVector2;

namespace SP {
    class cTerrainMapSet : public EA::RefCountTemplate_int_
    {
    public:
        cTerrainMapSet(const SP::cTerrainMapSet *);
        cTerrainMapSet();
        virtual ~cTerrainMapSet();
        void Init();
        void Shutdown();
        const SP::cTerrainMapBase * GetMap(SP::tMapType) const;
        SP::cTerrainMapBase * GetMap(SP::tMapType);
        float GetHeightAt(const cSPVector3 *);
        float GetNormalizedHeightAt(const cSPVector3 *);
        cSPVector3 GetNormalAt(const cSPVector3 *);
        float GetAbsoluteWaterHeight();
        float GetAbsoluteDynamicWaterHeight();
        float GetAbsoluteBeachHeight();
        float GetScaledWaterHeight();
        float GetScaledDynamicWaterHeight();
        float GetScaledBeachHeight();
        float GetRadius();
        float GetMaxHeight();
        float GetWaterHeight();
        float GetDynamicWaterHeight();
        float GetBeachHeight();
        float GetMinCliffGradient();
        float GetMaxCliffGradient();
        void GetHeightRange(int, int, int, int, float *, float *);
        cSPVector2 GetHeightRange();
        void GetAbsoluteHeightRange(int, int, int, int, float *, float *);
        SP::cHeightRanges * GetHeightRanges();
        void RegisterMap(SP::tMapType, SP::cTerrainMapBase *);
        void SetRadius(float);
        void SetMaxHeight(float);
        void SetWaterHeight(float);
        void SetWaterDelta(float);
        void SetBeachHeight(float);
        void SetCliffGradients(float, float);
        void SetHeightRange(const cSPVector2 *);
    protected:
        EA::AutoRefCount_SP__cTerrainMapBase_ mMaps[11];  // 0x8  (was [44] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTerrainMapBase_)=4)
        float mRadius;  // 0x34
        float mMaxHeight;  // 0x38
        float mWaterHeight;  // 0x3c
        float mWaterDelta;  // 0x40
        float mBeachHeight;  // 0x44
        float mMinCliffGradient;  // 0x48
        float mMaxCliffGradient;  // 0x4c
        cSPVector2 mHeightRange;  // 0x50
        SP::cHeightRanges * mHeightRanges;  // 0x58
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapSet) == 0x5c, "SP::cTerrainMapSet size mismatch vs pre-release PDB");
}
