#pragma once
#include "SP/Thumbnail/eCreationMode.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cImageDataEmbed.h"
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { namespace Pollen { class cAssetMetadata; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class hash_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_0_; }
namespace rw { namespace graphics { class Raster; }}
#include "EA/Messaging/IHandler.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_map_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMa_7500d6b9.h"
#include "eastl/hash_map_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__Key_eastl__hash_ea_f781d222.h"
#include "eastl/hash_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_eastl__basic_string_wch_90fbe70b.h"
// Generated from App1.pdb TPI stream - type_index=0xfd01, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cImageDataEmbed;
}

#include "eastl/equal_to_SP__Thumbnail__cImportExport__AssetGUID_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_SP__Thumbnail__cImportExport__AssetGUID_EA__ResourceMan__Key_b31b5dc2.h"
#include "eastl/hash_map_SP__Thumbnail__cImportExport__AssetGUID_EA__ResourceMan__Key_SP__Thumbnail__cImpo_b6f025c3.h"
namespace SP {
namespace Thumbnail {
#include "SP/Thumbnail/cImportExport_AssetGUIDHash.h"
#include "SP/Thumbnail/cImportExport_AssetGUID.h"
class cImportExport : public EA::Messaging::IHandler
        {
        public:
            typedef SP::Thumbnail::cImportExport_AssetGUIDHash AssetGUIDHash;

            typedef SP::Thumbnail::cImportExport_AssetGUID AssetGUID;

            cImportExport(const SP::Thumbnail::cImportExport *);
            cImportExport();
            virtual ~cImportExport();
            bool8 Init(bool8);
            bool8 Shutdown();
            bool8 CreateExportThumb(EA::ResourceMan::Resource *, rw::graphics::Raster *, EA::ResourceMan::Database *, SP::Thumbnail::eCreationMode);
            bool8 UpdateExportThumb(const EA::ResourceMan::Key *);
            bool8 AssetDeleted(const EA::ResourceMan::Key *);
            virtual bool8 HandleMessage(unsigned int, void *);
        protected:
            bool8 WriteAssetDataToImage(SP::Pollen::cAssetMetadata *, EA::ResourceMan::Resource *);
            bool8 ImportNewAsset(const wchar_t *, EA::ResourceMan::Key *);
            bool8 CreateExportPath(const wchar_t *, unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *, SP::Thumbnail::eCreationMode);
            bool8 ScanForImports();
            bool8 ScanFolder(eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::hash_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_0_ *);
            bool8 SaveImportTable();
            bool8 RestoreImportTable();
            bool8 GetExportFolder(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 SetupExportFolderPath(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        private:
            eastl::hash_map_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__Key_eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_0_ mNameToKeyMap;  // 0x4
            eastl::hash_map_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mKeyToNameMap;  // 0x24
            unsigned int mnMachineID;  // 0x44
            eastl::hash_map_SP__Thumbnail__cImportExport__AssetGUID_EA__ResourceMan__Key_SP__Thumbnail__cImportExport__AssetGUIDHash_eastl__equal_to_SP__Thumbnail__cImportExport__AssetGUID__eastl__allocator_0_ mGuidToKeyMap;  // 0x48
            eastl::hash_map_EA__ResourceMan__Key_SP__Thumbnail__cImportExport__AssetGUID_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mKeyToGuidMap;  // 0x68
            SP::cImageDataEmbed mImageEmbed;  // 0x88
            EA::ResourceMan::Key mCurImage;  // 0xe0
            eastl::basic_string_wchar_t_eastl__allocator_ mExportCellFolderPath;  // 0xec
            eastl::basic_string_wchar_t_eastl__allocator_ mExportCreaturesFolderPath;  // 0xfc
            eastl::basic_string_wchar_t_eastl__allocator_ mExportBuildingsFolderPath;  // 0x10c
            eastl::basic_string_wchar_t_eastl__allocator_ mExportPlantsFolderPath;  // 0x11c
            eastl::basic_string_wchar_t_eastl__allocator_ mExportVehiclesFolderPath;  // 0x12c
            eastl::basic_string_wchar_t_eastl__allocator_ mExportUFOsFolderPath;  // 0x13c
            eastl::basic_string_wchar_t_eastl__allocator_ mExportCityMusicFolderPath;  // 0x14c
            bool8 mUseShipDir;  // 0x15c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cImportExport) == 0x160, "SP::Thumbnail::cImportExport size mismatch vs pre-release PDB");
    }
}
