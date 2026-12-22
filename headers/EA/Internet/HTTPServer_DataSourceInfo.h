#pragma once
namespace EA { namespace Internet { class IHTTPServerDataSource; }}
// Extracted from EA::Internet::HTTPServer::DataSourceInfo (nested class) to break circular include.
// EA/Internet/HTTPServer.h includes an eastl container of this type before HTTPServer is fully parsed.
// The `using DataSourceInfo = EA::Internet::HTTPServer_DataSourceInfo;` alias in EA/Internet/HTTPServer.h preserves the original nested-name spelling.
namespace EA { namespace Internet {
    class HTTPServer_DataSourceInfo
        {
        public:
            EA::Internet::IHTTPServerDataSource * (__near_c *mpFunction)(const char *, void *);  // 0x0
            void * mpContext;  // 0x4
            const char * mpName;  // 0x8
            const char * mpURLBranch;  // 0xc
            unsigned int mHTTPMethodFlags;  // 0x10
            unsigned int mDirectoryEntryFlags;  // 0x14
        };
} }
