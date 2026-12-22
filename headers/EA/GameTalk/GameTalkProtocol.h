#pragma once
#include "EA/Sockets/StreamSocket.h"
#include "EA/GameTalk/IGameTalkProtocol.h"
// Generated from App1.pdb TPI stream - type_index=0x5c26d, size=0x24120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class StreamSocket;
    }
}

namespace EA {
    namespace GameTalk {
        class GameTalkProtocol : public EA::GameTalk::IGameTalkProtocol
        {
        public:
            GameTalkProtocol(const EA::GameTalk::GameTalkProtocol *);
            GameTalkProtocol(const int);
            GameTalkProtocol(const char *, const int);
            virtual ~GameTalkProtocol();
            virtual bool8 IsConnected();
            virtual bool8 Send(void *, int);
            virtual void Poll();
        protected:
            static const int RECEIVE_BUFFER_SIZE;  // static const/member (value not captured)
            static const int MAX_BUFFER_SIZE;  // static const/member (value not captured)
            void DigestReceivedData(const char *, unsigned int);
            bool8 GetMessageSize(const char *, unsigned int, unsigned int *);
            EA::Sockets::StreamSocket mListener;  // 0x8
            EA::Sockets::StreamSocket mConnection;  // 0x90
            char mReceiveBuffer[16384];  // 0x118
            unsigned int mBufferMsgIndex;  // 0x4118
            unsigned int mBufferMsgSize;  // 0x411c
            char mBufferMessage[65536];  // 0x4120
            char mBufferMessageTemp[65536];  // 0x14120
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GameTalkProtocol) == 0x24120, "EA::GameTalk::GameTalkProtocol size mismatch vs pre-release PDB");
    }
}
