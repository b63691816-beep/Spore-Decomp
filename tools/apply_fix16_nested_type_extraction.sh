#!/bin/bash
# Fix #16: извлекает nested types (cMacroDefinition::cMacroLine,
# AssetManager::Asset, AssetManager::PatchBinary) в standalone top-level
# headers, чтобы разорвать circular includes. См. area notes для деталей.
# Идемпотентно НЕ является - рассчитан на чистое дерево headers/ из
# checkpoint (до Fix #16). Запускать из tools/.
set -e
cd "$(dirname "$0")/.."
H=headers

# --- cMacroDefinition::cMacroLine ---
cat > "$H/EA/ArgScript/cMacroDefinition_cMacroLine.h" << 'EOF'
#pragma once
// Extracted from EA::ArgScript::cMacroDefinition::cMacroLine (nested class)
// to break a circular include: eastl vector/VectorBase headers for this
// type need it BEFORE cMacroDefinition.h finishes parsing (since they're
// #included from inside cMacroDefinition.h itself, to build the
// mMacroBody member). See EA/ArgScript/cMacroDefinition.h for the
// `using cMacroLine = ...;` alias that keeps the nested-name spelling
// working for any code written against EA::ArgScript::cMacroDefinition::cMacroLine.
// Generated from App1.pdb TPI stream - type_index=0x42e50 (nested).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cMacroDefinition_cMacroLine
        {
        public:
            int mOffset;  // 0x0
            int mNumber;  // 0x4
            cMacroDefinition_cMacroLine(int, int);
        };
    }
}
EOF

sed -i \
  -e 's|#include "eastl/basic_string_char_eastl__allocator_.h"|#include "EA/ArgScript/cMacroDefinition_cMacroLine.h"\n#include "eastl/basic_string_char_eastl__allocator_.h"|' \
  "$H/EA/ArgScript/cMacroDefinition.h"

python3 - << 'PYEOF'
from pathlib import Path
p = Path("headers/EA/ArgScript/cMacroDefinition.h")
text = p.read_text()
old = """        public:
        class cMacroLine
            {
            public:
                int mOffset;  // 0x0
                int mNumber;  // 0x4
                cMacroLine(int, int);
            };
            int mRefCount;  // 0x0"""
new = """        public:
            using cMacroLine = EA::ArgScript::cMacroDefinition_cMacroLine;
            int mRefCount;  // 0x0"""
assert old in text, "cMacroDefinition.h pattern not found - already patched or format changed"
p.write_text(text.replace(old, new))
PYEOF

sed -i \
  -e 's|#include "EA/ArgScript/cMacroDefinition.h"|#include "EA/ArgScript/cMacroDefinition_cMacroLine.h"|' \
  -e 's|EA::ArgScript::cMacroDefinition::cMacroLine|EA::ArgScript::cMacroDefinition_cMacroLine|g' \
  "$H/eastl/VectorBase_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_.h" \
  "$H/eastl/vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_.h"

echo "cMacroLine extraction done."

# --- AssetManager::Asset ---
cat > "$H/EA/Audio/Eapd/AssetManager_Asset.h" << 'EOF'
#pragma once
// Extracted from EA::Audio::Eapd::AssetManager::Asset (nested class) to
// break a circular include: the eastl map header for
// AssetManager::PatchBinary keys off Asset before AssetManager.h finishes
// parsing (both maps are #included from inside AssetManager.h itself).
// See EA/Audio/Eapd/AssetManager.h for the `using Asset = ...;` alias
// that keeps the nested-name spelling working for existing references.
// Generated from App1.pdb TPI stream (nested type of AssetManager, 0x5bba8).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/Audio/Eapd/Symbol.h"

namespace EA {
    namespace Audio {
        namespace Eapd {
            class AssetManager_Asset
            {
            public:
                EA::Audio::Eapd::Symbol type;  // 0x0
                unsigned int nSize;  // 0x8
                void * pData;  // 0xc
            };
        }
    }
}
EOF

