#pragma once
// Extracted nested type (Fix #41): EA::Internet::HTTPDataSourceDirectory::DirectoryEntry

namespace EA {
namespace Internet {

class HTTPDataSourceDirectory_DirectoryEntry
    {
    public:
        char mName[260];  // 0x0
        bool8 mbIsDirectory;  // 0x104
        long mDate;  // 0x108
        unsigned int mSize;  // 0x10c
    };

}
}
