#pragma once
#include "EA/Thread/Mutex.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace eastl { class list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_; }
#include "EA/ResourceMan/Cache.h"
#include "SP/cSPGonzagoWin32Window.h"
#include "EA/COM/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/fixed_map_EA__ResourceMan__Key_int_32_1_eastl__less_EA__ResourceMan__Key___.h"
#include "eastl/fixed_map_unsigned_int_float_32_1_eastl__less_unsigned_int___.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x30fc3, size=0x1f98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace SP {
    class cSPResourceDebugWindow : public SP::cSPGonzagoWin32Window, public EA::ResourceMan::Cache
    {
    public:
        enum __unnamed {
            kNumTrackedIntervals = 200,
        };
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
        eastl::fixed_map_unsigned_int_float_32_1_eastl__less_unsigned_int___ mTypeCountsPerInterval;  // 0x1160
        eastl::fixed_map_unsigned_int_float_32_1_eastl__less_unsigned_int___ mTypeCounts;  // 0x14a4
        eastl::fixed_map_EA__ResourceMan__Key_int_32_1_eastl__less_EA__ResourceMan__Key___ mRequestedKeys;  // 0x17e8
        int mNumRequestedKeys;  // 0x1c34
        EA::Thread::Mutex mMutex;  // 0x1c38
        int mNumKeysPerInterval[200];  // 0x1c68  (was [800] in PDB dump: dim was bytes, sizeof(int)=4)
        int mCurrentInterval;  // 0x1f88
        bool8 mbRegistered;  // 0x1f8c
        bool8 mbDrawGraph;  // 0x1f8d
        bool8 mbDisplayResourceTypes;  // 0x1f8e
        bool8 mbDisplayResourceTypesAverage;  // 0x1f8f
        bool8 mbDisplayTopRequests;  // 0x1f90
        cSPResourceDebugWindow();
        virtual ~cSPResourceDebugWindow();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetCacheType();
        virtual EA::ResourceMan::KeyFilter * GetKeyFilter();
        virtual void SetKeyFilter(EA::ResourceMan::KeyFilter *);
        virtual bool8 GetResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *);
        virtual bool8 CacheResource(EA::ResourceMan::Resource *, bool8);
        virtual bool8 CanCacheResource(EA::ResourceMan::Resource *);
        virtual unsigned int GetResourceList(eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__Resource__eastl__allocator_ *, EA::ResourceMan::KeyFilter *);
        virtual void FlushCache(EA::ResourceMan::KeyFilter *);
        virtual void Create(const char *, int, int);
        virtual void ButtonClicked(int);
        virtual void CheckboxChanged(int, bool8);
        virtual unsigned int WndProc(unsigned int, int, int);
        void DrawStats();
        void Show();
        virtual void Destroy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPResourceDebugWindow) == 0x1f98, "SP::cSPResourceDebugWindow size mismatch vs pre-release PDB");
}
