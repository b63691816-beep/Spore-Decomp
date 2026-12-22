#pragma once
// Extracted from SP::Thumbnail::cImportExport_AssetGUID (nested class) to break circular include.
// SP/Thumbnail/cImportExport.h includes an eastl container of this type before cImportExport is fully parsed.
// The `using AssetGUID = SP::Thumbnail::cImportExport_AssetGUID;` alias in SP/Thumbnail/cImportExport.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP { namespace Thumbnail {
    class cImportExport_AssetGUID {
            public:
                cImportExport_AssetGUID(const SP::Thumbnail::cImportExport_AssetGUID *);
                cImportExport_AssetGUID(unsigned int, unsigned int, unsigned int);
                cImportExport_AssetGUID();
                unsigned int mnMachineID;  // 0x0
                unsigned int mnAssetGroup;  // 0x4
                unsigned int mnAssetInstance;  // 0x8
                bool8 operator==(const SP::Thumbnail::cImportExport_AssetGUID *);
            };;
} }
