#pragma once
#include "SP/eModelType.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_; }
#include "eastl/less_enum_SP__eModelType_.h"
#include "eastl/map_enum_SP__eModelType_EA__ResourceMan__Key_eastl__less_enum_SP__eModelType__eastl__allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d555, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCultureSet
    {
    public:
        cCultureSet(const SP::cCultureSet *);
        cCultureSet();
        static SP::cDataSerializerGeneric smDataSerializerListcCultureSet_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 HasModelTypeKey(SP::eModelType);
        const EA::ResourceMan::Key * GetModelTypeKey(SP::eModelType);
        void SetModelTypeKey(SP::eModelType, const EA::ResourceMan::Key *);
        void ZeroModelTypeMap();
        void ResetModelTypeMap();
        bool8 IsEmpty();
        void SelectModelTypeKey(SP::eModelType);
    private:
        void GetMatchTarget(SP::eModelType, EA::ResourceMan::Key *);
        void GetSpaceVehicle(eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *, const unsigned int, EA::ResourceMan::Key *);
        eastl::map_enum_SP__eModelType_EA__ResourceMan__Key_eastl__less_enum_SP__eModelType__eastl__allocator_ mModelTypeToKeyMap;  // 0x0
    public:
        ~cCultureSet();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCultureSet) == 0x1c, "SP::cCultureSet size mismatch vs pre-release PDB");
}
