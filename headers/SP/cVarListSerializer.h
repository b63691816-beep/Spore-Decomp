#pragma once
#include "SP/cDataSerializationInfo.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x154b, size=0xa14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializationInfo;
}
namespace SP {
    class cDataSerializerGeneric;
}

namespace SP {
    class cVarListSerializer
    {
    public:
        enum __unnamed {
            kMaxInfoCount = 128,
            kSignature = 27790630,
        };
        cVarListSerializer(const void *, SP::cDataSerializerGeneric *, unsigned int);
        void Init(const void *, SP::cDataSerializerGeneric *, unsigned int);
        bool8 Serialize(SP::cIObjectDatabaseIStream *);
        bool8 Serialize(SP::cIObjectDatabaseOStream *);
        int GetFields(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        bool8 WasVariableSerialized(unsigned int);
        unsigned int GetSerializableVarCount();
        unsigned int GetSerializedVarCount();
    private:
        SP::cDataSerializationInfo mDataSerializationInfos[128];  // 0x0  (was [2560] in PDB dump: dim was bytes, sizeof(SP::cDataSerializationInfo)=20)
        int mSerializableVarCount;  // 0xa00
        int mSerializedVarCount;  // 0xa04
        unsigned int mSignature;  // 0xa08
        void * mpObject;  // 0xa0c
        SP::cDataSerializerGeneric * mpSerializerList;  // 0xa10
        void apply_default_values();
    };

    static_assert(sizeof(cVarListSerializer) == 0xa14, "SP::cVarListSerializer size mismatch vs pre-release PDB");
}
