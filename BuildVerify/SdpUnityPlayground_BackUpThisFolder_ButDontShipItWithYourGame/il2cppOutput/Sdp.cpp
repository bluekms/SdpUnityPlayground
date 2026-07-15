#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>


template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1, typename T2>
struct VirtualFuncInvoker2
{
	typedef R (*Func)(void*, T1, T2, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct InterfaceFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};

// System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CultureInfo>
struct Dictionary_2_t9FA6D82CAFC18769F7515BB51D1C56DAE09381C3;
// System.Collections.Generic.Dictionary`2<System.Object,System.Int32>
struct Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1;
// System.Collections.Generic.Dictionary`2<System.String,System.Globalization.CultureInfo>
struct Dictionary_2_tE1603CE612C16451D1E56FF4D4859D4FE4087C28;
// System.Collections.Generic.Dictionary`2<System.String,System.Int32>
struct Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588;
// System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceSet>
struct Dictionary_2_tAC32B254416DD510DC3E7E36B0706A6B031D7A53;
// System.Collections.Frozen.FrozenDictionary`2<System.Object,System.Int32>
struct FrozenDictionary_2_t999188991C40357F6B647D699AA815946D5E53ED;
// System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32>
struct FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.Object,System.Int32>>
struct IEnumerable_1_t76AB0BC9B3C9C1EAE8CA0B959CFF2D5BF2B7BB5A;
// System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<System.String,System.Int32>>
struct IEnumerable_1_t8834432ACD63B33A3DF05BA557CCCF899ADBB33A;
// System.Collections.Generic.IEqualityComparer`1<System.Object>
struct IEqualityComparer_1_t2CA7720C7ADCCDECD3B02E45878B4478619D5347;
// System.Collections.Generic.IEqualityComparer`1<System.String>
struct IEqualityComparer_1_tAE94C8F24AD5B94D4EE85CA9FC59E3409D41CAF7;
// System.Collections.Generic.IReadOnlyList`1<System.String>
struct IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,System.Int32>
struct KeyCollection_tCC15D033281A6593E2488FAF5B205812A152AC03;
// System.Collections.Generic.List`1<System.String[]>
struct List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED;
// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D;
// System.Collections.Generic.List`1<System.String>
struct List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,System.Int32>
struct ValueCollection_tCE6BD704B9571C131E2D8C8CED569DDEC4AE042B;
// System.Collections.Generic.Dictionary`2/Entry<System.String,System.Int32>[]
struct EntryU5BU5D_tEA0133B78B9FF7045128C508FA50247E525A94D6;
// System.String[][]
struct StringU5BU5DU5BU5D_t8BCC500C5CC1686D9BADCBAA811074FE00F83ACF;
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
// System.IntPtr[]
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
// System.Type[]
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
// System.Reflection.Assembly
struct Assembly_t;
// System.Reflection.Binder
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
// System.Globalization.Calendar
struct Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B;
// System.Globalization.CompareInfo
struct CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57;
// Sdp.Csv.CsvHeaderIndex
struct CsvHeaderIndex_tF5A901EA15F520419433FFD67F3046C06353A01A;
// System.Globalization.CultureData
struct CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D;
// System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0;
// System.Globalization.DateTimeFormatInfo
struct DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A;
// System.Exception
struct Exception_t;
// System.Collections.Hashtable
struct Hashtable_tEFC3B6496E6747787D8BB761B51F2AE3A8CFFE2D;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// System.IFormatProvider
struct IFormatProvider_tC202922D43BFF3525109ABF3FB79625F5646AB52;
// System.Resources.IResourceGroveler
struct IResourceGroveler_tDEE701BD41E9E5D260606F79F75427B42C4CC0C0;
// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
// System.Reflection.MemberFilter
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
// System.Globalization.NumberFormatInfo
struct NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472;
// System.Resources.ResourceManager
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB;
// System.Reflection.RuntimeAssembly
struct RuntimeAssembly_tA26A4DE82E77826DFC3D58AD976BCFC6BCA918AF;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// System.String
struct String_t;
// System.Text.StringBuilder
struct StringBuilder_t;
// System.Globalization.TextInfo
struct TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4;
// System.Type
struct Type_t;
// System.Version
struct Version_tE426DB5655D0F22920AE16A2AA9AB7781B8255A7;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// System.Resources.ResourceManager/CultureNameResourceSetPair
struct CultureNameResourceSetPair_t06C5772C09CA853E70E42C0E8BC57FE0AA2CB674;

IL2CPP_EXTERN_C RuntimeClass* CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IReadOnlyCollection_1_tBA250D556D09440D4C5D53F04CABE5CE3A25D83C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringBuilder_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* String_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral0252FB20D6FE8D30144D783256E962518912B472;
IL2CPP_EXTERN_C String_t* _stringLiteral13B527F36E8451F998983A07CEACA44EBA73052F;
IL2CPP_EXTERN_C String_t* _stringLiteral18CE67CC5DC56CF5CFFE7A63E87625377661E5C0;
IL2CPP_EXTERN_C String_t* _stringLiteral2757E4B660F121ED47825542A4591159E0A3F9BC;
IL2CPP_EXTERN_C String_t* _stringLiteral3DE61EE840980FDA1CB03D98B634D9267B8E01A9;
IL2CPP_EXTERN_C String_t* _stringLiteral466C47B914DED81AE987A8AB3ECD8C697141A608;
IL2CPP_EXTERN_C String_t* _stringLiteral71E61EAF641AEECC38C1F24C4A8E02F36BA11DCE;
IL2CPP_EXTERN_C String_t* _stringLiteral7C5183908DE1A8BB972713E9DA70DFB9CD4B068F;
IL2CPP_EXTERN_C String_t* _stringLiteral962BA5813AA05D85F6C00E9CF33F37E9D28A31E7;
IL2CPP_EXTERN_C String_t* _stringLiteralA1B65554AD86AD463FDEAD0E0382E4AC26060011;
IL2CPP_EXTERN_C String_t* _stringLiteralA2D356227EA76F2F3CBF559182AD6AE5D6819F7F;
IL2CPP_EXTERN_C String_t* _stringLiteralA4BC91DBE5D83725C497257FA0850630E3344DA6;
IL2CPP_EXTERN_C String_t* _stringLiteralC7C8F4F69D1BA4707A8D437921418B8E27D336C3;
IL2CPP_EXTERN_C String_t* _stringLiteralD890885EF10CB77FFC2C59BB01F99FED3E4BF93B;
IL2CPP_EXTERN_C String_t* _stringLiteralDF7A2444EC9CF625D4014F0C0BE9A34983A7CC3B;
IL2CPP_EXTERN_C String_t* _stringLiteralF2C9A17946D39F9DF77C430154355DAB140D3090;
IL2CPP_EXTERN_C const RuntimeMethod* CsvHeaderIndex__ctor_m273142FAE75AD388A387B45B5C1042A7AC520660_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* CsvHeaderIndex_get_Item_mB8179BF15D2FAADD1DFD3A6C8060A385DA2F291D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* CsvLoader_ParseCsvContent_m6DD207730DE17D5F4AC441C6A192E7CEE0EE8587_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryAdd_m8753B4B9C09237708C1FEB36AD40F945E35B96ED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mBB2DBA9ECB2AD6046CB4CFB717FDD7E474A439AB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_get_Item_mE01750B88D9A581E9196F3444952F7592E862592_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FrozenDictionary_2_TryGetValue_m73CE4F92CF4232AABD2728EA7F1A8717083EA9EC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FrozenDictionary_2_get_Keys_m333AFA23EFDAC4F6FE7684065DE42F3FDB549F58_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FrozenDictionary_ToFrozenDictionary_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m8C400B20DAD108D54D0341F14A8C3842B4CDAF6E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_m51867D7C9A5A1C3DE4C23B746BAC6CF661BA1929_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1__ctor_mCA8DD57EAC70C2B5923DBB9D5A77CEAC22E7068E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_get_Count_mB63183A9151F4345A9DD444A7CBE0D6E03F77C7C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_0_0_0_var;
struct CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_com;
struct CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_pinvoke;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_com;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// <Module>
struct U3CModuleU3E_tF58F9567D9D1B2CBF055773D1ED1319BB41D64C7 
{
};

// System.Collections.Generic.Dictionary`2<System.String,System.Int32>
struct Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_tEA0133B78B9FF7045128C508FA50247E525A94D6* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_tCC15D033281A6593E2488FAF5B205812A152AC03* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tCE6BD704B9571C131E2D8C8CED569DDEC4AE042B* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32>
struct FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779  : public RuntimeObject
{
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Frozen.FrozenDictionary`2::<Comparer>k__BackingField
	RuntimeObject* ___U3CComparerU3Ek__BackingField_1;
};

// System.Collections.Generic.List`1<System.String[]>
struct List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	StringU5BU5DU5BU5D_t8BCC500C5CC1686D9BADCBAA811074FE00F83ACF* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

// System.Collections.Generic.List`1<System.String>
struct List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

// System.Reflection.Assembly
struct Assembly_t  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of System.Reflection.Assembly
struct Assembly_t_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.Reflection.Assembly
struct Assembly_t_marshaled_com
{
};

// Sdp.Csv.CsvHeaderIndex
struct CsvHeaderIndex_tF5A901EA15F520419433FFD67F3046C06353A01A  : public RuntimeObject
{
	// System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32> Sdp.Csv.CsvHeaderIndex::indexByName
	FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* ___indexByName_0;
};

// Sdp.Csv.CsvLoader
struct CsvLoader_tF06060129F658D6B18057822DD0DB576E138724D  : public RuntimeObject
{
};

// System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0  : public RuntimeObject
{
	// System.Boolean System.Globalization.CultureInfo::m_isReadOnly
	bool ___m_isReadOnly_3;
	// System.Int32 System.Globalization.CultureInfo::cultureID
	int32_t ___cultureID_4;
	// System.Int32 System.Globalization.CultureInfo::parent_lcid
	int32_t ___parent_lcid_5;
	// System.Int32 System.Globalization.CultureInfo::datetime_index
	int32_t ___datetime_index_6;
	// System.Int32 System.Globalization.CultureInfo::number_index
	int32_t ___number_index_7;
	// System.Int32 System.Globalization.CultureInfo::default_calendar_type
	int32_t ___default_calendar_type_8;
	// System.Boolean System.Globalization.CultureInfo::m_useUserOverride
	bool ___m_useUserOverride_9;
	// System.Globalization.NumberFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::numInfo
	NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472* ___numInfo_10;
	// System.Globalization.DateTimeFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::dateTimeInfo
	DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A* ___dateTimeInfo_11;
	// System.Globalization.TextInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::textInfo
	TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4* ___textInfo_12;
	// System.String System.Globalization.CultureInfo::m_name
	String_t* ___m_name_13;
	// System.String System.Globalization.CultureInfo::englishname
	String_t* ___englishname_14;
	// System.String System.Globalization.CultureInfo::nativename
	String_t* ___nativename_15;
	// System.String System.Globalization.CultureInfo::iso3lang
	String_t* ___iso3lang_16;
	// System.String System.Globalization.CultureInfo::iso2lang
	String_t* ___iso2lang_17;
	// System.String System.Globalization.CultureInfo::win3lang
	String_t* ___win3lang_18;
	// System.String System.Globalization.CultureInfo::territory
	String_t* ___territory_19;
	// System.String[] System.Globalization.CultureInfo::native_calendar_names
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___native_calendar_names_20;
	// System.Globalization.CompareInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::compareInfo
	CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57* ___compareInfo_21;
	// System.Void* System.Globalization.CultureInfo::textinfo_data
	void* ___textinfo_data_22;
	// System.Int32 System.Globalization.CultureInfo::m_dataItem
	int32_t ___m_dataItem_23;
	// System.Globalization.Calendar System.Globalization.CultureInfo::calendar
	Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar_24;
	// System.Globalization.CultureInfo System.Globalization.CultureInfo::parent_culture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___parent_culture_25;
	// System.Boolean System.Globalization.CultureInfo::constructed
	bool ___constructed_26;
	// System.Byte[] System.Globalization.CultureInfo::cached_serialized_form
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___cached_serialized_form_27;
	// System.Globalization.CultureData System.Globalization.CultureInfo::m_cultureData
	CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D* ___m_cultureData_28;
	// System.Boolean System.Globalization.CultureInfo::m_isInherited
	bool ___m_isInherited_29;
};
// Native definition for P/Invoke marshalling of System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_pinvoke
{
	int32_t ___m_isReadOnly_3;
	int32_t ___cultureID_4;
	int32_t ___parent_lcid_5;
	int32_t ___datetime_index_6;
	int32_t ___number_index_7;
	int32_t ___default_calendar_type_8;
	int32_t ___m_useUserOverride_9;
	NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472* ___numInfo_10;
	DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A* ___dateTimeInfo_11;
	TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4* ___textInfo_12;
	char* ___m_name_13;
	char* ___englishname_14;
	char* ___nativename_15;
	char* ___iso3lang_16;
	char* ___iso2lang_17;
	char* ___win3lang_18;
	char* ___territory_19;
	char** ___native_calendar_names_20;
	CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57* ___compareInfo_21;
	void* ___textinfo_data_22;
	int32_t ___m_dataItem_23;
	Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar_24;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_pinvoke* ___parent_culture_25;
	int32_t ___constructed_26;
	Il2CppSafeArray/*NONE*/* ___cached_serialized_form_27;
	CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_pinvoke* ___m_cultureData_28;
	int32_t ___m_isInherited_29;
};
// Native definition for COM marshalling of System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_com
{
	int32_t ___m_isReadOnly_3;
	int32_t ___cultureID_4;
	int32_t ___parent_lcid_5;
	int32_t ___datetime_index_6;
	int32_t ___number_index_7;
	int32_t ___default_calendar_type_8;
	int32_t ___m_useUserOverride_9;
	NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472* ___numInfo_10;
	DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A* ___dateTimeInfo_11;
	TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4* ___textInfo_12;
	Il2CppChar* ___m_name_13;
	Il2CppChar* ___englishname_14;
	Il2CppChar* ___nativename_15;
	Il2CppChar* ___iso3lang_16;
	Il2CppChar* ___iso2lang_17;
	Il2CppChar* ___win3lang_18;
	Il2CppChar* ___territory_19;
	Il2CppChar** ___native_calendar_names_20;
	CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57* ___compareInfo_21;
	void* ___textinfo_data_22;
	int32_t ___m_dataItem_23;
	Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar_24;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_com* ___parent_culture_25;
	int32_t ___constructed_26;
	Il2CppSafeArray/*NONE*/* ___cached_serialized_form_27;
	CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_com* ___m_cultureData_28;
	int32_t ___m_isInherited_29;
};

// System.Reflection.MemberInfo
struct MemberInfo_t  : public RuntimeObject
{
};

// Sdp.Resources.Messages
struct Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483  : public RuntimeObject
{
};

// System.String
struct String_t  : public RuntimeObject
{
	// System.Int32 System.String::_stringLength
	int32_t ____stringLength_4;
	// System.Char System.String::_firstChar
	Il2CppChar ____firstChar_5;
};

// System.Text.StringBuilder
struct StringBuilder_t  : public RuntimeObject
{
	// System.Char[] System.Text.StringBuilder::m_ChunkChars
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___m_ChunkChars_0;
	// System.Text.StringBuilder System.Text.StringBuilder::m_ChunkPrevious
	StringBuilder_t* ___m_ChunkPrevious_1;
	// System.Int32 System.Text.StringBuilder::m_ChunkLength
	int32_t ___m_ChunkLength_2;
	// System.Int32 System.Text.StringBuilder::m_ChunkOffset
	int32_t ___m_ChunkOffset_3;
	// System.Int32 System.Text.StringBuilder::m_MaxCapacity
	int32_t ___m_MaxCapacity_4;
};

// Sdp.Manager.TableSetLoaderHelper
struct TableSetLoaderHelper_t0C7D117B0627ACBAA935F88ADCB3B7867670AE7B  : public RuntimeObject
{
};

// System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};

// Sdp.Resources.Messages/Composite
struct Composite_tCE99955C28176F2E5BAA023CD1F7FB29975B16C8  : public RuntimeObject
{
};

// System.Collections.Immutable.ImmutableArray`1<System.Object>
struct ImmutableArray_1_t6A80142ED3723910D4D1C2AFC380D443BB1C1CC2 
{
	// T[] System.Collections.Immutable.ImmutableArray`1::array
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___array_1;
};

// System.Collections.Immutable.ImmutableArray`1<System.String>
struct ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C 
{
	// T[] System.Collections.Immutable.ImmutableArray`1::array
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___array_1;
};

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;
};

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;
};

