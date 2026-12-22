#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c3b2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class IGameTalkProtocol
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum __unnamed {
                DEFAULT_GAMETALK_PORT = 9876,
            };
            IGameTalkProtocol(const EA::GameTalk::IGameTalkProtocol *);
            IGameTalkProtocol(const int);
            IGameTalkProtocol(const char *, const int);
            virtual ~IGameTalkProtocol();
            virtual bool8 IsConnected() = 0;
            virtual bool8 Send(void *, int) = 0;
            virtual void Poll() = 0;
            void RegisterReceiverCallback(void (__near_c *)(void *, unsigned int));
        protected:
            void (__near_c *mGameTalkReceiverFnc)(void *, unsigned int);  // 0x4
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IGameTalkProtocol) == 0x8, "EA::GameTalk::IGameTalkProtocol size mismatch vs pre-release PDB");
    }
}
