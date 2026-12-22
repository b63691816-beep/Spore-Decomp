#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceInventoryItem; }
#include "SP/cSPSpaceInventoryItem.h"
// Generated from App1.pdb TPI stream - type_index=0x15798, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesProfile;
}

namespace SP {
    class cSPAnimalCargoInfo : public SP::cSPSpaceInventoryItem
    {
    public:
        cSPAnimalCargoInfo(const SP::cSPAnimalCargoInfo *);
        cSPAnimalCargoInfo();
        virtual ~cSPAnimalCargoInfo();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void Clone(SP::cSPSpaceInventoryItem * *);
        virtual const wchar_t * GetName();
        const EA::ResourceMan::Key * GetSpeciesID();
        bool8 IsHerbivore();
        bool8 IsCarnivore();
        static SP::cDataSerializerGeneric smDataSerializerListAnimalCargoInfo_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        const SP::cSpeciesProfile * mProfile;  // 0x84
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAnimalCargoInfo) == 0x80, "SP::cSPAnimalCargoInfo retail size (inferred from the base, NOT verified)");
}