// System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
// Native definition for P/Invoke marshalling of System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};

// System.Int32
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;
};

// System.IntPtr
struct IntPtr_t 
{
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;
};

// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t* ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject* ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject* ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips_15;
	// System.Int32 System.Exception::caught_in_unmanaged
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};

// System.RuntimeTypeHandle
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	// System.IntPtr System.RuntimeTypeHandle::value
	intptr_t ___value_0;
};

// System.Resources.UltimateResourceFallbackLocation
struct UltimateResourceFallbackLocation_tFA91547D7BF4CEF1101A7C391ECB7B73EE073AB6 
{
	// System.Int32 System.Resources.UltimateResourceFallbackLocation::value__
	int32_t ___value___2;
};

// System.Resources.ResourceManager
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB  : public RuntimeObject
{
	// System.String System.Resources.ResourceManager::BaseNameField
	String_t* ___BaseNameField_0;
	// System.Collections.Hashtable System.Resources.ResourceManager::ResourceSets
	Hashtable_tEFC3B6496E6747787D8BB761B51F2AE3A8CFFE2D* ___ResourceSets_1;
	// System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceSet> System.Resources.ResourceManager::_resourceSets
	Dictionary_2_tAC32B254416DD510DC3E7E36B0706A6B031D7A53* ____resourceSets_2;
	// System.String System.Resources.ResourceManager::moduleDir
	String_t* ___moduleDir_3;
	// System.Reflection.Assembly System.Resources.ResourceManager::MainAssembly
	Assembly_t* ___MainAssembly_4;
	// System.Type System.Resources.ResourceManager::_locationInfo
	Type_t* ____locationInfo_5;
	// System.Type System.Resources.ResourceManager::_userResourceSet
	Type_t* ____userResourceSet_6;
	// System.Globalization.CultureInfo System.Resources.ResourceManager::_neutralResourcesCulture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ____neutralResourcesCulture_7;
	// System.Resources.ResourceManager/CultureNameResourceSetPair System.Resources.ResourceManager::_lastUsedResourceCache
	CultureNameResourceSetPair_t06C5772C09CA853E70E42C0E8BC57FE0AA2CB674* ____lastUsedResourceCache_8;
	// System.Boolean System.Resources.ResourceManager::_ignoreCase
	bool ____ignoreCase_9;
	// System.Boolean System.Resources.ResourceManager::UseManifest
	bool ___UseManifest_10;
	// System.Boolean System.Resources.ResourceManager::UseSatelliteAssem
	bool ___UseSatelliteAssem_11;
	// System.Resources.UltimateResourceFallbackLocation System.Resources.ResourceManager::_fallbackLoc
	int32_t ____fallbackLoc_12;
	// System.Version System.Resources.ResourceManager::_satelliteContractVersion
	Version_tE426DB5655D0F22920AE16A2AA9AB7781B8255A7* ____satelliteContractVersion_13;
	// System.Boolean System.Resources.ResourceManager::_lookedForSatelliteContractVersion
	bool ____lookedForSatelliteContractVersion_14;
	// System.Reflection.Assembly System.Resources.ResourceManager::_callingAssembly
	Assembly_t* ____callingAssembly_15;
	// System.Reflection.RuntimeAssembly System.Resources.ResourceManager::m_callingAssembly
	RuntimeAssembly_tA26A4DE82E77826DFC3D58AD976BCFC6BCA918AF* ___m_callingAssembly_16;
	// System.Resources.IResourceGroveler System.Resources.ResourceManager::resourceGroveler
	RuntimeObject* ___resourceGroveler_17;
};

