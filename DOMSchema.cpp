// DOMSchema.cpp
// Class implementation file

// Project includes
#include "DOMSchema.h"

// Qt includes
#include "CallTracer.h"
#include "MessageLogger.h"



// ================================================================== Lifecycle



///////////////////////////////////////////////////////////////////////////////
// Constructor
DOMSchema::DOMSchema(const QString & mcrSchemaName)
{
    CALL_IN(QString("mcrSchemaName=%1")
        .arg(CALL_SHOW(mcrSchemaName)));

    // People don't have to use it. It's also not our responsibility to check
    // if there already is a schema with the same name
    m_SchemaName = mcrSchemaName;

    CALL_OUT("");
}



///////////////////////////////////////////////////////////////////////////////
// Destructor
DOMSchema::~DOMSchema()
{
    CALL_IN("");

    // Nothing to do

    CALL_OUT("");
}



// ===================================================================== Access



///////////////////////////////////////////////////////////////////////////////
// Returns the schema name
QString DOMSchema::GetSchemaName()
{
    CALL_IN("");

    CALL_OUT("");
    return m_SchemaName;
}



///////////////////////////////////////////////////////////////////////////////
// Convert occurrence to something humans can read
QString DOMSchema::ToHumanReadable(const DOMSchema::Occurrence mcOccurrence)
{
    CALL_IN(QString("mcOccurrence=%1")
        .arg("..."));

    // Mapper
    static QHash < Occurrence, QString > mapper;
    if (mapper.isEmpty())
    {
        mapper[Occurrence_Once] = "once";
        mapper[Occurrence_Optional] = "optional";
        mapper[Occurrence_AtLeastOnce] = "at least once";
        mapper[Occurrence_Arbitrary] = "arbitrary";
    }

    // Get human readable form
    if (!mapper.contains(mcOccurrence))
    {
        const QString reason =
            tr("Unknown occurrence attribute encountered.");
        MessageLogger::Error(CALL_METHOD, reason);
        CALL_OUT(reason);
        return QString();
    }

    CALL_OUT("");
    return mapper[mcOccurrence];
}



///////////////////////////////////////////////////////////////////////////////
// Add a tag
bool DOMSchema::AddTag(const QString & mcrTagWithHierarchy,
    const Occurrence mcOccurrence,
    const bool mcHasAdditionalChildTags,
    const QSet < QString > & mcrTransparentChildTags,
    const bool mcAllowText)
{
    CALL_IN(QString("mcrTagWithHierarchy=%1, mcOccurrence=%2, "
        "mcHasAdditionalChildTags=%3, mcrTransparentChildTags=%4, "
        "mcAllowText=%5")
        .arg(CALL_SHOW(mcrTagWithHierarchy),
             ToHumanReadable(mcOccurrence),
             CALL_SHOW(mcHasAdditionalChildTags),
             CALL_SHOW(mcrTransparentChildTags),
             CALL_SHOW(mcAllowText)));


    CALL_OUT("");
    return false;
}



///////////////////////////////////////////////////////////////////////////////
// Add description (purpose) of a tag
bool DOMSchema::AddTagPurpose(const QString & mcrTagWithHierarchy,
    const QString & mcrPurpose)
{
    CALL_IN(QString("mcrTagWithHierarchy=%1, mcrPurpose=%2")
        .arg(CALL_SHOW(mcrTagWithHierarchy),
             CALL_SHOW(mcrPurpose)));


    CALL_OUT("");
    return false;
}



///////////////////////////////////////////////////////////////////////////////
// Convert to human readable form
QString DOMSchema::ToHumanReadable(
    const DOMSchema::AttributeType mcAttributeType)
{
    CALL_IN(QString("mcAttributeType=%1")
        .arg("..."));

    // Mapper
    static QHash < AttributeType, QString > mapper;
    if (mapper.isEmpty())
    {
        mapper[Type_AnyValue] = "any value";
        mapper[Type_NotEmpty] = "not empty";
        mapper[Type_Date] = "date";
        mapper[Type_Time] = "time";
        mapper[Type_DateTime] = "date time";
        mapper[Type_Number] = "number";
    }

    // Get human readable form
    if (!mapper.contains(mcAttributeType))
    {
        const QString reason =
            tr("Unknown attribuite type encountered.");
        MessageLogger::Error(CALL_METHOD, reason);
        CALL_OUT(reason);
        return QString();
    }

    CALL_OUT("");
    return mapper[mcAttributeType];
}



///////////////////////////////////////////////////////////////////////////////
// Add attribute (custom type)
bool DOMSchema::AddAttribute(const QString & mcrTagWithHierarchy,
    const QString & mcrAttributeName,
    const DOMSchema::Occurrence mcOccurrence,
    const QString & mcrDefaultValue,
    QPair <bool, QString >
        (*mpIsValid)(const QString & mcrAttributeValue))
{
    CALL_IN(QString("mcrTagWithHierarchy=%1, mcrAttributeName=%2, "
        "mcOccurrence=%3, mcrDefaultValue=%4, mpIsValid=%5")
        .arg(CALL_SHOW(mcrTagWithHierarchy),
             CALL_SHOW(mcrAttributeName),
             ToHumanReadable(mcOccurrence),
             CALL_SHOW(mcrDefaultValue),
             CALL_SHOW(mpIsValid)));


    CALL_OUT("");
    return false;
}



