#pragma once
#include "SP/Thumbnail/cImportExport_AssetGUID.h"
// Extracted from SP::Thumbnail::cImportExport_AssetGUIDHash (nested class) to break circular include.
// SP/Thumbnail/cImportExport.h includes an eastl container of this type before cImportExport is fully parsed.
// The `using AssetGUIDHash = SP::Thumbnail::cImportExport_AssetGUIDHash;` alias in SP/Thumbnail/cImportExport.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP { namespace Thumbnail {
    class cImportExport_AssetGUIDHash {
            public:
                unsigned int operator()(const SP::Thumbnail::cImportExport_AssetGUID *);
            };;
} }
