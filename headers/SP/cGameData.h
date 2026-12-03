#pragma once
#include "cSPVector3.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cISerializableObject.h"
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x70f7, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameDataView;
}

namespace SP {
    class cGameData : public SP::cISerializableObject, public eastl::intrusive_list_node, private EA::RefCountVTemplate_int_
    {
    public:
        cGameData(const SP::cGameData *);
        cGameData();
        virtual ~cGameData();
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        virtual void Init(SP::cGameData *);
        virtual bool8 GetIsDestroyed();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual SP::cGameData * GetGameDataOwner();
        virtual void SetGameDataOwner(SP::cGameData *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID() = 0;
        virtual EA::COM::ClassId GetClassId() = 0;
        virtual bool8 WriteSerializableObjectCheck();
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 CheckAndReplaceData();
        virtual int AddRef();
        virtual int Release();
        virtual void Shutdown();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void SetID(unsigned int);
        unsigned int GetID();
        virtual void SetPoliticalID(unsigned int);
        virtual unsigned int GetPoliticalID();
        unsigned int GetDefinitionID();
        static int GetDataCount();
        static void DumpData();
        static SP::cDataSerializerGeneric smDataSerializerListGameData_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
    private:
        bool8 mIsDestroyed;  // 0x14
        unsigned int mID;  // 0x18
        unsigned int mDefinitionID;  // 0x1c
        EA::AutoRefCount_SP__cGameData_ mpGameDataOwner;  // 0x20
        unsigned int mPoliticalID;  // 0x24
        static int sDataCount;  // static const/member (value not captured)
        static unsigned int sInstanceIDGenerator;  // static const/member (value not captured)
        SP::cGameDataView * mView;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameData) == 0x2c, "SP::cGameData size mismatch vs pre-release PDB");
}
