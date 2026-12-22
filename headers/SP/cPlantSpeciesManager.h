#pragma once
#include "SP/eGameMode.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPPlantCargoInfo; }
namespace SP { class cSpeciesProfile; }
namespace eastl { class map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPPlantCargoInfo__eastl__less_EA__ResourceMan__Key__eastl__allocator_; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cSPPlantCargoInfo_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPPlantCargoInfo__eastl__less_EA__ResourceM_6e912512.h"
// Generated from App1.pdb TPI stream - type_index=0x21d35, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlantSpeciesManager : public SP::cGonzagoSubsystem
    {
    public:
        static void Destroy();
        void InitForGame();
        void ShutdownForGame();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        const SP::cSPPlantCargoInfo * GetSpeciesFromID(const EA::ResourceMan::Key *);
        const eastl::map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPPlantCargoInfo__eastl__less_EA__ResourceMan__Key__eastl__allocator_ * GetSpeciesInfoMap();
        cPlantSpeciesManager(const SP::cPlantSpeciesManager *);
        cPlantSpeciesManager();
        virtual ~cPlantSpeciesManager();
    protected:
        void CreateSpeciesInfo(const SP::cSpeciesProfile *);
    private:
        eastl::map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPPlantCargoInfo__eastl__less_EA__ResourceMan__Key__eastl__allocator_ mSpeciesInfoMap;  // 0x1c
        bool8 mInitializedForGame;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlantSpeciesManager) == 0x3c, "SP::cPlantSpeciesManager size mismatch vs pre-release PDB");
}
