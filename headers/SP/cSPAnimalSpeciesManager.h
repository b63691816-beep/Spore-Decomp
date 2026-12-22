#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceInventoryItem; }
namespace SP { class cSpeciesProfile; }
#include "SP/cGonzagoSubsystem.h"
// Generated from App1.pdb TPI stream - type_index=0x157ab, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAnimalSpeciesManager : public SP::cGonzagoSubsystem
    {
    public:
        cSPAnimalSpeciesManager(const SP::cSPAnimalSpeciesManager *);
        cSPAnimalSpeciesManager();
        virtual ~cSPAnimalSpeciesManager();
        virtual int AddRef();
        virtual int Release();
        void Init();
        void Shutdown();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void MakeInventoryItemFromSpecies(SP::cSPSpaceInventoryItem * *, const EA::ResourceMan::Key *, int, bool8);
        const SP::cSpeciesProfile * GetNewSpecies(unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAnimalSpeciesManager) == 0x1c, "SP::cSPAnimalSpeciesManager size mismatch vs pre-release PDB");
}
