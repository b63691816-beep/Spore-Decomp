#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/Traits/cFeatureVector.h"
#include "eastl/vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
// Extracted from SP::cSPObjectTemplateDB_AssetInfo (nested class) to break circular include.
// SP/cSPObjectTemplateDB.h includes an eastl container of this type before cSPObjectTemplateDB is fully parsed.
// The `using AssetInfo = SP::cSPObjectTemplateDB_AssetInfo;` alias in SP/cSPObjectTemplateDB.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPObjectTemplateDB_AssetInfo {
        public:
            EA::ResourceMan::Key mKey;  // 0x0
            EA::ResourceMan::Key mParametersKey;  // 0xc
            unsigned int mnModelSubtype;  // 0x18
            SP::Traits::cFeatureVector mFeatureVector;  // 0x1c
            eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ mParameters;  // 0x34
            cSPObjectTemplateDB_AssetInfo(const SP::cSPObjectTemplateDB_AssetInfo *);
            cSPObjectTemplateDB_AssetInfo();
            ~cSPObjectTemplateDB_AssetInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
