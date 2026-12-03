#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IUnknown32; }}
#include "SP/cBaseCOMFactory.h"
#include "eastl/equal_to_enum_EA__COM__ClassId_.h"
#include "eastl/hash_map_enum_EA__COM__ClassId_EA__COM__IUnknown32______cdecl___void__EA__COM__ClassIdHash_73c3cb4f.h"
// Generated from App1.pdb TPI stream - type_index=0x31d8b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNounCOMFactory : public SP::cBaseCOMFactory
    {
    public:
        eastl::hash_map_enum_EA__COM__ClassId_EA__COM__IUnknown32______cdecl___void__EA__COM__ClassIdHash_eastl__equal_to_enum_EA__COM__ClassId__eastl__allocator_0_ mClassMap;  // 0x10
        virtual ~cNounCOMFactory();
        cNounCOMFactory(const SP::cNounCOMFactory *);
        cNounCOMFactory();
        void RegisterClasses();
        virtual unsigned int GetClassIds(EA::COM::ClassId *, unsigned int);
        virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *);
        void AddClass(EA::COM::ClassId, EA::COM::IUnknown32 * (__near_c *)(void));
        virtual const char * GetClassNameById(EA::COM::ClassId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNounCOMFactory) == 0x30, "SP::cNounCOMFactory size mismatch vs pre-release PDB");
}
