#include "compat.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
// EA_ResourceMan_DatabasePackedFile_SetForceOpenOnCorruptFile @0x1c (App1_named.c:2016630, offset+name verified vs header)
void EA::ResourceMan::DatabasePackedFile::SetForceOpenOnCorruptFile(bool8 bEnableClear)
{
    mbEnableReadOnCorruptFiles = bEnableClear;
}

// EA_ResourceMan_DatabasePackedFile_SetAutoClearOnCorruptFile @0x1d (App1_named.c:2016639, offset+name verified vs header)
void EA::ResourceMan::DatabasePackedFile::SetAutoClearOnCorruptFile(bool8 bEnableClear)
{
    mbEnableWriteOnCorruptFiles = bEnableClear;
}

// EA_ResourceMan_DatabasePackedFile_SetCompressionThreshold @0x2e0 (App1_named.c:2016673, offset+name verified vs header)
void EA::ResourceMan::DatabasePackedFile::SetCompressionThreshold(float fMinRatioToUseCompression)
{
    mfMinRatioToUseCompression = fMinRatioToUseCompression;
}

