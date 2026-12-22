// Sources: src/auto/simple/SP_cSPEditorShoppingTokenTranslator.cpp
#include "compat.h"
#include "SP/cSPEditorShoppingTokenTranslator.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetNumItems
//	Sets the number of items.
//
//	INPUT:		nItems - unsigned int
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetNumItems @0x28 (App1_named.c:1422268, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetNumItems(unsigned int nItems)
{
    numItems = nItems;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetNumFilteredItems
//	Sets the number of filtered items.
//
//	INPUT:		nItems - unsigned int
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetNumFilteredItems @0x2c (App1_named.c:1422277, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetNumFilteredItems(unsigned int nItems)
{
    numFilteredItems = nItems;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetNumInvalidItems
//	Sets the number of invalid items.
//
//	INPUT:		nItems - unsigned int
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetNumInvalidItems @0x30 (App1_named.c:1422286, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetNumInvalidItems(unsigned int nItems)
{
    numInvalidItems = nItems;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetDayOfWeek
//	Sets the day of week.
//
//	INPUT:		dayOfWeek - new value of mDayOfWeek
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetDayOfWeek @0x34 (App1_named.c:1438267, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetDayOfWeek(const wchar_t * dayOfWeek)
{
    mDayOfWeek = dayOfWeek;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetSeconds
//	Sets the seconds.
//
//	INPUT:		seconds - new value of mSeconds
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetSeconds @0x38 (App1_named.c:1438276, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetSeconds(unsigned int seconds)
{
    mSeconds = seconds;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetMinutes
//	Sets the minutes.
//
//	INPUT:		minutes - new value of mMinutes
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetMinutes @0x3c (App1_named.c:1438285, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetMinutes(unsigned int minutes)
{
    mMinutes = minutes;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetHours
//	Sets the hours.
//
//	INPUT:		hours - new value of mHours
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetHours @0x40 (App1_named.c:1438294, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetHours(unsigned int hours)
{
    mHours = hours;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetMonth
//	Sets the month.
//
//	INPUT:		month - new value of mMonth
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetMonth @0x44 (App1_named.c:1438303, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetMonth(unsigned int month)
{
    mMonth = month;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetDay
//	Sets the day.
//
//	INPUT:		day - new value of mDay
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetDay @0x48 (App1_named.c:1438312, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetDay(unsigned int day)
{
    mDay = day;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorShoppingTokenTranslator::SetYear
//	Sets the year.
//
//	INPUT:		year - new value of mYear
////////////////////////////////////////////////////////////
// SP_cSPEditorShoppingTokenTranslator_SetYear @0x4c (App1_named.c:1438321, offset+name verified vs header)
void SP::cSPEditorShoppingTokenTranslator::SetYear(const wchar_t * year)
{
    mYear = year;
}
