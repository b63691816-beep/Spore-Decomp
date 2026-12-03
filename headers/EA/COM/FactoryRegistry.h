#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/FactoryRegistry_FactoryInfo.h"
#include "EA/COM/FactoryRegistry_FactoryInfo2.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/RWMutex.h"
#include "eastl/hash_multimap_char_const___EA__COM__FactoryRegistry__FactoryInfo2_eastl__hash_char_const___9874f2f5.h"
#include "eastl/hash_multimap_enum_EA__COM__ClassId_EA__COM__FactoryRegistry__FactoryInfo_EA__COM__ClassId_75fab6e6.h"
namespace EA { class AutoRefCount_cSPUIStdDrawableImageInfo_; }
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IFactory; }}
namespace EA { namespace COM { class IUnknown32; }}
#include "EA/AutoRefCount_cSPUIStdDrawableImageInfo_.h"
#include "eastl/equal_to_char_const___.h"
#include "eastl/equal_to_enum_EA__COM__ClassId_.h"
#include "eastl/hash_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x4fa85, size=0x148
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class RWMutex;
    }
}

namespace EA {
namespace COM {
class FactoryRegistry
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        typedef EA::COM::FactoryRegistry_FactoryInfo2 FactoryInfo2;
        typedef EA::COM::FactoryRegistry_FactoryInfo FactoryInfo;
            FactoryRegistry(const EA::COM::FactoryRegistry *);
            FactoryRegistry();
            virtual ~FactoryRegistry();
            virtual bool8 RegisterFactory(EA::COM::IFactory *, int);
            virtual bool8 UnregisterFactory(EA::COM::IFactory *);
            virtual EA::COM::IFactory * GetFactory(EA::COM::IUnknown32 *);
            virtual EA::COM::IFactory * GetFactory(const char *, EA::COM::ClassId *);
            virtual EA::COM::IFactory * GetFactory(EA::COM::ClassId);
            virtual cSPUIStdDrawableImageInfo * CreateInstance(EA::COM::ClassId, EA::AutoRefCount_cSPUIStdDrawableImageInfo_ *, void *, EA::COM::IFactory *);
            virtual cSPUIStdDrawableImageInfo * CreateInstance(const char *, EA::AutoRefCount_cSPUIStdDrawableImageInfo_ *, void *, EA::COM::IFactory *);
            virtual void * CreateInstance(const char *, EA::COM::InterfaceId, void *, EA::COM::IFactory *);
            virtual EA::COM::IUnknown32 * CreateInstance(const char *, void *, EA::COM::IFactory *);
            virtual void * CreateInstance(EA::COM::ClassId, EA::COM::InterfaceId, void *, EA::COM::IFactory *);
            virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *, EA::COM::IFactory *);
        protected:
            EA::Thread::RWMutex mRWMutex;  // 0x8
            eastl::hash_multimap_enum_EA__COM__ClassId_EA__COM__FactoryRegistry__FactoryInfo_EA__COM__ClassIdHash_eastl__equal_to_enum_EA__COM__ClassId__eastl__allocator_0_ mClassIdToFactoryMap;  // 0x108
            eastl::hash_multimap_char_const___EA__COM__FactoryRegistry__FactoryInfo2_eastl__hash_char_const____eastl__equal_to_char_const____eastl__allocator_0_ mNameToFactoryMap;  // 0x128
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(FactoryRegistry) == 0x148, "EA::COM::FactoryRegistry size mismatch vs pre-release PDB");
    }
}
