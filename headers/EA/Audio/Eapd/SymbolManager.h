#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/StackAllocator.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
namespace EA { namespace Audio { namespace Eapd { class _class; }}}
#include "EA/Audio/Eapd/fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eas_b07f0014.h"
#include "EA/Audio/Eapd/fixed_hash_multimap_unsigned_int_char___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c524, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class StackAllocator;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class SymbolManager
            {
            public:
                SymbolManager(const EA::Audio::Eapd::SymbolManager *);
                SymbolManager();
                bool8 Init(unsigned int, unsigned int, unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *, unsigned int (__near_c *)(const char *));
                bool8 Shutdown();
                void CurrentSize(unsigned int *, unsigned int *, unsigned int *);
                void PeakSize(unsigned int *, unsigned int *, unsigned int *);
                unsigned int GetHashFromName(const char *);
                bool8 GetSymbolFromName(const char *, EA::Audio::Eapd::Symbol *);
                bool8 GetSymbolFromHash(unsigned int, EA::Audio::Eapd::Symbol *);
                bool8 Bind(EA::Audio::Eapd::_class * *, EA::Audio::Eapd::Symbol);
                bool8 Unbind(EA::Audio::Eapd::_class * *, EA::Audio::Eapd::Symbol);
                EA::Audio::Eapd::_class * * Find(EA::Audio::Eapd::Symbol);
                EA::Audio::Eapd::_class * * FindByClass(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::_class *);
                void SendBang(EA::Audio::Eapd::Symbol);
                void SendFloat(EA::Audio::Eapd::Symbol, float);
                void SendSymbol(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol);
                void SendList(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);
                void SendMessage(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);
            private:
                bool8 AddSymbol(unsigned int, const char *, EA::Audio::Eapd::Symbol *);
                EA::Audio::Eapd::StackAllocator mStackAllocator;  // 0x0
                EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_char___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mSymbols;  // 0x2c
                EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mBindings;  // 0x80
                unsigned int (__near_c *mHashFunction)(const char *);  // 0xd4
            public:
                ~SymbolManager();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SymbolManager) == 0xd8, "EA::Audio::Eapd::SymbolManager size mismatch vs pre-release PDB");
        }
    }
}
