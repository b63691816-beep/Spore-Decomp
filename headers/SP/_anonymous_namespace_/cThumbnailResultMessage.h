#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x40828, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cThumbnailResultMessage : public EA::Messaging::IMessageRC, public EA::RefCountVTemplate_int_
        {
        public:
            cThumbnailResultMessage(const cThumbnailResultMessage *);
            cThumbnailResultMessage(uint64, unsigned int);
            uint64 mnAssetID;  // 0x10
            unsigned int mnAssetType;  // 0x18
            EA::AutoRefCount_EA__UTFWin__Image_ mpImage;  // 0x1c
            virtual int AddRef();
            virtual int Release();
            virtual ~cThumbnailResultMessage();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cThumbnailResultMessage) == 0x20, "SP::cThumbnailResultMessage size mismatch vs pre-release PDB");
    }
}
