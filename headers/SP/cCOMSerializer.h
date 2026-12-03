#pragma once
#include "EA/AutoRefCount_SP__cISerializableObject_.h"
#include "SP/cCOMSerializer_cClassInfo.h"
#include "SP/cCOMSerializer_cIDInfo.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Record; }}
namespace SP { class cIObjectDatabase; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cISerializableObject; }
#include "SP/cICOMSerializer.h"
#include "EA/AutoRefCount_SP__cIObjectDatabase_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2743c, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/map_unsigned_int_SP__cCOMSerializer__cClassInfo_eastl__less_unsigned_int__eastl__allocator_.h"
namespace SP {
class cCOMSerializer : public EA::RefCountVTemplate_int_, public SP::cICOMSerializer
    {
    public:
        typedef SP::cCOMSerializer_cIDInfo cIDInfo;
        typedef SP::cCOMSerializer_cClassInfo cClassInfo;
        cCOMSerializer(const SP::cCOMSerializer *);
        cCOMSerializer();
        virtual ~cCOMSerializer();
        virtual bool8 Open(SP::cIObjectDatabase *, int);
        virtual bool8 Close();
        virtual int GetMode();
        virtual bool8 LoadClassObjects(unsigned int);
        virtual bool8 SaveClassObjects();
        virtual bool8 WriteSerializableObject(SP::cIObjectDatabaseOStream *, const SP::cISerializableObject *);
        virtual bool8 ReadSerializableObject(SP::cIObjectDatabaseIStream *, SP::cISerializableObject * *, bool8);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
    protected:
        bool8 GetCRC(EA::ResourceMan::Record *, unsigned int, unsigned int *);
        void reset();
        bool8 isOpen();
        bool8 onSetSPSerializable(const SP::cISerializableObject *, unsigned int, unsigned int);
        bool8 onGetSPSerializable(SP::cISerializableObject * *, unsigned int, unsigned int);
        bool8 loadSingleObject(SP::cISerializableObject *, unsigned int, unsigned int);
        bool8 mbBusyWritingClassObjects;  // 0xc
        eastl::map_unsigned_int_SP__cCOMSerializer__cClassInfo_eastl__less_unsigned_int__eastl__allocator_ mClassIDMapForWriting;  // 0x10
        eastl::map_unsigned_int_SP__cCOMSerializer__cClassInfo_eastl__less_unsigned_int__eastl__allocator_ mClassIDMap;  // 0x2c
        int mMode;  // 0x48
        int mTotalSerializableCount;  // 0x4c
        bool8 mbClassObjectsLoaded;  // 0x50
        bool8 mbClassObjectsSaved;  // 0x51
        EA::AutoRefCount_SP__cIObjectDatabase_ mpDatabase;  // 0x54
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mCRCDataBuffer;  // 0x58
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCOMSerializer) == 0x68, "SP::cCOMSerializer size mismatch vs pre-release PDB");
}
