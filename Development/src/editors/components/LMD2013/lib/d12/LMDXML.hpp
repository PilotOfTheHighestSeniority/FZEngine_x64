// CodeGear C++Builder
// Copyright (c) 1995, 2008 by CodeGear
// All rights reserved

// (DO NOT EDIT: machine generated header) 'Lmdxml.pas' rev: 20.00

#ifndef LmdxmlHPP
#define LmdxmlHPP

#pragma delphiheader begin
#pragma option push
#pragma option -w-      // All warnings off
#pragma option -Vx      // Zero-length empty class member functions
#pragma pack(push,8)
#include <System.hpp>	// Pascal unit
#include <Sysinit.hpp>	// Pascal unit
#include <Windows.hpp>	// Pascal unit
#include <Sysutils.hpp>	// Pascal unit
#include <Classes.hpp>	// Pascal unit
#include <Types.hpp>	// Pascal unit
#include <Variants.hpp>	// Pascal unit
#include <Lmdfiles.hpp>	// Pascal unit
#include <Lmdtypes.hpp>	// Pascal unit
#include <Lmdrtlconst.hpp>	// Pascal unit

//-- user supplied -----------------------------------------------------------

namespace Lmdxml
{
//-- type declarations -------------------------------------------------------
__interface ILMDXmlBase;
typedef System::DelphiInterface<ILMDXmlBase> _di_ILMDXmlBase;
__interface ILMDXmlBase  : public System::IInterface 
{
	
public:
	virtual System::TObject* __fastcall GetObject(void) = 0 ;
};

__interface ILMDXmlNameTable;
typedef System::DelphiInterface<ILMDXmlNameTable> _di_ILMDXmlNameTable;
__interface ILMDXmlNameTable  : public ILMDXmlBase 
{
	
public:
	virtual int __fastcall GetID(const Lmdtypes::TLMDString aName) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetName(int anID) = 0 ;
};

__interface ILMDXmlNodeList;
typedef System::DelphiInterface<ILMDXmlNodeList> _di_ILMDXmlNodeList;
__interface ILMDXmlNode;
typedef System::DelphiInterface<ILMDXmlNode> _di_ILMDXmlNode;
__interface ILMDXmlNodeList  : public ILMDXmlBase 
{
	
public:
	_di_ILMDXmlNode operator[](int anIndex) { return Item[anIndex]; }
	
public:
	virtual int __fastcall get_Count(void) = 0 ;
	virtual _di_ILMDXmlNode __fastcall get_Item(int anIndex) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall get_XML(void) = 0 ;
	__property int Count = {read=get_Count};
	__property _di_ILMDXmlNode Item[int anIndex] = {read=get_Item/*, default*/};
	__property Lmdtypes::TLMDString XML = {read=get_XML};
};

__interface ILMDXmlDocument;
typedef System::DelphiInterface<ILMDXmlDocument> _di_ILMDXmlDocument;
__interface ILMDXmlElement;
typedef System::DelphiInterface<ILMDXmlElement> _di_ILMDXmlElement;
__interface ILMDXmlText;
typedef System::DelphiInterface<ILMDXmlText> _di_ILMDXmlText;
__interface ILMDXmlCDATASection;
typedef System::DelphiInterface<ILMDXmlCDATASection> _di_ILMDXmlCDATASection;
__interface ILMDXmlComment;
typedef System::DelphiInterface<ILMDXmlComment> _di_ILMDXmlComment;
__interface ILMDXmlProcessingInstruction;
typedef System::DelphiInterface<ILMDXmlProcessingInstruction> _di_ILMDXmlProcessingInstruction;
__interface ILMDXmlNode  : public ILMDXmlBase 
{
	
public:
	System::Variant operator[](const Lmdtypes::TLMDString aName) { return Values[aName]; }
	
public:
	virtual _di_ILMDXmlNameTable __fastcall get_NameTable(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall get_NodeName(void) = 0 ;
	virtual int __fastcall get_NodeNameID(void) = 0 ;
	virtual int __fastcall get_NodeType(void) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall get_Text(void) = 0 ;
	virtual void __fastcall set_Text(const Lmdtypes::TLMDString aValue) = 0 ;
	virtual int __fastcall get_DataType(void) = 0 ;
	virtual System::Variant __fastcall get_TypedValue(void) = 0 ;
	virtual void __fastcall set_TypedValue(const System::Variant &aValue) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall get_XML(void) = 0 ;
	virtual _di_ILMDXmlNode __fastcall CloneNode(bool aDeep = true) = 0 ;
	virtual _di_ILMDXmlNode __fastcall get_ParentNode(void) = 0 ;
	virtual _di_ILMDXmlDocument __fastcall get_OwnerDocument(void) = 0 ;
	virtual _di_ILMDXmlNodeList __fastcall get_ChildNodes(void) = 0 ;
	virtual void __fastcall AppendChild(const _di_ILMDXmlNode aChild) = 0 ;
	virtual void __fastcall InsertBefore(const _di_ILMDXmlNode aChild, const _di_ILMDXmlNode aBefore) = 0 ;
	virtual void __fastcall ReplaceChild(const _di_ILMDXmlNode aNewChild, const _di_ILMDXmlNode anOldChild) = 0 ;
	virtual void __fastcall RemoveChild(const _di_ILMDXmlNode aChild) = 0 ;
	virtual _di_ILMDXmlElement __fastcall AppendElement(int aNameID) = 0 /* overload */;
	virtual _di_ILMDXmlElement __fastcall AppendElement(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual _di_ILMDXmlText __fastcall AppendText(const Lmdtypes::TLMDString aData) = 0 ;
	virtual _di_ILMDXmlCDATASection __fastcall AppendCDATA(const Lmdtypes::TLMDString aData) = 0 ;
	virtual _di_ILMDXmlComment __fastcall AppendComment(const Lmdtypes::TLMDString aData) = 0 ;
	virtual _di_ILMDXmlProcessingInstruction __fastcall AppendProcessingInstruction(int aTargetID, const Lmdtypes::TLMDString aData) = 0 /* overload */;
	virtual _di_ILMDXmlProcessingInstruction __fastcall AppendProcessingInstruction(const Lmdtypes::TLMDString aTarget, const Lmdtypes::TLMDString aData) = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall GetChildText(const Lmdtypes::TLMDString aName, const Lmdtypes::TLMDString aDefault = L"") = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall GetChildText(int aNameID, const Lmdtypes::TLMDString aDefault = L"") = 0 /* overload */;
	virtual void __fastcall SetChildText(const Lmdtypes::TLMDString aName, const Lmdtypes::TLMDString aValue) = 0 /* overload */;
	virtual void __fastcall SetChildText(int aNameID, const Lmdtypes::TLMDString aValue) = 0 /* overload */;
	virtual _di_ILMDXmlNode __fastcall NeedChild(int aNameID) = 0 /* overload */;
	virtual _di_ILMDXmlNode __fastcall NeedChild(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual _di_ILMDXmlNode __fastcall EnsureChild(int aNameID) = 0 /* overload */;
	virtual _di_ILMDXmlNode __fastcall EnsureChild(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual void __fastcall RemoveAllChilds(void) = 0 ;
	virtual _di_ILMDXmlNodeList __fastcall SelectNodes(const Lmdtypes::TLMDString anExpression) = 0 ;
	virtual _di_ILMDXmlNode __fastcall SelectSingleNode(const Lmdtypes::TLMDString anExpression) = 0 ;
	virtual _di_ILMDXmlElement __fastcall FindElement(const System::UnicodeString anElementName, const System::UnicodeString anAttrName, const System::Variant &anAttrValue) = 0 ;
	virtual int __fastcall get_AttrCount(void) = 0 ;
	virtual int __fastcall get_AttrNameIDs(int anIndex) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall get_AttrNames(int anIndex) = 0 ;
	virtual void __fastcall RemoveAttr(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual void __fastcall RemoveAttr(int aNameID) = 0 /* overload */;
	virtual void __fastcall RemoveAllAttrs(void) = 0 ;
	virtual bool __fastcall AttrExists(int aNameID) = 0 /* overload */;
	virtual bool __fastcall AttrExists(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual int __fastcall GetAttrType(int aNameID) = 0 /* overload */;
	virtual int __fastcall GetAttrType(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual System::Variant __fastcall GetVarAttr(int aNameID, const System::Variant &aDefault) = 0 /* overload */;
	virtual System::Variant __fastcall GetVarAttr(const Lmdtypes::TLMDString aName, const System::Variant &aDefault) = 0 /* overload */;
	virtual void __fastcall SetVarAttr(int aNameID, const System::Variant &aValue) = 0 /* overload */;
	virtual void __fastcall SetVarAttr(const Lmdtypes::TLMDString aName, const System::Variant &aValue) = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall NeedAttr(int aNameID) = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall NeedAttr(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall GetAttr(int aNameID, const Lmdtypes::TLMDString aDefault = L"") = 0 /* overload */;
	virtual Lmdtypes::TLMDString __fastcall GetAttr(const Lmdtypes::TLMDString aName, const Lmdtypes::TLMDString aDefault = L"") = 0 /* overload */;
	virtual void __fastcall SetAttr(int aNameID, const Lmdtypes::TLMDString aValue) = 0 /* overload */;
	virtual void __fastcall SetAttr(const Lmdtypes::TLMDString aName, const Lmdtypes::TLMDString aValue) = 0 /* overload */;
	virtual bool __fastcall GetBoolAttr(int aNameID, bool aDefault = false) = 0 /* overload */;
	virtual bool __fastcall GetBoolAttr(const Lmdtypes::TLMDString aName, bool aDefault = false) = 0 /* overload */;
	virtual void __fastcall SetBoolAttr(int aNameID, bool aValue = false) = 0 /* overload */;
	virtual void __fastcall SetBoolAttr(const Lmdtypes::TLMDString aName, bool aValue) = 0 /* overload */;
	virtual int __fastcall GetIntAttr(int aNameID, int aDefault = 0x0) = 0 /* overload */;
	virtual int __fastcall GetIntAttr(const Lmdtypes::TLMDString aName, int aDefault = 0x0) = 0 /* overload */;
	virtual void __fastcall SetIntAttr(int aNameID, int aValue) = 0 /* overload */;
	virtual void __fastcall SetIntAttr(const Lmdtypes::TLMDString aName, int aValue) = 0 /* overload */;
	virtual System::TDateTime __fastcall GetDateTimeAttr(int aNameID, System::TDateTime aDefault = 0.000000E+00) = 0 /* overload */;
	virtual System::TDateTime __fastcall GetDateTimeAttr(const Lmdtypes::TLMDString aName, System::TDateTime aDefault = 0.000000E+00) = 0 /* overload */;
	virtual void __fastcall SetDateTimeAttr(int aNameID, System::TDateTime aValue) = 0 /* overload */;
	virtual void __fastcall SetDateTimeAttr(const Lmdtypes::TLMDString aName, System::TDateTime aValue) = 0 /* overload */;
	virtual double __fastcall GetFloatAttr(int aNameID, double aDefault = 0.000000E+00) = 0 /* overload */;
	virtual double __fastcall GetFloatAttr(const Lmdtypes::TLMDString aName, double aDefault = 0.000000E+00) = 0 /* overload */;
	virtual void __fastcall SetFloatAttr(int aNameID, double aValue) = 0 /* overload */;
	virtual void __fastcall SetFloatAttr(const Lmdtypes::TLMDString aName, double aValue) = 0 /* overload */;
	virtual int __fastcall GetHexAttr(const Lmdtypes::TLMDString aName, int aDefault = 0x0) = 0 /* overload */;
	virtual int __fastcall GetHexAttr(int aNameID, int aDefault = 0x0) = 0 /* overload */;
	virtual void __fastcall SetHexAttr(const Lmdtypes::TLMDString aName, int aValue, int aDigits = 0x8) = 0 /* overload */;
	virtual void __fastcall SetHexAttr(int aNameID, int aValue, int aDigits = 0x8) = 0 /* overload */;
	virtual int __fastcall GetEnumAttr(const Lmdtypes::TLMDString aName, Lmdtypes::TLMDString const *aValues, const int aValues_Size, int aDefault = 0x0) = 0 /* overload */;
	virtual int __fastcall GetEnumAttr(int aNameID, Lmdtypes::TLMDString const *aValues, const int aValues_Size, int aDefault = 0x0) = 0 /* overload */;
	virtual int __fastcall NeedEnumAttr(const Lmdtypes::TLMDString aName, Lmdtypes::TLMDString const *aValues, const int aValues_Size) = 0 /* overload */;
	virtual int __fastcall NeedEnumAttr(int aNameID, Lmdtypes::TLMDString const *aValues, const int aValues_Size) = 0 /* overload */;
	virtual System::Variant __fastcall get_Values(const Lmdtypes::TLMDString aName) = 0 ;
	virtual void __fastcall set_Values(const Lmdtypes::TLMDString aName, const System::Variant &aValue) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall get_AttrValues(int anIndex) = 0 ;
	virtual void __fastcall set_AttrValues(int anIndex, const Lmdtypes::TLMDString aValue) = 0 ;
	virtual _di_ILMDXmlElement __fastcall AsElement(void) = 0 ;
	virtual _di_ILMDXmlText __fastcall AsText(void) = 0 ;
	virtual _di_ILMDXmlCDATASection __fastcall AsCDATASection(void) = 0 ;
	virtual _di_ILMDXmlComment __fastcall AsComment(void) = 0 ;
	virtual _di_ILMDXmlProcessingInstruction __fastcall AsProcessingInstruction(void) = 0 ;
	virtual _di_ILMDXmlNodeList __fastcall GetElementsByTagName(const System::WideString ATagName) = 0 ;
	__property Lmdtypes::TLMDString NodeName = {read=get_NodeName};
	__property int NodeNameID = {read=get_NodeNameID};
	__property int NodeType = {read=get_NodeType};
	__property _di_ILMDXmlNode ParentNode = {read=get_ParentNode};
	__property _di_ILMDXmlDocument OwnerDocument = {read=get_OwnerDocument};
	__property _di_ILMDXmlNameTable NameTable = {read=get_NameTable};
	__property _di_ILMDXmlNodeList ChildNodes = {read=get_ChildNodes};
	__property int AttrCount = {read=get_AttrCount};
	__property Lmdtypes::TLMDString AttrNames[int anIndex] = {read=get_AttrNames};
	__property int AttrNameIDs[int anIndex] = {read=get_AttrNameIDs};
	__property Lmdtypes::TLMDString AttrValues[int anIndex] = {read=get_AttrValues, write=set_AttrValues};
	__property Lmdtypes::TLMDString Text = {read=get_Text, write=set_Text};
	__property int DataType = {read=get_DataType};
	__property System::Variant TypedValue = {read=get_TypedValue, write=set_TypedValue};
	__property Lmdtypes::TLMDString XML = {read=get_XML};
	__property System::Variant Values[const Lmdtypes::TLMDString aName] = {read=get_Values, write=set_Values/*, default*/};
};

__interface ILMDXmlElement  : public ILMDXmlNode 
{
	
public:
	virtual void __fastcall ReplaceTextByCDATASection(const Lmdtypes::TLMDString aText) = 0 ;
	virtual void __fastcall ReplaceTextByBynaryData(const void *aData, int aSize, int aMaxLineLength) = 0 ;
	virtual Lmdtypes::TLMDString __fastcall GetTextAsBynaryData(void) = 0 ;
};

__interface ILMDXmlCharacterData;
typedef System::DelphiInterface<ILMDXmlCharacterData> _di_ILMDXmlCharacterData;
__interface ILMDXmlCharacterData  : public ILMDXmlNode 
{
	
};

__interface ILMDXmlText  : public ILMDXmlCharacterData 
{
	
};

__interface ILMDXmlCDATASection  : public ILMDXmlCharacterData 
{
	
};

__interface ILMDXmlComment  : public ILMDXmlCharacterData 
{
	
};

__interface ILMDXmlProcessingInstruction  : public ILMDXmlNode 
{
	
};

__interface ILMDXmlDocument  : public ILMDXmlNode 
{
	
public:
	virtual _di_ILMDXmlElement __fastcall get_DocumentElement(void) = 0 ;
	virtual System::UnicodeString __fastcall get_BinaryXML(void) = 0 ;
	virtual bool __fastcall get_PreserveWhiteSpace(void) = 0 ;
	virtual void __fastcall set_PreserveWhiteSpace(bool aValue) = 0 ;
	virtual bool __fastcall get_CaseSensitive(void) = 0 ;
	virtual void __fastcall set_CaseSensitive(const bool AValue) = 0 ;
	virtual _di_ILMDXmlElement __fastcall NewDocument(const Lmdtypes::TLMDString aVersion, const Lmdtypes::TLMDString anEncoding, int aRootElementNameID) = 0 /* overload */;
	virtual _di_ILMDXmlElement __fastcall NewDocument(const Lmdtypes::TLMDString aVersion, const Lmdtypes::TLMDString anEncoding, const Lmdtypes::TLMDString aRootElementName) = 0 /* overload */;
	virtual _di_ILMDXmlElement __fastcall CreateElement(int aNameID) = 0 /* overload */;
	virtual _di_ILMDXmlElement __fastcall CreateElement(const Lmdtypes::TLMDString aName) = 0 /* overload */;
	virtual _di_ILMDXmlText __fastcall CreateText(const Lmdtypes::TLMDString aData) = 0 ;
	virtual _di_ILMDXmlCDATASection __fastcall CreateCDATASection(const Lmdtypes::TLMDString aData) = 0 ;
	virtual _di_ILMDXmlComment __fastcall CreateComment(const Lmdtypes::TLMDString aData) = 0 ;
	virtual _di_ILMDXmlProcessingInstruction __fastcall CreateProcessingInstruction(const Lmdtypes::TLMDString aTarget, const Lmdtypes::TLMDString aData) = 0 /* overload */;
	virtual _di_ILMDXmlProcessingInstruction __fastcall CreateProcessingInstruction(int aTargetID, const Lmdtypes::TLMDString aData) = 0 /* overload */;
	virtual void __fastcall LoadXML(const Lmdtypes::TLMDString aXML) = 0 ;
	virtual void __fastcall LoadBinaryXML(const System::UnicodeString aXML) = 0 ;
	virtual void __fastcall Load(Classes::TStream* aStream) = 0 /* overload */;
	virtual void __fastcall Load(const Lmdtypes::TLMDString aFileName) = 0 /* overload */;
	virtual void __fastcall LoadResource(System::WideChar * aType, System::WideChar * aName) = 0 ;
	virtual void __fastcall Save(Classes::TStream* aStream) = 0 /* overload */;
	virtual void __fastcall Save(const Lmdtypes::TLMDString aFileName) = 0 /* overload */;
	virtual void __fastcall SaveBinary(Classes::TStream* aStream, unsigned anOptions = (unsigned)(0x0)) = 0 /* overload */;
	virtual void __fastcall SaveBinary(const Lmdtypes::TLMDString aFileName, unsigned anOptions = (unsigned)(0x0)) = 0 /* overload */;
	__property bool CaseSensitive = {read=get_CaseSensitive, write=set_CaseSensitive};
	__property bool PreserveWhiteSpace = {read=get_PreserveWhiteSpace, write=set_PreserveWhiteSpace};
	__property _di_ILMDXmlElement DocumentElement = {read=get_DocumentElement};
	__property System::UnicodeString BinaryXML = {read=get_BinaryXML};
};

typedef void __fastcall (*TLMDXmlNodeEvent)(System::TObject* Sender, _di_ILMDXmlNode ANode);

//-- var, const, procedure ---------------------------------------------------
static const int LMDBinXmlSignatureSize = 14;
extern PACKAGE System::UnicodeString LMDBinXmlSignature;
static const ShortInt LMD_BINXML_USE_WIDE_CHARS = 0x1;
static const ShortInt LMD_BINXML_COMPRESSED = 0x2;
#define LMD_XSTR_NULL L"{{null}}"
static const ShortInt LMD_NODE_INVALID = 0x0;
static const ShortInt LMD_NODE_ELEMENT = 0x1;
static const ShortInt LMD_NODE_ATTRIBUTE = 0x2;
static const ShortInt LMD_NODE_TEXT = 0x3;
static const ShortInt LMD_NODE_CDATA_SECTION = 0x4;
static const ShortInt LMD_NODE_ENTITY_REFERENCE = 0x5;
static const ShortInt LMD_NODE_ENTITY = 0x6;
static const ShortInt LMD_NODE_PROCESSING_INSTRUCTION = 0x7;
static const ShortInt LMD_NODE_COMMENT = 0x8;
static const ShortInt LMD_NODE_DOCUMENT = 0x9;
static const ShortInt LMD_NODE_DOCUMENT_TYPE = 0xa;
static const ShortInt LMD_NODE_DOCUMENT_FRAGMENT = 0xb;
static const ShortInt LMD_NODE_NOTATION = 0xc;
extern PACKAGE _di_ILMDXmlNameTable DefaultNameTable;
extern PACKAGE bool DefaultPreserveWhiteSpace;
extern PACKAGE bool DefaulCaseSensitive;
extern PACKAGE System::UnicodeString DefaultEncoding;
extern PACKAGE Lmdtypes::TLMDBOM DefaultBOM;
extern PACKAGE System::UnicodeString DefaultIndentText;
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDTextToXML(const Lmdtypes::TLMDString aText);
extern PACKAGE double __fastcall LMDXSTRToFloat(Lmdtypes::TLMDString s);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDFloatToXSTR(double v);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDDateTimeToXSTR(System::TDateTime v);
extern PACKAGE Lmdtypes::TLMDString __fastcall LMDVarToXSTR(const System::Variant &AVar);
extern PACKAGE void __fastcall LMDPrepareToSaveXml(_di_ILMDXmlElement &anElem, const System::UnicodeString aChildName);
extern PACKAGE bool __fastcall LMDPrepareToLoadXml(_di_ILMDXmlElement &anElem, const System::UnicodeString aChildName);
extern PACKAGE bool __fastcall LoadXMLResource(unsigned aModule, System::WideChar * aName, System::WideChar * aType, const _di_ILMDXmlDocument aXMLDoc);
extern PACKAGE bool __fastcall LMDIsXmlDataString(const System::UnicodeString aData);
extern PACKAGE bool __fastcall LMDXmlIsInBinaryFormat(const System::UnicodeString aData);
extern PACKAGE System::UnicodeString __fastcall LMDBinToBase64(const void *aBin, int aSize, int aMaxLineLength);
extern PACKAGE System::UnicodeString __fastcall LMDBase64ToBin(const System::UnicodeString aBase64);
extern PACKAGE _di_ILMDXmlNameTable __fastcall LMDCreateNameTable(int aHashTableSize = 0x1000);
extern PACKAGE _di_ILMDXmlElement __fastcall LMDCreateXmlElement(const Lmdtypes::TLMDString aName, const _di_ILMDXmlNameTable aNameTable = _di_ILMDXmlNameTable());
extern PACKAGE _di_ILMDXmlDocument __fastcall LMDCreateXmlDocument(const System::UnicodeString aRootElementName = L"", const System::UnicodeString aVersion = L"1.0", const System::UnicodeString anEncoding = L"", const _di_ILMDXmlNameTable aNames = _di_ILMDXmlNameTable(), const bool ACaseSensitive = true);
extern PACKAGE _di_ILMDXmlDocument __fastcall LMDLoadXmlDocumentFromXML(const Lmdtypes::TLMDString aXML);
extern PACKAGE _di_ILMDXmlDocument __fastcall LMDLoadXmlDocumentFromBinaryXML(const System::UnicodeString aXML);
extern PACKAGE _di_ILMDXmlDocument __fastcall LMDLoadXmlDocument(Classes::TStream* aStream)/* overload */;
extern PACKAGE _di_ILMDXmlDocument __fastcall LMDLoadXmlDocument(const Lmdtypes::TLMDString aFileName)/* overload */;
extern PACKAGE _di_ILMDXmlDocument __fastcall LMDLoadXmlDocument(System::WideChar * aResType, System::WideChar * aResName)/* overload */;

}	/* namespace Lmdxml */
using namespace Lmdxml;
#pragma pack(pop)
#pragma option pop

#pragma delphiheader end.
//-- end unit ----------------------------------------------------------------
#endif	// LmdxmlHPP