// System.SystemException
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};

// System.Type
struct Type_t  : public MemberInfo_t
{
	// System.RuntimeTypeHandle System.Type::_impl
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl_8;
};

// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// <Module>

// <Module>

// System.Collections.Generic.Dictionary`2<System.String,System.Int32>

// System.Collections.Generic.Dictionary`2<System.String,System.Int32>

// System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32>
struct FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779_StaticFields
{
	// System.Collections.Frozen.FrozenDictionary`2<TKey,TValue> System.Collections.Frozen.FrozenDictionary`2::<Empty>k__BackingField
	FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* ___U3CEmptyU3Ek__BackingField_0;
};

// System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32>

// System.Collections.Generic.List`1<System.String[]>
struct List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	StringU5BU5DU5BU5D_t8BCC500C5CC1686D9BADCBAA811074FE00F83ACF* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.String[]>

// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.Object>

// System.Collections.Generic.List`1<System.String>
struct List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.String>

// System.Reflection.Assembly

// System.Reflection.Assembly

// Sdp.Csv.CsvHeaderIndex

// Sdp.Csv.CsvHeaderIndex

// Sdp.Csv.CsvLoader

// Sdp.Csv.CsvLoader

// System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticFields
{
	// System.Globalization.CultureInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::invariant_culture_info
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___invariant_culture_info_0;
	// System.Object System.Globalization.CultureInfo::shared_table_lock
	RuntimeObject* ___shared_table_lock_1;
	// System.Globalization.CultureInfo System.Globalization.CultureInfo::default_current_culture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___default_current_culture_2;
	// System.Globalization.CultureInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::s_DefaultThreadCurrentUICulture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___s_DefaultThreadCurrentUICulture_34;
	// System.Globalization.CultureInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.CultureInfo::s_DefaultThreadCurrentCulture
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___s_DefaultThreadCurrentCulture_35;
	// System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CultureInfo> System.Globalization.CultureInfo::shared_by_number
	Dictionary_2_t9FA6D82CAFC18769F7515BB51D1C56DAE09381C3* ___shared_by_number_36;
	// System.Collections.Generic.Dictionary`2<System.String,System.Globalization.CultureInfo> System.Globalization.CultureInfo::shared_by_name
	Dictionary_2_tE1603CE612C16451D1E56FF4D4859D4FE4087C28* ___shared_by_name_37;
	// System.Globalization.CultureInfo System.Globalization.CultureInfo::s_UserPreferredCultureInfoInAppX
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___s_UserPreferredCultureInfoInAppX_38;
	// System.Boolean System.Globalization.CultureInfo::IsTaiwanSku
	bool ___IsTaiwanSku_39;
};

// System.Globalization.CultureInfo

// Sdp.Resources.Messages
struct Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields
{
	// System.Resources.ResourceManager Sdp.Resources.Messages::resourceMan
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* ___resourceMan_0;
	// System.Globalization.CultureInfo Sdp.Resources.Messages::<Culture>k__BackingField
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___U3CCultureU3Ek__BackingField_1;
};

// Sdp.Resources.Messages

// System.String
struct String_t_StaticFields
{
	// System.String System.String::Empty
	String_t* ___Empty_6;
};

// System.String

// System.Text.StringBuilder

// System.Text.StringBuilder

// Sdp.Manager.TableSetLoaderHelper

// Sdp.Manager.TableSetLoaderHelper

// Sdp.Resources.Messages/Composite

// Sdp.Resources.Messages/Composite

// System.Collections.Immutable.ImmutableArray`1<System.Object>
struct ImmutableArray_1_t6A80142ED3723910D4D1C2AFC380D443BB1C1CC2_StaticFields
{
	// System.Collections.Immutable.ImmutableArray`1<T> System.Collections.Immutable.ImmutableArray`1::Empty
	ImmutableArray_1_t6A80142ED3723910D4D1C2AFC380D443BB1C1CC2 ___Empty_0;
};

// System.Collections.Immutable.ImmutableArray`1<System.Object>

// System.Collections.Immutable.ImmutableArray`1<System.String>
struct ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C_StaticFields
{
	// System.Collections.Immutable.ImmutableArray`1<T> System.Collections.Immutable.ImmutableArray`1::Empty
	ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C ___Empty_0;
};

// System.Collections.Immutable.ImmutableArray`1<System.String>

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;
};

// System.Boolean

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	// System.Byte[] System.Char::s_categoryForLatin1
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1_3;
};

// System.Char

// System.Int32

// System.Int32

// System.Void

// System.Void

// System.Exception
struct Exception_t_StaticFields
{
	// System.Object System.Exception::s_EDILock
	RuntimeObject* ___s_EDILock_0;
};

// System.Exception

// System.RuntimeTypeHandle

// System.RuntimeTypeHandle

// System.Resources.ResourceManager
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_StaticFields
{
	// System.Int32 System.Resources.ResourceManager::MagicNumber
	int32_t ___MagicNumber_18;
	// System.Int32 System.Resources.ResourceManager::HeaderVersionNumber
	int32_t ___HeaderVersionNumber_19;
	// System.Type System.Resources.ResourceManager::_minResourceSet
	Type_t* ____minResourceSet_20;
	// System.String System.Resources.ResourceManager::ResReaderTypeName
	String_t* ___ResReaderTypeName_21;
	// System.String System.Resources.ResourceManager::ResSetTypeName
	String_t* ___ResSetTypeName_22;
	// System.String System.Resources.ResourceManager::MscorlibName
	String_t* ___MscorlibName_23;
	// System.Int32 System.Resources.ResourceManager::DEBUG
	int32_t ___DEBUG_24;
};

// System.Resources.ResourceManager

// System.Type
struct Type_t_StaticFields
{
	// System.Reflection.Binder modreq(System.Runtime.CompilerServices.IsVolatile) System.Type::s_defaultBinder
	Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235* ___s_defaultBinder_0;
	// System.Char System.Type::Delimiter
	Il2CppChar ___Delimiter_1;
	// System.Type[] System.Type::EmptyTypes
	TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB* ___EmptyTypes_2;
	// System.Object System.Type::Missing
	RuntimeObject* ___Missing_3;
	// System.Reflection.MemberFilter System.Type::FilterAttribute
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterAttribute_4;
	// System.Reflection.MemberFilter System.Type::FilterName
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterName_5;
	// System.Reflection.MemberFilter System.Type::FilterNameIgnoreCase
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterNameIgnoreCase_6;
};

// System.Type

// System.InvalidOperationException

// System.InvalidOperationException
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248  : public RuntimeArray
{
	ALIGN_FIELD (8) String_t* m_Items[1];

	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};


// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Int32>::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m129B1E1EDDABF00B402C93841CCA7169B8963D83_gshared (Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1* __this, int32_t ___0_capacity, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Object,System.Int32>::TryAdd(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryAdd_mF9B0463373910BAF21DB075A3A9788E5A7E7F1D2_gshared (Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1* __this, RuntimeObject* ___0_key, int32_t ___1_value, const RuntimeMethod* method) ;
// TValue System.Collections.Generic.Dictionary`2<System.Object,System.Int32>::get_Item(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Dictionary_2_get_Item_mA019F7A495B48EF2A6E5D36977DB3EA09A47ECDB_gshared (Dictionary_2_t5C96F4B6841710A9013966F76224BAE01FB4B4D1* __this, RuntimeObject* ___0_key, const RuntimeMethod* method) ;
// System.Collections.Frozen.FrozenDictionary`2<TKey,TValue> System.Collections.Frozen.FrozenDictionary::ToFrozenDictionary<System.Object,System.Int32>(System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>>,System.Collections.Generic.IEqualityComparer`1<TKey>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FrozenDictionary_2_t999188991C40357F6B647D699AA815946D5E53ED* FrozenDictionary_ToFrozenDictionary_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m0B637F3C099A0D4B74A3094B386518083B36C10B_gshared (RuntimeObject* ___0_source, RuntimeObject* ___1_comparer, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Frozen.FrozenDictionary`2<System.Object,System.Int32>::TryGetValue(TKey,TValue&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool FrozenDictionary_2_TryGetValue_m003D42ABFB6463E971735BF8DA9826FC944D1C85_gshared (FrozenDictionary_2_t999188991C40357F6B647D699AA815946D5E53ED* __this, RuntimeObject* ___0_key, int32_t* ___1_value, const RuntimeMethod* method) ;
// System.Collections.Immutable.ImmutableArray`1<TKey> System.Collections.Frozen.FrozenDictionary`2<System.Object,System.Int32>::get_Keys()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ImmutableArray_1_t6A80142ED3723910D4D1C2AFC380D443BB1C1CC2 FrozenDictionary_2_get_Keys_m1F3F2AF05E341C37E05E3AD185F18453FA60E63B_gshared (FrozenDictionary_2_t999188991C40357F6B647D699AA815946D5E53ED* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::Add(T)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___0_item, const RuntimeMethod* method) ;
// T[] System.Collections.Generic.List`1<System.Object>::ToArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* List_1_ToArray_mD7E4F8E7C11C3C67CB5739FCC0A6E86106A6291F_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::Clear()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Clear_m16C1F2C61FED5955F10EB36BC1CB2DF34B128994_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.List`1<System.Object>::get_Count()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t List_1_get_Count_m4407E4C389F22B8CEC282C15D56516658746C383_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;

