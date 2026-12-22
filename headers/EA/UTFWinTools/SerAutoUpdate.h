#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_multimap_EA__ResourceMan__Key_EA__UTFWinTools__ISerAutoUpdate__IListener___EA__Resour_959cd641.h"
#include "eastl/hash_set_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Ke_5720de61.h"
#include "eastl/vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d74, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindowMgr;
    }
}

namespace EA {
    namespace UTFWinTools {
        class SerAutoUpdate : public EA::UTFWinTools::ISerAutoUpdate, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            SerAutoUpdate(const EA::UTFWinTools::SerAutoUpdate *);
            SerAutoUpdate(EA::UTFWin::IWindowMgr *);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void Subscribe(const EA::ResourceMan::Key *, EA::UTFWinTools::ISerAutoUpdate::IListener *);
            virtual void Unsubscribe(const EA::ResourceMan::Key *, EA::UTFWinTools::ISerAutoUpdate::IListener *);
        protected:
            static void ResourceChanged(EA::ResourceMan::Database *, const EA::ResourceMan::Key *, void *);
            static void ReloadChangedLayouts();
            static void ReloadChangedLayouts(EA::COM::IUnknown32 *, EA::UTFWin::IWindowMgr *);
            eastl::hash_multimap_EA__ResourceMan__Key_EA__UTFWinTools__ISerAutoUpdate__IListener___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mSubscriptions;  // 0xc
            eastl::hash_set_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mChangedKeys;  // 0x2c
            eastl::vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_ mReloadList;  // 0x4c
            EA::UTFWin::IWindowMgr * mWindowMgr;  // 0x5c
            EA::Thread::Mutex mLock;  // 0x60
        public:
            virtual ~SerAutoUpdate();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SerAutoUpdate) == 0x90, "EA::UTFWinTools::SerAutoUpdate size mismatch vs pre-release PDB");
    }
}
