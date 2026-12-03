#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_.h"
#include "eastl/vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_ea_3b8213e7.h"
// Generated from App1.pdb TPI stream - type_index=0x174c0, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PlayerPlanetData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListPlayerPlanetData_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual ~PlayerPlanetData();
        PlayerPlanetData(const SP::PlayerPlanetData *);
        PlayerPlanetData();
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ mSpeciesIsScanned;  // 0x4
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ mBuildingIsScanned;  // 0x18
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ mVehicleIsScanned;  // 0x2c
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ mUFOIsScanned;  // 0x40
        unsigned char mExplored;  // 0x54
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(PlayerPlanetData) == 0x58, "SP::PlayerPlanetData size mismatch vs pre-release PDB");
}
