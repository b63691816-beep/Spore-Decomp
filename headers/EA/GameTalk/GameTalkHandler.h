#pragma once
namespace EA { namespace GameTalk { class GameTalkMessage; }}
// Generated from App1.pdb TPI stream - type_index=0x5d41d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class GameTalkHandler
        {
        public:
            GameTalkHandler();
            GameTalkHandler(const char *, void (__near_c *)(EA::GameTalk::GameTalkMessage *, void * *), void *);
            GameTalkHandler(const char *, void (__near_c *)(EA::GameTalk::GameTalkMessage *));
            ~GameTalkHandler();
            const char * GetChannelId();
            typedef void (*__fptr_ret1_GetHandlerFnc)(EA::GameTalk::GameTalkMessage *);
            __fptr_ret1_GetHandlerFnc GetHandlerFnc();
            typedef void (*__fptr_ret2_GetUserHandlerFnc)(EA::GameTalk::GameTalkMessage *, void * *);
            __fptr_ret2_GetUserHandlerFnc GetUserHandlerFnc();
            void Invoke(EA::GameTalk::GameTalkMessage *);
            static void * operator new(size_t, void *);
            static void * operator new(size_t);
            static void operator delete(void *, void *);
            static void operator delete(void *);
            static void * operator new[](size_t);
            static void operator delete[](void *);
        private:
            const char * mChannelId;  // 0x0
            void (__near_c *mGameTalkHandlerFnc)(EA::GameTalk::GameTalkMessage *);  // 0x4
            void (__near_c *mUserGameTalkHandlerFnc)(EA::GameTalk::GameTalkMessage *, void * *);  // 0x8
            void * mUserData;  // 0xc
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GameTalkHandler) == 0x10, "EA::GameTalk::GameTalkHandler size mismatch vs pre-release PDB");
    }
}