// System.Type System.Type::GetTypeFromHandle(System.RuntimeTypeHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
// System.Void System.Resources.ResourceManager::.ctor(System.String,System.Reflection.Assembly)
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void ResourceManager__ctor_m69EC71B02DB2B37C2F033C22FCF6972E09B38FB1 (ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* __this, String_t* ___0_baseName, Assembly_t* ___1_assembly, const RuntimeMethod* method) ;
// System.Resources.ResourceManager Sdp.Resources.Messages::get_ResourceManager()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2 (const RuntimeMethod* method) ;
// System.Globalization.CultureInfo Sdp.Resources.Messages::get_Culture()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_FkTargetNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_FkTargetNotFound_mF0B784B3A91B501D0EDFB1D4C980B546CD24C2E9 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_FkValueNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_FkValueNotFound_m9ADE1837737C9D829FDAA8551048A6DAFE274BAA (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvRowWithFile()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowWithFile_mA6B7056CF7B5919CB74B181487525C838E33E918 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvRowWithoutFile()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowWithoutFile_m5D328442141B97639BA1FE1B680C1304B16E4040 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvRowParseError()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowParseError_m9922321FA258FE63DC27819E5D493A87303A2502 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvDuplicateHeader()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvDuplicateHeader_mB189FB08FDA1A35BDAA96A4BD3DCE7BA85B5C095 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvRowFieldCountShortage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowFieldCountShortage_m6260D381E2BF8B0059250282D4213B35BBDEDC96 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvHeaderNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvHeaderNotFound_m6B8902420E7B029C4FF14C2ECAA398FE03477E82 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_CsvFileLabel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvFileLabel_mBEF9A3FC5B318535D96C84028A53CD01F21B8A15 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_TablesFailedToLoad()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_TablesFailedToLoad_mC6C4A3F61ADEF5CB97691FB24ADC7707A95C7D4C (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages::get_FkValidationFailed()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_FkValidationFailed_mA3214C52FD37A0C26AD432A55E9560A128F94204 (const RuntimeMethod* method) ;
// System.Globalization.CultureInfo System.Globalization.CultureInfo::get_CurrentCulture()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5 (const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages/Composite::get_FkValueNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_FkValueNotFound_m509D4EEF0C186CF4EE80E582655D9F2132233780 (const RuntimeMethod* method) ;
// System.String System.String::Format(System.IFormatProvider,System.String,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_m447B585713E5EB3EBF5D9D0710706D01E8A56D75 (RuntimeObject* ___0_provider, String_t* ___1_format, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___2_args, const RuntimeMethod* method) ;
// System.Void System.InvalidOperationException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages/Composite::get_FkTargetNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_FkTargetNotFound_mAEA09033159ACBFFC92BCF625DCAB70F20D7B50E (const RuntimeMethod* method) ;
// System.String System.String::Format(System.IFormatProvider,System.String,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_m44BF8BF44DC9B67D6CF265A1A2703A6D743F5C56 (RuntimeObject* ___0_provider, String_t* ___1_format, RuntimeObject* ___2_arg0, RuntimeObject* ___3_arg1, const RuntimeMethod* method) ;
// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,System.Int32>::.ctor(System.Int32)
inline void Dictionary_2__ctor_mBB2DBA9ECB2AD6046CB4CFB717FDD7E474A439AB (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* __this, int32_t ___0_capacity, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*, int32_t, const RuntimeMethod*))Dictionary_2__ctor_m129B1E1EDDABF00B402C93841CCA7169B8963D83_gshared)(__this, ___0_capacity, method);
}
// System.Int32 System.String::get_Length()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline (String_t* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.String,System.Int32>::TryAdd(TKey,TValue)
inline bool Dictionary_2_TryAdd_m8753B4B9C09237708C1FEB36AD40F945E35B96ED (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* __this, String_t* ___0_key, int32_t ___1_value, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*, String_t*, int32_t, const RuntimeMethod*))Dictionary_2_TryAdd_mF9B0463373910BAF21DB075A3A9788E5A7E7F1D2_gshared)(__this, ___0_key, ___1_value, method);
}
// TValue System.Collections.Generic.Dictionary`2<System.String,System.Int32>::get_Item(TKey)
inline int32_t Dictionary_2_get_Item_mE01750B88D9A581E9196F3444952F7592E862592 (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* __this, String_t* ___0_key, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*, String_t*, const RuntimeMethod*))Dictionary_2_get_Item_mA019F7A495B48EF2A6E5D36977DB3EA09A47ECDB_gshared)(__this, ___0_key, method);
}
// System.String Sdp.Resources.Messages/Composite::get_CsvFileLabel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvFileLabel_m758142AA6070378E1B4A01D58D6EBB8CF82F9F35 (const RuntimeMethod* method) ;
// System.String System.IO.Path::GetFileName(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Path_GetFileName_mB1A8CE314EE250B06E3D33142315E2BD3A75D1D6 (String_t* ___0_path, const RuntimeMethod* method) ;
// System.String System.String::Format(System.IFormatProvider,System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_m3844098E7C18576D263AAF62F69BE5C70BF9A744 (RuntimeObject* ___0_provider, String_t* ___1_format, RuntimeObject* ___2_arg0, const RuntimeMethod* method) ;
// System.String Sdp.Resources.Messages/Composite::get_CsvDuplicateHeader()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvDuplicateHeader_m1393CAFA0F3A71B86D88DDE7F6E6D1F899D1A208 (const RuntimeMethod* method) ;
// System.String System.String::Format(System.IFormatProvider,System.String,System.Object,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mF8E53122BE8F0F617357DFB75C3912D1242DE263 (RuntimeObject* ___0_provider, String_t* ___1_format, RuntimeObject* ___2_arg0, RuntimeObject* ___3_arg1, RuntimeObject* ___4_arg2, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m9E3155FB84015C823606188F53B47CB44C444991 (String_t* ___0_str0, String_t* ___1_str1, const RuntimeMethod* method) ;
// System.Collections.Frozen.FrozenDictionary`2<TKey,TValue> System.Collections.Frozen.FrozenDictionary::ToFrozenDictionary<System.String,System.Int32>(System.Collections.Generic.IEnumerable`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>>,System.Collections.Generic.IEqualityComparer`1<TKey>)
inline FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* FrozenDictionary_ToFrozenDictionary_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m8C400B20DAD108D54D0341F14A8C3842B4CDAF6E (RuntimeObject* ___0_source, RuntimeObject* ___1_comparer, const RuntimeMethod* method)
{
	return ((  FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* (*) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*))FrozenDictionary_ToFrozenDictionary_TisRuntimeObject_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m0B637F3C099A0D4B74A3094B386518083B36C10B_gshared)(___0_source, ___1_comparer, method);
}
// System.Boolean System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32>::TryGetValue(TKey,TValue&)
inline bool FrozenDictionary_2_TryGetValue_m73CE4F92CF4232AABD2728EA7F1A8717083EA9EC (FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* __this, String_t* ___0_key, int32_t* ___1_value, const RuntimeMethod* method)
{
	return ((  bool (*) (FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779*, String_t*, int32_t*, const RuntimeMethod*))FrozenDictionary_2_TryGetValue_m003D42ABFB6463E971735BF8DA9826FC944D1C85_gshared)(__this, ___0_key, ___1_value, method);
}
// System.String Sdp.Resources.Messages/Composite::get_CsvHeaderNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvHeaderNotFound_m7DB11F6BCF403C269B9F4A9776B2E98831C7F92B (const RuntimeMethod* method) ;
// System.Collections.Immutable.ImmutableArray`1<TKey> System.Collections.Frozen.FrozenDictionary`2<System.String,System.Int32>::get_Keys()
inline ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C FrozenDictionary_2_get_Keys_m333AFA23EFDAC4F6FE7684065DE42F3FDB549F58 (FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* __this, const RuntimeMethod* method)
{
	return ((  ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C (*) (FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779*, const RuntimeMethod*))FrozenDictionary_2_get_Keys_m1F3F2AF05E341C37E05E3AD185F18453FA60E63B_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.String[]>::.ctor()
inline void List_1__ctor_m51867D7C9A5A1C3DE4C23B746BAC6CF661BA1929 (List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED*, const RuntimeMethod*))List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.String>::.ctor()
inline void List_1__ctor_mCA8DD57EAC70C2B5923DBB9D5A77CEAC22E7068E (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD*, const RuntimeMethod*))List_1__ctor_m7F078BB342729BDF11327FD89D7872265328F690_gshared)(__this, method);
}
// System.Void System.Text.StringBuilder::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringBuilder__ctor_m1D99713357DE05DAFA296633639DB55F8C30587D (StringBuilder_t* __this, const RuntimeMethod* method) ;
// System.Char System.String::get_Chars(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3 (String_t* __this, int32_t ___0_index, const RuntimeMethod* method) ;
// System.Text.StringBuilder System.Text.StringBuilder::Append(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringBuilder_Append_m71228B30F05724CD2CD96D9611DCD61BFB96A6E1 (StringBuilder_t* __this, Il2CppChar ___0_value, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.String>::Add(T)
inline void List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_inline (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* __this, String_t* ___0_item, const RuntimeMethod* method)
{
	((  void (*) (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD*, String_t*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___0_item, method);
}
// System.Text.StringBuilder System.Text.StringBuilder::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringBuilder_Clear_m2D76F6533574F40A4E3E2DC4E730277CBD0AF8F6 (StringBuilder_t* __this, const RuntimeMethod* method) ;
// T[] System.Collections.Generic.List`1<System.String>::ToArray()
inline StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* __this, const RuntimeMethod* method)
{
	return ((  StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* (*) (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD*, const RuntimeMethod*))List_1_ToArray_mD7E4F8E7C11C3C67CB5739FCC0A6E86106A6291F_gshared)(__this, method);
}
// System.Void System.Collections.Generic.List`1<System.String[]>::Add(T)
inline void List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_inline (List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* __this, StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___0_item, const RuntimeMethod* method)
{
	((  void (*) (List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED*, StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___0_item, method);
}
// System.Void System.Collections.Generic.List`1<System.String>::Clear()
inline void List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_inline (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* __this, const RuntimeMethod* method)
{
	((  void (*) (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD*, const RuntimeMethod*))List_1_Clear_m16C1F2C61FED5955F10EB36BC1CB2DF34B128994_gshared_inline)(__this, method);
}
// System.String Sdp.Resources.Messages::get_CsvUnterminatedQuote()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvUnterminatedQuote_mE85CC9EB5CBE4D1A48A97DDA5784B78A62870B57 (const RuntimeMethod* method) ;
// System.Int32 System.Text.StringBuilder::get_Length()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t StringBuilder_get_Length_mDEA041E7357C68CC3B5885276BB403676DAAE0D8 (StringBuilder_t* __this, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.List`1<System.String>::get_Count()
inline int32_t List_1_get_Count_mB63183A9151F4345A9DD444A7CBE0D6E03F77C7C_inline (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD*, const RuntimeMethod*))List_1_get_Count_m4407E4C389F22B8CEC282C15D56516658746C383_gshared_inline)(__this, method);
}
// System.Void System.Array::Clear(System.Array,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB (RuntimeArray* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Resources.ResourceManager Sdp.Resources.Messages::get_ResourceManager()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2757E4B660F121ED47825542A4591159E0A3F9BC);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0 = ((Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields*)il2cpp_codegen_static_fields_for(Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var))->___resourceMan_0;
		if (L_0)
		{
			goto IL_0025;
		}
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_1 = { reinterpret_cast<intptr_t> (Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_2;
		L_2 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_1, NULL);
		NullCheck(L_2);
		Assembly_t* L_3;
		L_3 = VirtualFuncInvoker0< Assembly_t* >::Invoke(26 /* System.Reflection.Assembly System.Type::get_Assembly() */, L_2);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_4 = (ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB*)il2cpp_codegen_object_new(ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		ResourceManager__ctor_m69EC71B02DB2B37C2F033C22FCF6972E09B38FB1(L_4, _stringLiteral2757E4B660F121ED47825542A4591159E0A3F9BC, L_3, NULL);
		((Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields*)il2cpp_codegen_static_fields_for(Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var))->___resourceMan_0 = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&((Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields*)il2cpp_codegen_static_fields_for(Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var))->___resourceMan_0), (void*)L_4);
	}

