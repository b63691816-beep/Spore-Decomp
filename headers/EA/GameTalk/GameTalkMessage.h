#pragma once
#include "EA/GameTalk/FormatTypes.h"
// Generated from App1.pdb TPI stream - type_index=0x5c397, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class KeyContent;
    }
}

namespace EA {
    namespace GameTalk {
        class GameTalkMessage
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            GameTalkMessage(const EA::GameTalk::GameTalkMessage *);
            GameTalkMessage();
            GameTalkMessage(const char *);
            virtual ~GameTalkMessage();
            static EA::GameTalk::GameTalkMessage * Create(char *);
            int CreateBuffer(const char *, char * *);
            const char * GetChannelId();
            int GetNumberOfKeys();
            bool8 CompareKey(int, const char *);
            const char * GetKey(int);
            const int GetFormat(int);
            const void * GetContent(const char *);
            const void * GetContent(int);
            const int GetSize(int);
            void AddKeyContent(const char *, const EA::GameTalk::FormatTypes, const void *, const int);
            static const char * sServerMessageID;  // static const/member (value not captured)
            static const char * sUpdateTargetName;  // static const/member (value not captured)
            static void * operator new(size_t, void *);
            static void * operator new(size_t);
            static void operator delete(void *, void *);
            static void operator delete(void *);
            static void * operator new[](size_t);
            static void operator delete[](void *);
        private:
            EA::GameTalk::KeyContent * * AllocateDataBuffer();
            static char * ReadString(char * *, int *);
            static char * ReadString(char * *);
            static char * ReadBinary(char * *, int *);
            static void WriteBuffer(char * *, const char *, int);
            bool8 mIncomingMessage;  // 0x4
            EA::GameTalk::KeyContent * * mData;  // 0x8
            int mDataCount;  // 0xc
            char * mChannelId;  // 0x10
            static int mMaxDataLength;  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GameTalkMessage) == 0x14, "EA::GameTalk::GameTalkMessage size mismatch vs pre-release PDB");
    }
}
