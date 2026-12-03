#pragma once
#include "EA/Thread/Mutex.h"
namespace EA { namespace Clipboard { class IData; }}
// Generated from App1.pdb TPI stream - type_index=0x276a4, size=0x150
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Clipboard {
        class Clipboard
        {
        public:
        enum __unnamed {
                kDataInfoArrayCount = 32,
            };
        enum Option {
                kOptionNone = 0,
                kOptionMaxTypes = 1,
                kOptionOSSync = 2,
            };
        class DataInfo
            {
            public:
                unsigned int mnType;  // 0x0
                EA::Clipboard::IData * mpData;  // 0x4
            };
            Clipboard(const EA::Clipboard::Clipboard *);
            Clipboard();
            ~Clipboard();
            bool8 Init();
            bool8 Shutdown();
            unsigned int GetId();
            void SetId(unsigned int);
            void SetOption(EA::Clipboard::Clipboard::Option, int);
            unsigned int GetDataTypes(unsigned int *, unsigned int);
            bool8 GetClipboardData(unsigned int, EA::Clipboard::IData * *);
            const void * GetClipboardDataData(unsigned int, unsigned int *);
            bool8 SetClipboardData(EA::Clipboard::IData *, bool8);
            unsigned int Clear(unsigned int);
        protected:
            bool8 InitOSData();
            bool8 ShutdownOSData();
            bool8 mbInitialized;  // 0x0
            unsigned int mnId;  // 0x4
            void * mpOSData;  // 0x8
            EA::Clipboard::Clipboard::DataInfo mDataInfoArray[33];  // 0xc
            EA::Thread::Mutex mMutex;  // 0x118
            int mnMaxTypes;  // 0x148
            bool8 mbOSSync;  // 0x14c
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Clipboard) == 0x150, "EA::Clipboard::Clipboard size mismatch vs pre-release PDB");
    }
}