IL_0025:
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_5 = ((Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields*)il2cpp_codegen_static_fields_for(Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var))->___resourceMan_0;
		return L_5;
	}
}
// System.Globalization.CultureInfo Sdp.Resources.Messages::get_Culture()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_0 = ((Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields*)il2cpp_codegen_static_fields_for(Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var))->___U3CCultureU3Ek__BackingField_1;
		return L_0;
	}
}
// System.String Sdp.Resources.Messages::get_TablesFailedToLoad()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_TablesFailedToLoad_mC6C4A3F61ADEF5CB97691FB24ADC7707A95C7D4C (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDF7A2444EC9CF625D4014F0C0BE9A34983A7CC3B);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralDF7A2444EC9CF625D4014F0C0BE9A34983A7CC3B, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_FkTargetNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_FkTargetNotFound_mF0B784B3A91B501D0EDFB1D4C980B546CD24C2E9 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral18CE67CC5DC56CF5CFFE7A63E87625377661E5C0);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral18CE67CC5DC56CF5CFFE7A63E87625377661E5C0, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_FkValueNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_FkValueNotFound_m9ADE1837737C9D829FDAA8551048A6DAFE274BAA (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral466C47B914DED81AE987A8AB3ECD8C697141A608);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral466C47B914DED81AE987A8AB3ECD8C697141A608, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_FkValidationFailed()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_FkValidationFailed_mA3214C52FD37A0C26AD432A55E9560A128F94204 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA2D356227EA76F2F3CBF559182AD6AE5D6819F7F);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralA2D356227EA76F2F3CBF559182AD6AE5D6819F7F, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvRowWithFile()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowWithFile_mA6B7056CF7B5919CB74B181487525C838E33E918 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC7C8F4F69D1BA4707A8D437921418B8E27D336C3);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralC7C8F4F69D1BA4707A8D437921418B8E27D336C3, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvRowWithoutFile()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowWithoutFile_m5D328442141B97639BA1FE1B680C1304B16E4040 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral7C5183908DE1A8BB972713E9DA70DFB9CD4B068F);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral7C5183908DE1A8BB972713E9DA70DFB9CD4B068F, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvRowParseError()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowParseError_m9922321FA258FE63DC27819E5D493A87303A2502 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral962BA5813AA05D85F6C00E9CF33F37E9D28A31E7);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral962BA5813AA05D85F6C00E9CF33F37E9D28A31E7, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvDuplicateHeader()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvDuplicateHeader_mB189FB08FDA1A35BDAA96A4BD3DCE7BA85B5C095 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA1B65554AD86AD463FDEAD0E0382E4AC26060011);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralA1B65554AD86AD463FDEAD0E0382E4AC26060011, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvUnterminatedQuote()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvUnterminatedQuote_mE85CC9EB5CBE4D1A48A97DDA5784B78A62870B57 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral3DE61EE840980FDA1CB03D98B634D9267B8E01A9);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral3DE61EE840980FDA1CB03D98B634D9267B8E01A9, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvRowFieldCountShortage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvRowFieldCountShortage_m6260D381E2BF8B0059250282D4213B35BBDEDC96 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral71E61EAF641AEECC38C1F24C4A8E02F36BA11DCE);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral71E61EAF641AEECC38C1F24C4A8E02F36BA11DCE, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvHeaderNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvHeaderNotFound_m6B8902420E7B029C4FF14C2ECAA398FE03477E82 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA4BC91DBE5D83725C497257FA0850630E3344DA6);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralA4BC91DBE5D83725C497257FA0850630E3344DA6, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_CsvFileLabel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_CsvFileLabel_mBEF9A3FC5B318535D96C84028A53CD01F21B8A15 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD890885EF10CB77FFC2C59BB01F99FED3E4BF93B);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralD890885EF10CB77FFC2C59BB01F99FED3E4BF93B, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_LoadedTable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_LoadedTable_m07E1D0A1837A8AD9415EAB02F7A2335CD1487B3D (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral13B527F36E8451F998983A07CEACA44EBA73052F);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral13B527F36E8451F998983A07CEACA44EBA73052F, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_LoadAsyncCompleted()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_LoadAsyncCompleted_m8966B6372FC48FE21E41C46A2F930E16946483E3 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF2C9A17946D39F9DF77C430154355DAB140D3090);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteralF2C9A17946D39F9DF77C430154355DAB140D3090, L_1);
		return L_2;
	}
}
// System.String Sdp.Resources.Messages::get_LoadAsyncAlreadyInProgress()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Messages_get_LoadAsyncAlreadyInProgress_mFB631C9423D8A7CEB51E586DE407166928F8E539 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0252FB20D6FE8D30144D783256E962518912B472);
		s_Il2CppMethodInitialized = true;
	}
	{
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0;
		L_0 = Messages_get_ResourceManager_mB8C37D2BFE75AAC27A63A540ABB0A4200A8503B2(NULL);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_1;
		L_1 = Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline(NULL);
		NullCheck(L_0);
		String_t* L_2;
		L_2 = VirtualFuncInvoker2< String_t*, String_t*, CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* >::Invoke(7 /* System.String System.Resources.ResourceManager::GetString(System.String,System.Globalization.CultureInfo) */, L_0, _stringLiteral0252FB20D6FE8D30144D783256E962518912B472, L_1);
		return L_2;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.String Sdp.Resources.Messages/Composite::get_FkTargetNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_FkTargetNotFound_mAEA09033159ACBFFC92BCF625DCAB70F20D7B50E (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_FkTargetNotFound_mF0B784B3A91B501D0EDFB1D4C980B546CD24C2E9(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_FkValueNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_FkValueNotFound_m509D4EEF0C186CF4EE80E582655D9F2132233780 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_FkValueNotFound_m9ADE1837737C9D829FDAA8551048A6DAFE274BAA(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvRowWithFile()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvRowWithFile_m036C1D20BFCF6053896B52C36B2AB0502E335D53 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvRowWithFile_mA6B7056CF7B5919CB74B181487525C838E33E918(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvRowWithoutFile()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvRowWithoutFile_mD89577632ED06898BFA23DF62CAE42B8306E0103 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvRowWithoutFile_m5D328442141B97639BA1FE1B680C1304B16E4040(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvRowParseError()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvRowParseError_mBD1B6F8F5260541327C52EFDE2F9E63BEE9AF605 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvRowParseError_m9922321FA258FE63DC27819E5D493A87303A2502(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvDuplicateHeader()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvDuplicateHeader_m1393CAFA0F3A71B86D88DDE7F6E6D1F899D1A208 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvDuplicateHeader_mB189FB08FDA1A35BDAA96A4BD3DCE7BA85B5C095(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvRowFieldCountShortage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvRowFieldCountShortage_m43E58D21C6D95B9BEE44A901C7C2793282AACF32 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvRowFieldCountShortage_m6260D381E2BF8B0059250282D4213B35BBDEDC96(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvHeaderNotFound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvHeaderNotFound_m7DB11F6BCF403C269B9F4A9776B2E98831C7F92B (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvHeaderNotFound_m6B8902420E7B029C4FF14C2ECAA398FE03477E82(NULL);
		return L_0;
	}
}
// System.String Sdp.Resources.Messages/Composite::get_CsvFileLabel()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Composite_get_CsvFileLabel_m758142AA6070378E1B4A01D58D6EBB8CF82F9F35 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_CsvFileLabel_mBEF9A3FC5B318535D96C84028A53CD01F21B8A15(NULL);
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.String Sdp.Manager.TableSetLoaderHelper::get_TablesFailedToLoadMessage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* TableSetLoaderHelper_get_TablesFailedToLoadMessage_m42AACECA7FD447A368A4F67D8E3AE70B36E4E77E (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_TablesFailedToLoad_mC6C4A3F61ADEF5CB97691FB24ADC7707A95C7D4C(NULL);
		return L_0;
	}
}
// System.String Sdp.Manager.TableSetLoaderHelper::get_ForeignKeyValidationFailedMessage()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* TableSetLoaderHelper_get_ForeignKeyValidationFailedMessage_mF84E6D9CA8679BB1F15203E2EF4AFA5187B93615 (const RuntimeMethod* method) 
{
	{
		String_t* L_0;
		L_0 = Messages_get_FkValidationFailed_mA3214C52FD37A0C26AD432A55E9560A128F94204(NULL);
		return L_0;
	}
}
// System.Exception Sdp.Manager.TableSetLoaderHelper::FkValueNotFoundError(System.String,System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Exception_t* TableSetLoaderHelper_FkValueNotFoundError_mCC04BA10FC286351311FDEC82D7931E18ADB21CD (String_t* ___0_source, String_t* ___1_propertyName, String_t* ___2_value, String_t* ___3_targets, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_0;
		L_0 = CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5(NULL);
		String_t* L_1;
		L_1 = Composite_get_FkValueNotFound_m509D4EEF0C186CF4EE80E582655D9F2132233780(NULL);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var, (uint32_t)4);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = L_2;
		String_t* L_4 = ___0_source;
		NullCheck(L_3);
		ArrayElementTypeCheck (L_3, L_4);
		(L_3)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_4);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = L_3;
		String_t* L_6 = ___1_propertyName;
		NullCheck(L_5);
		ArrayElementTypeCheck (L_5, L_6);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_6);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_7 = L_5;
		String_t* L_8 = ___2_value;
		NullCheck(L_7);
		ArrayElementTypeCheck (L_7, L_8);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_8);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_9 = L_7;
		String_t* L_10 = ___3_targets;
		NullCheck(L_9);
		ArrayElementTypeCheck (L_9, L_10);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_10);
		String_t* L_11;
		L_11 = String_Format_m447B585713E5EB3EBF5D9D0710706D01E8A56D75(L_0, L_1, L_9, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_12 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		NullCheck(L_12);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_12, L_11, NULL);
		return L_12;
	}
}
// System.Exception Sdp.Manager.TableSetLoaderHelper::FkTargetNotLoadedError(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Exception_t* TableSetLoaderHelper_FkTargetNotLoadedError_m884F4CC99B9EC65440BE8C80C6A47C7D5CCC5DFC (String_t* ___0_source, String_t* ___1_targets, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_0;
		L_0 = CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5(NULL);
		String_t* L_1;
		L_1 = Composite_get_FkTargetNotFound_mAEA09033159ACBFFC92BCF625DCAB70F20D7B50E(NULL);
		String_t* L_2 = ___0_source;
		String_t* L_3 = ___1_targets;
		String_t* L_4;
		L_4 = String_Format_m44BF8BF44DC9B67D6CF265A1A2703A6D743F5C56(L_0, L_1, L_2, L_3, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_5 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var);
		NullCheck(L_5);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_5, L_4, NULL);
		return L_5;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Sdp.Csv.CsvHeaderIndex::.ctor(System.Collections.Generic.IReadOnlyList`1<System.String>,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void CsvHeaderIndex__ctor_m273142FAE75AD388A387B45B5C1042A7AC520660 (CsvHeaderIndex_tF5A901EA15F520419433FFD67F3046C06353A01A* __this, RuntimeObject* ___0_headerRow, String_t* ___1_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryAdd_m8753B4B9C09237708C1FEB36AD40F945E35B96ED_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mBB2DBA9ECB2AD6046CB4CFB717FDD7E474A439AB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FrozenDictionary_ToFrozenDictionary_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m8C400B20DAD108D54D0341F14A8C3842B4CDAF6E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IReadOnlyCollection_1_tBA250D556D09440D4C5D53F04CABE5CE3A25D83C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	String_t* G_B6_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		RuntimeObject* L_0 = ___0_headerRow;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 System.Collections.Generic.IReadOnlyCollection`1<System.String>::get_Count() */, IReadOnlyCollection_1_tBA250D556D09440D4C5D53F04CABE5CE3A25D83C_il2cpp_TypeInfo_var, L_0);
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_2 = (Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588*)il2cpp_codegen_object_new(Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Dictionary_2__ctor_mBB2DBA9ECB2AD6046CB4CFB717FDD7E474A439AB(L_2, L_1, Dictionary_2__ctor_mBB2DBA9ECB2AD6046CB4CFB717FDD7E474A439AB_RuntimeMethod_var);
		V_0 = L_2;
		V_1 = 0;
		goto IL_0099;
	}

