#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x25fd, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace EA {
    namespace ResourceMan {
        class Resource : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            Resource(const EA::ResourceMan::Resource *);
            Resource();
            virtual ~Resource();
            virtual int AddRef();
            virtual int Release();
            virtual int GetRefCount();
            virtual void * AsInterface(EA::COM::InterfaceId);
            const EA::ResourceMan::Key * GetKey();
            void SetKey(const EA::ResourceMan::Key *);
        protected:
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x4
            EA::ResourceMan::Key mKey;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Resource) == 0x14, "EA::ResourceMan::Resource size mismatch vs pre-release PDB");
    }
}
