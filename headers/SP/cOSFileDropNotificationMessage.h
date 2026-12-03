#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b4a6, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cOSFileDropNotificationMessage : public EA::Messaging::IMessageRC
    {
    public:
        cOSFileDropNotificationMessage(const SP::cOSFileDropNotificationMessage *);
        cOSFileDropNotificationMessage(void *);
        unsigned int GetNumFiles();
        const wchar_t * GetFilePath(unsigned int);
        virtual int AddRef();
        virtual int Release();
    private:
        void ReleaseOSData();
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mFileStrs;  // 0x4
        unsigned int mnRefCount;  // 0x14
        void * mpOSData;  // 0x18
    public:
        virtual ~cOSFileDropNotificationMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cOSFileDropNotificationMessage) == 0x1c, "SP::cOSFileDropNotificationMessage size mismatch vs pre-release PDB");
}