IL_0019:
	{
		RuntimeObject* L_3 = ___0_headerRow;
		int32_t L_4 = V_1;
		NullCheck(L_3);
		String_t* L_5;
		L_5 = InterfaceFuncInvoker1< String_t*, int32_t >::Invoke(0 /* T System.Collections.Generic.IReadOnlyList`1<System.String>::get_Item(System.Int32) */, IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF_il2cpp_TypeInfo_var, L_3, L_4);
		NullCheck(L_5);
		int32_t L_6;
		L_6 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_5, NULL);
		if (!L_6)
		{
			goto IL_0095;
		}
	}
	{
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_7 = V_0;
		RuntimeObject* L_8 = ___0_headerRow;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		String_t* L_10;
		L_10 = InterfaceFuncInvoker1< String_t*, int32_t >::Invoke(0 /* T System.Collections.Generic.IReadOnlyList`1<System.String>::get_Item(System.Int32) */, IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF_il2cpp_TypeInfo_var, L_8, L_9);
		int32_t L_11 = V_1;
		NullCheck(L_7);
		bool L_12;
		L_12 = Dictionary_2_TryAdd_m8753B4B9C09237708C1FEB36AD40F945E35B96ED(L_7, L_10, L_11, Dictionary_2_TryAdd_m8753B4B9C09237708C1FEB36AD40F945E35B96ED_RuntimeMethod_var);
		if (L_12)
		{
			goto IL_0095;
		}
	}
	{
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_13 = V_0;
		RuntimeObject* L_14 = ___0_headerRow;
		int32_t L_15 = V_1;
		NullCheck(L_14);
		String_t* L_16;
		L_16 = InterfaceFuncInvoker1< String_t*, int32_t >::Invoke(0 /* T System.Collections.Generic.IReadOnlyList`1<System.String>::get_Item(System.Int32) */, ((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF_il2cpp_TypeInfo_var)), L_14, L_15);
		NullCheck(L_13);
		int32_t L_17;
		L_17 = Dictionary_2_get_Item_mE01750B88D9A581E9196F3444952F7592E862592(L_13, L_16, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Dictionary_2_get_Item_mE01750B88D9A581E9196F3444952F7592E862592_RuntimeMethod_var)));
		V_2 = L_17;
		String_t* L_18 = ___1_filePath;
		if (L_18)
		{
			goto IL_004f;
		}
	}
	{
		String_t* L_19 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&String_t_il2cpp_TypeInfo_var))))->___Empty_6;
		G_B6_0 = L_19;
		goto IL_0064;
	}

IL_004f:
	{
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var)));
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_20;
		L_20 = CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5(NULL);
		String_t* L_21;
		L_21 = Composite_get_CsvFileLabel_m758142AA6070378E1B4A01D58D6EBB8CF82F9F35(NULL);
		String_t* L_22 = ___1_filePath;
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var)));
		String_t* L_23;
		L_23 = Path_GetFileName_mB1A8CE314EE250B06E3D33142315E2BD3A75D1D6(L_22, NULL);
		String_t* L_24;
		L_24 = String_Format_m3844098E7C18576D263AAF62F69BE5C70BF9A744(L_20, L_21, L_23, NULL);
		G_B6_0 = L_24;
	}

