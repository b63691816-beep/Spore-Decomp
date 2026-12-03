#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41156, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class Event
        {
        public:
            Event(const rw::movie::Event *);
            Event(const char *);
            unsigned int Tag();
            const char * Message();
            bool8 IsRegistered();
        private:
            static unsigned int UnregisteredTag();
            void Register(unsigned int);
            void Deregister();
            unsigned int mTag;  // 0x0
            const char * mMessage;  // 0x4
        };

        static_assert(sizeof(Event) == 0x8, "rw::movie::Event size mismatch vs pre-release PDB");
    }
}
