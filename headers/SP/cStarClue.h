#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/eStarClueType.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cStarRecord_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x115a3, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eStarClueType;
}

namespace SP {
    class cStarClue
    {
    public:
        static const int kNumLandmarkStars;  // static const/member (value not captured)
        SP::eStarClueType mType;  // 0x0
        float mDistance;  // 0x4
        eastl::vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_ mLandmarkTypes;  // 0x8
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mLandmarkStars;  // 0x18
        static const float kDistanceRangeRadius;  // static const/member (value not captured)
        cStarClue(const SP::cStarClue *);
        cStarClue();
        static SP::cDataSerializerGeneric smDataSerializerListStarClue_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        ~cStarClue();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStarClue) == 0x28, "SP::cStarClue size mismatch vs pre-release PDB");
}
