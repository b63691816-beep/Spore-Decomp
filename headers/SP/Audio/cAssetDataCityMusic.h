#pragma once
#include "EA/ResourceMan/Key.h"
namespace SP { class cSPAssetData; }
#include "SP/cSPAssetDataOTDB.h"
// Generated from App1.pdb TPI stream - type_index=0x2d6bd, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAssetDataCityMusic : public SP::cSPAssetDataOTDB
        {
        public:
            virtual EA::ResourceMan::Key GetThumbnailBackdrop();
            virtual const bool8 IsPlayable();
            static SP::cSPAssetData * CreateInstanceCallback();
            cAssetDataCityMusic(const SP::Audio::cAssetDataCityMusic *);
            cAssetDataCityMusic();
            virtual ~cAssetDataCityMusic();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAssetDataCityMusic) == 0x20, "SP::Audio::cAssetDataCityMusic size mismatch vs pre-release PDB");
    }
}
