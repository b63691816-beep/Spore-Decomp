#pragma once
namespace EA { namespace GameTalk { class GameTalkMessage; }}
// Generated from App1.pdb TPI stream - type_index=0x5c36b, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class GameTalkHandler;
    }
}
namespace EA {
    namespace GameTalk {
        class IGameTalkProtocol;
    }
}

namespace EA {
    namespace GameTalk {
        class GameTalkManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            static void CreateInstance(EA::GameTalk::IGameTalkProtocol *, int, const char *);
            static EA::GameTalk::GameTalkManager * GetInstance();
            static void ReleaseInstance();
            static const char * GetVersion();
            bool8 IsConnected();
            static bool8 SendMessage(const char *, EA::GameTalk::GameTalkMessage *);
            static void Poll();
            bool8 RegisterMessageHandler(void (__near_c *)(EA::GameTalk::GameTalkMessage *, void * *), const char *, void *);
            bool8 RegisterMessageHandler(void (__near_c *)(EA::GameTalk::GameTalkMessage *), const char *);
            void UnregisterMessageHandler(void (__near_c *)(EA::GameTalk::GameTalkMessage *, void * *));
            void UnregisterMessageHandler(void (__near_c *)(EA::GameTalk::GameTalkMessage *));
            static bool8 IsMessageMatching(const char *, const char *);
            const char * TargetName();
            static void * operator new(size_t, void *);
            static void * operator new(size_t);
            static void operator delete(void *, void *);
            static void operator delete(void *);
            static void * operator new[](size_t);
            static void operator delete[](void *);
        protected:
            virtual ~GameTalkManager();
        private:
            GameTalkManager(const EA::GameTalk::GameTalkManager *);
            GameTalkManager(EA::GameTalk::IGameTalkProtocol *, int, const char *);
            GameTalkManager();
            void SendInitializePacket();
            static void ReceiveMessage(EA::GameTalk::GameTalkMessage *);
            static void ReceiverCallback(void *, unsigned int);
            bool8 SendKeywordMessage(const char *, const char *);
            static bool8 SendServerChannel(const char *, bool8);
            void ConfigHandler(EA::GameTalk::GameTalkMessage *);
            EA::GameTalk::IGameTalkProtocol * mGameTalkProtocol;  // 0x4
            EA::GameTalk::GameTalkHandler * * mRegisteredMessageHandlers;  // 0x8
            int mRegisteredMessageHandlersCount;  // 0xc
            const int mMaxHandlersCount;  // 0x10
            const char * mTargetName;  // 0x14
            static const char * mVersion;  // static const/member (value not captured)
            static EA::GameTalk::GameTalkManager * sInstance;  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        protected:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GameTalkManager) == 0x18, "EA::GameTalk::GameTalkManager size mismatch vs pre-release PDB");
    }
}