IL_0064:
	{
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var)));
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_25;
		L_25 = CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5(NULL);
		String_t* L_26;
		L_26 = Composite_get_CsvDuplicateHeader_m1393CAFA0F3A71B86D88DDE7F6E6D1F899D1A208(NULL);
		RuntimeObject* L_27 = ___0_headerRow;
		int32_t L_28 = V_1;
		NullCheck(L_27);
		String_t* L_29;
		L_29 = InterfaceFuncInvoker1< String_t*, int32_t >::Invoke(0 /* T System.Collections.Generic.IReadOnlyList`1<System.String>::get_Item(System.Int32) */, ((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IReadOnlyList_1_t7BB300FE9C8B0D3BCB34B752D2516BD12EB5E8CF_il2cpp_TypeInfo_var)), L_27, L_28);
		int32_t L_30 = V_1;
		int32_t L_31 = ((int32_t)il2cpp_codegen_add(L_30, 1));
		RuntimeObject* L_32 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_31);
		int32_t L_33 = V_2;
		int32_t L_34 = ((int32_t)il2cpp_codegen_add(L_33, 1));
		RuntimeObject* L_35 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_34);
		String_t* L_36;
		L_36 = String_Format_mF8E53122BE8F0F617357DFB75C3912D1242DE263(L_25, L_26, L_29, L_32, L_35, NULL);
		String_t* L_37;
		L_37 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(G_B6_0, L_36, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_38 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_38);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_38, L_37, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_38, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CsvHeaderIndex__ctor_m273142FAE75AD388A387B45B5C1042A7AC520660_RuntimeMethod_var)));
	}

IL_0095:
	{
		int32_t L_39 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_39, 1));
	}

