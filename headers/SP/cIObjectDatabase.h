#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cICOMSerializer; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1484, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIObjectDatabase : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::ResourceMan::Database * AsDatabase() = 0;
        virtual SP::cICOMSerializer * GetCOMSerializer() = 0;
        virtual bool8 OpenIStream(const EA::ResourceMan::Key *, SP::cIObjectDatabaseIStream * *) = 0;
        virtual bool8 CloseIStream(SP::cIObjectDatabaseIStream *) = 0;
        virtual bool8 LoadClassObjects(unsigned int) = 0;
        virtual bool8 OpenOStream(const EA::ResourceMan::Key *, SP::cIObjectDatabaseOStream * *, bool8) = 0;
        virtual bool8 CloseOStream(SP::cIObjectDatabaseOStream *) = 0;
        virtual bool8 SaveClassObjects() = 0;
        virtual bool8 HasKey(const EA::ResourceMan::Key *) = 0;
        virtual float GetPercentageCompletion() = 0;
        virtual void SetPercentageCompletion(float) = 0;
        cIObjectDatabase(const SP::cIObjectDatabase *);
        cIObjectDatabase();
        virtual ~cIObjectDatabase();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIObjectDatabase) == 0x4, "SP::cIObjectDatabase size mismatch vs pre-release PDB");
}
