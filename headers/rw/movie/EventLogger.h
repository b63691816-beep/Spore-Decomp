#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41165, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace rw {
    namespace core {
        namespace timer {
            class Stopwatch;
        }
    }
}
namespace rw {
    namespace movie {
        class Entry;
    }
}
namespace rw {
    namespace movie {
        class Event;
    }
}

namespace rw {
    namespace movie {
        class EventLogger
        {
        public:
            EventLogger(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int);
            ~EventLogger();
            void RegisterEvent(rw::movie::Event *);
            void Start();
            void Log(rw::movie::Event *, int);
            void LogStart(rw::movie::Event *, int);
            void LogStop(rw::movie::Event *, int);
            void Dump();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x0
            rw::core::timer::Stopwatch * mStopwatch;  // 0x4
            EA::Thread::Mutex * mMutex;  // 0x8
            unsigned int mMaxEntries;  // 0xc
            rw::movie::Entry * mEntriesList;  // 0x10
            unsigned int mEntryPos;  // 0x14
            unsigned int mMaxEvents;  // 0x18
            unsigned int mEventTag;  // 0x1c
            rw::movie::Event * * mEventList;  // 0x20
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(EventLogger) == 0x24, "rw::movie::EventLogger size mismatch vs pre-release PDB");
    }
}