IL_0099:
	{
		int32_t L_40 = V_1;
		RuntimeObject* L_41 = ___0_headerRow;
		NullCheck(L_41);
		int32_t L_42;
		L_42 = InterfaceFuncInvoker0< int32_t >::Invoke(0 /* System.Int32 System.Collections.Generic.IReadOnlyCollection`1<System.String>::get_Count() */, IReadOnlyCollection_1_tBA250D556D09440D4C5D53F04CABE5CE3A25D83C_il2cpp_TypeInfo_var, L_41);
		if ((((int32_t)L_40) < ((int32_t)L_42)))
		{
			goto IL_0019;
		}
	}
	{
		Dictionary_2_t5C8F46F5D57502270DD9E1DA8303B23C7FE85588* L_43 = V_0;
		FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* L_44;
		L_44 = FrozenDictionary_ToFrozenDictionary_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m8C400B20DAD108D54D0341F14A8C3842B4CDAF6E(L_43, (RuntimeObject*)NULL, FrozenDictionary_ToFrozenDictionary_TisString_t_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m8C400B20DAD108D54D0341F14A8C3842B4CDAF6E_RuntimeMethod_var);
		__this->___indexByName_0 = L_44;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___indexByName_0), (void*)L_44);
		return;
	}
}
// System.Int32 Sdp.Csv.CsvHeaderIndex::get_Item(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t CsvHeaderIndex_get_Item_mB8179BF15D2FAADD1DFD3A6C8060A385DA2F291D (CsvHeaderIndex_tF5A901EA15F520419433FFD67F3046C06353A01A* __this, String_t* ___0_columnName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FrozenDictionary_2_TryGetValue_m73CE4F92CF4232AABD2728EA7F1A8717083EA9EC_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* L_0 = __this->___indexByName_0;
		String_t* L_1 = ___0_columnName;
		NullCheck(L_0);
		bool L_2;
		L_2 = FrozenDictionary_2_TryGetValue_m73CE4F92CF4232AABD2728EA7F1A8717083EA9EC(L_0, L_1, (&V_0), FrozenDictionary_2_TryGetValue_m73CE4F92CF4232AABD2728EA7F1A8717083EA9EC_RuntimeMethod_var);
		if (L_2)
		{
			goto IL_0026;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var)));
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_3;
		L_3 = CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5(NULL);
		String_t* L_4;
		L_4 = Composite_get_CsvHeaderNotFound_m7DB11F6BCF403C269B9F4A9776B2E98831C7F92B(NULL);
		String_t* L_5 = ___0_columnName;
		String_t* L_6;
		L_6 = String_Format_m3844098E7C18576D263AAF62F69BE5C70BF9A744(L_3, L_4, L_5, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_7 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_7);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_7, L_6, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CsvHeaderIndex_get_Item_mB8179BF15D2FAADD1DFD3A6C8060A385DA2F291D_RuntimeMethod_var)));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		return L_8;
	}
}
// System.Collections.Immutable.ImmutableArray`1<System.String> Sdp.Csv.CsvHeaderIndex::get_ColumnNames()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C CsvHeaderIndex_get_ColumnNames_m33AAC0FAC1DFF2F1D95B935A9C45F3DBA539D158 (CsvHeaderIndex_tF5A901EA15F520419433FFD67F3046C06353A01A* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FrozenDictionary_2_get_Keys_m333AFA23EFDAC4F6FE7684065DE42F3FDB549F58_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		FrozenDictionary_2_tE27E5500E49E4EC2BCE0057EC1AD02C2FBD57779* L_0 = __this->___indexByName_0;
		NullCheck(L_0);
		ImmutableArray_1_t2024A2F442847A9E3E12E0F00CE2FE372B2F301C L_1;
		L_1 = FrozenDictionary_2_get_Keys_m333AFA23EFDAC4F6FE7684065DE42F3FDB549F58(L_0, FrozenDictionary_2_get_Keys_m333AFA23EFDAC4F6FE7684065DE42F3FDB549F58_RuntimeMethod_var);
		return L_1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Collections.Generic.List`1<System.String[]> Sdp.Csv.CsvLoader::ParseCsvContent(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* CsvLoader_ParseCsvContent_m6DD207730DE17D5F4AC441C6A192E7CEE0EE8587 (String_t* ___0_content, String_t* ___1_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_m51867D7C9A5A1C3DE4C23B746BAC6CF661BA1929_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1__ctor_mCA8DD57EAC70C2B5923DBB9D5A77CEAC22E7068E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_get_Count_mB63183A9151F4345A9DD444A7CBE0D6E03F77C7C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringBuilder_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* V_0 = NULL;
	List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* V_1 = NULL;
	StringBuilder_t* V_2 = NULL;
	bool V_3 = false;
	int32_t V_4 = 0;
	Il2CppChar V_5 = 0x0;
	String_t* G_B24_0 = NULL;
	{
		List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* L_0 = (List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED*)il2cpp_codegen_object_new(List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		List_1__ctor_m51867D7C9A5A1C3DE4C23B746BAC6CF661BA1929(L_0, List_1__ctor_m51867D7C9A5A1C3DE4C23B746BAC6CF661BA1929_RuntimeMethod_var);
		V_0 = L_0;
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_1 = (List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD*)il2cpp_codegen_object_new(List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		List_1__ctor_mCA8DD57EAC70C2B5923DBB9D5A77CEAC22E7068E(L_1, List_1__ctor_mCA8DD57EAC70C2B5923DBB9D5A77CEAC22E7068E_RuntimeMethod_var);
		V_1 = L_1;
		StringBuilder_t* L_2 = (StringBuilder_t*)il2cpp_codegen_object_new(StringBuilder_t_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		StringBuilder__ctor_m1D99713357DE05DAFA296633639DB55F8C30587D(L_2, NULL);
		V_2 = L_2;
		V_3 = (bool)0;
		V_4 = 0;
		goto IL_0146;
	}

IL_001c:
	{
		String_t* L_3 = ___0_content;
		int32_t L_4 = V_4;
		NullCheck(L_3);
		Il2CppChar L_5;
		L_5 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_3, L_4, NULL);
		V_5 = L_5;
		bool L_6 = V_3;
		if (!L_6)
		{
			goto IL_007e;
		}
	}
	{
		Il2CppChar L_7 = V_5;
		if ((!(((uint32_t)L_7) == ((uint32_t)((int32_t)34)))))
		{
			goto IL_006a;
		}
	}
	{
		int32_t L_8 = V_4;
		String_t* L_9 = ___0_content;
		NullCheck(L_9);
		int32_t L_10;
		L_10 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_9, NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_8, 1))) >= ((int32_t)L_10)))
		{
			goto IL_005d;
		}
	}
	{
		String_t* L_11 = ___0_content;
		int32_t L_12 = V_4;
		NullCheck(L_11);
		Il2CppChar L_13;
		L_13 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_11, ((int32_t)il2cpp_codegen_add(L_12, 1)), NULL);
		if ((!(((uint32_t)L_13) == ((uint32_t)((int32_t)34)))))
		{
			goto IL_005d;
		}
	}
	{
		StringBuilder_t* L_14 = V_2;
		NullCheck(L_14);
		StringBuilder_t* L_15;
		L_15 = StringBuilder_Append_m71228B30F05724CD2CD96D9611DCD61BFB96A6E1(L_14, ((int32_t)34), NULL);
		int32_t L_16 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_16, 2));
		goto IL_0146;
	}

IL_005d:
	{
		V_3 = (bool)0;
		int32_t L_17 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_17, 1));
		goto IL_0146;
	}

IL_006a:
	{
		StringBuilder_t* L_18 = V_2;
		Il2CppChar L_19 = V_5;
		NullCheck(L_18);
		StringBuilder_t* L_20;
		L_20 = StringBuilder_Append_m71228B30F05724CD2CD96D9611DCD61BFB96A6E1(L_18, L_19, NULL);
		int32_t L_21 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_21, 1));
		goto IL_0146;
	}

IL_007e:
	{
		Il2CppChar L_22 = V_5;
		if ((!(((uint32_t)L_22) == ((uint32_t)((int32_t)34)))))
		{
			goto IL_0091;
		}
	}
	{
		V_3 = (bool)1;
		int32_t L_23 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_23, 1));
		goto IL_0146;
	}

IL_0091:
	{
		Il2CppChar L_24 = V_5;
		if ((!(((uint32_t)L_24) == ((uint32_t)((int32_t)44)))))
		{
			goto IL_00b5;
		}
	}
	{
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_25 = V_1;
		StringBuilder_t* L_26 = V_2;
		NullCheck(L_26);
		String_t* L_27;
		L_27 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_26);
		NullCheck(L_25);
		List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_inline(L_25, L_27, List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_RuntimeMethod_var);
		StringBuilder_t* L_28 = V_2;
		NullCheck(L_28);
		StringBuilder_t* L_29;
		L_29 = StringBuilder_Clear_m2D76F6533574F40A4E3E2DC4E730277CBD0AF8F6(L_28, NULL);
		int32_t L_30 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_30, 1));
		goto IL_0146;
	}

IL_00b5:
	{
		Il2CppChar L_31 = V_5;
		if ((!(((uint32_t)L_31) == ((uint32_t)((int32_t)13)))))
		{
			goto IL_0104;
		}
	}
	{
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_32 = V_1;
		StringBuilder_t* L_33 = V_2;
		NullCheck(L_33);
		String_t* L_34;
		L_34 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_33);
		NullCheck(L_32);
		List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_inline(L_32, L_34, List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_RuntimeMethod_var);
		List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* L_35 = V_0;
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_36 = V_1;
		NullCheck(L_36);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_37;
		L_37 = List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A(L_36, List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A_RuntimeMethod_var);
		NullCheck(L_35);
		List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_inline(L_35, L_37, List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_RuntimeMethod_var);
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_38 = V_1;
		NullCheck(L_38);
		List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_inline(L_38, List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_RuntimeMethod_var);
		StringBuilder_t* L_39 = V_2;
		NullCheck(L_39);
		StringBuilder_t* L_40;
		L_40 = StringBuilder_Clear_m2D76F6533574F40A4E3E2DC4E730277CBD0AF8F6(L_39, NULL);
		int32_t L_41 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_41, 1));
		int32_t L_42 = V_4;
		String_t* L_43 = ___0_content;
		NullCheck(L_43);
		int32_t L_44;
		L_44 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_43, NULL);
		if ((((int32_t)L_42) >= ((int32_t)L_44)))
		{
			goto IL_0146;
		}
	}
	{
		String_t* L_45 = ___0_content;
		int32_t L_46 = V_4;
		NullCheck(L_45);
		Il2CppChar L_47;
		L_47 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_45, L_46, NULL);
		if ((!(((uint32_t)L_47) == ((uint32_t)((int32_t)10)))))
		{
			goto IL_0146;
		}
	}
	{
		int32_t L_48 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_48, 1));
		goto IL_0146;
	}

IL_0104:
	{
		Il2CppChar L_49 = V_5;
		if ((!(((uint32_t)L_49) == ((uint32_t)((int32_t)10)))))
		{
			goto IL_0137;
		}
	}
	{
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_50 = V_1;
		StringBuilder_t* L_51 = V_2;
		NullCheck(L_51);
		String_t* L_52;
		L_52 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_51);
		NullCheck(L_50);
		List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_inline(L_50, L_52, List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_RuntimeMethod_var);
		List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* L_53 = V_0;
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_54 = V_1;
		NullCheck(L_54);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_55;
		L_55 = List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A(L_54, List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A_RuntimeMethod_var);
		NullCheck(L_53);
		List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_inline(L_53, L_55, List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_RuntimeMethod_var);
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_56 = V_1;
		NullCheck(L_56);
		List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_inline(L_56, List_1_Clear_mC6C7AEBB0F980A717A87C0D12377984A464F0934_RuntimeMethod_var);
		StringBuilder_t* L_57 = V_2;
		NullCheck(L_57);
		StringBuilder_t* L_58;
		L_58 = StringBuilder_Clear_m2D76F6533574F40A4E3E2DC4E730277CBD0AF8F6(L_57, NULL);
		int32_t L_59 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_59, 1));
		goto IL_0146;
	}

IL_0137:
	{
		StringBuilder_t* L_60 = V_2;
		Il2CppChar L_61 = V_5;
		NullCheck(L_60);
		StringBuilder_t* L_62;
		L_62 = StringBuilder_Append_m71228B30F05724CD2CD96D9611DCD61BFB96A6E1(L_60, L_61, NULL);
		int32_t L_63 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_63, 1));
	}

IL_0146:
	{
		int32_t L_64 = V_4;
		String_t* L_65 = ___0_content;
		NullCheck(L_65);
		int32_t L_66;
		L_66 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_65, NULL);
		if ((((int32_t)L_64) < ((int32_t)L_66)))
		{
			goto IL_001c;
		}
	}
	{
		bool L_67 = V_3;
		if (!L_67)
		{
			goto IL_0185;
		}
	}
	{
		String_t* L_68 = ___1_filePath;
		if (L_68)
		{
			goto IL_0160;
		}
	}
	{
		String_t* L_69 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&String_t_il2cpp_TypeInfo_var))))->___Empty_6;
		G_B24_0 = L_69;
		goto IL_0175;
	}

IL_0160:
	{
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var)));
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_70;
		L_70 = CultureInfo_get_CurrentCulture_m8A4580F49DDD7E9DB34C699965423DB8E3BBA9A5(NULL);
		String_t* L_71;
		L_71 = Composite_get_CsvFileLabel_m758142AA6070378E1B4A01D58D6EBB8CF82F9F35(NULL);
		String_t* L_72 = ___1_filePath;
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var)));
		String_t* L_73;
		L_73 = Path_GetFileName_mB1A8CE314EE250B06E3D33142315E2BD3A75D1D6(L_72, NULL);
		String_t* L_74;
		L_74 = String_Format_m3844098E7C18576D263AAF62F69BE5C70BF9A744(L_70, L_71, L_73, NULL);
		G_B24_0 = L_74;
	}

IL_0175:
	{
		String_t* L_75;
		L_75 = Messages_get_CsvUnterminatedQuote_mE85CC9EB5CBE4D1A48A97DDA5784B78A62870B57(NULL);
		String_t* L_76;
		L_76 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(G_B24_0, L_75, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_77 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_77);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_77, L_76, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_77, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&CsvLoader_ParseCsvContent_m6DD207730DE17D5F4AC441C6A192E7CEE0EE8587_RuntimeMethod_var)));
	}

IL_0185:
	{
		StringBuilder_t* L_78 = V_2;
		NullCheck(L_78);
		int32_t L_79;
		L_79 = StringBuilder_get_Length_mDEA041E7357C68CC3B5885276BB403676DAAE0D8(L_78, NULL);
		if ((((int32_t)L_79) > ((int32_t)0)))
		{
			goto IL_0197;
		}
	}
	{
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_80 = V_1;
		NullCheck(L_80);
		int32_t L_81;
		L_81 = List_1_get_Count_mB63183A9151F4345A9DD444A7CBE0D6E03F77C7C_inline(L_80, List_1_get_Count_mB63183A9151F4345A9DD444A7CBE0D6E03F77C7C_RuntimeMethod_var);
		if ((((int32_t)L_81) <= ((int32_t)0)))
		{
			goto IL_01af;
		}
	}

IL_0197:
	{
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_82 = V_1;
		StringBuilder_t* L_83 = V_2;
		NullCheck(L_83);
		String_t* L_84;
		L_84 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_83);
		NullCheck(L_82);
		List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_inline(L_82, L_84, List_1_Add_mF10DB1D3CBB0B14215F0E4F8AB4934A1955E5351_RuntimeMethod_var);
		List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* L_85 = V_0;
		List_1_tF470A3BE5C1B5B68E1325EF3F109D172E60BD7CD* L_86 = V_1;
		NullCheck(L_86);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_87;
		L_87 = List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A(L_86, List_1_ToArray_m2C402D882AA60FC1D5C7C09A129BE7779F833B4A_RuntimeMethod_var);
		NullCheck(L_85);
		List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_inline(L_85, L_87, List_1_Add_m926708BBEA1A57FF6B812BFB165466C637F5219D_RuntimeMethod_var);
	}

IL_01af:
	{
		List_1_t77EDD3ECA98BCC1B49E3106C8CB923CA87D088ED* L_88 = V_0;
		return L_88;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* Messages_get_Culture_mF41E984DB9ED29B86E9A06E145B1F40E0D18BAD4_inline (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_0 = ((Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_StaticFields*)il2cpp_codegen_static_fields_for(Messages_t3C0CA71FBAD6EFE8A0190CD60CF2EDDD3E959483_il2cpp_TypeInfo_var))->___U3CCultureU3Ek__BackingField_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline (String_t* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____stringLength_4;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___0_item, const RuntimeMethod* method) 
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = __this->____version_3;
		__this->____version_3 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->____items_1;
		V_0 = L_1;
		int32_t L_2 = __this->____size_2;
		V_1 = L_2;
		int32_t L_3 = V_1;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = V_0;
		NullCheck(L_4);
		if ((!(((uint32_t)L_3) < ((uint32_t)((int32_t)(((RuntimeArray*)L_4)->max_length))))))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_5 = V_1;
		__this->____size_2 = ((int32_t)il2cpp_codegen_add(L_5, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = V_0;
		int32_t L_7 = V_1;
		RuntimeObject* L_8 = ___0_item;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(L_7), (RuntimeObject*)L_8);
		return;
	}

IL_0034:
	{
		RuntimeObject* L_9 = ___0_item;
		((  void (*) (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(__this, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Clear_m16C1F2C61FED5955F10EB36BC1CB2DF34B128994_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->____version_3;
		__this->____version_3 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		if (!true)
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_1 = __this->____size_2;
		V_0 = L_1;
		__this->____size_2 = 0;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_003c;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = __this->____items_1;
		int32_t L_4 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_3, 0, L_4, NULL);
		return;
	}

IL_0035:
	{
		__this->____size_2 = 0;
	}

IL_003c:
	{
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t List_1_get_Count_m4407E4C389F22B8CEC282C15D56516658746C383_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____size_2;
		return L_0;
	}
}