///////////////////////////////////////////////////////////////////////////////
// Add attrinbute (some default type)
bool DOMSchema::AddAttribute(const QString & mcrTagWithHierarchy,
    const QString & mcrAttributeName,
    const DOMSchema::Occurrence mcOccurrence,
    const QString & mcrDefaultValue,
    const AttributeType mcAttributeType)
{
    CALL_IN(QString("mcrTagWithHierarchy=%1, mcrAttributeName=%2, "
        "mcOccurrence=%3, mcrDefaultValue=%4, mcAttributeType=%5")
        .arg(CALL_SHOW(mcrTagWithHierarchy),
             CALL_SHOW(mcrAttributeName),
             ToHumanReadable(mcOccurrence),
             CALL_SHOW(mcrDefaultValue),
             ToHumanReadable(mcAttributeType)));


    CALL_OUT("");
    return false;
}



///////////////////////////////////////////////////////////////////////////////
// Add description (purpose) of an attribute
bool DOMSchema::AddAttributePurpose(const QString & mcrTagWithHierarchy,
    const QString & mcrAttributeName,
    const QString & mcrPurpose)
{
    CALL_IN(QString("mcrTagWithHierarchy=%1, mcrAttributeName=%2, "
        "mcrPurpose=%3")
        .arg(CALL_SHOW(mcrTagWithHierarchy),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrPurpose)));


    CALL_OUT("");
    return false;
}



// ============================================================ Standard Checks



///////////////////////////////////////////////////////////////////////////////
// "Check" for any value
QPair < bool, QString > DOMSchema::IsAttributeValid_AnyValue(
    const QString & mcrTag, const QString & mcrAttributeName,
    const QString & mcrValue)
{
    CALL_IN(QString("mcrTag=%1, mcrAttributeName=%2, mcrValue=%3")
        .arg(CALL_SHOW(mcrTag),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrValue)));


    CALL_OUT("");
    return QPair < bool, QString >(false, "");
}



///////////////////////////////////////////////////////////////////////////////
// Check for non-empty value
QPair < bool, QString > DOMSchema::IsAttributeValid_NotEmpty(
    const QString & mcrTag, const QString & mcrAttributeName,
    const QString & mcrValue)
{
    CALL_IN(QString("mcrTag=%1, mcrAttributeName=%2, mcrValue=%3")
        .arg(CALL_SHOW(mcrTag),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrValue)));


    CALL_OUT("");
    return QPair < bool, QString >(false, "");
}



///////////////////////////////////////////////////////////////////////////////
// Check for date
QPair < bool, QString > DOMSchema::IsAttributeValid_Date(
    const QString & mcrTag, const QString & mcrAttributeName,
    const QString & mcrValue)
{
    CALL_IN(QString("mcrTag=%1, mcrAttributeName=%2, mcrValue=%3")
        .arg(CALL_SHOW(mcrTag),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrValue)));


    CALL_OUT("");
    return QPair < bool, QString >(false, "");
}



///////////////////////////////////////////////////////////////////////////////
// Check for time
QPair < bool, QString > DOMSchema::IsAttributeValid_Time(
    const QString & mcrTag, const QString & mcrAttributeName,
    const QString & mcrValue)
{
    CALL_IN(QString("mcrTag=%1, mcrAttributeName=%2, mcrValue=%3")
        .arg(CALL_SHOW(mcrTag),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrValue)));


    CALL_OUT("");
    return QPair < bool, QString >(false, "");
}



///////////////////////////////////////////////////////////////////////////////
// Check for date/time
QPair < bool, QString > DOMSchema::IsAttributeValid_DateTime(
    const QString & mcrTag, const QString & mcrAttributeName,
    const QString & mcrValue)
{
    CALL_IN(QString("mcrTag=%1, mcrAttributeName=%2, mcrValue=%3")
        .arg(CALL_SHOW(mcrTag),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrValue)));


    CALL_OUT("");
    return QPair < bool, QString >(false, "");
}



///////////////////////////////////////////////////////////////////////////////
// Check for a positive integer number
QPair < bool, QString > DOMSchema::IsAttributeValid_Number(
    const QString & mcrTag, const QString & mcrAttributeName,
    const QString & mcrValue)
{
    CALL_IN(QString("mcrTag=%1, mcrAttributeName=%2, mcrValue=%3")
        .arg(CALL_SHOW(mcrTag),
             CALL_SHOW(mcrAttributeName),
             CALL_SHOW(mcrValue)));


    CALL_OUT("");
    return QPair < bool, QString >(false, "");
}



// ====================================================================== Debug



///////////////////////////////////////////////////////////////////////////////
// Set if a check will report every check and result
void DOMSchema::SetIsVerbose(const bool mcIsVerbose)
{
    CALL_IN(QString("mcIsVerbose=%1")
        .arg(CALL_SHOW(mcIsVerbose)));


    CALL_OUT("");
}



///////////////////////////////////////////////////////////////////////////////
// Dump the whole schema in a human-readable form
void DOMSchema::Dump() const
{
    CALL_IN("");


    CALL_OUT("");
}