# --- AssetManager::PatchBinary ---
cat > "$H/EA/Audio/Eapd/AssetManager_PatchBinary.h" << 'EOF'
#pragma once
// Extracted from EA::Audio::Eapd::AssetManager::PatchBinary (nested class)
// to break a circular include: the eastl map/pair headers for
// AssetManager::PatchBinary need this type BEFORE AssetManager.h finishes
// parsing (they're #included from inside AssetManager.h itself, to build
// the mBinaries/mReleaseMap members).
// See EA/Audio/Eapd/AssetManager.h for the `using PatchBinary = ...;`
// alias that keeps the nested-name spelling working for existing code.
// Generated from App1.pdb TPI stream (nested type of AssetManager, 0x5bba8).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/multimap_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__Asset_eastl__less_EA__Audi_42ff22dd.h"

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Allocator;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class AssetManager_PatchBinary : public EA::Audio::Eapd::AllocatorMixin
            {
            public:
                AssetManager_PatchBinary(const EA::Audio::Eapd::AssetManager_PatchBinary *);
                AssetManager_PatchBinary(EA::Audio::Eapd::Allocator *, void *, EA::Audio::Eapd::Symbol);
                unsigned int nRefCount;  // 0x0
                void * pBlock;  // 0x4
                EA::Audio::Eapd::Symbol name;  // 0x8
                EA::Audio::Eapd::multimap_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__Asset_eastl__less_EA__Audio__Eapd__Symbol___ assets;  // 0x10
                ~AssetManager_PatchBinary();
                void * __vecDelDtor(unsigned int);
            };
        }
    }
}
EOF

python3 - << 'PYEOF'
from pathlib import Path
p = Path("headers/EA/Audio/Eapd/AssetManager.h")
text = p.read_text()

old_includes = '''#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/Allocator.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}'''
new_includes = '''#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "EA/Audio/Eapd/AssetManager_Asset.h"
#include "EA/Audio/Eapd/AssetManager_PatchBinary.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}'''
assert old_includes in text
text = text.replace(old_includes, new_includes)

old_body = '''                // vtable pointer at offset 0x0 (implicit)
            public:
        class PatchBinary : public EA::Audio::Eapd::AllocatorMixin
                {
                public:
                    PatchBinary(const EA::Audio::Eapd::AssetManager::PatchBinary *);
                    PatchBinary(EA::Audio::Eapd::Allocator *, void *, EA::Audio::Eapd::Symbol);
                    unsigned int nRefCount;  // 0x0
                    void * pBlock;  // 0x4
                    EA::Audio::Eapd::Symbol name;  // 0x8
                    EA::Audio::Eapd::multimap_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__Asset_eastl__less_EA__Audio__Eapd__Symbol___ assets;  // 0x10
                    ~PatchBinary();
                    void * __vecDelDtor(unsigned int);
                };
        class Asset
                {
                public:
                    EA::Audio::Eapd::Symbol type;  // 0x0
                    unsigned int nSize;  // 0x8
                    void * pData;  // 0xc
                };
                AssetManager(const EA::Audio::Eapd::AssetManager *);'''
new_body = '''                // vtable pointer at offset 0x0 (implicit)
            public:
                using PatchBinary = EA::Audio::Eapd::AssetManager_PatchBinary;
                using Asset = EA::Audio::Eapd::AssetManager_Asset;
                AssetManager(const EA::Audio::Eapd::AssetManager *);'''
assert old_body in text
text = text.replace(old_body, new_body)
p.write_text(text)
PYEOF

for f in \
  "$H/eastl/map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__PatchBinary___eastl__less_EA__A_e4199038.h" \
  "$H/eastl/pair_void___const_EA__Audio__Eapd__AssetManager__PatchBinary___.h" \
  "$H/eastl/pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__PatchBinary___.h" \
  "$H/eastl/map_void___EA__Audio__Eapd__AssetManager__PatchBinary___eastl__less_void____EA__Audio__Eap_9b2722cd.h"; do
  sed -i \
    -e 's|#include "EA/Audio/Eapd/AssetManager.h"|#include "EA/Audio/Eapd/AssetManager_PatchBinary.h"|' \
    -e 's|EA::Audio::Eapd::AssetManager::PatchBinary|EA::Audio::Eapd::AssetManager_PatchBinary|g' \
    "$f"
done

sed -i \
  -e 's|#include "EA/Audio/Eapd/AssetManager.h"|#include "EA/Audio/Eapd/AssetManager_Asset.h"|' \
  -e 's|EA::Audio::Eapd::AssetManager::Asset|EA::Audio::Eapd::AssetManager_Asset|g' \
  "$H/eastl/pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__Asset_.h"

echo "AssetManager extraction done."
echo "Fix #16 complete."
