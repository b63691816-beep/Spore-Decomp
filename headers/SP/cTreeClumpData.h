#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/cTreeData.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0xc8da, size=0x16e8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cTreeClumpData
    {
    public:
        cSPVector3 mPosition;  // 0x0
        float mRadius;  // 0xc
        unsigned int mSeqId;  // 0x10
        int mMaxLargeTreeFruit;  // 0x14
        int mMaxMediumTreeFruit;  // 0x18
        int mMaxSmallTreeFruit;  // 0x1c
        spstl::sp_fixed_vector<SP::cTreeData,16> mLargeTrees;  // 0x20
        spstl::sp_fixed_vector<SP::cTreeData,16> mMediumTrees;  // 0x7b8
        spstl::sp_fixed_vector<SP::cTreeData,16> mSmallTrees;  // 0xf50
        static SP::cDataSerializerGeneric smDataSerializerListcTreeClumpData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        int GetMaxFruitCount(unsigned int);
        cTreeClumpData(const SP::cTreeClumpData *);
        cTreeClumpData();
        ~cTreeClumpData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTreeClumpData) == 0x16e8, "SP::cTreeClumpData size mismatch vs pre-release PDB");
}
