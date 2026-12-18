// DOMSchema.h
// Class definition file

/** \file
  * \todo Add Doxygen information
  */

// Just include once
#pragma once

// Qt includes
#include <QHash>
#include <QObject>

// Class definition
class DOMSchema :
    public QObject
{
    Q_OBJECT



    // ============================================================== Lifecycle
public:
    // Constructor
    DOMSchema(const QString & mcrSchemaName);

    // Destructor
    ~DOMSchema();



    // ================================================================= Access
public:
    QString GetSchemaName();
protected:
    QString m_SchemaName;

public:
    enum Occurrence
    {
        Occurrence_Once,
        Occurrence_Optional,
        Occurrence_AtLeastOnce,
        Occurrence_Arbitrary
    };
    static QString ToHumanReadable(const Occurrence mcOccurrence);


    // == Setting up the schema

    // Add a tag
    bool AddTag(const QString & mcrTagWithHierarchy,
        const Occurrence mcOccurrence,
        const bool mcHasAdditionalChildTags,
        const QSet < QString > & mcrTransparentChildTags,
        const bool mcAllowText);

    // Add description (purpose) of a tag
    bool AddTagPurpose(const QString & mcrTagWithHierarchy,
        const QString & mcrPurpose);
protected:
    QHash < QString, bool > m_TagToHasAdditionalChildTags;
    QHash < QString, QSet < int > > m_TagToTransparentChildTags;
    QHash < QString, bool > m_TagToAllowText;

    QHash < QString, QString > m_TagToPurpose;

public:
    enum AttributeType {
        Type_AnyValue,
        Type_NotEmpty,
        Type_Date,
        Type_Time,
        Type_DateTime,
        Type_Number
    };
    static QString ToHumanReadable(const AttributeType mcAttributeType);

    // Add attribute
    bool AddAttribute(const QString & mcrTagWithHierarchy,
        const QString & mcrAttributeName,
        const Occurrence mcOccurrence,
        const QString & mcrDefaultValue,
        QPair <bool, QString >
            (*mpIsValid)(const QString & mcrAttributeValue));
    bool AddAttribute(const QString & mcrTagWithHierarchy,
        const QString & mcrAttributeName,
        const Occurrence mcOccurrence,
        const QString & mcrDefaultValue,
        const AttributeType mcAttributeType);

    // Add description (purpose) of an attribute
    bool AddAttributePurpose(const QString & mcrTagWithHierarchy,
        const QString & mcrAttributeName,
        const QString & mcrPurpose);
protected:
    QHash < QString, QHash < QString, Occurrence > >
        m_TagToAttachmentToOccurrence;
    QHash < QString, QHash < QString, QString > >
        m_TagToAttachmentToDefaultValue;
    QHash < QString, QHash < QString,
        QPair < bool, QString >(*)(const QString &, const QString &) > >
        m_TagToAttachmentToCheckFunction;

    QHash < QString, QHash < QString, QString > > m_TagToAttachmentToPurpose;


public:
    // == Testing for schema integrity and consistency


    // == Testing a DOM against the schema

    // Nodes

    // Attributes



    // ======================================================== Standard Checks
protected:
    QPair < bool, QString > IsAttributeValid_AnyValue(
        const QString & mcrTag, const QString & mcrAttributeName,
        const QString & mcrValue);
    QPair < bool, QString > IsAttributeValid_NotEmpty(
        const QString & mcrTag, const QString & mcrAttributeName,
        const QString & mcrValue);
    QPair < bool, QString > IsAttributeValid_Date(
        const QString & mcrTag, const QString & mcrAttributeName,
        const QString & mcrValue);
    QPair < bool, QString > IsAttributeValid_Time(
        const QString & mcrTag, const QString & mcrAttributeName,
        const QString & mcrValue);
    QPair < bool, QString > IsAttributeValid_DateTime(
        const QString & mcrTag, const QString & mcrAttributeName,
        const QString & mcrValue);
    QPair < bool, QString > IsAttributeValid_Number(
        const QString & mcrTag, const QString & mcrAttributeName,
        const QString & mcrValue);



    // ================================================================== Debug
public:
    // Set if a check will report every check and result
    void SetIsVerbose(const bool mcIsVerbose);
private:
    bool m_IsVerbose;

public:
    void Dump() const;
};
