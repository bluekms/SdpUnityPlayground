#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>


template <typename T1, typename T2>
struct VirtualActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R, typename T1>
struct VirtualFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3>
struct InvokerFuncInvoker3;
template <typename R, typename T1, typename T2, typename T3>
struct InvokerFuncInvoker3<R, T1*, T2, T3>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2, T3 p3)
	{
		R ret;
		void* params[3] = { p1, &p2, &p3 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4;
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4<R, T1*, T2*, T3, T4>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3 p3, T4 p4)
	{
		R ret;
		void* params[4] = { p1, p2, &p3, &p4 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

// System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceSet>
struct Dictionary_2_tAC32B254416DD510DC3E7E36B0706A6B031D7A53;
// System.Collections.Generic.HashSet`1<System.Int32>
struct HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2;
// System.Collections.Generic.HashSet`1<System.Object>
struct HashSet_1_t2F33BEB06EEA4A872E2FAF464382422AA39AE885;
// System.Collections.Generic.HashSet`1<System.String>
struct HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178;
// System.Collections.Generic.IEqualityComparer`1<System.Int32>
struct IEqualityComparer_1_tDBFC8496F14612776AF930DBF84AFE7D06D1F0E9;
// System.Collections.Generic.IEqualityComparer`1<System.Object>
struct IEqualityComparer_1_t2CA7720C7ADCCDECD3B02E45878B4478619D5347;
// System.Collections.Generic.IEqualityComparer`1<System.String>
struct IEqualityComparer_1_tAE94C8F24AD5B94D4EE85CA9FC59E3409D41CAF7;
// System.Collections.Generic.HashSet`1/Slot<System.Int32>[]
struct SlotU5BU5D_tC4D7CD3E804DC835CCF2F990797BC1D9AE4330D7;
// System.Collections.Generic.HashSet`1/Slot<System.String>[]
struct SlotU5BU5D_t8B8EE191EEC1575F1F0CAC91A208DBFDF2821D01;
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
// System.Delegate[]
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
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
// System.Collections.Frozen.FrozenHashTable/Bucket[]
struct BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9;
// System.ArgumentException
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
// System.ArgumentNullException
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
// System.ArgumentOutOfRangeException
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
// System.Reflection.Assembly
struct Assembly_t;
// System.Reflection.Binder
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
// System.Globalization.CultureInfo
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0;
// System.Delegate
struct Delegate_t;
// System.DelegateData
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
// System.Collections.Hashtable
struct Hashtable_tEFC3B6496E6747787D8BB761B51F2AE3A8CFFE2D;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// System.Resources.IResourceGroveler
struct IResourceGroveler_tDEE701BD41E9E5D260606F79F75427B42C4CC0C0;
// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
// System.Reflection.MemberFilter
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
// System.Reflection.MethodInfo
struct MethodInfo_t;
// System.Resources.ResourceManager
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB;
// System.Reflection.RuntimeAssembly
struct RuntimeAssembly_tA26A4DE82E77826DFC3D58AD976BCFC6BCA918AF;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// System.Runtime.Serialization.SerializationInfo
struct SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37;
// System.String
struct String_t;
// System.Type
struct Type_t;
// System.Version
struct Version_tE426DB5655D0F22920AE16A2AA9AB7781B8255A7;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// System.Collections.Frozen.KeyAnalyzer/<>c
struct U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4;
// System.Collections.Frozen.KeyAnalyzer/GetSpan
struct GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56;
// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer
struct JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F;
// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer
struct JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D;
// System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer
struct JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14;
// System.Collections.Frozen.KeyAnalyzer/SubstringComparer
struct SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB;
// System.Resources.ResourceManager/CultureNameResourceSetPair
struct CultureNameResourceSetPair_t06C5772C09CA853E70E42C0E8BC57FE0AA2CB674;

IL2CPP_EXTERN_C RuntimeClass* AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355____74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_0_FieldInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral00FAC233B6015038FD215063D1BFC58AA5382D6A;
IL2CPP_EXTERN_C String_t* _stringLiteral0AFD27AFA1F8C2B4427E4D35E43D73239901BD3A;
IL2CPP_EXTERN_C String_t* _stringLiteral1BC0150CC915B8119BC6785445D0E1FCF16BF047;
IL2CPP_EXTERN_C String_t* _stringLiteral4E33F53D2B81009E5219A2044B0F045A53145BFE;
IL2CPP_EXTERN_C String_t* _stringLiteral6E49800871410E6255741DE232E2006F4FA40D28;
IL2CPP_EXTERN_C String_t* _stringLiteral6EC7E83F624F82E7D277E435F1F124622BF94C56;
IL2CPP_EXTERN_C String_t* _stringLiteral70079B6AAC8BF895F1E70E28153EE819801DF849;
IL2CPP_EXTERN_C String_t* _stringLiteral758733BDBED83CBFF4F635AC26CA92AAE477F75D;
IL2CPP_EXTERN_C String_t* _stringLiteral758F40A6291544A8A460E6CF168811292344E5F6;
IL2CPP_EXTERN_C String_t* _stringLiteralA2F18350FA50F3568A798127F78B191252CA4CA3;
IL2CPP_EXTERN_C String_t* _stringLiteralB5528CA07A43AEA4EFA2F7B2DEF38E0A5D87ECD6;
IL2CPP_EXTERN_C String_t* _stringLiteralC198CFDABAD8A922A9AA1993A4049FA62CF89520;
IL2CPP_EXTERN_C String_t* _stringLiteralD89ADD2DB1FBF30630EEA02FAAF144060CA0E908;
IL2CPP_EXTERN_C String_t* _stringLiteralDCCA8136C64D945F739C2E4E161F6B7F6C146C69;
IL2CPP_EXTERN_C String_t* _stringLiteralFB20571A7214AA6C9B4E408C29C59A6180D88B13;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashHelpers_GetPrime_m407DEA6A9AE189218A3A16B8F012220EEF56896B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Add_mF3D4CF6D0150392127D5561A87DCDEDA9A81BE5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Clear_m0181AAD373CCA0B6C26FE43A802121B3C0DE5F90_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1__ctor_m795438439D8E973F4069A442EFA458942BCD5B3F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Requires_FailArgumentNullException_mABEC2B38D4FF1AE27F6594BF5E93194F04EC8EB6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Requires_FailRange_mDBFD5CC6EB7F02259AB1D488BACC2076DC1CF583_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ThrowHelper_ThrowArgumentNullException_mDDCC71E7D69D869AF4772BBDAE31CF379E74D0AD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ThrowHelper_ThrowIfDestinationTooSmall_mBD1091252ECF8C41C3BEF3FF93A93635EDFBB762_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ThrowHelper_ThrowInvalidOperationException_mEE19E19857777B6B3E90D54817DE5913A10A67D0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CU3Ec_U3CAnalyzeU3Eb__0_0_m5FF274B13C2E754342F1CA5EE84E07796AEAC918_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CU3Ec_U3CTryUseSubstringU3Eb__1_0_mA5B5410E4307FC87D501CA8F685C25FD12F8721E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CU3Ec_U3CTryUseSubstringU3Eb__1_1_m8B1AAA649BA61EA624FED80EAAD099D8B60AA705_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* SR_tCFED80D0C6EF3202EA88CF770D21756283090813_0_0_0_var;
struct Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
struct BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// <Module>
struct U3CModuleU3E_t4F97576DFF29BFCE305CE461D8B86843F800ADA0 
{
};

// System.Buffers.ArrayPool`1<System.Char>
struct ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B  : public RuntimeObject
{
};

// System.Buffers.ArrayPool`1<System.Int32>
struct ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01  : public RuntimeObject
{
};

// System.EmptyArray`1<System.Int32>
struct EmptyArray_1_tE700FA647008891EF64C31436B092B253493667F  : public RuntimeObject
{
};

// System.Collections.Generic.HashSet`1<System.Int32>
struct HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.HashSet`1::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.HashSet`1/Slot<T>[] System.Collections.Generic.HashSet`1::_slots
	SlotU5BU5D_tC4D7CD3E804DC835CCF2F990797BC1D9AE4330D7* ____slots_1;
	// System.Int32 System.Collections.Generic.HashSet`1::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.HashSet`1::_lastIndex
	int32_t ____lastIndex_3;
	// System.Int32 System.Collections.Generic.HashSet`1::_freeList
	int32_t ____freeList_4;
	// System.Collections.Generic.IEqualityComparer`1<T> System.Collections.Generic.HashSet`1::_comparer
	RuntimeObject* ____comparer_5;
	// System.Int32 System.Collections.Generic.HashSet`1::_version
	int32_t ____version_6;
	// System.Runtime.Serialization.SerializationInfo System.Collections.Generic.HashSet`1::_siInfo
	SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37* ____siInfo_7;
};

// System.Collections.Generic.HashSet`1<System.String>
struct HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.HashSet`1::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.HashSet`1/Slot<T>[] System.Collections.Generic.HashSet`1::_slots
	SlotU5BU5D_t8B8EE191EEC1575F1F0CAC91A208DBFDF2821D01* ____slots_1;
	// System.Int32 System.Collections.Generic.HashSet`1::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.HashSet`1::_lastIndex
	int32_t ____lastIndex_3;
	// System.Int32 System.Collections.Generic.HashSet`1::_freeList
	int32_t ____freeList_4;
	// System.Collections.Generic.IEqualityComparer`1<T> System.Collections.Generic.HashSet`1::_comparer
	RuntimeObject* ____comparer_5;
	// System.Int32 System.Collections.Generic.HashSet`1::_version
	int32_t ____version_6;
	// System.Runtime.Serialization.SerializationInfo System.Collections.Generic.HashSet`1::_siInfo
	SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37* ____siInfo_7;
};

// <PrivateImplementationDetails>
struct U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355  : public RuntimeObject
{
};

// System.Numerics.BitOperations
struct BitOperations_tD095B93CF4A80824D3E6FF7AA3F4F3D074925423  : public RuntimeObject
{
};

// System.Collections.Frozen.Constants
struct Constants_tD9F812E250777E8C9A3909B7E85FB9DD7E165FBE  : public RuntimeObject
{
};

// System.Collections.Frozen.FrozenDictionary
struct FrozenDictionary_t11BC5D421D0F1F67FB102A1AB3C50556F1BEFF9B  : public RuntimeObject
{
};

// System.Collections.HashHelpers
struct HashHelpers_t308D21EFEFBF5CBB725C545CC12471E860F202E1  : public RuntimeObject
{
};

// System.Collections.Frozen.Hashing
struct Hashing_tB465DAA2EE903C31892C3933ECC9D55BDE21C912  : public RuntimeObject
{
};

// System.Collections.Immutable.ImmutableArray
struct ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648  : public RuntimeObject
{
};

// System.Runtime.InteropServices.ImmutableCollectionsMarshal
struct ImmutableCollectionsMarshal_t83753215674845C5DAE9F4A629A361C28F2A39D2  : public RuntimeObject
{
};

// System.Collections.Frozen.KeyAnalyzer
struct KeyAnalyzer_t6B375CAF35B3ADD239B2A26CB3394338CB67B06D  : public RuntimeObject
{
};

// System.Collections.Frozen.LengthBuckets
struct LengthBuckets_t24E8C52584D634918A45F42799E475C171AFE569  : public RuntimeObject
{
};

// System.Reflection.MemberInfo
struct MemberInfo_t  : public RuntimeObject
{
};

// System.Collections.Immutable.Requires
struct Requires_tF331399A847AC9FA61CE588EBB4E5B5F3E487251  : public RuntimeObject
{
};

// FxResources.System.Collections.Immutable.SR
struct SR_tCFED80D0C6EF3202EA88CF770D21756283090813  : public RuntimeObject
{
};

// System.SR
struct SR_t94F426715F6702F0295747008794B9AC9DF5757F  : public RuntimeObject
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

// System.Collections.ThrowHelper
struct ThrowHelper_t6B03DB2FFD163B813B840124F8196EC5C58926C3  : public RuntimeObject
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

// System.Collections.Frozen.KeyAnalyzer/<>c
struct U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4  : public RuntimeObject
{
};

// System.Collections.Frozen.KeyAnalyzer/SubstringComparer
struct SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB  : public RuntimeObject
{
	// System.Int32 System.Collections.Frozen.KeyAnalyzer/SubstringComparer::Index
	int32_t ___Index_0;
	// System.Int32 System.Collections.Frozen.KeyAnalyzer/SubstringComparer::Count
	int32_t ___Count_1;
	// System.Boolean System.Collections.Frozen.KeyAnalyzer/SubstringComparer::IsLeft
	bool ___IsLeft_2;
};

// System.Collections.Generic.HashSet`1/Enumerator<System.Int32>
struct Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376 
{
	// System.Collections.Generic.HashSet`1<T> System.Collections.Generic.HashSet`1/Enumerator::_set
	HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* ____set_0;
	// System.Int32 System.Collections.Generic.HashSet`1/Enumerator::_index
	int32_t ____index_1;
	// System.Int32 System.Collections.Generic.HashSet`1/Enumerator::_version
	int32_t ____version_2;
	// T System.Collections.Generic.HashSet`1/Enumerator::_current
	int32_t ____current_3;
};

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;
};

// System.Byte
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	// System.Byte System.Byte::m_value
	uint8_t ___m_value_0;
};

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;
};

// System.Double
struct Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F 
{
	// System.Double System.Double::m_value
	double ___m_value_0;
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

// System.Collections.Frozen.FrozenHashTable
struct FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1 
{
	// System.Collections.Frozen.FrozenHashTable/Bucket[] System.Collections.Frozen.FrozenHashTable::_buckets
	BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* ____buckets_0;
	// System.UInt64 System.Collections.Frozen.FrozenHashTable::_fastModMultiplier
	uint64_t ____fastModMultiplier_1;
	// System.Int32[] System.Collections.Frozen.FrozenHashTable::<HashCodes>k__BackingField
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___U3CHashCodesU3Ek__BackingField_2;
};
// Native definition for P/Invoke marshalling of System.Collections.Frozen.FrozenHashTable
struct FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_pinvoke
{
	Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* ____buckets_0;
	uint64_t ____fastModMultiplier_1;
	Il2CppSafeArray/*NONE*/* ___U3CHashCodesU3Ek__BackingField_2;
};
// Native definition for COM marshalling of System.Collections.Frozen.FrozenHashTable
struct FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_com
{
	Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* ____buckets_0;
	uint64_t ____fastModMultiplier_1;
	Il2CppSafeArray/*NONE*/* ___U3CHashCodesU3Ek__BackingField_2;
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

// System.UInt32
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	// System.UInt32 System.UInt32::m_value
	uint32_t ___m_value_0;
};

// System.UInt64
struct UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF 
{
	// System.UInt64 System.UInt64::m_value
	uint64_t ___m_value_0;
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

// <PrivateImplementationDetails>/__StaticArrayInitTypeSize=288
struct __StaticArrayInitTypeSizeU3D288_tC4F0F08E4A0828F4D8DB58ADF164A10B76AF5360 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D288_tC4F0F08E4A0828F4D8DB58ADF164A10B76AF5360__padding[288];
	};
};

// System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0
struct U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 
{
	// System.Int32 System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0::numBuckets
	int32_t ___numBuckets_0;
	// System.Int32[] System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0::seenBuckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___seenBuckets_1;
	// System.Int32 System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0::numCollisions
	int32_t ___numCollisions_2;
	// System.Int32 System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0::bestNumCollisions
	int32_t ___bestNumCollisions_3;
};

// System.Collections.Frozen.FrozenHashTable/Bucket
struct Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 
{
	// System.Int32 System.Collections.Frozen.FrozenHashTable/Bucket::StartIndex
	int32_t ___StartIndex_0;
	// System.Int32 System.Collections.Frozen.FrozenHashTable/Bucket::EndIndex
	int32_t ___EndIndex_1;
};

// System.Collections.Frozen.KeyAnalyzer/AnalysisResults
struct AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 
{
	// System.Boolean System.Collections.Frozen.KeyAnalyzer/AnalysisResults::<IgnoreCase>k__BackingField
	bool ___U3CIgnoreCaseU3Ek__BackingField_0;
	// System.Boolean System.Collections.Frozen.KeyAnalyzer/AnalysisResults::<AllAsciiIfIgnoreCase>k__BackingField
	bool ___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1;
	// System.Int32 System.Collections.Frozen.KeyAnalyzer/AnalysisResults::<HashIndex>k__BackingField
	int32_t ___U3CHashIndexU3Ek__BackingField_2;
	// System.Int32 System.Collections.Frozen.KeyAnalyzer/AnalysisResults::<HashCount>k__BackingField
	int32_t ___U3CHashCountU3Ek__BackingField_3;
	// System.Int32 System.Collections.Frozen.KeyAnalyzer/AnalysisResults::<MinimumLength>k__BackingField
	int32_t ___U3CMinimumLengthU3Ek__BackingField_4;
	// System.Int32 System.Collections.Frozen.KeyAnalyzer/AnalysisResults::<MaximumLengthDiff>k__BackingField
	int32_t ___U3CMaximumLengthDiffU3Ek__BackingField_5;
};
// Native definition for P/Invoke marshalling of System.Collections.Frozen.KeyAnalyzer/AnalysisResults
struct AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_pinvoke
{
	int32_t ___U3CIgnoreCaseU3Ek__BackingField_0;
	int32_t ___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1;
	int32_t ___U3CHashIndexU3Ek__BackingField_2;
	int32_t ___U3CHashCountU3Ek__BackingField_3;
	int32_t ___U3CMinimumLengthU3Ek__BackingField_4;
	int32_t ___U3CMaximumLengthDiffU3Ek__BackingField_5;
};
// Native definition for COM marshalling of System.Collections.Frozen.KeyAnalyzer/AnalysisResults
struct AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_com
{
	int32_t ___U3CIgnoreCaseU3Ek__BackingField_0;
	int32_t ___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1;
	int32_t ___U3CHashIndexU3Ek__BackingField_2;
	int32_t ___U3CHashCountU3Ek__BackingField_3;
	int32_t ___U3CMinimumLengthU3Ek__BackingField_4;
	int32_t ___U3CMaximumLengthDiffU3Ek__BackingField_5;
};

// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer
struct JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F  : public SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB
{
};

// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer
struct JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D  : public SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB
{
};

// System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer
struct JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14  : public SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB
{
};

// System.ByReference`1<System.Char>
struct ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 
{
	// System.IntPtr System.ByReference`1::_value
	intptr_t ____value_0;
};

// System.ByReference`1<System.Int32>
struct ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 
{
	// System.IntPtr System.ByReference`1::_value
	intptr_t ____value_0;
};

// System.ByReference`1<System.String>
struct ByReference_1_t733BB85A191594B51BBB44343A8BF4F41B37B7E5 
{
	// System.IntPtr System.ByReference`1::_value
	intptr_t ____value_0;
};

// System.Delegate
struct Delegate_t  : public RuntimeObject
{
	// System.IntPtr System.Delegate::method_ptr
	intptr_t ___method_ptr_0;
	// System.IntPtr System.Delegate::invoke_impl
	intptr_t ___invoke_impl_1;
	// System.Object System.Delegate::m_target
	RuntimeObject* ___m_target_2;
	// System.IntPtr System.Delegate::method
	intptr_t ___method_3;
	// System.IntPtr System.Delegate::delegate_trampoline
	intptr_t ___delegate_trampoline_4;
	// System.IntPtr System.Delegate::extra_arg
	intptr_t ___extra_arg_5;
	// System.IntPtr System.Delegate::method_code
	intptr_t ___method_code_6;
	// System.IntPtr System.Delegate::interp_method
	intptr_t ___interp_method_7;
	// System.IntPtr System.Delegate::interp_invoke_impl
	intptr_t ___interp_invoke_impl_8;
	// System.Reflection.MethodInfo System.Delegate::method_info
	MethodInfo_t* ___method_info_9;
	// System.Reflection.MethodInfo System.Delegate::original_method_info
	MethodInfo_t* ___original_method_info_10;
	// System.DelegateData System.Delegate::data
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	// System.Boolean System.Delegate::method_is_virtual
	bool ___method_is_virtual_12;
};
// Native definition for P/Invoke marshalling of System.Delegate
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	intptr_t ___interp_method_7;
	intptr_t ___interp_invoke_impl_8;
	MethodInfo_t* ___method_info_9;
	MethodInfo_t* ___original_method_info_10;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	int32_t ___method_is_virtual_12;
};
// Native definition for COM marshalling of System.Delegate
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	intptr_t ___interp_method_7;
	intptr_t ___interp_invoke_impl_8;
	MethodInfo_t* ___method_info_9;
	MethodInfo_t* ___original_method_info_10;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data_11;
	int32_t ___method_is_virtual_12;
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

// System.ExceptionArgument
struct ExceptionArgument_t60E7F8D9DE5362CBE9365893983C30302D83B778 
{
	// System.Int32 System.ExceptionArgument::value__
	int32_t ___value___2;
};

// System.RuntimeFieldHandle
struct RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 
{
	// System.IntPtr System.RuntimeFieldHandle::value
	intptr_t ___value_0;
};

// System.RuntimeTypeHandle
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	// System.IntPtr System.RuntimeTypeHandle::value
	intptr_t ___value_0;
};

// System.StringComparison
struct StringComparison_tE14A55CCFA001A5AC85D754179BF2888F45CC94D 
{
	// System.Int32 System.StringComparison::value__
	int32_t ___value___2;
};

// System.Resources.UltimateResourceFallbackLocation
struct UltimateResourceFallbackLocation_tFA91547D7BF4CEF1101A7C391ECB7B73EE073AB6 
{
	// System.Int32 System.Resources.UltimateResourceFallbackLocation::value__
	int32_t ___value___2;
};

// System.Array/RawData
struct RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0  : public RuntimeObject
{
	// System.IntPtr System.Array/RawData::Bounds
	intptr_t ___Bounds_0;
	// System.IntPtr System.Array/RawData::Count
	intptr_t ___Count_1;
	// System.Byte System.Array/RawData::Data
	uint8_t ___Data_2;
};
// Native definition for P/Invoke marshalling of System.Array/RawData
struct RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0_marshaled_pinvoke
{
	intptr_t ___Bounds_0;
	intptr_t ___Count_1;
	uint8_t ___Data_2;
};
// Native definition for COM marshalling of System.Array/RawData
struct RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0_marshaled_com
{
	intptr_t ___Bounds_0;
	intptr_t ___Count_1;
	uint8_t ___Data_2;
};

// System.ReadOnlySpan`1<System.Char>
struct ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 
{
	// System.ByReference`1<T> System.ReadOnlySpan`1::_pointer
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 ____pointer_0;
	// System.Int32 System.ReadOnlySpan`1::_length
	int32_t ____length_1;
};

// System.ReadOnlySpan`1<System.Int32>
struct ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 
{
	// System.ByReference`1<T> System.ReadOnlySpan`1::_pointer
	ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 ____pointer_0;
	// System.Int32 System.ReadOnlySpan`1::_length
	int32_t ____length_1;
};

// System.ReadOnlySpan`1<System.String>
struct ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C 
{
	// System.ByReference`1<T> System.ReadOnlySpan`1::_pointer
	ByReference_1_t733BB85A191594B51BBB44343A8BF4F41B37B7E5 ____pointer_0;
	// System.Int32 System.ReadOnlySpan`1::_length
	int32_t ____length_1;
};

// System.Span`1<System.Char>
struct Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D 
{
	// System.ByReference`1<T> System.Span`1::_pointer
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 ____pointer_0;
	// System.Int32 System.Span`1::_length
	int32_t ____length_1;
};

// System.Span`1<System.Int32>
struct Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 
{
	// System.ByReference`1<T> System.Span`1::_pointer
	ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 ____pointer_0;
	// System.Int32 System.Span`1::_length
	int32_t ____length_1;
};

// System.MulticastDelegate
struct MulticastDelegate_t  : public Delegate_t
{
	// System.Delegate[] System.MulticastDelegate::delegates
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates_13;
};
// Native definition for P/Invoke marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates_13;
};
// Native definition for COM marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates_13;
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

// System.ArgumentException
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	// System.String System.ArgumentException::_paramName
	String_t* ____paramName_18;
};

// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.Resources.MissingManifestResourceException
struct MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.Collections.Frozen.KeyAnalyzer/GetSpan
struct GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56  : public MulticastDelegate_t
{
};

// System.ArgumentNullException
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};

// System.ArgumentOutOfRangeException
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	// System.Object System.ArgumentOutOfRangeException::_actualValue
	RuntimeObject* ____actualValue_19;
};

// <Module>

// <Module>

// System.Buffers.ArrayPool`1<System.Char>
struct ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_StaticFields
{
	// System.Buffers.ArrayPool`1<T> System.Buffers.ArrayPool`1::<Shared>k__BackingField
	ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B* ___U3CSharedU3Ek__BackingField_0;
};

// System.Buffers.ArrayPool`1<System.Char>

// System.Buffers.ArrayPool`1<System.Int32>
struct ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields
{
	// System.Buffers.ArrayPool`1<T> System.Buffers.ArrayPool`1::<Shared>k__BackingField
	ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* ___U3CSharedU3Ek__BackingField_0;
};

// System.Buffers.ArrayPool`1<System.Int32>

// System.EmptyArray`1<System.Int32>
struct EmptyArray_1_tE700FA647008891EF64C31436B092B253493667F_StaticFields
{
	// T[] System.EmptyArray`1::Value
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___Value_0;
};

// System.EmptyArray`1<System.Int32>

// System.Collections.Generic.HashSet`1<System.Int32>

// System.Collections.Generic.HashSet`1<System.Int32>

// System.Collections.Generic.HashSet`1<System.String>

// System.Collections.Generic.HashSet`1<System.String>

// <PrivateImplementationDetails>
struct U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_StaticFields
{
	// <PrivateImplementationDetails>/__StaticArrayInitTypeSize=288 <PrivateImplementationDetails>::74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20
	__StaticArrayInitTypeSizeU3D288_tC4F0F08E4A0828F4D8DB58ADF164A10B76AF5360 ___74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_0;
	// System.Int32[] <PrivateImplementationDetails>::74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_A6
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_A6_1;
};

// <PrivateImplementationDetails>

// System.Numerics.BitOperations

// System.Numerics.BitOperations

// System.Collections.Frozen.Constants

// System.Collections.Frozen.Constants

// System.Collections.Frozen.FrozenDictionary

// System.Collections.Frozen.FrozenDictionary

// System.Collections.HashHelpers

// System.Collections.HashHelpers

// System.Collections.Frozen.Hashing

// System.Collections.Frozen.Hashing

// System.Collections.Immutable.ImmutableArray
struct ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_StaticFields
{
	// System.Byte[] System.Collections.Immutable.ImmutableArray::TwoElementArray
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___TwoElementArray_0;
};

// System.Collections.Immutable.ImmutableArray

// System.Runtime.InteropServices.ImmutableCollectionsMarshal

// System.Runtime.InteropServices.ImmutableCollectionsMarshal

// System.Collections.Frozen.KeyAnalyzer

// System.Collections.Frozen.KeyAnalyzer

// System.Collections.Frozen.LengthBuckets

// System.Collections.Frozen.LengthBuckets

// System.Collections.Immutable.Requires

// System.Collections.Immutable.Requires

// FxResources.System.Collections.Immutable.SR

// FxResources.System.Collections.Immutable.SR

// System.SR
struct SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields
{
	// System.Boolean System.SR::s_usingResourceKeys
	bool ___s_usingResourceKeys_0;
	// System.Resources.ResourceManager System.SR::s_resourceManager
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* ___s_resourceManager_1;
};

// System.SR

// System.String
struct String_t_StaticFields
{
	// System.String System.String::Empty
	String_t* ___Empty_6;
};

// System.String

// System.Collections.ThrowHelper

// System.Collections.ThrowHelper

// System.Collections.Frozen.KeyAnalyzer/<>c
struct U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields
{
	// System.Collections.Frozen.KeyAnalyzer/<>c System.Collections.Frozen.KeyAnalyzer/<>c::<>9
	U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* ___U3CU3E9_0;
	// System.Collections.Frozen.KeyAnalyzer/GetSpan System.Collections.Frozen.KeyAnalyzer/<>c::<>9__0_0
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* ___U3CU3E9__0_0_1;
	// System.Collections.Frozen.KeyAnalyzer/GetSpan System.Collections.Frozen.KeyAnalyzer/<>c::<>9__1_0
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* ___U3CU3E9__1_0_2;
	// System.Collections.Frozen.KeyAnalyzer/GetSpan System.Collections.Frozen.KeyAnalyzer/<>c::<>9__1_1
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* ___U3CU3E9__1_1_3;
};

// System.Collections.Frozen.KeyAnalyzer/<>c

// System.Collections.Frozen.KeyAnalyzer/SubstringComparer

// System.Collections.Frozen.KeyAnalyzer/SubstringComparer

// System.Collections.Generic.HashSet`1/Enumerator<System.Int32>

// System.Collections.Generic.HashSet`1/Enumerator<System.Int32>

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;
};

// System.Boolean

// System.Byte

// System.Byte

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	// System.Byte[] System.Char::s_categoryForLatin1
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1_3;
};

// System.Char

// System.Double

// System.Double

// System.Collections.Frozen.FrozenHashTable

// System.Collections.Frozen.FrozenHashTable

// System.Int32

// System.Int32

// System.IntPtr
struct IntPtr_t_StaticFields
{
	// System.IntPtr System.IntPtr::Zero
	intptr_t ___Zero_1;
};

// System.IntPtr

// System.UInt32

// System.UInt32

// System.UInt64

// System.UInt64

// System.Void

// System.Void

// <PrivateImplementationDetails>/__StaticArrayInitTypeSize=288

// <PrivateImplementationDetails>/__StaticArrayInitTypeSize=288

// System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0

// System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0

// System.Collections.Frozen.FrozenHashTable/Bucket

// System.Collections.Frozen.FrozenHashTable/Bucket

// System.Collections.Frozen.KeyAnalyzer/AnalysisResults

// System.Collections.Frozen.KeyAnalyzer/AnalysisResults

// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer

// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer

// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer

// System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer

// System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer

// System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer

// System.ByReference`1<System.Char>

// System.ByReference`1<System.Char>

// System.ByReference`1<System.Int32>

// System.ByReference`1<System.Int32>

// System.Delegate

// System.Delegate

// System.ExceptionArgument

// System.ExceptionArgument

// System.RuntimeFieldHandle

// System.RuntimeFieldHandle

// System.RuntimeTypeHandle

// System.RuntimeTypeHandle

// System.StringComparison

// System.StringComparison

// System.Array/RawData

// System.Array/RawData

// System.ReadOnlySpan`1<System.Char>

// System.ReadOnlySpan`1<System.Char>

// System.ReadOnlySpan`1<System.Int32>

// System.ReadOnlySpan`1<System.Int32>

// System.ReadOnlySpan`1<System.String>

// System.ReadOnlySpan`1<System.String>

// System.Span`1<System.Char>

// System.Span`1<System.Char>

// System.Span`1<System.Int32>

// System.Span`1<System.Int32>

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

// System.ArgumentException

// System.ArgumentException

// System.InvalidOperationException

// System.InvalidOperationException

// System.Resources.MissingManifestResourceException

// System.Resources.MissingManifestResourceException

// System.Collections.Frozen.KeyAnalyzer/GetSpan

// System.Collections.Frozen.KeyAnalyzer/GetSpan

// System.ArgumentNullException

// System.ArgumentNullException

// System.ArgumentOutOfRangeException

// System.ArgumentOutOfRangeException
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
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C  : public RuntimeArray
{
	ALIGN_FIELD (8) int32_t m_Items[1];

	inline int32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int32_t value)
	{
		m_Items[index] = value;
	}
};
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};
// System.Collections.Frozen.FrozenHashTable/Bucket[]
struct BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9  : public RuntimeArray
{
	ALIGN_FIELD (8) Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 m_Items[1];

	inline Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 value)
	{
		m_Items[index] = value;
	}
};
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};
// System.Delegate[]
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771  : public RuntimeArray
{
	ALIGN_FIELD (8) Delegate_t* m_Items[1];

	inline Delegate_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Delegate_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Delegate_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Delegate_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Delegate_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Delegate_t* value)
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


// System.Void System.ReadOnlySpan`1<System.Int32>::.ctor(T[])
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_gshared_inline (ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<T> System.Span`1<System.Int32>::op_Implicit(System.Span`1<T>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A_gshared (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 ___0_span, const RuntimeMethod* method) ;
// System.Span`1<T> System.MemoryExtensions::AsSpan<System.Int32>(T[],System.Int32,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_gshared_inline (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Int32>::Fill(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_gshared (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, int32_t ___0_value, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1<System.Int32>::Add(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, int32_t ___0_item, const RuntimeMethod* method) ;
// System.Collections.Generic.HashSet`1/Enumerator<T> System.Collections.Generic.HashSet`1<System.Int32>::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376 HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360_gshared (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1/Enumerator<System.Int32>::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC_gshared (Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376* __this, const RuntimeMethod* method) ;
// T& System.Runtime.InteropServices.MemoryMarshal::GetReference<System.Char>(System.ReadOnlySpan`1<T>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar* MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_gshared (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Char>::.ctor(System.Void*,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_gshared_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
// System.Span`1<T> System.Span`1<System.Char>::op_Implicit(T[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98_gshared (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___0_array, const RuntimeMethod* method) ;
// System.Span`1<T> System.Span`1<System.Char>::Slice(System.Int32,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_gshared_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<T> System.Span`1<System.Char>::op_Implicit(System.Span`1<T>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4_gshared (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_span, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.Object>::.ctor(System.Collections.Generic.IEqualityComparer`1<T>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashSet_1__ctor_mAB3B1F14E6741A640E2FA9AE77D62C363B6FBA10_gshared (HashSet_1_t2F33BEB06EEA4A872E2FAF464382422AA39AE885* __this, RuntimeObject* ___0_comparer, const RuntimeMethod* method) ;
// T& modreq(System.Runtime.InteropServices.InAttribute) System.ReadOnlySpan`1<System.Char>::GetPinnableReference()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar* ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638_gshared (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.Object>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashSet_1_Clear_m75A6528F0B47448EB3B3A05EC379260E9BDFC2DD_gshared (HashSet_1_t2F33BEB06EEA4A872E2FAF464382422AA39AE885* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1<System.Object>::Add(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashSet_1_Add_m2CD7657B3459B61DD4BBA47024AC71F7D319658B_gshared (HashSet_1_t2F33BEB06EEA4A872E2FAF464382422AA39AE885* __this, RuntimeObject* ___0_item, const RuntimeMethod* method) ;
// System.Boolean System.MemoryExtensions::SequenceEqual<System.Char>(System.ReadOnlySpan`1<T>,System.ReadOnlySpan`1<T>)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_gshared_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___1_other, const RuntimeMethod* method) ;
// T[] System.Span`1<System.Int32>::ToArray()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_gshared_inline (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, const RuntimeMethod* method) ;
// System.Void System.ReadOnlySpan`1<System.Char>::.ctor(T&,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_gshared_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Int32>::.ctor(T[],System.Int32,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mE5D19FF7B2CED496CE41333FF842F490D1F14C03_gshared_inline (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Char>::.ctor(T&,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_gshared_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) ;

// System.Boolean System.AppContext::TryGetSwitch(System.String,System.Boolean&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AppContext_TryGetSwitch_mD2500DB32F941228B6964BC53CAA0EA7047AEB78 (String_t* ___0_switchName, bool* ___1_isEnabled, const RuntimeMethod* method) ;
// System.Resources.ResourceManager System.SR::get_ResourceManager()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* SR_get_ResourceManager_mF511D7B963FE90206CEB167B349B6B7BDCBEFCC7 (const RuntimeMethod* method) ;
// System.String System.String::Join(System.String,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Join_m1DE9E42021535E27E1623C55608AC7EF370AB3D7 (String_t* ___0_separator, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___1_values, const RuntimeMethod* method) ;
// System.String System.String::Format(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
// System.Type System.Type::GetTypeFromHandle(System.RuntimeTypeHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
// System.Void System.Resources.ResourceManager::.ctor(System.Type)
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void ResourceManager__ctor_mC93D478F43E5089ACC407FDECF067A0F208A3784 (ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* __this, Type_t* ___0_resourceSource, const RuntimeMethod* method) ;
// System.String System.SR::GetResourceString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC (String_t* ___0_resourceKey, const RuntimeMethod* method) ;
// System.Boolean System.SR::GetUsingResourceKeysSwitchValue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SR_GetUsingResourceKeysSwitchValue_mA93787F5A3644D1D3B4CEE05D55C48084FFDE299 (const RuntimeMethod* method) ;
// System.Void System.Collections.ThrowHelper::ThrowArgumentNullException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentNullException_mDDCC71E7D69D869AF4772BBDAE31CF379E74D0AD (String_t* ___0_paramName, const RuntimeMethod* method) ;
// System.String System.SR::get_CapacityMustBeGreaterThanOrEqualToCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_CapacityMustBeGreaterThanOrEqualToCount_m177A421F451DD5CB0DBC456D8B5C86BF75FB101A (const RuntimeMethod* method) ;
// System.Void System.ArgumentException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, String_t* ___1_paramName, const RuntimeMethod* method) ;
// System.Void System.ArgumentNullException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
// System.Void System.InvalidOperationException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, const RuntimeMethod* method) ;
// System.Void System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray(System.Array,System.RuntimeFieldHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeHelpers_InitializeArray_m751372AA3F24FBF6DA9B9D687CBFA2DE436CAB9B (RuntimeArray* ___0_array, RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 ___1_fldHandle, const RuntimeMethod* method) ;
// System.Void System.ReadOnlySpan`1<System.Int32>::.ctor(T[])
inline void ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_inline (ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, const RuntimeMethod* method)
{
	((  void (*) (ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282*, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, const RuntimeMethod*))ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_gshared_inline)(__this, ___0_array, method);
}
// System.String System.SR::get_Arg_HTCapacityOverflow()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Arg_HTCapacityOverflow_m7AD28C5195524330358506D1B596188A05792E20 (const RuntimeMethod* method) ;
// System.Void System.ArgumentException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<System.Int32> System.Collections.HashHelpers::get_Primes()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 HashHelpers_get_Primes_m4A8E783597113AA87BA14D1403090D61455FCEC7 (const RuntimeMethod* method) ;
// System.Boolean System.Collections.HashHelpers::IsPrime(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashHelpers_IsPrime_m4BC548809ED8F8DC90CA7625156AD296DD602AD8 (int32_t ___0_candidate, const RuntimeMethod* method) ;
// System.Void System.Collections.Immutable.Requires::FailRange(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Requires_FailRange_mDBFD5CC6EB7F02259AB1D488BACC2076DC1CF583 (String_t* ___0_parameterName, String_t* ___1_message, const RuntimeMethod* method) ;
// System.Boolean System.String::IsNullOrEmpty(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478 (String_t* ___0_value, const RuntimeMethod* method) ;
// System.Void System.ArgumentOutOfRangeException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
// System.Void System.ArgumentOutOfRangeException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, String_t* ___1_message, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.FrozenHashTable::.ctor(System.Int32[],System.Collections.Frozen.FrozenHashTable/Bucket[],System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FrozenHashTable__ctor_m44B763BAAEEAF173FFA3CAE07454B0C607713CF6 (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_hashCodes, BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* ___1_buckets, uint64_t ___2_fastModMultiplier, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<T> System.Span`1<System.Int32>::op_Implicit(System.Span`1<T>)
inline ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 ___0_span, const RuntimeMethod* method)
{
	return ((  ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 (*) (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316, const RuntimeMethod*))Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A_gshared)(___0_span, method);
}
// System.Int32 System.Collections.Frozen.FrozenHashTable::CalcNumBuckets(System.ReadOnlySpan`1<System.Int32>,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FrozenHashTable_CalcNumBuckets_m8AD9D19DEFF0EA488F1D9011F0465E28A3BF6C10 (ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 ___0_hashCodes, bool ___1_hashCodesAreUnique, const RuntimeMethod* method) ;
// System.UInt64 System.Collections.HashHelpers::GetFastModMultiplier(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint64_t HashHelpers_GetFastModMultiplier_mCA9724A806C813FF7D4DA0BB9BB0F956056D8E77 (uint32_t ___0_divisor, const RuntimeMethod* method) ;
// System.Span`1<T> System.MemoryExtensions::AsSpan<System.Int32>(T[],System.Int32,System.Int32)
inline Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_inline (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method)
{
	return ((  Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 (*) (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, int32_t, int32_t, const RuntimeMethod*))MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_gshared_inline)(___0_array, ___1_start, ___2_length, method);
}
// System.Void System.Span`1<System.Int32>::Fill(T)
inline void Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340 (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, int32_t ___0_value, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316*, int32_t, const RuntimeMethod*))Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_gshared)(__this, ___0_value, method);
}
// System.UInt32 System.Collections.HashHelpers::FastMod(System.UInt32,System.UInt32,System.UInt64)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t HashHelpers_FastMod_m01527AAA4DF9829088F41955A383CF8475283A5F_inline (uint32_t ___0_value, uint32_t ___1_divisor, uint64_t ___2_multiplier, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.FrozenHashTable/Bucket::.ctor(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Bucket__ctor_m33DB3E9461C1DCDC0B8454F2F4575A1CBA3BD739 (Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* __this, int32_t ___0_startIndex, int32_t ___1_count, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.FrozenHashTable::FindMatchingEntries(System.Int32,System.Int32&,System.Int32&)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FrozenHashTable_FindMatchingEntries_mC00D6B7D711C77986209B063699FCCA69D4009C0_inline (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, int32_t ___0_hashCode, int32_t* ___1_startIndex, int32_t* ___2_endIndex, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Frozen.FrozenHashTable::get_Count()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FrozenHashTable_get_Count_m3510E658072949BD9FE7874094E292837B0F84B0 (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.Int32>::.ctor()
inline void HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method)
{
	((  void (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, const RuntimeMethod*))HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_gshared)(__this, method);
}
// System.Boolean System.Collections.Generic.HashSet`1<System.Int32>::Add(T)
inline bool HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, int32_t ___0_item, const RuntimeMethod* method)
{
	return ((  bool (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, int32_t, const RuntimeMethod*))HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_gshared)(__this, ___0_item, method);
}
// System.Int32 System.Collections.HashHelpers::GetPrime(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t HashHelpers_GetPrime_m407DEA6A9AE189218A3A16B8F012220EEF56896B (int32_t ___0_min, const RuntimeMethod* method) ;
// System.Int32 System.Math::Min(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Min_m53C488772A34D53917BCA2A491E79A0A5356ED52 (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
// System.Void System.Array::Clear(System.Array,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB (RuntimeArray* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
// System.Collections.Generic.HashSet`1/Enumerator<T> System.Collections.Generic.HashSet`1<System.Int32>::GetEnumerator()
inline Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376 HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360 (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376 (*) (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*, const RuntimeMethod*))HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360_gshared)(__this, method);
}
// System.Boolean System.Collections.Frozen.FrozenHashTable::<CalcNumBuckets>g__IsBucketFirstVisit|10_0(System.Int32,System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0&)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool FrozenHashTable_U3CCalcNumBucketsU3Eg__IsBucketFirstVisitU7C10_0_m35CF93233CF80970492A43722132C25046552C10_inline (int32_t ___0_code, U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* ___1_p, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.HashSet`1/Enumerator<System.Int32>::MoveNext()
inline bool Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC (Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376*, const RuntimeMethod*))Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC_gshared)(__this, method);
}
// T& System.Runtime.InteropServices.MemoryMarshal::GetReference<System.Char>(System.ReadOnlySpan`1<T>)
inline Il2CppChar* MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, const RuntimeMethod* method)
{
	return ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_gshared)(___0_span, method);
}
// System.UInt32 System.Numerics.BitOperations::RotateLeft(System.UInt32,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline (uint32_t ___0_value, int32_t ___1_offset, const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Char>::.ctor(System.Void*,System.Int32)
inline void Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D*, void*, int32_t, const RuntimeMethod*))Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_gshared_inline)(__this, ___0_pointer, ___1_length, method);
}
// System.Span`1<T> System.Span`1<System.Char>::op_Implicit(T[])
inline Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98 (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___0_array, const RuntimeMethod* method)
{
	return ((  Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D (*) (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*, const RuntimeMethod*))Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98_gshared)(___0_array, method);
}
// System.Int32 System.MemoryExtensions::ToUpperInvariant(System.ReadOnlySpan`1<System.Char>,System.Span`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t MemoryExtensions_ToUpperInvariant_m16962078AD43B5C9A39A0A594171F8A0C81578C4 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, const RuntimeMethod* method) ;
// System.Span`1<T> System.Span`1<System.Char>::Slice(System.Int32,System.Int32)
inline Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method)
{
	return ((  Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D*, int32_t, int32_t, const RuntimeMethod*))Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_gshared_inline)(__this, ___0_start, ___1_length, method);
}
// System.ReadOnlySpan`1<T> System.Span`1<System.Char>::op_Implicit(System.Span`1<T>)
inline ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4 (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_span, const RuntimeMethod* method)
{
	return ((  ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D, const RuntimeMethod*))Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4_gshared)(___0_span, method);
}
// System.Int32 System.Collections.Frozen.Hashing::GetHashCodeOrdinal(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Hashing_GetHashCodeOrdinal_m10B46F09EEFC7FCEC6779888F6A89E363A6DA273 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Frozen.KeyAnalyzer::AreAllAscii(System.ReadOnlySpan`1<System.String>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_AreAllAscii_m0C69AECACD55CA5C25BC3C9DD9E38D004CF5C108 (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_strings, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Frozen.KeyAnalyzer::TryUseSubstring(System.ReadOnlySpan`1<System.String>,System.Boolean,System.Boolean,System.Int32,System.Int32,System.Collections.Frozen.KeyAnalyzer/AnalysisResults&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_TryUseSubstring_m23D037B5FB106A5388689509F5D319053F876AF0 (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_uniqueStrings, bool ___1_allUniqueStringsAreConfirmedAscii, bool ___2_ignoreCase, int32_t ___3_minLength, int32_t ___4_maxLength, AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* ___5_results, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.KeyAnalyzer/GetSpan::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GetSpan__ctor_mF2527FFB84F61D6E22C26F4EA27C52B101C81678 (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) ;
// System.Collections.Frozen.KeyAnalyzer/AnalysisResults System.Collections.Frozen.KeyAnalyzer::CreateAnalysisResults(System.ReadOnlySpan`1<System.String>,System.Boolean,System.Boolean,System.Int32,System.Int32,System.Int32,System.Int32,System.Collections.Frozen.KeyAnalyzer/GetSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 KeyAnalyzer_CreateAnalysisResults_m57DE25B2C84C3E2317355D4144120DC3A9A2879E (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_uniqueStrings, bool ___1_allUniqueStringsAreConfirmedAscii, bool ___2_ignoreCase, int32_t ___3_minLength, int32_t ___4_maxLength, int32_t ___5_index, int32_t ___6_count, GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* ___7_getHashString, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JustifiedCaseInsensitiveSubstringComparer__ctor_m18C15A2F769783C9D10BE890B2B8D2A0267C839C (JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JustifiedCaseInsensitiveAsciiSubstringComparer__ctor_mA122D0EA273AC341605C41F7524F9796DEC6683C (JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JustifiedSubstringComparer__ctor_m8C76B212C3DE857267A7791D0CD3B63CB67BE228 (JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.String>::.ctor(System.Collections.Generic.IEqualityComparer`1<T>)
inline void HashSet_1__ctor_m795438439D8E973F4069A442EFA458942BCD5B3F (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* __this, RuntimeObject* ___0_comparer, const RuntimeMethod* method)
{
	((  void (*) (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178*, RuntimeObject*, const RuntimeMethod*))HashSet_1__ctor_mAB3B1F14E6741A640E2FA9AE77D62C363B6FBA10_gshared)(__this, ___0_comparer, method);
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::HasSufficientUniquenessFactor(System.Collections.Generic.HashSet`1<System.String>,System.ReadOnlySpan`1<System.String>,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_HasSufficientUniquenessFactor_m77AB31A04D7BF7822D9BD478E20A39A05FCE18F9 (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* ___0_set, ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___1_uniqueStrings, int32_t ___2_acceptableNonUniqueCount, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<System.Char> System.Collections.Frozen.KeyAnalyzer/GetSpan::Invoke(System.String,System.Int32,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_inline (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Frozen.KeyAnalyzer::IsAllAscii(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_IsAllAscii_m673D1104A3F9EA2D99FF69927750AC0499B233EF (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<System.Char> System.MemoryExtensions::AsSpan(System.String)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 MemoryExtensions_AsSpan_m0EB07912D71097A8B05F586158966837F5C3DB38_inline (String_t* ___0_text, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Frozen.KeyAnalyzer::ContainsAnyAsciiLetters(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_ContainsAnyAsciiLetters_m37BCB02DA460BCE0EE465932E8D6882597734FEC (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.KeyAnalyzer/AnalysisResults::.ctor(System.Boolean,System.Boolean,System.Int32,System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AnalysisResults__ctor_m2A244F93D22C2807B4E689B0D35D94CDA6782E2E (AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* __this, bool ___0_ignoreCase, bool ___1_allAsciiIfIgnoreCase, int32_t ___2_hashIndex, int32_t ___3_hashCount, int32_t ___4_minLength, int32_t ___5_maxLength, const RuntimeMethod* method) ;
// T& modreq(System.Runtime.InteropServices.InAttribute) System.ReadOnlySpan`1<System.Char>::GetPinnableReference()
inline Il2CppChar* ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, const RuntimeMethod* method)
{
	return ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, const RuntimeMethod*))ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638_gshared)(__this, method);
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::<IsAllAscii>g__AllCharsInUInt32AreAscii|5_0(System.UInt32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool KeyAnalyzer_U3CIsAllAsciiU3Eg__AllCharsInUInt32AreAsciiU7C5_0_mA7757BCAB5C517D05FF0EFD3A11D887754038533_inline (uint32_t ___0_value, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.HashSet`1<System.String>::Clear()
inline void HashSet_1_Clear_m0181AAD373CCA0B6C26FE43A802121B3C0DE5F90 (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* __this, const RuntimeMethod* method)
{
	((  void (*) (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178*, const RuntimeMethod*))HashSet_1_Clear_m75A6528F0B47448EB3B3A05EC379260E9BDFC2DD_gshared)(__this, method);
}
// System.Boolean System.Collections.Generic.HashSet`1<System.String>::Add(T)
inline bool HashSet_1_Add_mF3D4CF6D0150392127D5561A87DCDEDA9A81BE5D (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* __this, String_t* ___0_item, const RuntimeMethod* method)
{
	return ((  bool (*) (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178*, String_t*, const RuntimeMethod*))HashSet_1_Add_m2CD7657B3459B61DD4BBA47024AC71F7D319658B_gshared)(__this, ___0_item, method);
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer/AnalysisResults::get_SubstringHashing()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AnalysisResults_get_SubstringHashing_m3BC6F46613547D539178C771018DD9F5C1E11DCA (AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Frozen.KeyAnalyzer/AnalysisResults::get_RightJustifiedSubstring()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AnalysisResults_get_RightJustifiedSubstring_m3A94F5D377C85DC22D4DA0764D4AC21056EBEABB (AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* __this, const RuntimeMethod* method) ;
// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.ReadOnlySpan`1<System.Char> System.MemoryExtensions::AsSpan(System.String,System.Int32,System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline (String_t* ___0_text, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
// System.Boolean System.MemoryExtensions::SequenceEqual<System.Char>(System.ReadOnlySpan`1<T>,System.ReadOnlySpan`1<T>)
inline bool MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___1_other, const RuntimeMethod* method)
{
	return ((  bool (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_gshared_inline)(___0_span, ___1_other, method);
}
// System.Void System.Collections.Frozen.KeyAnalyzer/SubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SubstringComparer__ctor_mD82824A63BF7C8DA33B3D3D6DA469900ADC5209C (SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* __this, const RuntimeMethod* method) ;
// System.Boolean System.MemoryExtensions::Equals(System.ReadOnlySpan`1<System.Char>,System.ReadOnlySpan`1<System.Char>,System.StringComparison)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool MemoryExtensions_Equals_mF84CD66A0D067FA8F433C36B1EF35DFAA713EE62 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___1_other, int32_t ___2_comparisonType, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Frozen.Hashing::GetHashCodeOrdinalIgnoreCase(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Hashing_GetHashCodeOrdinalIgnoreCase_m4D33B134145C2F384A147EB521C72AB00110C15D (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Frozen.Hashing::GetHashCodeOrdinalIgnoreCaseAscii(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Hashing_GetHashCodeOrdinalIgnoreCaseAscii_m560C614D52BD2E795BFDAB873F589AE52DD62F10 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) ;
// System.Void System.Collections.Frozen.KeyAnalyzer/<>c::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__ctor_m514CE70B980190A9DD93AA2771D73B0896E6CC25 (U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* __this, const RuntimeMethod* method) ;
// T[] System.Span`1<System.Int32>::ToArray()
inline Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_inline (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, const RuntimeMethod* method)
{
	return ((  Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* (*) (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316*, const RuntimeMethod*))Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_gshared_inline)(__this, method);
}
// System.Char& System.String::GetRawStringData()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar* String_GetRawStringData_m87BC50B7B314C055E27A28032D1003D42FDE411D (String_t* __this, const RuntimeMethod* method) ;
// System.Void System.ReadOnlySpan`1<System.Char>::.ctor(T&,System.Int32)
inline void ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, Il2CppChar*, int32_t, const RuntimeMethod*))ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_gshared_inline)(__this, ___0_ptr, ___1_length, method);
}
// System.Void System.ThrowHelper::ThrowArgumentOutOfRangeException(System.ExceptionArgument)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_m9B335696876184D17D1F8D7AF94C1B5B0869AA97 (int32_t ___0_argument, const RuntimeMethod* method) ;
// System.Byte& System.Array::GetRawSzArrayData()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline (RuntimeArray* __this, const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Int32>::.ctor(T[],System.Int32,System.Int32)
inline void Span_1__ctor_mE5D19FF7B2CED496CE41333FF842F490D1F14C03_inline (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316*, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, int32_t, int32_t, const RuntimeMethod*))Span_1__ctor_mE5D19FF7B2CED496CE41333FF842F490D1F14C03_gshared_inline)(__this, ___0_array, ___1_start, ___2_length, method);
}
// System.Void System.ThrowHelper::ThrowInvalidTypeWithPointersNotSupported(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF (Type_t* ___0_targetType, const RuntimeMethod* method) ;
// System.Void System.ThrowHelper::ThrowArgumentOutOfRangeException()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56 (const RuntimeMethod* method) ;
// System.Void System.Span`1<System.Char>::.ctor(T&,System.Int32)
inline void Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D*, Il2CppChar*, int32_t, const RuntimeMethod*))Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_gshared_inline)(__this, ___0_ptr, ___1_length, method);
}
// System.Boolean System.SpanHelpers::SequenceEqual(System.Byte&,System.Byte&,System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SpanHelpers_SequenceEqual_m69781B64721462BCA1ED200A1BB853E9B7026F2E (uint8_t* ___0_first, uint8_t* ___1_second, uint64_t ___2_length, const RuntimeMethod* method) ;
// System.Type System.Object::GetType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Boolean System.Type::op_Inequality(System.Type,System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Type_op_Inequality_m83209C7BB3C05DFBEA3B6199B0BEFE8037301172 (Type_t* ___0_left, Type_t* ___1_right, const RuntimeMethod* method) ;
// System.Void System.ThrowHelper::ThrowArrayTypeMismatchException()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArrayTypeMismatchException_m781AD7A903FEA43FAE3137977E6BC5F9BAEBC590 (const RuntimeMethod* method) ;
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Boolean System.SR::GetUsingResourceKeysSwitchValue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SR_GetUsingResourceKeysSwitchValue_mA93787F5A3644D1D3B4CEE05D55C48084FFDE299 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB5528CA07A43AEA4EFA2F7B2DEF38E0A5D87ECD6);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		il2cpp_codegen_runtime_class_init_inline(AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_il2cpp_TypeInfo_var);
		bool L_0;
		L_0 = AppContext_TryGetSwitch_mD2500DB32F941228B6964BC53CAA0EA7047AEB78(_stringLiteralB5528CA07A43AEA4EFA2F7B2DEF38E0A5D87ECD6, (&V_0), NULL);
		if (L_0)
		{
			goto IL_0010;
		}
	}
	{
		return (bool)0;
	}

IL_0010:
	{
		bool L_1 = V_0;
		return L_1;
	}
}
// System.String System.SR::GetResourceString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC (String_t* ___0_resourceKey, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		bool L_0 = ((SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields*)il2cpp_codegen_static_fields_for(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var))->___s_usingResourceKeys_0;
		if (!L_0)
		{
			goto IL_0009;
		}
	}
	{
		String_t* L_1 = ___0_resourceKey;
		return L_1;
	}

IL_0009:
	{
		V_0 = (String_t*)NULL;
	}
	try
	{// begin try (depth: 1)
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_2;
		L_2 = SR_get_ResourceManager_mF511D7B963FE90206CEB167B349B6B7BDCBEFCC7(NULL);
		String_t* L_3 = ___0_resourceKey;
		NullCheck(L_2);
		String_t* L_4;
		L_4 = VirtualFuncInvoker1< String_t*, String_t* >::Invoke(6 /* System.String System.Resources.ResourceManager::GetString(System.String) */, L_2, L_3);
		V_0 = L_4;
		goto IL_001c;
	}// end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0019;
		}
		throw e;
	}

CATCH_0019:
	{// begin catch(System.Resources.MissingManifestResourceException)
		MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD* L_5 = ((MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD*)IL2CPP_GET_ACTIVE_EXCEPTION(MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD*));;
		IL2CPP_POP_ACTIVE_EXCEPTION(Exception_t*);
		goto IL_001c;
	}// end catch (depth: 1)

IL_001c:
	{
		String_t* L_6 = V_0;
		return L_6;
	}
}
// System.String System.SR::Format(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_Format_m15C2107D9AC3B0DBA15121DB9A582AB29DCAFDA4 (String_t* ___0_resourceFormat, RuntimeObject* ___1_p1, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral758733BDBED83CBFF4F635AC26CA92AAE477F75D);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		bool L_0 = ((SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields*)il2cpp_codegen_static_fields_for(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var))->___s_usingResourceKeys_0;
		if (!L_0)
		{
			goto IL_0020;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var, (uint32_t)2);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = L_1;
		String_t* L_3 = ___0_resourceFormat;
		NullCheck(L_2);
		ArrayElementTypeCheck (L_2, L_3);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_3);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = L_2;
		RuntimeObject* L_5 = ___1_p1;
		NullCheck(L_4);
		ArrayElementTypeCheck (L_4, L_5);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_5);
		String_t* L_6;
		L_6 = String_Join_m1DE9E42021535E27E1623C55608AC7EF370AB3D7(_stringLiteral758733BDBED83CBFF4F635AC26CA92AAE477F75D, L_4, NULL);
		return L_6;
	}

IL_0020:
	{
		String_t* L_7 = ___0_resourceFormat;
		RuntimeObject* L_8 = ___1_p1;
		String_t* L_9;
		L_9 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(L_7, L_8, NULL);
		return L_9;
	}
}
// System.Resources.ResourceManager System.SR::get_ResourceManager()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* SR_get_ResourceManager_mF511D7B963FE90206CEB167B349B6B7BDCBEFCC7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tCFED80D0C6EF3202EA88CF770D21756283090813_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* G_B2_0 = NULL;
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* G_B1_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0 = ((SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields*)il2cpp_codegen_static_fields_for(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var))->___s_resourceManager_1;
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_1 = L_0;
		G_B1_0 = L_1;
		if (L_1)
		{
			G_B2_0 = L_1;
			goto IL_001e;
		}
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_2 = { reinterpret_cast<intptr_t> (SR_tCFED80D0C6EF3202EA88CF770D21756283090813_0_0_0_var) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_3;
		L_3 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_2, NULL);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_4 = (ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB*)il2cpp_codegen_object_new(ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		ResourceManager__ctor_mC93D478F43E5089ACC407FDECF067A0F208A3784(L_4, L_3, NULL);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_5 = L_4;
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		((SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields*)il2cpp_codegen_static_fields_for(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var))->___s_resourceManager_1 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&((SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields*)il2cpp_codegen_static_fields_for(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var))->___s_resourceManager_1), (void*)L_5);
		G_B2_0 = L_5;
	}

IL_001e:
	{
		return G_B2_0;
	}
}
// System.String System.SR::get_Arg_KeyNotFoundWithKey()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Arg_KeyNotFoundWithKey_mFEA2BD79E749F50C4604903D6C74E92203149BE7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral6E49800871410E6255741DE232E2006F4FA40D28);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral6E49800871410E6255741DE232E2006F4FA40D28, NULL);
		return L_0;
	}
}
// System.String System.SR::get_ArrayInitializedStateNotEqual()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_ArrayInitializedStateNotEqual_m7754B4F94A58E9B290A319FE40C7585A57F018CA (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral70079B6AAC8BF895F1E70E28153EE819801DF849);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral70079B6AAC8BF895F1E70E28153EE819801DF849, NULL);
		return L_0;
	}
}
// System.String System.SR::get_ArrayLengthsNotEqual()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_ArrayLengthsNotEqual_m19E26E4B981BA1E9CA76F2461CEC73D97CFD5843 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1BC0150CC915B8119BC6785445D0E1FCF16BF047);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral1BC0150CC915B8119BC6785445D0E1FCF16BF047, NULL);
		return L_0;
	}
}
// System.String System.SR::get_CapacityMustBeGreaterThanOrEqualToCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_CapacityMustBeGreaterThanOrEqualToCount_m177A421F451DD5CB0DBC456D8B5C86BF75FB101A (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDCCA8136C64D945F739C2E4E161F6B7F6C146C69);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteralDCCA8136C64D945F739C2E4E161F6B7F6C146C69, NULL);
		return L_0;
	}
}
// System.String System.SR::get_CapacityMustEqualCountOnMove()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_CapacityMustEqualCountOnMove_m5A3A338245550B011AF8BF6E7451D229A2A18DF8 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral00FAC233B6015038FD215063D1BFC58AA5382D6A);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral00FAC233B6015038FD215063D1BFC58AA5382D6A, NULL);
		return L_0;
	}
}
// System.String System.SR::get_InvalidOperationOnDefaultArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_InvalidOperationOnDefaultArray_mCA50D98B5E90C713753769F360F42CF8C4522801 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA2F18350FA50F3568A798127F78B191252CA4CA3);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteralA2F18350FA50F3568A798127F78B191252CA4CA3, NULL);
		return L_0;
	}
}
// System.String System.SR::get_Arg_HTCapacityOverflow()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Arg_HTCapacityOverflow_m7AD28C5195524330358506D1B596188A05792E20 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral6EC7E83F624F82E7D277E435F1F124622BF94C56);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral6EC7E83F624F82E7D277E435F1F124622BF94C56, NULL);
		return L_0;
	}
}
// System.String System.SR::get_Arg_RankMultiDimNotSupported()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Arg_RankMultiDimNotSupported_mD17B90849826A892F065C99A84F5116F9B315FD2 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0AFD27AFA1F8C2B4427E4D35E43D73239901BD3A);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral0AFD27AFA1F8C2B4427E4D35E43D73239901BD3A, NULL);
		return L_0;
	}
}
// System.String System.SR::get_Arg_NonZeroLowerBound()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Arg_NonZeroLowerBound_m7540F079C92BA1C60FB7E902913F249A07EC245C (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral758F40A6291544A8A460E6CF168811292344E5F6);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral758F40A6291544A8A460E6CF168811292344E5F6, NULL);
		return L_0;
	}
}
// System.String System.SR::get_Arg_ArrayPlusOffTooSmall()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Arg_ArrayPlusOffTooSmall_m13790AEA1A937D0FF30707E01812F02E73BFC02B (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC198CFDABAD8A922A9AA1993A4049FA62CF89520);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteralC198CFDABAD8A922A9AA1993A4049FA62CF89520, NULL);
		return L_0;
	}
}
// System.String System.SR::get_Argument_IncompatibleArrayType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_Argument_IncompatibleArrayType_m015DB860412D9652245360B88CA1679D9DB3FE97 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFB20571A7214AA6C9B4E408C29C59A6180D88B13);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteralFB20571A7214AA6C9B4E408C29C59A6180D88B13, NULL);
		return L_0;
	}
}
// System.String System.SR::get_ArgumentOutOfRange_NeedNonNegNum()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_ArgumentOutOfRange_NeedNonNegNum_m83BB09ECEF5FDA0F20B10A7D7F673C0781D270A9 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral4E33F53D2B81009E5219A2044B0F045A53145BFE);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		String_t* L_0;
		L_0 = SR_GetResourceString_mB470DBFBB0411FE6451117F56AD7C40CEB1AA5FC(_stringLiteral4E33F53D2B81009E5219A2044B0F045A53145BFE, NULL);
		return L_0;
	}
}
// System.Void System.SR::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SR__cctor_mF1FFEB9D46DE20DAB019522AD78BFB988F52FC79 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		bool L_0;
		L_0 = SR_GetUsingResourceKeysSwitchValue_mA93787F5A3644D1D3B4CEE05D55C48084FFDE299(NULL);
		((SR_t94F426715F6702F0295747008794B9AC9DF5757F_StaticFields*)il2cpp_codegen_static_fields_for(SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var))->___s_usingResourceKeys_0 = L_0;
		return;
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.UInt32 System.Numerics.BitOperations::RotateLeft(System.UInt32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275 (uint32_t ___0_value, int32_t ___1_offset, const RuntimeMethod* method) 
{
	{
		uint32_t L_0 = ___0_value;
		int32_t L_1 = ___1_offset;
		uint32_t L_2 = ___0_value;
		int32_t L_3 = ___1_offset;
		return ((int32_t)(((int32_t)((int32_t)L_0<<((int32_t)(L_1&((int32_t)31)))))|((int32_t)((uint32_t)L_2>>((int32_t)(((int32_t)il2cpp_codegen_subtract(((int32_t)32), L_3))&((int32_t)31)))))));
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
// System.Void System.Collections.ThrowHelper::ThrowIfNull(System.Object,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowIfNull_m220C1162A0111695EAF74C5E1780F3364F2EE193 (RuntimeObject* ___0_arg, String_t* ___1_paramName, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_arg;
		if (L_0)
		{
			goto IL_0009;
		}
	}
	{
		String_t* L_1 = ___1_paramName;
		ThrowHelper_ThrowArgumentNullException_mDDCC71E7D69D869AF4772BBDAE31CF379E74D0AD(L_1, NULL);
	}

IL_0009:
	{
		return;
	}
}
// System.Void System.Collections.ThrowHelper::ThrowIfDestinationTooSmall()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowIfDestinationTooSmall_mBD1091252ECF8C41C3BEF3FF93A93635EDFBB762 (const RuntimeMethod* method) 
{
	{
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var)));
		String_t* L_0;
		L_0 = SR_get_CapacityMustBeGreaterThanOrEqualToCount_m177A421F451DD5CB0DBC456D8B5C86BF75FB101A(NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_1 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_1, L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD89ADD2DB1FBF30630EEA02FAAF144060CA0E908)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ThrowHelper_ThrowIfDestinationTooSmall_mBD1091252ECF8C41C3BEF3FF93A93635EDFBB762_RuntimeMethod_var)));
	}
}
// System.Void System.Collections.ThrowHelper::ThrowArgumentNullException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentNullException_mDDCC71E7D69D869AF4772BBDAE31CF379E74D0AD (String_t* ___0_paramName, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___0_paramName;
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ThrowHelper_ThrowArgumentNullException_mDDCC71E7D69D869AF4772BBDAE31CF379E74D0AD_RuntimeMethod_var)));
	}
}
// System.Void System.Collections.ThrowHelper::ThrowInvalidOperationException()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowInvalidOperationException_mEE19E19857777B6B3E90D54817DE5913A10A67D0 (const RuntimeMethod* method) 
{
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ThrowHelper_ThrowInvalidOperationException_mEE19E19857777B6B3E90D54817DE5913A10A67D0_RuntimeMethod_var)));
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
// System.ReadOnlySpan`1<System.Int32> System.Collections.HashHelpers::get_Primes()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 HashHelpers_get_Primes_m4A8E783597113AA87BA14D1403090D61455FCEC7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355____74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_0_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* G_B2_0 = NULL;
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* G_B1_0 = NULL;
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = ((U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_il2cpp_TypeInfo_var))->___74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_A6_1;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_1 = L_0;
		G_B1_0 = L_1;
		if (L_1)
		{
			G_B2_0 = L_1;
			goto IL_0021;
		}
	}
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_2 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)SZArrayNew(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var, (uint32_t)((int32_t)72));
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_3 = L_2;
		RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 L_4 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355____74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_0_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_m751372AA3F24FBF6DA9B9D687CBFA2DE436CAB9B((RuntimeArray*)L_3, L_4, NULL);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_5 = L_3;
		((U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_il2cpp_TypeInfo_var))->___74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_A6_1 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_tD6A6B85A571E901DA3B42D001686582FA14EE355_il2cpp_TypeInfo_var))->___74BCD6ED20AF2231F2BB1CDE814C5F4FF48E54BAC46029EEF90DDF4A208E2B20_A6_1), (void*)L_5);
		G_B2_0 = L_5;
	}

IL_0021:
	{
		ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 L_6;
		memset((&L_6), 0, sizeof(L_6));
		ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_inline((&L_6), G_B2_0, /*hidden argument*/ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_RuntimeMethod_var);
		return L_6;
	}
}
// System.Boolean System.Collections.HashHelpers::IsPrime(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashHelpers_IsPrime_m4BC548809ED8F8DC90CA7625156AD296DD602AD8 (int32_t ___0_candidate, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_candidate;
		if (!((int32_t)(L_0&1)))
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_1 = ___0_candidate;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		double L_2;
		L_2 = sqrt(((double)L_1));
		V_0 = il2cpp_codegen_cast_double_to_int<int32_t>(L_2);
		V_1 = 3;
		goto IL_001d;
	}

IL_0012:
	{
		int32_t L_3 = ___0_candidate;
		int32_t L_4 = V_1;
		if (((int32_t)(L_3%L_4)))
		{
			goto IL_0019;
		}
	}
	{
		return (bool)0;
	}

IL_0019:
	{
		int32_t L_5 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_5, 2));
	}

IL_001d:
	{
		int32_t L_6 = V_1;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) <= ((int32_t)L_7)))
		{
			goto IL_0012;
		}
	}
	{
		return (bool)1;
	}

IL_0023:
	{
		int32_t L_8 = ___0_candidate;
		return (bool)((((int32_t)L_8) == ((int32_t)2))? 1 : 0);
	}
}
// System.Int32 System.Collections.HashHelpers::GetPrime(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t HashHelpers_GetPrime_m407DEA6A9AE189218A3A16B8F012220EEF56896B (int32_t ___0_min, const RuntimeMethod* method) 
{
	ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	{
		int32_t L_0 = ___0_min;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SR_t94F426715F6702F0295747008794B9AC9DF5757F_il2cpp_TypeInfo_var)));
		String_t* L_1;
		L_1 = SR_get_Arg_HTCapacityOverflow_m7AD28C5195524330358506D1B596188A05792E20(NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_2 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_2, L_1, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashHelpers_GetPrime_m407DEA6A9AE189218A3A16B8F012220EEF56896B_RuntimeMethod_var)));
	}

IL_000f:
	{
		ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 L_3;
		L_3 = HashHelpers_get_Primes_m4A8E783597113AA87BA14D1403090D61455FCEC7(NULL);
		V_0 = L_3;
		V_1 = 0;
		goto IL_002d;
	}

IL_0019:
	{
		int32_t L_4 = V_1;
		int32_t* L_5;
		L_5 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_0))->____pointer_0))->value, (L_4), ((&V_0))->____length_1);
		int32_t L_6 = *((int32_t*)L_5);
		V_2 = L_6;
		int32_t L_7 = V_2;
		int32_t L_8 = ___0_min;
		if ((((int32_t)L_7) < ((int32_t)L_8)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_9 = V_2;
		return L_9;
	}

IL_0029:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_002d:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = (&V_0)->____length_1;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0019;
		}
	}
	{
		int32_t L_13 = ___0_min;
		V_3 = ((int32_t)(L_13|1));
		goto IL_0053;
	}

IL_003d:
	{
		int32_t L_14 = V_3;
		bool L_15;
		L_15 = HashHelpers_IsPrime_m4BC548809ED8F8DC90CA7625156AD296DD602AD8(L_14, NULL);
		if (!L_15)
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_16 = V_3;
		if (!((int32_t)(((int32_t)il2cpp_codegen_subtract(L_16, 1))%((int32_t)101))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_17 = V_3;
		return L_17;
	}

IL_004f:
	{
		int32_t L_18 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_18, 2));
	}

IL_0053:
	{
		int32_t L_19 = V_3;
		if ((((int32_t)L_19) < ((int32_t)((int32_t)2147483647LL))))
		{
			goto IL_003d;
		}
	}
	{
		int32_t L_20 = ___0_min;
		return L_20;
	}
}
// System.UInt64 System.Collections.HashHelpers::GetFastModMultiplier(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint64_t HashHelpers_GetFastModMultiplier_mCA9724A806C813FF7D4DA0BB9BB0F956056D8E77 (uint32_t ___0_divisor, const RuntimeMethod* method) 
{
	{
		uint32_t L_0 = ___0_divisor;
		return ((int64_t)il2cpp_codegen_add(((int64_t)((uint64_t)(int64_t)((int64_t)(-1))/(uint64_t)(int64_t)((int64_t)(uint64_t)L_0))), ((int64_t)1)));
	}
}
// System.UInt32 System.Collections.HashHelpers::FastMod(System.UInt32,System.UInt32,System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashHelpers_FastMod_m01527AAA4DF9829088F41955A383CF8475283A5F (uint32_t ___0_value, uint32_t ___1_divisor, uint64_t ___2_multiplier, const RuntimeMethod* method) 
{
	{
		uint64_t L_0 = ___2_multiplier;
		uint32_t L_1 = ___0_value;
		uint32_t L_2 = ___1_divisor;
		return ((int32_t)(uint32_t)((int64_t)((uint64_t)((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add(((int64_t)((uint64_t)((int64_t)il2cpp_codegen_multiply((int64_t)L_0, ((int64_t)(uint64_t)L_1)))>>((int32_t)32))), ((int64_t)1))), ((int64_t)(uint64_t)L_2)))>>((int32_t)32))));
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
// System.Void System.Collections.Immutable.ImmutableArray::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ImmutableArray__cctor_m56DAE227080D99D49B775A6EBF6F0DAE4C7FF65E (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)2);
		((ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_StaticFields*)il2cpp_codegen_static_fields_for(ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_il2cpp_TypeInfo_var))->___TwoElementArray_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_StaticFields*)il2cpp_codegen_static_fields_for(ImmutableArray_tED520C4BBA5449AF0B7A43F61250ED55233BF648_il2cpp_TypeInfo_var))->___TwoElementArray_0), (void*)L_0);
		return;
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
// System.Void System.Collections.Immutable.Requires::FailArgumentNullException(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Requires_FailArgumentNullException_mABEC2B38D4FF1AE27F6594BF5E93194F04EC8EB6 (String_t* ___0_parameterName, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___0_parameterName;
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Requires_FailArgumentNullException_mABEC2B38D4FF1AE27F6594BF5E93194F04EC8EB6_RuntimeMethod_var)));
	}
}
// System.Void System.Collections.Immutable.Requires::Range(System.Boolean,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Requires_Range_m1F4EA69EC6F6292F284590E64A7BC2B27160CB75 (bool ___0_condition, String_t* ___1_parameterName, String_t* ___2_message, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_condition;
		if (L_0)
		{
			goto IL_000a;
		}
	}
	{
		String_t* L_1 = ___1_parameterName;
		String_t* L_2 = ___2_message;
		Requires_FailRange_mDBFD5CC6EB7F02259AB1D488BACC2076DC1CF583(L_1, L_2, NULL);
	}

IL_000a:
	{
		return;
	}
}
// System.Void System.Collections.Immutable.Requires::FailRange(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Requires_FailRange_mDBFD5CC6EB7F02259AB1D488BACC2076DC1CF583 (String_t* ___0_parameterName, String_t* ___1_message, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___1_message;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_000f;
		}
	}
	{
		String_t* L_2 = ___0_parameterName;
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Requires_FailRange_mDBFD5CC6EB7F02259AB1D488BACC2076DC1CF583_RuntimeMethod_var)));
	}

IL_000f:
	{
		String_t* L_4 = ___0_parameterName;
		String_t* L_5 = ___1_message;
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_6 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_6);
		ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66(L_6, L_4, L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_6, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Requires_FailRange_mDBFD5CC6EB7F02259AB1D488BACC2076DC1CF583_RuntimeMethod_var)));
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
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
// Conversion methods for marshalling of: System.Collections.Frozen.FrozenHashTable
IL2CPP_EXTERN_C void FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshal_pinvoke(const FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1& unmarshaled, FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_pinvoke& marshaled)
{
	if (unmarshaled.____buckets_0 != NULL)
	{
		il2cpp_array_size_t _unmarshaled_buckets_Length = (unmarshaled.____buckets_0)->max_length;
		marshaled.____buckets_0 = il2cpp_codegen_marshal_allocate_array<Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5>(_unmarshaled_buckets_Length);
		for (int32_t i = 0; i < ARRAY_LENGTH_AS_INT32(_unmarshaled_buckets_Length); i++)
		{
			(marshaled.____buckets_0)[i] = (unmarshaled.____buckets_0)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(i));
		}
	}
	else
	{
		marshaled.____buckets_0 = NULL;
	}
	marshaled.____fastModMultiplier_1 = unmarshaled.____fastModMultiplier_1;
	marshaled.___U3CHashCodesU3Ek__BackingField_2 = il2cpp_codegen_com_marshal_safe_array(IL2CPP_VT_I4, unmarshaled.___U3CHashCodesU3Ek__BackingField_2);
}
IL2CPP_EXTERN_C void FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshal_pinvoke_back(const FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_pinvoke& marshaled, FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1& unmarshaled)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	if (marshaled.____buckets_0 != NULL)
	{
		if (unmarshaled.____buckets_0 == NULL)
		{
			unmarshaled.____buckets_0 = reinterpret_cast<BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*>((BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*)SZArrayNew(BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var, 1));
			Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.____buckets_0), (void*)reinterpret_cast<BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*>((BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*)SZArrayNew(BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var, 1)));
		}
		il2cpp_array_size_t _arrayLength = (unmarshaled.____buckets_0)->max_length;
		for (int32_t i = 0; i < ARRAY_LENGTH_AS_INT32(_arrayLength); i++)
		{
			(unmarshaled.____buckets_0)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(i), (marshaled.____buckets_0)[i]);
		}
	}
	uint64_t unmarshaled_fastModMultiplier_temp_1 = 0;
	unmarshaled_fastModMultiplier_temp_1 = marshaled.____fastModMultiplier_1;
	unmarshaled.____fastModMultiplier_1 = unmarshaled_fastModMultiplier_temp_1;
	unmarshaled.___U3CHashCodesU3Ek__BackingField_2 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I4, Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, marshaled.___U3CHashCodesU3Ek__BackingField_2);
	Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.___U3CHashCodesU3Ek__BackingField_2), (void*)(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I4, Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, marshaled.___U3CHashCodesU3Ek__BackingField_2));
}
// Conversion method for clean up from marshalling of: System.Collections.Frozen.FrozenHashTable
IL2CPP_EXTERN_C void FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshal_pinvoke_cleanup(FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_pinvoke& marshaled)
{
	if (marshaled.____buckets_0 != NULL)
	{
		il2cpp_codegen_marshal_free(marshaled.____buckets_0);
		marshaled.____buckets_0 = NULL;
	}
	il2cpp_codegen_com_destroy_safe_array(marshaled.___U3CHashCodesU3Ek__BackingField_2);
	marshaled.___U3CHashCodesU3Ek__BackingField_2 = NULL;
}
// Conversion methods for marshalling of: System.Collections.Frozen.FrozenHashTable
IL2CPP_EXTERN_C void FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshal_com(const FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1& unmarshaled, FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_com& marshaled)
{
	if (unmarshaled.____buckets_0 != NULL)
	{
		il2cpp_array_size_t _unmarshaled_buckets_Length = (unmarshaled.____buckets_0)->max_length;
		marshaled.____buckets_0 = il2cpp_codegen_marshal_allocate_array<Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5>(_unmarshaled_buckets_Length);
		for (int32_t i = 0; i < ARRAY_LENGTH_AS_INT32(_unmarshaled_buckets_Length); i++)
		{
			(marshaled.____buckets_0)[i] = (unmarshaled.____buckets_0)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(i));
		}
	}
	else
	{
		marshaled.____buckets_0 = NULL;
	}
	marshaled.____fastModMultiplier_1 = unmarshaled.____fastModMultiplier_1;
	marshaled.___U3CHashCodesU3Ek__BackingField_2 = il2cpp_codegen_com_marshal_safe_array(IL2CPP_VT_I4, unmarshaled.___U3CHashCodesU3Ek__BackingField_2);
}
IL2CPP_EXTERN_C void FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshal_com_back(const FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_com& marshaled, FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1& unmarshaled)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	if (marshaled.____buckets_0 != NULL)
	{
		if (unmarshaled.____buckets_0 == NULL)
		{
			unmarshaled.____buckets_0 = reinterpret_cast<BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*>((BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*)SZArrayNew(BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var, 1));
			Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.____buckets_0), (void*)reinterpret_cast<BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*>((BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*)SZArrayNew(BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var, 1)));
		}
		il2cpp_array_size_t _arrayLength = (unmarshaled.____buckets_0)->max_length;
		for (int32_t i = 0; i < ARRAY_LENGTH_AS_INT32(_arrayLength); i++)
		{
			(unmarshaled.____buckets_0)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(i), (marshaled.____buckets_0)[i]);
		}
	}
	uint64_t unmarshaled_fastModMultiplier_temp_1 = 0;
	unmarshaled_fastModMultiplier_temp_1 = marshaled.____fastModMultiplier_1;
	unmarshaled.____fastModMultiplier_1 = unmarshaled_fastModMultiplier_temp_1;
	unmarshaled.___U3CHashCodesU3Ek__BackingField_2 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I4, Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, marshaled.___U3CHashCodesU3Ek__BackingField_2);
	Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.___U3CHashCodesU3Ek__BackingField_2), (void*)(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I4, Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, marshaled.___U3CHashCodesU3Ek__BackingField_2));
}
// Conversion method for clean up from marshalling of: System.Collections.Frozen.FrozenHashTable
IL2CPP_EXTERN_C void FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshal_com_cleanup(FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1_marshaled_com& marshaled)
{
	if (marshaled.____buckets_0 != NULL)
	{
		il2cpp_codegen_marshal_free(marshaled.____buckets_0);
		marshaled.____buckets_0 = NULL;
	}
	il2cpp_codegen_com_destroy_safe_array(marshaled.___U3CHashCodesU3Ek__BackingField_2);
	marshaled.___U3CHashCodesU3Ek__BackingField_2 = NULL;
}
// System.Void System.Collections.Frozen.FrozenHashTable::.ctor(System.Int32[],System.Collections.Frozen.FrozenHashTable/Bucket[],System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FrozenHashTable__ctor_m44B763BAAEEAF173FFA3CAE07454B0C607713CF6 (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_hashCodes, BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* ___1_buckets, uint64_t ___2_fastModMultiplier, const RuntimeMethod* method) 
{
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = ___0_hashCodes;
		__this->___U3CHashCodesU3Ek__BackingField_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CHashCodesU3Ek__BackingField_2), (void*)L_0);
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_1 = ___1_buckets;
		__this->____buckets_0 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____buckets_0), (void*)L_1);
		uint64_t L_2 = ___2_fastModMultiplier;
		__this->____fastModMultiplier_1 = L_2;
		return;
	}
}
IL2CPP_EXTERN_C  void FrozenHashTable__ctor_m44B763BAAEEAF173FFA3CAE07454B0C607713CF6_AdjustorThunk (RuntimeObject* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_hashCodes, BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* ___1_buckets, uint64_t ___2_fastModMultiplier, const RuntimeMethod* method)
{
	FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1*>(__this + _offset);
	FrozenHashTable__ctor_m44B763BAAEEAF173FFA3CAE07454B0C607713CF6(_thisAdjusted, ___0_hashCodes, ___1_buckets, ___2_fastModMultiplier, method);
}
// System.Collections.Frozen.FrozenHashTable System.Collections.Frozen.FrozenHashTable::Create(System.Span`1<System.Int32>,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1 FrozenHashTable_Create_m0C15AE2143845D07BB5202321881A23B63D638DD (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 ___0_hashCodes, bool ___1_hashCodesAreUnique, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	uint64_t V_1 = 0;
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* V_2 = NULL;
	Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 V_3;
	memset((&V_3), 0, sizeof(V_3));
	Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 V_4;
	memset((&V_4), 0, sizeof(V_4));
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* V_5 = NULL;
	BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* V_6 = NULL;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	int32_t* V_10 = NULL;
	int32_t V_11 = 0;
	int32_t V_12 = 0;
	int32_t V_13 = 0;
	int32_t V_14 = 0;
	int32_t* V_15 = NULL;
	{
		Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 L_0 = ___0_hashCodes;
		ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 L_1;
		L_1 = Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A(L_0, Span_1_op_Implicit_m2740023916201D5EB04C52CEB9FB3E175E79FE7A_RuntimeMethod_var);
		bool L_2 = ___1_hashCodesAreUnique;
		int32_t L_3;
		L_3 = FrozenHashTable_CalcNumBuckets_m8AD9D19DEFF0EA488F1D9011F0465E28A3BF6C10(L_1, L_2, NULL);
		V_0 = L_3;
		int32_t L_4 = V_0;
		uint64_t L_5;
		L_5 = HashHelpers_GetFastModMultiplier_mCA9724A806C813FF7D4DA0BB9BB0F956056D8E77(L_4, NULL);
		V_1 = L_5;
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_6 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		int32_t L_7 = V_0;
		int32_t L_8 = (&___0_hashCodes)->____length_1;
		NullCheck(L_6);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_9;
		L_9 = VirtualFuncInvoker1< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, int32_t >::Invoke(4 /* T[] System.Buffers.ArrayPool`1<System.Int32>::Rent(System.Int32) */, L_6, ((int32_t)il2cpp_codegen_add(L_7, L_8)));
		V_2 = L_9;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_10 = V_2;
		int32_t L_11 = V_0;
		Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 L_12;
		L_12 = MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_inline(L_10, 0, L_11, MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var);
		V_3 = L_12;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_13 = V_2;
		int32_t L_14 = V_0;
		int32_t L_15 = (&___0_hashCodes)->____length_1;
		Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 L_16;
		L_16 = MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_inline(L_13, L_14, L_15, MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var);
		V_4 = L_16;
		Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340((&V_3), (-1), Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_RuntimeMethod_var);
		V_8 = 0;
		goto IL_008a;
	}

IL_004e:
	{
		int32_t L_17 = V_8;
		int32_t* L_18;
		L_18 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&___0_hashCodes))->____pointer_0))->value, (L_17), ((&___0_hashCodes))->____length_1);
		int32_t L_19 = *((int32_t*)L_18);
		int32_t L_20 = (&V_3)->____length_1;
		uint64_t L_21 = V_1;
		uint32_t L_22;
		L_22 = HashHelpers_FastMod_m01527AAA4DF9829088F41955A383CF8475283A5F_inline(L_19, L_20, L_21, NULL);
		V_9 = L_22;
		int32_t L_23 = V_9;
		int32_t* L_24;
		L_24 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_3))->____pointer_0))->value, (L_23), ((&V_3))->____length_1);
		V_10 = L_24;
		int32_t L_25 = V_8;
		int32_t* L_26;
		L_26 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_4))->____pointer_0))->value, (L_25), ((&V_4))->____length_1);
		int32_t* L_27 = V_10;
		int32_t L_28 = *((int32_t*)L_27);
		*((int32_t*)L_26) = (int32_t)L_28;
		int32_t* L_29 = V_10;
		int32_t L_30 = V_8;
		*((int32_t*)L_29) = (int32_t)L_30;
		int32_t L_31 = V_8;
		V_8 = ((int32_t)il2cpp_codegen_add(L_31, 1));
	}

IL_008a:
	{
		int32_t L_32 = V_8;
		int32_t L_33 = (&___0_hashCodes)->____length_1;
		if ((((int32_t)L_32) < ((int32_t)L_33)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_34 = (&___0_hashCodes)->____length_1;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_35 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)SZArrayNew(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var, (uint32_t)L_34);
		V_5 = L_35;
		int32_t L_36 = (&V_3)->____length_1;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_37 = (BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*)(BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9*)SZArrayNew(BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9_il2cpp_TypeInfo_var, (uint32_t)L_36);
		V_6 = L_37;
		V_7 = 0;
		V_11 = 0;
		goto IL_0124;
	}

IL_00b9:
	{
		int32_t L_38 = V_11;
		int32_t* L_39;
		L_39 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_3))->____pointer_0))->value, (L_38), ((&V_3))->____length_1);
		int32_t L_40 = *((int32_t*)L_39);
		V_12 = L_40;
		int32_t L_41 = V_12;
		if ((((int32_t)L_41) < ((int32_t)0)))
		{
			goto IL_011e;
		}
	}
	{
		V_13 = 0;
		int32_t L_42 = V_12;
		V_14 = L_42;
		int32_t L_43 = V_7;
		V_12 = L_43;
		goto IL_0107;
	}

IL_00d7:
	{
		int32_t L_44 = V_14;
		int32_t* L_45;
		L_45 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&___0_hashCodes))->____pointer_0))->value, (L_44), ((&___0_hashCodes))->____length_1);
		V_15 = L_45;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_46 = V_5;
		int32_t L_47 = V_7;
		int32_t* L_48 = V_15;
		int32_t L_49 = *((int32_t*)L_48);
		NullCheck(L_46);
		(L_46)->SetAt(static_cast<il2cpp_array_size_t>(L_47), (int32_t)L_49);
		int32_t* L_50 = V_15;
		int32_t L_51 = V_7;
		*((int32_t*)L_50) = (int32_t)L_51;
		int32_t L_52 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_52, 1));
		int32_t L_53 = V_13;
		V_13 = ((int32_t)il2cpp_codegen_add(L_53, 1));
		int32_t L_54 = V_14;
		int32_t* L_55;
		L_55 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_4))->____pointer_0))->value, (L_54), ((&V_4))->____length_1);
		int32_t L_56 = *((int32_t*)L_55);
		V_14 = L_56;
	}

IL_0107:
	{
		int32_t L_57 = V_14;
		if ((((int32_t)L_57) >= ((int32_t)0)))
		{
			goto IL_00d7;
		}
	}
	{
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_58 = V_6;
		int32_t L_59 = V_11;
		int32_t L_60 = V_12;
		int32_t L_61 = V_13;
		Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5 L_62;
		memset((&L_62), 0, sizeof(L_62));
		Bucket__ctor_m33DB3E9461C1DCDC0B8454F2F4575A1CBA3BD739((&L_62), L_60, L_61, /*hidden argument*/NULL);
		NullCheck(L_58);
		(L_58)->SetAt(static_cast<il2cpp_array_size_t>(L_59), (Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5)L_62);
	}

IL_011e:
	{
		int32_t L_63 = V_11;
		V_11 = ((int32_t)il2cpp_codegen_add(L_63, 1));
	}

IL_0124:
	{
		int32_t L_64 = V_11;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_65 = V_6;
		NullCheck(L_65);
		if ((((int32_t)L_64) < ((int32_t)((int32_t)(((RuntimeArray*)L_65)->max_length)))))
		{
			goto IL_00b9;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_66 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_67 = V_2;
		NullCheck(L_66);
		VirtualActionInvoker2< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, bool >::Invoke(5 /* System.Void System.Buffers.ArrayPool`1<System.Int32>::Return(T[],System.Boolean) */, L_66, L_67, (bool)0);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_68 = V_5;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_69 = V_6;
		uint64_t L_70 = V_1;
		FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1 L_71;
		memset((&L_71), 0, sizeof(L_71));
		FrozenHashTable__ctor_m44B763BAAEEAF173FFA3CAE07454B0C607713CF6((&L_71), L_68, L_69, L_70, /*hidden argument*/NULL);
		return L_71;
	}
}
// System.Void System.Collections.Frozen.FrozenHashTable::FindMatchingEntries(System.Int32,System.Int32&,System.Int32&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FrozenHashTable_FindMatchingEntries_mC00D6B7D711C77986209B063699FCCA69D4009C0 (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, int32_t ___0_hashCode, int32_t* ___1_startIndex, int32_t* ___2_endIndex, const RuntimeMethod* method) 
{
	BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* V_0 = NULL;
	Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* V_1 = NULL;
	{
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_0 = __this->____buckets_0;
		V_0 = L_0;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_1 = V_0;
		int32_t L_2 = ___0_hashCode;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_3 = V_0;
		NullCheck(L_3);
		uint64_t L_4 = __this->____fastModMultiplier_1;
		uint32_t L_5;
		L_5 = HashHelpers_FastMod_m01527AAA4DF9829088F41955A383CF8475283A5F_inline(L_2, ((int32_t)(((RuntimeArray*)L_3)->max_length)), L_4, NULL);
		NullCheck(L_1);
		V_1 = ((L_1)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)));
		int32_t* L_6 = ___1_startIndex;
		Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* L_7 = V_1;
		int32_t L_8 = L_7->___StartIndex_0;
		*((int32_t*)L_6) = (int32_t)L_8;
		int32_t* L_9 = ___2_endIndex;
		Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* L_10 = V_1;
		int32_t L_11 = L_10->___EndIndex_1;
		*((int32_t*)L_9) = (int32_t)L_11;
		return;
	}
}
IL2CPP_EXTERN_C  void FrozenHashTable_FindMatchingEntries_mC00D6B7D711C77986209B063699FCCA69D4009C0_AdjustorThunk (RuntimeObject* __this, int32_t ___0_hashCode, int32_t* ___1_startIndex, int32_t* ___2_endIndex, const RuntimeMethod* method)
{
	FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1*>(__this + _offset);
	FrozenHashTable_FindMatchingEntries_mC00D6B7D711C77986209B063699FCCA69D4009C0_inline(_thisAdjusted, ___0_hashCode, ___1_startIndex, ___2_endIndex, method);
}
// System.Int32 System.Collections.Frozen.FrozenHashTable::get_Count()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FrozenHashTable_get_Count_m3510E658072949BD9FE7874094E292837B0F84B0 (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, const RuntimeMethod* method) 
{
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = __this->___U3CHashCodesU3Ek__BackingField_2;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C  int32_t FrozenHashTable_get_Count_m3510E658072949BD9FE7874094E292837B0F84B0_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1*>(__this + _offset);
	int32_t _returnValue;
	_returnValue = FrozenHashTable_get_Count_m3510E658072949BD9FE7874094E292837B0F84B0(_thisAdjusted, method);
	return _returnValue;
}
// System.Int32 System.Collections.Frozen.FrozenHashTable::CalcNumBuckets(System.ReadOnlySpan`1<System.Int32>,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FrozenHashTable_CalcNumBuckets_m8AD9D19DEFF0EA488F1D9011F0465E28A3BF6C10 (ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 ___0_hashCodes, bool ___1_hashCodesAreUnique, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 V_0;
	memset((&V_0), 0, sizeof(V_0));
	HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* V_1 = NULL;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 V_4;
	memset((&V_4), 0, sizeof(V_4));
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 V_9;
	memset((&V_9), 0, sizeof(V_9));
	int32_t V_10 = 0;
	int32_t V_11 = 0;
	int32_t V_12 = 0;
	Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376 V_13;
	memset((&V_13), 0, sizeof(V_13));
	int32_t G_B13_0 = 0;
	int32_t G_B12_0 = 0;
	int32_t G_B14_0 = 0;
	int32_t G_B14_1 = 0;
	{
		V_1 = (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*)NULL;
		int32_t L_0 = (&___0_hashCodes)->____length_1;
		V_2 = L_0;
		bool L_1 = ___1_hashCodesAreUnique;
		if (L_1)
		{
			goto IL_0048;
		}
	}
	{
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_2 = (HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2*)il2cpp_codegen_object_new(HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF(L_2, HashSet_1__ctor_m90EA29D74B137C5317CDC485AA1D799F0B6726FF_RuntimeMethod_var);
		V_1 = L_2;
		ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 L_3 = ___0_hashCodes;
		V_9 = L_3;
		V_10 = 0;
		goto IL_0036;
	}

IL_001b:
	{
		int32_t L_4 = V_10;
		int32_t* L_5;
		L_5 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_9))->____pointer_0))->value, (L_4), ((&V_9))->____length_1);
		int32_t L_6 = *((int32_t*)L_5);
		V_11 = L_6;
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_7 = V_1;
		int32_t L_8 = V_11;
		NullCheck(L_7);
		bool L_9;
		L_9 = HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB(L_7, L_8, HashSet_1_Add_m9B0DD9902395EE95D3DC522264BE1EBBBD3513EB_RuntimeMethod_var);
		int32_t L_10 = V_10;
		V_10 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0036:
	{
		int32_t L_11 = V_10;
		int32_t L_12 = (&V_9)->____length_1;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_001b;
		}
	}
	{
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_13 = V_1;
		NullCheck(L_13);
		int32_t L_14 = L_13->____count_2;
		V_2 = L_14;
	}

IL_0048:
	{
		int32_t L_15 = V_2;
		V_3 = ((int32_t)il2cpp_codegen_multiply(L_15, 2));
		ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 L_16;
		L_16 = HashHelpers_get_Primes_m4A8E783597113AA87BA14D1403090D61455FCEC7(NULL);
		V_4 = L_16;
		V_5 = 0;
		goto IL_005e;
	}

IL_0058:
	{
		int32_t L_17 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add(L_17, 1));
	}

IL_005e:
	{
		int32_t L_18 = V_5;
		int32_t L_19 = (&V_4)->____length_1;
		if ((!(((uint32_t)L_18) < ((uint32_t)L_19))))
		{
			goto IL_0076;
		}
	}
	{
		int32_t L_20 = V_3;
		int32_t L_21 = V_5;
		int32_t* L_22;
		L_22 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_4))->____pointer_0))->value, (L_21), ((&V_4))->____length_1);
		int32_t L_23 = *((int32_t*)L_22);
		if ((((int32_t)L_20) > ((int32_t)L_23)))
		{
			goto IL_0058;
		}
	}

IL_0076:
	{
		int32_t L_24 = V_5;
		int32_t L_25 = (&V_4)->____length_1;
		if ((((int32_t)L_24) < ((int32_t)L_25)))
		{
			goto IL_0088;
		}
	}
	{
		int32_t L_26 = V_2;
		int32_t L_27;
		L_27 = HashHelpers_GetPrime_m407DEA6A9AE189218A3A16B8F012220EEF56896B(L_26, NULL);
		return L_27;
	}

IL_0088:
	{
		int32_t L_28 = V_2;
		int32_t L_29 = V_2;
		G_B12_0 = L_28;
		if ((((int32_t)L_29) >= ((int32_t)((int32_t)1000))))
		{
			G_B13_0 = L_28;
			goto IL_0095;
		}
	}
	{
		G_B14_0 = ((int32_t)16);
		G_B14_1 = G_B12_0;
		goto IL_0096;
	}

IL_0095:
	{
		G_B14_0 = 3;
		G_B14_1 = G_B13_0;
	}

IL_0096:
	{
		V_6 = ((int32_t)il2cpp_codegen_multiply(G_B14_1, G_B14_0));
		int32_t L_30 = V_5;
		V_7 = L_30;
		goto IL_00a5;
	}

IL_009f:
	{
		int32_t L_31 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_31, 1));
	}

IL_00a5:
	{
		int32_t L_32 = V_7;
		int32_t L_33 = (&V_4)->____length_1;
		if ((!(((uint32_t)L_32) < ((uint32_t)L_33))))
		{
			goto IL_00be;
		}
	}
	{
		int32_t L_34 = V_6;
		int32_t L_35 = V_7;
		int32_t* L_36;
		L_36 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_4))->____pointer_0))->value, (L_35), ((&V_4))->____length_1);
		int32_t L_37 = *((int32_t*)L_36);
		if ((((int32_t)L_34) > ((int32_t)L_37)))
		{
			goto IL_009f;
		}
	}

IL_00be:
	{
		int32_t L_38 = V_7;
		int32_t L_39 = (&V_4)->____length_1;
		if ((((int32_t)L_38) >= ((int32_t)L_39)))
		{
			goto IL_00d7;
		}
	}
	{
		int32_t L_40 = V_7;
		int32_t* L_41;
		L_41 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_4))->____pointer_0))->value, (((int32_t)il2cpp_codegen_subtract(L_40, 1))), ((&V_4))->____length_1);
		int32_t L_42 = *((int32_t*)L_41);
		V_6 = L_42;
	}

IL_00d7:
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_43 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		int32_t L_44 = V_6;
		NullCheck(L_43);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_45;
		L_45 = VirtualFuncInvoker1< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, int32_t >::Invoke(4 /* T[] System.Buffers.ArrayPool`1<System.Int32>::Rent(System.Int32) */, L_43, ((int32_t)il2cpp_codegen_add(((int32_t)(L_44/((int32_t)32))), 1)));
		(&V_0)->___seenBuckets_1 = L_45;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_0)->___seenBuckets_1), (void*)L_45);
		int32_t L_46 = V_6;
		V_8 = L_46;
		int32_t L_47 = V_2;
		(&V_0)->___bestNumCollisions_3 = L_47;
		(&V_0)->___numBuckets_0 = 0;
		(&V_0)->___numCollisions_2 = 0;
		int32_t L_48 = V_5;
		V_12 = L_48;
		goto IL_01ea;
	}

IL_0114:
	{
		int32_t L_49 = V_12;
		int32_t* L_50;
		L_50 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_4))->____pointer_0))->value, (L_49), ((&V_4))->____length_1);
		int32_t L_51 = *((int32_t*)L_50);
		(&V_0)->___numBuckets_0 = L_51;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_52 = V_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_53 = L_52.___seenBuckets_1;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_54 = V_0;
		int32_t L_55 = L_54.___numBuckets_0;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_56 = V_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_57 = L_56.___seenBuckets_1;
		NullCheck(L_57);
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_58;
		L_58 = Math_Min_m53C488772A34D53917BCA2A491E79A0A5356ED52(L_55, ((int32_t)(((RuntimeArray*)L_57)->max_length)), NULL);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_53, 0, L_58, NULL);
		(&V_0)->___numCollisions_2 = 0;
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_59 = V_1;
		if (!L_59)
		{
			goto IL_0180;
		}
	}
	{
		int32_t L_60 = V_2;
		int32_t L_61 = (&___0_hashCodes)->____length_1;
		if ((((int32_t)L_60) == ((int32_t)L_61)))
		{
			goto IL_0180;
		}
	}
	{
		HashSet_1_t4A2F2B74276D0AD3ED0F873045BD61E9504ECAE2* L_62 = V_1;
		NullCheck(L_62);
		Enumerator_t28FAA6D38864A25718956AF2B8AFCB3B8CCF4376 L_63;
		L_63 = HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360(L_62, HashSet_1_GetEnumerator_m55BD13C9FD783AFB7B5B8F018E3008E05137A360_RuntimeMethod_var);
		V_13 = L_63;
		goto IL_0175;
	}

IL_0163:
	{
		int32_t L_64 = (&V_13)->____current_3;
		bool L_65;
		L_65 = FrozenHashTable_U3CCalcNumBucketsU3Eg__IsBucketFirstVisitU7C10_0_m35CF93233CF80970492A43722132C25046552C10_inline(L_64, (&V_0), NULL);
		if (L_65)
		{
			goto IL_0175;
		}
	}
	{
		goto IL_01ac;
	}

IL_0175:
	{
		bool L_66;
		L_66 = Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC((&V_13), Enumerator_MoveNext_m058ADEC590C81C3B445E1CEEC139CD49DA79E7CC_RuntimeMethod_var);
		if (L_66)
		{
			goto IL_0163;
		}
	}
	{
		goto IL_01ac;
	}

IL_0180:
	{
		ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282 L_67 = ___0_hashCodes;
		V_9 = L_67;
		V_10 = 0;
		goto IL_01a1;
	}

IL_0188:
	{
		int32_t L_68 = V_10;
		int32_t* L_69;
		L_69 = il2cpp_span_get_item((int32_t*)((Il2CppByReference*)&(((&V_9))->____pointer_0))->value, (L_68), ((&V_9))->____length_1);
		int32_t L_70 = *((int32_t*)L_69);
		bool L_71;
		L_71 = FrozenHashTable_U3CCalcNumBucketsU3Eg__IsBucketFirstVisitU7C10_0_m35CF93233CF80970492A43722132C25046552C10_inline(L_70, (&V_0), NULL);
		if (!L_71)
		{
			goto IL_01ac;
		}
	}
	{
		int32_t L_72 = V_10;
		V_10 = ((int32_t)il2cpp_codegen_add(L_72, 1));
	}

IL_01a1:
	{
		int32_t L_73 = V_10;
		int32_t L_74 = (&V_9)->____length_1;
		if ((((int32_t)L_73) < ((int32_t)L_74)))
		{
			goto IL_0188;
		}
	}

IL_01ac:
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_75 = V_0;
		int32_t L_76 = L_75.___numCollisions_2;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_77 = V_0;
		int32_t L_78 = L_77.___bestNumCollisions_3;
		if ((((int32_t)L_76) >= ((int32_t)L_78)))
		{
			goto IL_01e4;
		}
	}
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_79 = V_0;
		int32_t L_80 = L_79.___numBuckets_0;
		V_8 = L_80;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_81 = V_0;
		int32_t L_82 = L_81.___numCollisions_2;
		int32_t L_83 = V_2;
		if ((((double)((double)(((double)L_82)/((double)L_83)))) <= ((double)(0.050000000000000003))))
		{
			goto IL_01f3;
		}
	}
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_84 = V_0;
		int32_t L_85 = L_84.___numCollisions_2;
		(&V_0)->___bestNumCollisions_3 = L_85;
	}

IL_01e4:
	{
		int32_t L_86 = V_12;
		V_12 = ((int32_t)il2cpp_codegen_add(L_86, 1));
	}

IL_01ea:
	{
		int32_t L_87 = V_12;
		int32_t L_88 = V_7;
		if ((((int32_t)L_87) < ((int32_t)L_88)))
		{
			goto IL_0114;
		}
	}

IL_01f3:
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_89 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938 L_90 = V_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_91 = L_90.___seenBuckets_1;
		NullCheck(L_89);
		VirtualActionInvoker2< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, bool >::Invoke(5 /* System.Void System.Buffers.ArrayPool`1<System.Int32>::Return(T[],System.Boolean) */, L_89, L_91, (bool)0);
		int32_t L_92 = V_8;
		return L_92;
	}
}
// System.Boolean System.Collections.Frozen.FrozenHashTable::<CalcNumBuckets>g__IsBucketFirstVisit|10_0(System.Int32,System.Collections.Frozen.FrozenHashTable/<>c__DisplayClass10_0&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool FrozenHashTable_U3CCalcNumBucketsU3Eg__IsBucketFirstVisitU7C10_0_m35CF93233CF80970492A43722132C25046552C10 (int32_t ___0_code, U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* ___1_p, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_code;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_1 = ___1_p;
		int32_t L_2 = L_1->___numBuckets_0;
		V_0 = ((int32_t)((uint32_t)(int32_t)L_0%(uint32_t)(int32_t)L_2));
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_3 = ___1_p;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = L_3->___seenBuckets_1;
		uint32_t L_5 = V_0;
		NullCheck(L_4);
		int32_t L_6 = ((int32_t)((uint32_t)(int32_t)L_5/(uint32_t)(int32_t)((int32_t)32)));
		int32_t L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		uint32_t L_8 = V_0;
		if (!((int32_t)(L_7&((int32_t)(1<<((int32_t)((int32_t)L_8&((int32_t)31))))))))
		{
			goto IL_003d;
		}
	}
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_9 = ___1_p;
		int32_t L_10 = L_9->___numCollisions_2;
		V_1 = L_10;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_11 = ___1_p;
		int32_t L_12 = V_1;
		L_11->___numCollisions_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_13 = ___1_p;
		int32_t L_14 = L_13->___numCollisions_2;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_15 = ___1_p;
		int32_t L_16 = L_15->___bestNumCollisions_3;
		if ((((int32_t)L_14) < ((int32_t)L_16)))
		{
			goto IL_0056;
		}
	}
	{
		return (bool)0;
	}

IL_003d:
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_17 = ___1_p;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_18 = L_17->___seenBuckets_1;
		uint32_t L_19 = V_0;
		NullCheck(L_18);
		int32_t* L_20 = ((L_18)->GetAddressAt(static_cast<il2cpp_array_size_t>(((int32_t)((uint32_t)(int32_t)L_19/(uint32_t)(int32_t)((int32_t)32))))));
		int32_t L_21 = *((int32_t*)L_20);
		uint32_t L_22 = V_0;
		*((int32_t*)L_20) = (int32_t)((int32_t)(L_21|((int32_t)(1<<((int32_t)((int32_t)L_22&((int32_t)31)))))));
	}

IL_0056:
	{
		return (bool)1;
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
// System.Void System.Collections.Frozen.FrozenHashTable/Bucket::.ctor(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Bucket__ctor_m33DB3E9461C1DCDC0B8454F2F4575A1CBA3BD739 (Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* __this, int32_t ___0_startIndex, int32_t ___1_count, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_startIndex;
		__this->___StartIndex_0 = L_0;
		int32_t L_1 = ___0_startIndex;
		int32_t L_2 = ___1_count;
		__this->___EndIndex_1 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(L_1, L_2)), 1));
		return;
	}
}
IL2CPP_EXTERN_C  void Bucket__ctor_m33DB3E9461C1DCDC0B8454F2F4575A1CBA3BD739_AdjustorThunk (RuntimeObject* __this, int32_t ___0_startIndex, int32_t ___1_count, const RuntimeMethod* method)
{
	Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5*>(__this + _offset);
	Bucket__ctor_m33DB3E9461C1DCDC0B8454F2F4575A1CBA3BD739(_thisAdjusted, ___0_startIndex, ___1_count, method);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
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
// System.Int32 System.Collections.Frozen.Hashing::GetHashCodeOrdinal(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Hashing_GetHashCodeOrdinal_m10B46F09EEFC7FCEC6779888F6A89E363A6DA273 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Il2CppChar* V_1 = NULL;
	Il2CppChar* V_2 = NULL;
	uint32_t V_3 = 0;
	uint32_t V_4 = 0;
	uint32_t* V_5 = NULL;
	Il2CppChar* V_6 = NULL;
	{
		int32_t L_0 = (&___0_s)->____length_1;
		V_0 = L_0;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_1 = ___0_s;
		Il2CppChar* L_2;
		L_2 = MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A(L_1, MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_RuntimeMethod_var);
		V_2 = L_2;
		Il2CppChar* L_3 = V_2;
		V_1 = (Il2CppChar*)((uintptr_t)L_3);
		int32_t L_4 = V_0;
		switch (L_4)
		{
			case 0:
			{
				goto IL_0031;
			}
			case 1:
			{
				goto IL_0037;
			}
			case 2:
			{
				goto IL_005c;
			}
			case 3:
			{
				goto IL_0093;
			}
			case 4:
			{
				goto IL_00df;
			}
		}
	}
	{
		goto IL_0117;
	}

IL_0031:
	{
		return ((int32_t)757602046);
	}

IL_0037:
	{
		uint32_t L_5;
		L_5 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_6 = V_1;
		int32_t L_7 = *((uint16_t*)L_6);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_5, ((int32_t)352654597)))^L_7));
		uint32_t L_8 = V_4;
		return ((int32_t)il2cpp_codegen_add(((int32_t)352654597), ((int32_t)il2cpp_codegen_multiply((int32_t)L_8, ((int32_t)1566083941)))));
	}

IL_005c:
	{
		uint32_t L_9;
		L_9 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_10 = V_1;
		int32_t L_11 = *((uint16_t*)L_10);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_9, ((int32_t)352654597)))^L_11));
		uint32_t L_12 = V_4;
		uint32_t L_13;
		L_13 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_12, 5, NULL);
		uint32_t L_14 = V_4;
		Il2CppChar* L_15 = V_1;
		int32_t L_16 = *((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_15, 2)));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_13, (int32_t)L_14))^L_16));
		uint32_t L_17 = V_4;
		return ((int32_t)il2cpp_codegen_add(((int32_t)352654597), ((int32_t)il2cpp_codegen_multiply((int32_t)L_17, ((int32_t)1566083941)))));
	}

IL_0093:
	{
		uint32_t L_18;
		L_18 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_19 = V_1;
		int32_t L_20 = *((uint16_t*)L_19);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_18, ((int32_t)352654597)))^L_20));
		uint32_t L_21 = V_4;
		uint32_t L_22;
		L_22 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_21, 5, NULL);
		uint32_t L_23 = V_4;
		Il2CppChar* L_24 = V_1;
		int32_t L_25 = *((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_24, 2)));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_22, (int32_t)L_23))^L_25));
		uint32_t L_26 = V_4;
		uint32_t L_27;
		L_27 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_26, 5, NULL);
		uint32_t L_28 = V_4;
		Il2CppChar* L_29 = V_1;
		int32_t L_30 = *((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_29, ((intptr_t)il2cpp_codegen_multiply(((intptr_t)2), 2)))));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_27, (int32_t)L_28))^L_30));
		uint32_t L_31 = V_4;
		return ((int32_t)il2cpp_codegen_add(((int32_t)352654597), ((int32_t)il2cpp_codegen_multiply((int32_t)L_31, ((int32_t)1566083941)))));
	}

IL_00df:
	{
		uint32_t L_32;
		L_32 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_33 = V_1;
		int32_t L_34 = *((uint32_t*)L_33);
		V_3 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_32, ((int32_t)352654597)))^L_34));
		uint32_t L_35;
		L_35 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_36 = V_1;
		int32_t L_37 = *((uint32_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_36, 4)));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_35, ((int32_t)352654597)))^L_37));
		uint32_t L_38 = V_3;
		uint32_t L_39 = V_4;
		return ((int32_t)il2cpp_codegen_add((int32_t)L_38, ((int32_t)il2cpp_codegen_multiply((int32_t)L_39, ((int32_t)1566083941)))));
	}

IL_0117:
	{
		V_3 = ((int32_t)352654597);
		uint32_t L_40 = V_3;
		V_4 = L_40;
		Il2CppChar* L_41 = V_1;
		V_5 = (uint32_t*)L_41;
		goto IL_0153;
	}

IL_0125:
	{
		uint32_t L_42 = V_3;
		uint32_t L_43;
		L_43 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_42, 5, NULL);
		uint32_t L_44 = V_3;
		uint32_t* L_45 = V_5;
		int32_t L_46 = (*(L_45));
		V_3 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_43, (int32_t)L_44))^L_46));
		uint32_t L_47 = V_4;
		uint32_t L_48;
		L_48 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_47, 5, NULL);
		uint32_t L_49 = V_4;
		uint32_t* L_50 = V_5;
		int32_t L_51 = (*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_50, 4))));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_48, (int32_t)L_49))^L_51));
		uint32_t* L_52 = V_5;
		V_5 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_52, ((intptr_t)il2cpp_codegen_multiply(((intptr_t)2), 4))));
		int32_t L_53 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_53, 4));
	}

IL_0153:
	{
		int32_t L_54 = V_0;
		if ((((int32_t)L_54) >= ((int32_t)4)))
		{
			goto IL_0125;
		}
	}
	{
		uint32_t* L_55 = V_5;
		V_6 = (Il2CppChar*)L_55;
		goto IL_0173;
	}

IL_015d:
	{
		uint32_t L_56 = V_4;
		uint32_t L_57;
		L_57 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_56, 5, NULL);
		uint32_t L_58 = V_4;
		Il2CppChar* L_59 = V_6;
		Il2CppChar* L_60 = L_59;
		V_6 = ((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_60, 2));
		int32_t L_61 = *((uint16_t*)L_60);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_57, (int32_t)L_58))^L_61));
	}

IL_0173:
	{
		int32_t L_62 = V_0;
		int32_t L_63 = L_62;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_63, 1));
		if ((((int32_t)L_63) > ((int32_t)0)))
		{
			goto IL_015d;
		}
	}
	{
		uint32_t L_64 = V_3;
		uint32_t L_65 = V_4;
		return ((int32_t)il2cpp_codegen_add((int32_t)L_64, ((int32_t)il2cpp_codegen_multiply((int32_t)L_65, ((int32_t)1566083941)))));
	}
}
// System.Int32 System.Collections.Frozen.Hashing::GetHashCodeOrdinalIgnoreCaseAscii(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Hashing_GetHashCodeOrdinalIgnoreCaseAscii_m560C614D52BD2E795BFDAB873F589AE52DD62F10 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	Il2CppChar* V_1 = NULL;
	Il2CppChar* V_2 = NULL;
	uint32_t V_3 = 0;
	uint32_t V_4 = 0;
	uint32_t* V_5 = NULL;
	Il2CppChar* V_6 = NULL;
	{
		int32_t L_0 = (&___0_s)->____length_1;
		V_0 = L_0;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_1 = ___0_s;
		Il2CppChar* L_2;
		L_2 = MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A(L_1, MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A_RuntimeMethod_var);
		V_2 = L_2;
		Il2CppChar* L_3 = V_2;
		V_1 = (Il2CppChar*)((uintptr_t)L_3);
		int32_t L_4 = V_0;
		switch (L_4)
		{
			case 0:
			{
				goto IL_0031;
			}
			case 1:
			{
				goto IL_0037;
			}
			case 2:
			{
				goto IL_005f;
			}
			case 3:
			{
				goto IL_009c;
			}
			case 4:
			{
				goto IL_00f1;
			}
		}
	}
	{
		goto IL_0135;
	}

IL_0031:
	{
		return ((int32_t)757602046);
	}

IL_0037:
	{
		uint32_t L_5;
		L_5 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_6 = V_1;
		int32_t L_7 = *((uint16_t*)L_6);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_5, ((int32_t)352654597)))^((int32_t)(L_7|((int32_t)32)))));
		uint32_t L_8 = V_4;
		return ((int32_t)il2cpp_codegen_add(((int32_t)352654597), ((int32_t)il2cpp_codegen_multiply((int32_t)L_8, ((int32_t)1566083941)))));
	}

IL_005f:
	{
		uint32_t L_9;
		L_9 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_10 = V_1;
		int32_t L_11 = *((uint16_t*)L_10);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_9, ((int32_t)352654597)))^((int32_t)(L_11|((int32_t)32)))));
		uint32_t L_12 = V_4;
		uint32_t L_13;
		L_13 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_12, 5, NULL);
		uint32_t L_14 = V_4;
		Il2CppChar* L_15 = V_1;
		int32_t L_16 = *((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_15, 2)));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_13, (int32_t)L_14))^((int32_t)(L_16|((int32_t)32)))));
		uint32_t L_17 = V_4;
		return ((int32_t)il2cpp_codegen_add(((int32_t)352654597), ((int32_t)il2cpp_codegen_multiply((int32_t)L_17, ((int32_t)1566083941)))));
	}

IL_009c:
	{
		uint32_t L_18;
		L_18 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_19 = V_1;
		int32_t L_20 = *((uint16_t*)L_19);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_18, ((int32_t)352654597)))^((int32_t)(L_20|((int32_t)32)))));
		uint32_t L_21 = V_4;
		uint32_t L_22;
		L_22 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_21, 5, NULL);
		uint32_t L_23 = V_4;
		Il2CppChar* L_24 = V_1;
		int32_t L_25 = *((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_24, 2)));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_22, (int32_t)L_23))^((int32_t)(L_25|((int32_t)32)))));
		uint32_t L_26 = V_4;
		uint32_t L_27;
		L_27 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_26, 5, NULL);
		uint32_t L_28 = V_4;
		Il2CppChar* L_29 = V_1;
		int32_t L_30 = *((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_29, ((intptr_t)il2cpp_codegen_multiply(((intptr_t)2), 2)))));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_27, (int32_t)L_28))^((int32_t)(L_30|((int32_t)32)))));
		uint32_t L_31 = V_4;
		return ((int32_t)il2cpp_codegen_add(((int32_t)352654597), ((int32_t)il2cpp_codegen_multiply((int32_t)L_31, ((int32_t)1566083941)))));
	}

IL_00f1:
	{
		uint32_t L_32;
		L_32 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_33 = V_1;
		int32_t L_34 = *((uint32_t*)L_33);
		V_3 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_32, ((int32_t)352654597)))^((int32_t)(L_34|((int32_t)2097184)))));
		uint32_t L_35;
		L_35 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(((int32_t)352654597), 5, NULL);
		Il2CppChar* L_36 = V_1;
		int32_t L_37 = *((uint32_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_36, 4)));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_35, ((int32_t)352654597)))^((int32_t)(L_37|((int32_t)2097184)))));
		uint32_t L_38 = V_3;
		uint32_t L_39 = V_4;
		return ((int32_t)il2cpp_codegen_add((int32_t)L_38, ((int32_t)il2cpp_codegen_multiply((int32_t)L_39, ((int32_t)1566083941)))));
	}

IL_0135:
	{
		V_3 = ((int32_t)352654597);
		uint32_t L_40 = V_3;
		V_4 = L_40;
		Il2CppChar* L_41 = V_1;
		V_5 = (uint32_t*)L_41;
		goto IL_017d;
	}

IL_0143:
	{
		uint32_t L_42 = V_3;
		uint32_t L_43;
		L_43 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_42, 5, NULL);
		uint32_t L_44 = V_3;
		uint32_t* L_45 = V_5;
		int32_t L_46 = (*(L_45));
		V_3 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_43, (int32_t)L_44))^((int32_t)(L_46|((int32_t)2097184)))));
		uint32_t L_47 = V_4;
		uint32_t L_48;
		L_48 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_47, 5, NULL);
		uint32_t L_49 = V_4;
		uint32_t* L_50 = V_5;
		int32_t L_51 = (*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_50, 4))));
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_48, (int32_t)L_49))^((int32_t)(L_51|((int32_t)2097184)))));
		uint32_t* L_52 = V_5;
		V_5 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_52, ((intptr_t)il2cpp_codegen_multiply(((intptr_t)2), 4))));
		int32_t L_53 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_53, 4));
	}

IL_017d:
	{
		int32_t L_54 = V_0;
		if ((((int32_t)L_54) >= ((int32_t)4)))
		{
			goto IL_0143;
		}
	}
	{
		uint32_t* L_55 = V_5;
		V_6 = (Il2CppChar*)L_55;
		goto IL_01a4;
	}

IL_0187:
	{
		uint32_t L_56 = V_4;
		uint32_t L_57;
		L_57 = BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline(L_56, 5, NULL);
		uint32_t L_58 = V_4;
		Il2CppChar* L_59 = V_6;
		int32_t L_60 = *((uint16_t*)L_59);
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_57, (int32_t)L_58))^((int32_t)(L_60|((int32_t)2097184)))));
		Il2CppChar* L_61 = V_6;
		V_6 = ((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_61, 2));
	}

IL_01a4:
	{
		int32_t L_62 = V_0;
		int32_t L_63 = L_62;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_63, 1));
		if ((((int32_t)L_63) > ((int32_t)0)))
		{
			goto IL_0187;
		}
	}
	{
		uint32_t L_64 = V_3;
		uint32_t L_65 = V_4;
		return ((int32_t)il2cpp_codegen_add((int32_t)L_64, ((int32_t)il2cpp_codegen_multiply((int32_t)L_65, ((int32_t)1566083941)))));
	}
}
// System.Int32 System.Collections.Frozen.Hashing::GetHashCodeOrdinalIgnoreCase(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Hashing_GetHashCodeOrdinalIgnoreCase_m4D33B134145C2F384A147EB521C72AB00110C15D (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* V_1 = NULL;
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_2;
	memset((&V_2), 0, sizeof(V_2));
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_3;
	memset((&V_3), 0, sizeof(V_3));
	int32_t G_B5_0 = 0;
	int32_t G_B4_0 = 0;
	{
		int32_t L_0 = (&___0_s)->____length_1;
		V_0 = L_0;
		V_1 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL;
		int32_t L_1 = V_0;
		if ((((int32_t)L_1) > ((int32_t)((int32_t)256))))
		{
			goto IL_0027;
		}
	}
	{
		uintptr_t L_2 = ((uintptr_t)((int32_t)512));
		int8_t* L_3 = (int8_t*) (L_2 ? alloca(L_2) : NULL);
		memset(L_3, 0, L_2);
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_4;
		memset((&L_4), 0, sizeof(L_4));
		Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline((&L_4), (void*)(L_3), ((int32_t)256), /*hidden argument*/Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_RuntimeMethod_var);
		V_3 = L_4;
		goto IL_003a;
	}

IL_0027:
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_il2cpp_TypeInfo_var);
		ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B* L_5 = ((ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_7;
		L_7 = VirtualFuncInvoker1< CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*, int32_t >::Invoke(4 /* T[] System.Buffers.ArrayPool`1<System.Char>::Rent(System.Int32) */, L_5, L_6);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_8 = L_7;
		V_1 = L_8;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_9;
		L_9 = Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98(L_8, Span_1_op_Implicit_mA0E9FDCF2C5113BA9F9C4964D17D8BDFBD6F3C98_RuntimeMethod_var);
		V_3 = L_9;
	}

IL_003a:
	{
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_10 = V_3;
		V_2 = L_10;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_11 = ___0_s;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_12 = V_2;
		int32_t L_13;
		L_13 = MemoryExtensions_ToUpperInvariant_m16962078AD43B5C9A39A0A594171F8A0C81578C4(L_11, L_12, NULL);
		V_0 = L_13;
		int32_t L_14 = V_0;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_15;
		L_15 = Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline((&V_2), 0, L_14, Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_RuntimeMethod_var);
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_16;
		L_16 = Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4(L_15, Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4_RuntimeMethod_var);
		int32_t L_17;
		L_17 = Hashing_GetHashCodeOrdinal_m10B46F09EEFC7FCEC6779888F6A89E363A6DA273(L_16, NULL);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_18 = V_1;
		G_B4_0 = L_17;
		if (!L_18)
		{
			G_B5_0 = L_17;
			goto IL_0066;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_il2cpp_TypeInfo_var);
		ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B* L_19 = ((ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_t3CE8332C9DFE03FF160AB0CE0FF17DF7792E0E4B_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_20 = V_1;
		NullCheck(L_19);
		VirtualActionInvoker2< CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*, bool >::Invoke(5 /* System.Void System.Buffers.ArrayPool`1<System.Char>::Return(T[],System.Boolean) */, L_19, L_20, (bool)0);
		G_B5_0 = G_B4_0;
	}

IL_0066:
	{
		return G_B5_0;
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
// System.Collections.Frozen.KeyAnalyzer/AnalysisResults System.Collections.Frozen.KeyAnalyzer::Analyze(System.ReadOnlySpan`1<System.String>,System.Boolean,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 KeyAnalyzer_Analyze_m62C1BD927802A6CD775C64B96B38FD5FDB10D380 (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_uniqueStrings, bool ___1_ignoreCase, int32_t ___2_minLength, int32_t ___3_maxLength, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_U3CAnalyzeU3Eb__0_0_m5FF274B13C2E754342F1CA5EE84E07796AEAC918_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t G_B3_0 = 0;
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* G_B7_0 = NULL;
	int32_t G_B7_1 = 0;
	int32_t G_B7_2 = 0;
	int32_t G_B7_3 = 0;
	int32_t G_B7_4 = 0;
	bool G_B7_5 = false;
	bool G_B7_6 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C G_B7_7;
	memset((&G_B7_7), 0, sizeof(G_B7_7));
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* G_B6_0 = NULL;
	int32_t G_B6_1 = 0;
	int32_t G_B6_2 = 0;
	int32_t G_B6_3 = 0;
	int32_t G_B6_4 = 0;
	bool G_B6_5 = false;
	bool G_B6_6 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C G_B6_7;
	memset((&G_B6_7), 0, sizeof(G_B6_7));
	{
		bool L_0 = ___1_ignoreCase;
		if (!L_0)
		{
			goto IL_000b;
		}
	}
	{
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_1 = ___0_uniqueStrings;
		bool L_2;
		L_2 = KeyAnalyzer_AreAllAscii_m0C69AECACD55CA5C25BC3C9DD9E38D004CF5C108(L_1, NULL);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_000c;
	}

IL_000b:
	{
		G_B3_0 = 0;
	}

IL_000c:
	{
		V_0 = (bool)G_B3_0;
		int32_t L_3 = ___2_minLength;
		if (!L_3)
		{
			goto IL_001e;
		}
	}
	{
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_4 = ___0_uniqueStrings;
		bool L_5 = V_0;
		bool L_6 = ___1_ignoreCase;
		int32_t L_7 = ___2_minLength;
		int32_t L_8 = ___3_maxLength;
		bool L_9;
		L_9 = KeyAnalyzer_TryUseSubstring_m23D037B5FB106A5388689509F5D319053F876AF0(L_4, L_5, L_6, L_7, L_8, (&V_1), NULL);
		if (L_9)
		{
			goto IL_004a;
		}
	}

IL_001e:
	{
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_10 = ___0_uniqueStrings;
		bool L_11 = V_0;
		bool L_12 = ___1_ignoreCase;
		int32_t L_13 = ___2_minLength;
		int32_t L_14 = ___3_maxLength;
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_15 = ((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__0_0_1;
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_16 = L_15;
		G_B6_0 = L_16;
		G_B6_1 = 0;
		G_B6_2 = 0;
		G_B6_3 = L_14;
		G_B6_4 = L_13;
		G_B6_5 = L_12;
		G_B6_6 = L_11;
		G_B6_7 = L_10;
		if (L_16)
		{
			G_B7_0 = L_16;
			G_B7_1 = 0;
			G_B7_2 = 0;
			G_B7_3 = L_14;
			G_B7_4 = L_13;
			G_B7_5 = L_12;
			G_B7_6 = L_11;
			G_B7_7 = L_10;
			goto IL_0044;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* L_17 = ((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9_0;
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_18 = (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56*)il2cpp_codegen_object_new(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56_il2cpp_TypeInfo_var);
		NullCheck(L_18);
		GetSpan__ctor_mF2527FFB84F61D6E22C26F4EA27C52B101C81678(L_18, L_17, (intptr_t)((void*)U3CU3Ec_U3CAnalyzeU3Eb__0_0_m5FF274B13C2E754342F1CA5EE84E07796AEAC918_RuntimeMethod_var), NULL);
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_19 = L_18;
		((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__0_0_1 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__0_0_1), (void*)L_19);
		G_B7_0 = L_19;
		G_B7_1 = G_B6_1;
		G_B7_2 = G_B6_2;
		G_B7_3 = G_B6_3;
		G_B7_4 = G_B6_4;
		G_B7_5 = G_B6_5;
		G_B7_6 = G_B6_6;
		G_B7_7 = G_B6_7;
	}

IL_0044:
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 L_20;
		L_20 = KeyAnalyzer_CreateAnalysisResults_m57DE25B2C84C3E2317355D4144120DC3A9A2879E(G_B7_7, G_B7_6, G_B7_5, G_B7_4, G_B7_3, G_B7_2, G_B7_1, G_B7_0, NULL);
		V_1 = L_20;
	}

IL_004a:
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 L_21 = V_1;
		return L_21;
	}
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::TryUseSubstring(System.ReadOnlySpan`1<System.String>,System.Boolean,System.Boolean,System.Int32,System.Int32,System.Collections.Frozen.KeyAnalyzer/AnalysisResults&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_TryUseSubstring_m23D037B5FB106A5388689509F5D319053F876AF0 (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_uniqueStrings, bool ___1_allUniqueStringsAreConfirmedAscii, bool ___2_ignoreCase, int32_t ___3_minLength, int32_t ___4_maxLength, AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* ___5_results, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1__ctor_m795438439D8E973F4069A442EFA458942BCD5B3F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_U3CTryUseSubstringU3Eb__1_0_mA5B5410E4307FC87D501CA8F685C25FD12F8721E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_U3CTryUseSubstringU3Eb__1_1_m8B1AAA649BA61EA624FED80EAAD099D8B60AA705_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* V_1 = NULL;
	HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D* G_B5_0 = NULL;
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* G_B10_0 = NULL;
	int32_t G_B10_1 = 0;
	int32_t G_B10_2 = 0;
	int32_t G_B10_3 = 0;
	int32_t G_B10_4 = 0;
	bool G_B10_5 = false;
	bool G_B10_6 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C G_B10_7;
	memset((&G_B10_7), 0, sizeof(G_B10_7));
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* G_B10_8 = NULL;
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* G_B9_0 = NULL;
	int32_t G_B9_1 = 0;
	int32_t G_B9_2 = 0;
	int32_t G_B9_3 = 0;
	int32_t G_B9_4 = 0;
	bool G_B9_5 = false;
	bool G_B9_6 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C G_B9_7;
	memset((&G_B9_7), 0, sizeof(G_B9_7));
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* G_B9_8 = NULL;
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* G_B18_0 = NULL;
	int32_t G_B18_1 = 0;
	int32_t G_B18_2 = 0;
	int32_t G_B18_3 = 0;
	int32_t G_B18_4 = 0;
	bool G_B18_5 = false;
	bool G_B18_6 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C G_B18_7;
	memset((&G_B18_7), 0, sizeof(G_B18_7));
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* G_B18_8 = NULL;
	GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* G_B17_0 = NULL;
	int32_t G_B17_1 = 0;
	int32_t G_B17_2 = 0;
	int32_t G_B17_3 = 0;
	int32_t G_B17_4 = 0;
	bool G_B17_5 = false;
	bool G_B17_6 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C G_B17_7;
	memset((&G_B17_7), 0, sizeof(G_B17_7));
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* G_B17_8 = NULL;
	{
		int32_t L_0 = (&___0_uniqueStrings)->____length_1;
		V_0 = ((int32_t)(L_0/((int32_t)20)));
		bool L_1 = ___2_ignoreCase;
		if (!L_1)
		{
			goto IL_001f;
		}
	}
	{
		bool L_2 = ___1_allUniqueStringsAreConfirmedAscii;
		if (L_2)
		{
			goto IL_0018;
		}
	}
	{
		JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D* L_3 = (JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D*)il2cpp_codegen_object_new(JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		JustifiedCaseInsensitiveSubstringComparer__ctor_m18C15A2F769783C9D10BE890B2B8D2A0267C839C(L_3, NULL);
		G_B5_0 = L_3;
		goto IL_0024;
	}

IL_0018:
	{
		JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F* L_4 = (JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F*)il2cpp_codegen_object_new(JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F_il2cpp_TypeInfo_var);
		NullCheck(L_4);
		JustifiedCaseInsensitiveAsciiSubstringComparer__ctor_mA122D0EA273AC341605C41F7524F9796DEC6683C(L_4, NULL);
		G_B5_0 = ((JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D*)(L_4));
		goto IL_0024;
	}

IL_001f:
	{
		JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14* L_5 = (JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14*)il2cpp_codegen_object_new(JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14_il2cpp_TypeInfo_var);
		NullCheck(L_5);
		JustifiedSubstringComparer__ctor_m8C76B212C3DE857267A7791D0CD3B63CB67BE228(L_5, NULL);
		G_B5_0 = ((JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D*)(L_5));
	}

IL_0024:
	{
		V_1 = G_B5_0;
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_6 = V_1;
		HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* L_7 = (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178*)il2cpp_codegen_object_new(HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178_il2cpp_TypeInfo_var);
		NullCheck(L_7);
		HashSet_1__ctor_m795438439D8E973F4069A442EFA458942BCD5B3F(L_7, L_6, HashSet_1__ctor_m795438439D8E973F4069A442EFA458942BCD5B3F_RuntimeMethod_var);
		V_2 = L_7;
		int32_t L_8 = ___3_minLength;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_9;
		L_9 = Math_Min_m53C488772A34D53917BCA2A491E79A0A5356ED52(L_8, 8, NULL);
		V_3 = L_9;
		V_4 = 1;
		goto IL_011d;
	}

IL_003c:
	{
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_10 = V_1;
		NullCheck(L_10);
		L_10->___IsLeft_2 = (bool)1;
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_11 = V_1;
		int32_t L_12 = V_4;
		NullCheck(L_11);
		L_11->___Count_1 = L_12;
		V_5 = 0;
		goto IL_009f;
	}

IL_0050:
	{
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_13 = V_1;
		int32_t L_14 = V_5;
		NullCheck(L_13);
		L_13->___Index_0 = L_14;
		HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* L_15 = V_2;
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_16 = ___0_uniqueStrings;
		int32_t L_17 = V_0;
		bool L_18;
		L_18 = KeyAnalyzer_HasSufficientUniquenessFactor_m77AB31A04D7BF7822D9BD478E20A39A05FCE18F9(L_15, L_16, L_17, NULL);
		if (!L_18)
		{
			goto IL_0099;
		}
	}
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* L_19 = ___5_results;
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_20 = ___0_uniqueStrings;
		bool L_21 = ___1_allUniqueStringsAreConfirmedAscii;
		bool L_22 = ___2_ignoreCase;
		int32_t L_23 = ___3_minLength;
		int32_t L_24 = ___4_maxLength;
		int32_t L_25 = V_5;
		int32_t L_26 = V_4;
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_27 = ((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__1_0_2;
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_28 = L_27;
		G_B9_0 = L_28;
		G_B9_1 = L_26;
		G_B9_2 = L_25;
		G_B9_3 = L_24;
		G_B9_4 = L_23;
		G_B9_5 = L_22;
		G_B9_6 = L_21;
		G_B9_7 = L_20;
		G_B9_8 = L_19;
		if (L_28)
		{
			G_B10_0 = L_28;
			G_B10_1 = L_26;
			G_B10_2 = L_25;
			G_B10_3 = L_24;
			G_B10_4 = L_23;
			G_B10_5 = L_22;
			G_B10_6 = L_21;
			G_B10_7 = L_20;
			G_B10_8 = L_19;
			goto IL_008d;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* L_29 = ((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9_0;
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_30 = (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56*)il2cpp_codegen_object_new(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56_il2cpp_TypeInfo_var);
		NullCheck(L_30);
		GetSpan__ctor_mF2527FFB84F61D6E22C26F4EA27C52B101C81678(L_30, L_29, (intptr_t)((void*)U3CU3Ec_U3CTryUseSubstringU3Eb__1_0_mA5B5410E4307FC87D501CA8F685C25FD12F8721E_RuntimeMethod_var), NULL);
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_31 = L_30;
		((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__1_0_2 = L_31;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__1_0_2), (void*)L_31);
		G_B10_0 = L_31;
		G_B10_1 = G_B9_1;
		G_B10_2 = G_B9_2;
		G_B10_3 = G_B9_3;
		G_B10_4 = G_B9_4;
		G_B10_5 = G_B9_5;
		G_B10_6 = G_B9_6;
		G_B10_7 = G_B9_7;
		G_B10_8 = G_B9_8;
	}

IL_008d:
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 L_32;
		L_32 = KeyAnalyzer_CreateAnalysisResults_m57DE25B2C84C3E2317355D4144120DC3A9A2879E(G_B10_7, G_B10_6, G_B10_5, G_B10_4, G_B10_3, G_B10_2, G_B10_1, G_B10_0, NULL);
		*(AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259*)G_B10_8 = L_32;
		return (bool)1;
	}

IL_0099:
	{
		int32_t L_33 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add(L_33, 1));
	}

IL_009f:
	{
		int32_t L_34 = V_5;
		int32_t L_35 = ___3_minLength;
		int32_t L_36 = V_4;
		if ((((int32_t)L_34) <= ((int32_t)((int32_t)il2cpp_codegen_subtract(L_35, L_36)))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_37 = ___3_minLength;
		int32_t L_38 = ___4_maxLength;
		if ((((int32_t)L_37) == ((int32_t)L_38)))
		{
			goto IL_0117;
		}
	}
	{
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_39 = V_1;
		NullCheck(L_39);
		L_39->___IsLeft_2 = (bool)0;
		V_6 = 0;
		goto IL_010f;
	}

IL_00b8:
	{
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_40 = V_1;
		int32_t L_41 = V_6;
		int32_t L_42 = V_4;
		NullCheck(L_40);
		L_40->___Index_0 = ((int32_t)il2cpp_codegen_subtract(((-L_41)), L_42));
		HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* L_43 = V_2;
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_44 = ___0_uniqueStrings;
		int32_t L_45 = V_0;
		bool L_46;
		L_46 = KeyAnalyzer_HasSufficientUniquenessFactor_m77AB31A04D7BF7822D9BD478E20A39A05FCE18F9(L_43, L_44, L_45, NULL);
		if (!L_46)
		{
			goto IL_0109;
		}
	}
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* L_47 = ___5_results;
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_48 = ___0_uniqueStrings;
		bool L_49 = ___1_allUniqueStringsAreConfirmedAscii;
		bool L_50 = ___2_ignoreCase;
		int32_t L_51 = ___3_minLength;
		int32_t L_52 = ___4_maxLength;
		SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* L_53 = V_1;
		NullCheck(L_53);
		int32_t L_54 = L_53->___Index_0;
		int32_t L_55 = V_4;
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_56 = ((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__1_1_3;
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_57 = L_56;
		G_B17_0 = L_57;
		G_B17_1 = L_55;
		G_B17_2 = L_54;
		G_B17_3 = L_52;
		G_B17_4 = L_51;
		G_B17_5 = L_50;
		G_B17_6 = L_49;
		G_B17_7 = L_48;
		G_B17_8 = L_47;
		if (L_57)
		{
			G_B18_0 = L_57;
			G_B18_1 = L_55;
			G_B18_2 = L_54;
			G_B18_3 = L_52;
			G_B18_4 = L_51;
			G_B18_5 = L_50;
			G_B18_6 = L_49;
			G_B18_7 = L_48;
			G_B18_8 = L_47;
			goto IL_00fd;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* L_58 = ((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9_0;
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_59 = (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56*)il2cpp_codegen_object_new(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56_il2cpp_TypeInfo_var);
		NullCheck(L_59);
		GetSpan__ctor_mF2527FFB84F61D6E22C26F4EA27C52B101C81678(L_59, L_58, (intptr_t)((void*)U3CU3Ec_U3CTryUseSubstringU3Eb__1_1_m8B1AAA649BA61EA624FED80EAAD099D8B60AA705_RuntimeMethod_var), NULL);
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_60 = L_59;
		((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__1_1_3 = L_60;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9__1_1_3), (void*)L_60);
		G_B18_0 = L_60;
		G_B18_1 = G_B17_1;
		G_B18_2 = G_B17_2;
		G_B18_3 = G_B17_3;
		G_B18_4 = G_B17_4;
		G_B18_5 = G_B17_5;
		G_B18_6 = G_B17_6;
		G_B18_7 = G_B17_7;
		G_B18_8 = G_B17_8;
	}

IL_00fd:
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 L_61;
		L_61 = KeyAnalyzer_CreateAnalysisResults_m57DE25B2C84C3E2317355D4144120DC3A9A2879E(G_B18_7, G_B18_6, G_B18_5, G_B18_4, G_B18_3, G_B18_2, G_B18_1, G_B18_0, NULL);
		*(AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259*)G_B18_8 = L_61;
		return (bool)1;
	}

IL_0109:
	{
		int32_t L_62 = V_6;
		V_6 = ((int32_t)il2cpp_codegen_add(L_62, 1));
	}

IL_010f:
	{
		int32_t L_63 = V_6;
		int32_t L_64 = ___3_minLength;
		int32_t L_65 = V_4;
		if ((((int32_t)L_63) <= ((int32_t)((int32_t)il2cpp_codegen_subtract(L_64, L_65)))))
		{
			goto IL_00b8;
		}
	}

IL_0117:
	{
		int32_t L_66 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_66, 1));
	}

IL_011d:
	{
		int32_t L_67 = V_4;
		int32_t L_68 = V_3;
		if ((((int32_t)L_67) <= ((int32_t)L_68)))
		{
			goto IL_003c;
		}
	}
	{
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* L_69 = ___5_results;
		il2cpp_codegen_initobj(L_69, sizeof(AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259));
		return (bool)0;
	}
}
// System.Collections.Frozen.KeyAnalyzer/AnalysisResults System.Collections.Frozen.KeyAnalyzer::CreateAnalysisResults(System.ReadOnlySpan`1<System.String>,System.Boolean,System.Boolean,System.Int32,System.Int32,System.Int32,System.Int32,System.Collections.Frozen.KeyAnalyzer/GetSpan)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 KeyAnalyzer_CreateAnalysisResults_m57DE25B2C84C3E2317355D4144120DC3A9A2879E (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_uniqueStrings, bool ___1_allUniqueStringsAreConfirmedAscii, bool ___2_ignoreCase, int32_t ___3_minLength, int32_t ___4_maxLength, int32_t ___5_index, int32_t ___6_count, GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* ___7_getHashString, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C V_2;
	memset((&V_2), 0, sizeof(V_2));
	int32_t V_3 = 0;
	String_t* V_4 = NULL;
	{
		V_0 = (bool)1;
		bool L_0 = ___2_ignoreCase;
		if (!L_0)
		{
			goto IL_0075;
		}
	}
	{
		V_1 = (bool)1;
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_1 = ___0_uniqueStrings;
		V_2 = L_1;
		V_3 = 0;
		goto IL_0065;
	}

IL_000d:
	{
		int32_t L_2 = V_3;
		String_t** L_3;
		L_3 = il2cpp_span_get_item((String_t**)((Il2CppByReference*)&(((&V_2))->____pointer_0))->value, (L_2), ((&V_2))->____length_1);
		String_t* L_4 = *((String_t**)L_3);
		V_4 = L_4;
		bool L_5 = ___1_allUniqueStringsAreConfirmedAscii;
		if (L_5)
		{
			goto IL_0035;
		}
	}
	{
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* L_6 = ___7_getHashString;
		String_t* L_7 = V_4;
		int32_t L_8 = ___5_index;
		int32_t L_9 = ___6_count;
		NullCheck(L_6);
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_10;
		L_10 = GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_inline(L_6, L_7, L_8, L_9, NULL);
		bool L_11;
		L_11 = KeyAnalyzer_IsAllAscii_m673D1104A3F9EA2D99FF69927750AC0499B233EF(L_10, NULL);
		if (L_11)
		{
			goto IL_0035;
		}
	}
	{
		V_0 = (bool)0;
		V_1 = (bool)0;
		goto IL_006f;
	}

IL_0035:
	{
		bool L_12 = V_1;
		if (!L_12)
		{
			goto IL_0061;
		}
	}
	{
		int32_t L_13 = ___6_count;
		if ((((int32_t)L_13) <= ((int32_t)0)))
		{
			goto IL_004e;
		}
	}
	{
		bool L_14 = ___1_allUniqueStringsAreConfirmedAscii;
		if (L_14)
		{
			goto IL_004e;
		}
	}
	{
		String_t* L_15 = V_4;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_16;
		L_16 = MemoryExtensions_AsSpan_m0EB07912D71097A8B05F586158966837F5C3DB38_inline(L_15, NULL);
		bool L_17;
		L_17 = KeyAnalyzer_IsAllAscii_m673D1104A3F9EA2D99FF69927750AC0499B233EF(L_16, NULL);
		if (!L_17)
		{
			goto IL_005c;
		}
	}

IL_004e:
	{
		String_t* L_18 = V_4;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_19;
		L_19 = MemoryExtensions_AsSpan_m0EB07912D71097A8B05F586158966837F5C3DB38_inline(L_18, NULL);
		bool L_20;
		L_20 = KeyAnalyzer_ContainsAnyAsciiLetters_m37BCB02DA460BCE0EE465932E8D6882597734FEC(L_19, NULL);
		if (!L_20)
		{
			goto IL_0061;
		}
	}

IL_005c:
	{
		V_1 = (bool)0;
		bool L_21 = ___1_allUniqueStringsAreConfirmedAscii;
		if (L_21)
		{
			goto IL_006f;
		}
	}

IL_0061:
	{
		int32_t L_22 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_22, 1));
	}

IL_0065:
	{
		int32_t L_23 = V_3;
		int32_t L_24 = (&V_2)->____length_1;
		if ((((int32_t)L_23) < ((int32_t)L_24)))
		{
			goto IL_000d;
		}
	}

IL_006f:
	{
		bool L_25 = V_1;
		if (!L_25)
		{
			goto IL_0075;
		}
	}
	{
		___2_ignoreCase = (bool)0;
	}

IL_0075:
	{
		bool L_26 = ___2_ignoreCase;
		bool L_27 = V_0;
		int32_t L_28 = ___5_index;
		int32_t L_29 = ___6_count;
		int32_t L_30 = ___3_minLength;
		int32_t L_31 = ___4_maxLength;
		AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259 L_32;
		memset((&L_32), 0, sizeof(L_32));
		AnalysisResults__ctor_m2A244F93D22C2807B4E689B0D35D94CDA6782E2E((&L_32), L_26, L_27, L_28, L_29, L_30, L_31, /*hidden argument*/NULL);
		return L_32;
	}
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::AreAllAscii(System.ReadOnlySpan`1<System.String>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_AreAllAscii_m0C69AECACD55CA5C25BC3C9DD9E38D004CF5C108 (ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___0_strings, const RuntimeMethod* method) 
{
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_0 = ___0_strings;
		V_0 = L_0;
		V_1 = 0;
		goto IL_0021;
	}

IL_0006:
	{
		int32_t L_1 = V_1;
		String_t** L_2;
		L_2 = il2cpp_span_get_item((String_t**)((Il2CppByReference*)&(((&V_0))->____pointer_0))->value, (L_1), ((&V_0))->____length_1);
		String_t* L_3 = *((String_t**)L_2);
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_4;
		L_4 = MemoryExtensions_AsSpan_m0EB07912D71097A8B05F586158966837F5C3DB38_inline(L_3, NULL);
		bool L_5;
		L_5 = KeyAnalyzer_IsAllAscii_m673D1104A3F9EA2D99FF69927750AC0499B233EF(L_4, NULL);
		if (L_5)
		{
			goto IL_001d;
		}
	}
	{
		return (bool)0;
	}

IL_001d:
	{
		int32_t L_6 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_6, 1));
	}

IL_0021:
	{
		int32_t L_7 = V_1;
		int32_t L_8 = (&V_0)->____length_1;
		if ((((int32_t)L_7) < ((int32_t)L_8)))
		{
			goto IL_0006;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::IsAllAscii(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_IsAllAscii_m673D1104A3F9EA2D99FF69927750AC0499B233EF (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	Il2CppChar* V_0 = NULL;
	uint32_t* V_1 = NULL;
	int32_t V_2 = 0;
	Il2CppChar* V_3 = NULL;
	{
		Il2CppChar* L_0;
		L_0 = ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638((&___0_s), ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638_RuntimeMethod_var);
		V_0 = L_0;
		Il2CppChar* L_1 = V_0;
		V_1 = (uint32_t*)((uintptr_t)L_1);
		int32_t L_2 = (&___0_s)->____length_1;
		V_2 = L_2;
		goto IL_0030;
	}

IL_0015:
	{
		uint32_t* L_3 = V_1;
		int32_t L_4 = (*(L_3));
		uint32_t* L_5 = V_1;
		int32_t L_6 = (*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_5, 4))));
		bool L_7;
		L_7 = KeyAnalyzer_U3CIsAllAsciiU3Eg__AllCharsInUInt32AreAsciiU7C5_0_mA7757BCAB5C517D05FF0EFD3A11D887754038533_inline(((int32_t)(L_4|L_6)), NULL);
		if (L_7)
		{
			goto IL_0025;
		}
	}
	{
		return (bool)0;
	}

IL_0025:
	{
		uint32_t* L_8 = V_1;
		V_1 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_8, ((intptr_t)il2cpp_codegen_multiply(((intptr_t)2), 4))));
		int32_t L_9 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_subtract(L_9, 4));
	}

IL_0030:
	{
		int32_t L_10 = V_2;
		if ((((int32_t)L_10) >= ((int32_t)4)))
		{
			goto IL_0015;
		}
	}
	{
		uint32_t* L_11 = V_1;
		V_3 = (Il2CppChar*)L_11;
		goto IL_0047;
	}

IL_0038:
	{
		Il2CppChar* L_12 = V_3;
		Il2CppChar* L_13 = L_12;
		V_3 = ((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_13, 2));
		int32_t L_14 = *((uint16_t*)L_13);
		if ((((int32_t)L_14) < ((int32_t)((int32_t)128))))
		{
			goto IL_0047;
		}
	}
	{
		return (bool)0;
	}

IL_0047:
	{
		int32_t L_15 = V_2;
		int32_t L_16 = L_15;
		V_2 = ((int32_t)il2cpp_codegen_subtract(L_16, 1));
		if ((((int32_t)L_16) > ((int32_t)0)))
		{
			goto IL_0038;
		}
	}
	{
		V_0 = (Il2CppChar*)((uintptr_t)0);
		return (bool)1;
	}
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::ContainsAnyAsciiLetters(System.ReadOnlySpan`1<System.Char>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_ContainsAnyAsciiLetters_m37BCB02DA460BCE0EE465932E8D6882597734FEC (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_s, const RuntimeMethod* method) 
{
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_0 = ___0_s;
		V_0 = L_0;
		V_1 = 0;
		goto IL_001f;
	}

IL_0006:
	{
		int32_t L_1 = V_1;
		Il2CppChar* L_2;
		L_2 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&V_0))->____pointer_0))->value, (L_1), ((&V_0))->____length_1);
		int32_t L_3 = *((uint16_t*)L_2);
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_subtract(((int32_t)(L_3|((int32_t)32))), ((int32_t)97)))) <= ((uint32_t)((int32_t)25)))))
		{
			goto IL_001b;
		}
	}
	{
		return (bool)1;
	}

IL_001b:
	{
		int32_t L_4 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_4, 1));
	}

IL_001f:
	{
		int32_t L_5 = V_1;
		int32_t L_6 = (&V_0)->____length_1;
		if ((((int32_t)L_5) < ((int32_t)L_6)))
		{
			goto IL_0006;
		}
	}
	{
		return (bool)0;
	}
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::HasSufficientUniquenessFactor(System.Collections.Generic.HashSet`1<System.String>,System.ReadOnlySpan`1<System.String>,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_HasSufficientUniquenessFactor_m77AB31A04D7BF7822D9BD478E20A39A05FCE18F9 (HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* ___0_set, ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C ___1_uniqueStrings, int32_t ___2_acceptableNonUniqueCount, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Add_mF3D4CF6D0150392127D5561A87DCDEDA9A81BE5D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Clear_m0181AAD373CCA0B6C26FE43A802121B3C0DE5F90_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	String_t* V_2 = NULL;
	{
		HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* L_0 = ___0_set;
		NullCheck(L_0);
		HashSet_1_Clear_m0181AAD373CCA0B6C26FE43A802121B3C0DE5F90(L_0, HashSet_1_Clear_m0181AAD373CCA0B6C26FE43A802121B3C0DE5F90_RuntimeMethod_var);
		ReadOnlySpan_1_t00185464C0C3A1D121CEE6B96CB5A7056E87B53C L_1 = ___1_uniqueStrings;
		V_0 = L_1;
		V_1 = 0;
		goto IL_002e;
	}

IL_000c:
	{
		int32_t L_2 = V_1;
		String_t** L_3;
		L_3 = il2cpp_span_get_item((String_t**)((Il2CppByReference*)&(((&V_0))->____pointer_0))->value, (L_2), ((&V_0))->____length_1);
		String_t* L_4 = *((String_t**)L_3);
		V_2 = L_4;
		HashSet_1_tEFC6605F7DE53F71946C33FD371E53C3100F2178* L_5 = ___0_set;
		String_t* L_6 = V_2;
		NullCheck(L_5);
		bool L_7;
		L_7 = HashSet_1_Add_mF3D4CF6D0150392127D5561A87DCDEDA9A81BE5D(L_5, L_6, HashSet_1_Add_mF3D4CF6D0150392127D5561A87DCDEDA9A81BE5D_RuntimeMethod_var);
		if (L_7)
		{
			goto IL_002a;
		}
	}
	{
		int32_t L_8 = ___2_acceptableNonUniqueCount;
		int32_t L_9 = ((int32_t)il2cpp_codegen_subtract(L_8, 1));
		___2_acceptableNonUniqueCount = L_9;
		if ((((int32_t)L_9) >= ((int32_t)0)))
		{
			goto IL_002a;
		}
	}
	{
		return (bool)0;
	}

IL_002a:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_002e:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = (&V_0)->____length_1;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_000c;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer::<IsAllAscii>g__AllCharsInUInt32AreAscii|5_0(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool KeyAnalyzer_U3CIsAllAsciiU3Eg__AllCharsInUInt32AreAsciiU7C5_0_mA7757BCAB5C517D05FF0EFD3A11D887754038533 (uint32_t ___0_value, const RuntimeMethod* method) 
{
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((int32_t)((int32_t)L_0&((int32_t)-8323200)))) == ((int32_t)0))? 1 : 0);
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
ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_Multicast(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates_13->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates_13->GetAddressAtUnchecked(0));
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 retVal;
	memset((&retVal), 0, sizeof(retVal));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* currentDelegate = reinterpret_cast<GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56*>(delegatesToInvoke[i]);
		typedef ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*FunctionPointerType) (RuntimeObject*, String_t*, int32_t, int32_t, const RuntimeMethod*);
		retVal = ((FunctionPointerType)currentDelegate->___invoke_impl_1)((Il2CppObject*)currentDelegate->___method_code_6, ___0_s, ___1_index, ___2_count, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method_3));
	}
	return retVal;
}
ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_OpenInst(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method)
{
	NullCheck(___0_s);
	typedef ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*FunctionPointerType) (String_t*, int32_t, int32_t, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___method_ptr_0)(___0_s, ___1_index, ___2_count, method);
}
ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_OpenStatic(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method)
{
	typedef ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*FunctionPointerType) (String_t*, int32_t, int32_t, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___method_ptr_0)(___0_s, ___1_index, ___2_count, method);
}
ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_OpenStaticInvoker(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method)
{
	return InvokerFuncInvoker3< ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, String_t*, int32_t, int32_t >::Invoke((Il2CppMethodPointer)__this->___method_ptr_0, method, NULL, ___0_s, ___1_index, ___2_count);
}
ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_ClosedStaticInvoker(GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method)
{
	return InvokerFuncInvoker4< ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, RuntimeObject*, String_t*, int32_t, int32_t >::Invoke((Il2CppMethodPointer)__this->___method_ptr_0, method, NULL, __this->___m_target_2, ___0_s, ___1_index, ___2_count);
}
IL2CPP_EXTERN_C  ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 DelegatePInvokeWrapper_GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56 (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method)
{
	typedef ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (DEFAULT_CALL *PInvokeFunc)(char*, int32_t, int32_t);
	PInvokeFunc il2cppPInvokeFunc = reinterpret_cast<PInvokeFunc>(il2cpp_codegen_get_reverse_pinvoke_function_ptr(__this));
	// Marshaling of parameter '___0_s' to native representation
	char* ____0_s_marshaled = NULL;
	____0_s_marshaled = il2cpp_codegen_marshal_string(___0_s);

	// Native function invocation
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 returnValue = il2cppPInvokeFunc(____0_s_marshaled, ___1_index, ___2_count);

	// Marshaling cleanup of parameter '___0_s' native representation
	il2cpp_codegen_marshal_free(____0_s_marshaled);
	____0_s_marshaled = NULL;

	return returnValue;
}
// System.Void System.Collections.Frozen.KeyAnalyzer/GetSpan::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GetSpan__ctor_mF2527FFB84F61D6E22C26F4EA27C52B101C81678 (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr_0 = (intptr_t)il2cpp_codegen_get_virtual_call_method_pointer((RuntimeMethod*)___1_method);
	__this->___method_3 = ___1_method;
	__this->___m_target_2 = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target_2), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code_6 = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 3;
		if (il2cpp_codegen_call_method_via_invoker((RuntimeMethod*)___1_method))
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_OpenStaticInvoker;
			else
				__this->___invoke_impl_1 = (intptr_t)&GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_ClosedStaticInvoker;
		else
			if (isOpen)
				__this->___invoke_impl_1 = (intptr_t)&GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_OpenStatic;
			else
				{
					__this->___invoke_impl_1 = __this->___method_ptr_0;
					__this->___method_code_6 = (intptr_t)__this->___m_target_2;
				}
	}
	else
	{
		bool isOpen = parameterCount == 2;
		if (isOpen)
		{
			__this->___invoke_impl_1 = (intptr_t)&GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_OpenInst;
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl_1 = __this->___method_ptr_0;
			__this->___method_code_6 = (intptr_t)__this->___m_target_2;
		}
	}
	__this->___extra_arg_5 = (intptr_t)&GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_Multicast;
}
// System.ReadOnlySpan`1<System.Char> System.Collections.Frozen.KeyAnalyzer/GetSpan::Invoke(System.String,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535 (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method) 
{
	typedef ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*FunctionPointerType) (RuntimeObject*, String_t*, int32_t, int32_t, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___0_s, ___1_index, ___2_count, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Conversion methods for marshalling of: System.Collections.Frozen.KeyAnalyzer/AnalysisResults
IL2CPP_EXTERN_C void AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshal_pinvoke(const AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259& unmarshaled, AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_pinvoke& marshaled)
{
	marshaled.___U3CIgnoreCaseU3Ek__BackingField_0 = static_cast<int32_t>(unmarshaled.___U3CIgnoreCaseU3Ek__BackingField_0);
	marshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1 = static_cast<int32_t>(unmarshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1);
	marshaled.___U3CHashIndexU3Ek__BackingField_2 = unmarshaled.___U3CHashIndexU3Ek__BackingField_2;
	marshaled.___U3CHashCountU3Ek__BackingField_3 = unmarshaled.___U3CHashCountU3Ek__BackingField_3;
	marshaled.___U3CMinimumLengthU3Ek__BackingField_4 = unmarshaled.___U3CMinimumLengthU3Ek__BackingField_4;
	marshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5 = unmarshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5;
}
IL2CPP_EXTERN_C void AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshal_pinvoke_back(const AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_pinvoke& marshaled, AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259& unmarshaled)
{
	bool unmarshaledU3CIgnoreCaseU3Ek__BackingField_temp_0 = false;
	unmarshaledU3CIgnoreCaseU3Ek__BackingField_temp_0 = static_cast<bool>(marshaled.___U3CIgnoreCaseU3Ek__BackingField_0);
	unmarshaled.___U3CIgnoreCaseU3Ek__BackingField_0 = unmarshaledU3CIgnoreCaseU3Ek__BackingField_temp_0;
	bool unmarshaledU3CAllAsciiIfIgnoreCaseU3Ek__BackingField_temp_1 = false;
	unmarshaledU3CAllAsciiIfIgnoreCaseU3Ek__BackingField_temp_1 = static_cast<bool>(marshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1);
	unmarshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1 = unmarshaledU3CAllAsciiIfIgnoreCaseU3Ek__BackingField_temp_1;
	int32_t unmarshaledU3CHashIndexU3Ek__BackingField_temp_2 = 0;
	unmarshaledU3CHashIndexU3Ek__BackingField_temp_2 = marshaled.___U3CHashIndexU3Ek__BackingField_2;
	unmarshaled.___U3CHashIndexU3Ek__BackingField_2 = unmarshaledU3CHashIndexU3Ek__BackingField_temp_2;
	int32_t unmarshaledU3CHashCountU3Ek__BackingField_temp_3 = 0;
	unmarshaledU3CHashCountU3Ek__BackingField_temp_3 = marshaled.___U3CHashCountU3Ek__BackingField_3;
	unmarshaled.___U3CHashCountU3Ek__BackingField_3 = unmarshaledU3CHashCountU3Ek__BackingField_temp_3;
	int32_t unmarshaledU3CMinimumLengthU3Ek__BackingField_temp_4 = 0;
	unmarshaledU3CMinimumLengthU3Ek__BackingField_temp_4 = marshaled.___U3CMinimumLengthU3Ek__BackingField_4;
	unmarshaled.___U3CMinimumLengthU3Ek__BackingField_4 = unmarshaledU3CMinimumLengthU3Ek__BackingField_temp_4;
	int32_t unmarshaledU3CMaximumLengthDiffU3Ek__BackingField_temp_5 = 0;
	unmarshaledU3CMaximumLengthDiffU3Ek__BackingField_temp_5 = marshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5;
	unmarshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5 = unmarshaledU3CMaximumLengthDiffU3Ek__BackingField_temp_5;
}
// Conversion method for clean up from marshalling of: System.Collections.Frozen.KeyAnalyzer/AnalysisResults
IL2CPP_EXTERN_C void AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshal_pinvoke_cleanup(AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_pinvoke& marshaled)
{
}
// Conversion methods for marshalling of: System.Collections.Frozen.KeyAnalyzer/AnalysisResults
IL2CPP_EXTERN_C void AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshal_com(const AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259& unmarshaled, AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_com& marshaled)
{
	marshaled.___U3CIgnoreCaseU3Ek__BackingField_0 = static_cast<int32_t>(unmarshaled.___U3CIgnoreCaseU3Ek__BackingField_0);
	marshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1 = static_cast<int32_t>(unmarshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1);
	marshaled.___U3CHashIndexU3Ek__BackingField_2 = unmarshaled.___U3CHashIndexU3Ek__BackingField_2;
	marshaled.___U3CHashCountU3Ek__BackingField_3 = unmarshaled.___U3CHashCountU3Ek__BackingField_3;
	marshaled.___U3CMinimumLengthU3Ek__BackingField_4 = unmarshaled.___U3CMinimumLengthU3Ek__BackingField_4;
	marshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5 = unmarshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5;
}
IL2CPP_EXTERN_C void AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshal_com_back(const AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_com& marshaled, AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259& unmarshaled)
{
	bool unmarshaledU3CIgnoreCaseU3Ek__BackingField_temp_0 = false;
	unmarshaledU3CIgnoreCaseU3Ek__BackingField_temp_0 = static_cast<bool>(marshaled.___U3CIgnoreCaseU3Ek__BackingField_0);
	unmarshaled.___U3CIgnoreCaseU3Ek__BackingField_0 = unmarshaledU3CIgnoreCaseU3Ek__BackingField_temp_0;
	bool unmarshaledU3CAllAsciiIfIgnoreCaseU3Ek__BackingField_temp_1 = false;
	unmarshaledU3CAllAsciiIfIgnoreCaseU3Ek__BackingField_temp_1 = static_cast<bool>(marshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1);
	unmarshaled.___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1 = unmarshaledU3CAllAsciiIfIgnoreCaseU3Ek__BackingField_temp_1;
	int32_t unmarshaledU3CHashIndexU3Ek__BackingField_temp_2 = 0;
	unmarshaledU3CHashIndexU3Ek__BackingField_temp_2 = marshaled.___U3CHashIndexU3Ek__BackingField_2;
	unmarshaled.___U3CHashIndexU3Ek__BackingField_2 = unmarshaledU3CHashIndexU3Ek__BackingField_temp_2;
	int32_t unmarshaledU3CHashCountU3Ek__BackingField_temp_3 = 0;
	unmarshaledU3CHashCountU3Ek__BackingField_temp_3 = marshaled.___U3CHashCountU3Ek__BackingField_3;
	unmarshaled.___U3CHashCountU3Ek__BackingField_3 = unmarshaledU3CHashCountU3Ek__BackingField_temp_3;
	int32_t unmarshaledU3CMinimumLengthU3Ek__BackingField_temp_4 = 0;
	unmarshaledU3CMinimumLengthU3Ek__BackingField_temp_4 = marshaled.___U3CMinimumLengthU3Ek__BackingField_4;
	unmarshaled.___U3CMinimumLengthU3Ek__BackingField_4 = unmarshaledU3CMinimumLengthU3Ek__BackingField_temp_4;
	int32_t unmarshaledU3CMaximumLengthDiffU3Ek__BackingField_temp_5 = 0;
	unmarshaledU3CMaximumLengthDiffU3Ek__BackingField_temp_5 = marshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5;
	unmarshaled.___U3CMaximumLengthDiffU3Ek__BackingField_5 = unmarshaledU3CMaximumLengthDiffU3Ek__BackingField_temp_5;
}
// Conversion method for clean up from marshalling of: System.Collections.Frozen.KeyAnalyzer/AnalysisResults
IL2CPP_EXTERN_C void AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshal_com_cleanup(AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259_marshaled_com& marshaled)
{
}
// System.Void System.Collections.Frozen.KeyAnalyzer/AnalysisResults::.ctor(System.Boolean,System.Boolean,System.Int32,System.Int32,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AnalysisResults__ctor_m2A244F93D22C2807B4E689B0D35D94CDA6782E2E (AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* __this, bool ___0_ignoreCase, bool ___1_allAsciiIfIgnoreCase, int32_t ___2_hashIndex, int32_t ___3_hashCount, int32_t ___4_minLength, int32_t ___5_maxLength, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_ignoreCase;
		__this->___U3CIgnoreCaseU3Ek__BackingField_0 = L_0;
		bool L_1 = ___1_allAsciiIfIgnoreCase;
		__this->___U3CAllAsciiIfIgnoreCaseU3Ek__BackingField_1 = L_1;
		int32_t L_2 = ___2_hashIndex;
		__this->___U3CHashIndexU3Ek__BackingField_2 = L_2;
		int32_t L_3 = ___3_hashCount;
		__this->___U3CHashCountU3Ek__BackingField_3 = L_3;
		int32_t L_4 = ___4_minLength;
		__this->___U3CMinimumLengthU3Ek__BackingField_4 = L_4;
		int32_t L_5 = ___5_maxLength;
		int32_t L_6 = ___4_minLength;
		__this->___U3CMaximumLengthDiffU3Ek__BackingField_5 = ((int32_t)il2cpp_codegen_subtract(L_5, L_6));
		return;
	}
}
IL2CPP_EXTERN_C  void AnalysisResults__ctor_m2A244F93D22C2807B4E689B0D35D94CDA6782E2E_AdjustorThunk (RuntimeObject* __this, bool ___0_ignoreCase, bool ___1_allAsciiIfIgnoreCase, int32_t ___2_hashIndex, int32_t ___3_hashCount, int32_t ___4_minLength, int32_t ___5_maxLength, const RuntimeMethod* method)
{
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259*>(__this + _offset);
	AnalysisResults__ctor_m2A244F93D22C2807B4E689B0D35D94CDA6782E2E(_thisAdjusted, ___0_ignoreCase, ___1_allAsciiIfIgnoreCase, ___2_hashIndex, ___3_hashCount, ___4_minLength, ___5_maxLength, method);
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer/AnalysisResults::get_SubstringHashing()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AnalysisResults_get_SubstringHashing_m3BC6F46613547D539178C771018DD9F5C1E11DCA (AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CHashCountU3Ek__BackingField_3;
		return (bool)((!(((uint32_t)L_0) <= ((uint32_t)0)))? 1 : 0);
	}
}
IL2CPP_EXTERN_C  bool AnalysisResults_get_SubstringHashing_m3BC6F46613547D539178C771018DD9F5C1E11DCA_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259*>(__this + _offset);
	bool _returnValue;
	_returnValue = AnalysisResults_get_SubstringHashing_m3BC6F46613547D539178C771018DD9F5C1E11DCA(_thisAdjusted, method);
	return _returnValue;
}
// System.Boolean System.Collections.Frozen.KeyAnalyzer/AnalysisResults::get_RightJustifiedSubstring()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AnalysisResults_get_RightJustifiedSubstring_m3A94F5D377C85DC22D4DA0764D4AC21056EBEABB (AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CHashIndexU3Ek__BackingField_2;
		return (bool)((((int32_t)L_0) < ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C  bool AnalysisResults_get_RightJustifiedSubstring_m3A94F5D377C85DC22D4DA0764D4AC21056EBEABB_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259* _thisAdjusted;
	int32_t _offset = 1;
	_thisAdjusted = reinterpret_cast<AnalysisResults_t040CB2D21A99BCC97A92EBCF9E333F81F586A259*>(__this + _offset);
	bool _returnValue;
	_returnValue = AnalysisResults_get_RightJustifiedSubstring_m3A94F5D377C85DC22D4DA0764D4AC21056EBEABB(_thisAdjusted, method);
	return _returnValue;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void System.Collections.Frozen.KeyAnalyzer/SubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SubstringComparer__ctor_mD82824A63BF7C8DA33B3D3D6DA469900ADC5209C (SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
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
// System.Boolean System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer::Equals(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JustifiedSubstringComparer_Equals_m04B4B3ECCA4D5BA47C0212EBAD51C7068EA3D24D (JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14* __this, String_t* ___0_x, String_t* ___1_y, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* G_B2_0 = NULL;
	String_t* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	String_t* G_B3_1 = NULL;
	String_t* G_B5_0 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B5_1;
	memset((&G_B5_1), 0, sizeof(G_B5_1));
	String_t* G_B4_0 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B4_1;
	memset((&G_B4_1), 0, sizeof(G_B4_1));
	int32_t G_B6_0 = 0;
	String_t* G_B6_1 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B6_2;
	memset((&G_B6_2), 0, sizeof(G_B6_2));
	{
		String_t* L_0 = ___0_x;
		bool L_1 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B1_0 = L_0;
		if (L_1)
		{
			G_B2_0 = L_0;
			goto IL_0018;
		}
	}
	{
		String_t* L_2 = ___0_x;
		NullCheck(L_2);
		int32_t L_3 = L_2->____stringLength_4;
		int32_t L_4 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(L_3, L_4));
		G_B3_1 = G_B1_0;
		goto IL_001e;
	}

IL_0018:
	{
		int32_t L_5 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = L_5;
		G_B3_1 = G_B2_0;
	}

IL_001e:
	{
		int32_t L_6 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_7;
		L_7 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B3_1, G_B3_0, L_6, NULL);
		String_t* L_8 = ___1_y;
		bool L_9 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B4_0 = L_8;
		G_B4_1 = L_7;
		if (L_9)
		{
			G_B5_0 = L_8;
			G_B5_1 = L_7;
			goto IL_0041;
		}
	}
	{
		String_t* L_10 = ___1_y;
		NullCheck(L_10);
		int32_t L_11 = L_10->____stringLength_4;
		int32_t L_12 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B6_0 = ((int32_t)il2cpp_codegen_add(L_11, L_12));
		G_B6_1 = G_B4_0;
		G_B6_2 = G_B4_1;
		goto IL_0047;
	}

IL_0041:
	{
		int32_t L_13 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B6_0 = L_13;
		G_B6_1 = G_B5_0;
		G_B6_2 = G_B5_1;
	}

IL_0047:
	{
		int32_t L_14 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_15;
		L_15 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B6_1, G_B6_0, L_14, NULL);
		bool L_16;
		L_16 = MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_inline(G_B6_2, L_15, MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_RuntimeMethod_var);
		return L_16;
	}
}
// System.Int32 System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer::GetHashCode(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JustifiedSubstringComparer_GetHashCode_mBC48976AF2E811CC82ACEA1D21A8F1EE1FBF0D55 (JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14* __this, String_t* ___0_s, const RuntimeMethod* method) 
{
	String_t* G_B2_0 = NULL;
	String_t* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	String_t* G_B3_1 = NULL;
	{
		String_t* L_0 = ___0_s;
		bool L_1 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B1_0 = L_0;
		if (L_1)
		{
			G_B2_0 = L_0;
			goto IL_0018;
		}
	}
	{
		String_t* L_2 = ___0_s;
		NullCheck(L_2);
		int32_t L_3 = L_2->____stringLength_4;
		int32_t L_4 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(L_3, L_4));
		G_B3_1 = G_B1_0;
		goto IL_001e;
	}

IL_0018:
	{
		int32_t L_5 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = L_5;
		G_B3_1 = G_B2_0;
	}

IL_001e:
	{
		int32_t L_6 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_7;
		L_7 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B3_1, G_B3_0, L_6, NULL);
		int32_t L_8;
		L_8 = Hashing_GetHashCodeOrdinal_m10B46F09EEFC7FCEC6779888F6A89E363A6DA273(L_7, NULL);
		return L_8;
	}
}
// System.Void System.Collections.Frozen.KeyAnalyzer/JustifiedSubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JustifiedSubstringComparer__ctor_m8C76B212C3DE857267A7791D0CD3B63CB67BE228 (JustifiedSubstringComparer_tC790742A3D98E20E0CFD318F63175626143C3D14* __this, const RuntimeMethod* method) 
{
	{
		SubstringComparer__ctor_mD82824A63BF7C8DA33B3D3D6DA469900ADC5209C(__this, NULL);
		return;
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
// System.Boolean System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer::Equals(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JustifiedCaseInsensitiveSubstringComparer_Equals_mDBE9DDC22AF22789D96C458C945A4A63416F5EA4 (JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D* __this, String_t* ___0_x, String_t* ___1_y, const RuntimeMethod* method) 
{
	String_t* G_B2_0 = NULL;
	String_t* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	String_t* G_B3_1 = NULL;
	String_t* G_B5_0 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B5_1;
	memset((&G_B5_1), 0, sizeof(G_B5_1));
	String_t* G_B4_0 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B4_1;
	memset((&G_B4_1), 0, sizeof(G_B4_1));
	int32_t G_B6_0 = 0;
	String_t* G_B6_1 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B6_2;
	memset((&G_B6_2), 0, sizeof(G_B6_2));
	{
		String_t* L_0 = ___0_x;
		bool L_1 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B1_0 = L_0;
		if (L_1)
		{
			G_B2_0 = L_0;
			goto IL_0018;
		}
	}
	{
		String_t* L_2 = ___0_x;
		NullCheck(L_2);
		int32_t L_3 = L_2->____stringLength_4;
		int32_t L_4 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(L_3, L_4));
		G_B3_1 = G_B1_0;
		goto IL_001e;
	}

IL_0018:
	{
		int32_t L_5 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = L_5;
		G_B3_1 = G_B2_0;
	}

IL_001e:
	{
		int32_t L_6 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_7;
		L_7 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B3_1, G_B3_0, L_6, NULL);
		String_t* L_8 = ___1_y;
		bool L_9 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B4_0 = L_8;
		G_B4_1 = L_7;
		if (L_9)
		{
			G_B5_0 = L_8;
			G_B5_1 = L_7;
			goto IL_0041;
		}
	}
	{
		String_t* L_10 = ___1_y;
		NullCheck(L_10);
		int32_t L_11 = L_10->____stringLength_4;
		int32_t L_12 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B6_0 = ((int32_t)il2cpp_codegen_add(L_11, L_12));
		G_B6_1 = G_B4_0;
		G_B6_2 = G_B4_1;
		goto IL_0047;
	}

IL_0041:
	{
		int32_t L_13 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B6_0 = L_13;
		G_B6_1 = G_B5_0;
		G_B6_2 = G_B5_1;
	}

IL_0047:
	{
		int32_t L_14 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_15;
		L_15 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B6_1, G_B6_0, L_14, NULL);
		bool L_16;
		L_16 = MemoryExtensions_Equals_mF84CD66A0D067FA8F433C36B1EF35DFAA713EE62(G_B6_2, L_15, 5, NULL);
		return L_16;
	}
}
// System.Int32 System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer::GetHashCode(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JustifiedCaseInsensitiveSubstringComparer_GetHashCode_mC80D899EB3CD1B9A8274E924370CE413110A9405 (JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D* __this, String_t* ___0_s, const RuntimeMethod* method) 
{
	String_t* G_B2_0 = NULL;
	String_t* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	String_t* G_B3_1 = NULL;
	{
		String_t* L_0 = ___0_s;
		bool L_1 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B1_0 = L_0;
		if (L_1)
		{
			G_B2_0 = L_0;
			goto IL_0018;
		}
	}
	{
		String_t* L_2 = ___0_s;
		NullCheck(L_2);
		int32_t L_3 = L_2->____stringLength_4;
		int32_t L_4 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(L_3, L_4));
		G_B3_1 = G_B1_0;
		goto IL_001e;
	}

IL_0018:
	{
		int32_t L_5 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = L_5;
		G_B3_1 = G_B2_0;
	}

IL_001e:
	{
		int32_t L_6 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_7;
		L_7 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B3_1, G_B3_0, L_6, NULL);
		int32_t L_8;
		L_8 = Hashing_GetHashCodeOrdinalIgnoreCase_m4D33B134145C2F384A147EB521C72AB00110C15D(L_7, NULL);
		return L_8;
	}
}
// System.Void System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveSubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JustifiedCaseInsensitiveSubstringComparer__ctor_m18C15A2F769783C9D10BE890B2B8D2A0267C839C (JustifiedCaseInsensitiveSubstringComparer_tC6343C99F3FE6258516A1C01FD22FD9357227E9D* __this, const RuntimeMethod* method) 
{
	{
		SubstringComparer__ctor_mD82824A63BF7C8DA33B3D3D6DA469900ADC5209C(__this, NULL);
		return;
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
// System.Boolean System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer::Equals(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JustifiedCaseInsensitiveAsciiSubstringComparer_Equals_mD4AF7287715C49A5B3CFC9855B30E40C59BCEA12 (JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F* __this, String_t* ___0_x, String_t* ___1_y, const RuntimeMethod* method) 
{
	String_t* G_B2_0 = NULL;
	String_t* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	String_t* G_B3_1 = NULL;
	String_t* G_B5_0 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B5_1;
	memset((&G_B5_1), 0, sizeof(G_B5_1));
	String_t* G_B4_0 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B4_1;
	memset((&G_B4_1), 0, sizeof(G_B4_1));
	int32_t G_B6_0 = 0;
	String_t* G_B6_1 = NULL;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 G_B6_2;
	memset((&G_B6_2), 0, sizeof(G_B6_2));
	{
		String_t* L_0 = ___0_x;
		bool L_1 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B1_0 = L_0;
		if (L_1)
		{
			G_B2_0 = L_0;
			goto IL_0018;
		}
	}
	{
		String_t* L_2 = ___0_x;
		NullCheck(L_2);
		int32_t L_3 = L_2->____stringLength_4;
		int32_t L_4 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(L_3, L_4));
		G_B3_1 = G_B1_0;
		goto IL_001e;
	}

IL_0018:
	{
		int32_t L_5 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = L_5;
		G_B3_1 = G_B2_0;
	}

IL_001e:
	{
		int32_t L_6 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_7;
		L_7 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B3_1, G_B3_0, L_6, NULL);
		String_t* L_8 = ___1_y;
		bool L_9 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B4_0 = L_8;
		G_B4_1 = L_7;
		if (L_9)
		{
			G_B5_0 = L_8;
			G_B5_1 = L_7;
			goto IL_0041;
		}
	}
	{
		String_t* L_10 = ___1_y;
		NullCheck(L_10);
		int32_t L_11 = L_10->____stringLength_4;
		int32_t L_12 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B6_0 = ((int32_t)il2cpp_codegen_add(L_11, L_12));
		G_B6_1 = G_B4_0;
		G_B6_2 = G_B4_1;
		goto IL_0047;
	}

IL_0041:
	{
		int32_t L_13 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B6_0 = L_13;
		G_B6_1 = G_B5_0;
		G_B6_2 = G_B5_1;
	}

IL_0047:
	{
		int32_t L_14 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_15;
		L_15 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B6_1, G_B6_0, L_14, NULL);
		bool L_16;
		L_16 = MemoryExtensions_Equals_mF84CD66A0D067FA8F433C36B1EF35DFAA713EE62(G_B6_2, L_15, 5, NULL);
		return L_16;
	}
}
// System.Int32 System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer::GetHashCode(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JustifiedCaseInsensitiveAsciiSubstringComparer_GetHashCode_mBE439B8F2A55584C105BA10F9102AAFF18AC24AC (JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F* __this, String_t* ___0_s, const RuntimeMethod* method) 
{
	String_t* G_B2_0 = NULL;
	String_t* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	String_t* G_B3_1 = NULL;
	{
		String_t* L_0 = ___0_s;
		bool L_1 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___IsLeft_2;
		G_B1_0 = L_0;
		if (L_1)
		{
			G_B2_0 = L_0;
			goto IL_0018;
		}
	}
	{
		String_t* L_2 = ___0_s;
		NullCheck(L_2);
		int32_t L_3 = L_2->____stringLength_4;
		int32_t L_4 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(L_3, L_4));
		G_B3_1 = G_B1_0;
		goto IL_001e;
	}

IL_0018:
	{
		int32_t L_5 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Index_0;
		G_B3_0 = L_5;
		G_B3_1 = G_B2_0;
	}

IL_001e:
	{
		int32_t L_6 = ((SubstringComparer_t3536E6D95E0CDD501838A40901EF62FAA8AA03DB*)__this)->___Count_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_7;
		L_7 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(G_B3_1, G_B3_0, L_6, NULL);
		int32_t L_8;
		L_8 = Hashing_GetHashCodeOrdinalIgnoreCaseAscii_m560C614D52BD2E795BFDAB873F589AE52DD62F10(L_7, NULL);
		return L_8;
	}
}
// System.Void System.Collections.Frozen.KeyAnalyzer/JustifiedCaseInsensitiveAsciiSubstringComparer::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JustifiedCaseInsensitiveAsciiSubstringComparer__ctor_mA122D0EA273AC341605C41F7524F9796DEC6683C (JustifiedCaseInsensitiveAsciiSubstringComparer_t84E989C698A639C877C7D022DAB827D820D9B32F* __this, const RuntimeMethod* method) 
{
	{
		SubstringComparer__ctor_mD82824A63BF7C8DA33B3D3D6DA469900ADC5209C(__this, NULL);
		return;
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
// System.Void System.Collections.Frozen.KeyAnalyzer/<>c::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__cctor_mE4BF6BAAA2835D75530E823B4BA6472DC87CF46A (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* L_0 = (U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4*)il2cpp_codegen_object_new(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CU3Ec__ctor_m514CE70B980190A9DD93AA2771D73B0896E6CC25(L_0, NULL);
		((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_StaticFields*)il2cpp_codegen_static_fields_for(U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4_il2cpp_TypeInfo_var))->___U3CU3E9_0), (void*)L_0);
		return;
	}
}
// System.Void System.Collections.Frozen.KeyAnalyzer/<>c::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__ctor_m514CE70B980190A9DD93AA2771D73B0896E6CC25 (U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
// System.ReadOnlySpan`1<System.Char> System.Collections.Frozen.KeyAnalyzer/<>c::<Analyze>b__0_0(System.String,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 U3CU3Ec_U3CAnalyzeU3Eb__0_0_m5FF274B13C2E754342F1CA5EE84E07796AEAC918 (U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* __this, String_t* ___0_s, int32_t ___1__, int32_t ___2__, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___0_s;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_1;
		L_1 = MemoryExtensions_AsSpan_m0EB07912D71097A8B05F586158966837F5C3DB38_inline(L_0, NULL);
		return L_1;
	}
}
// System.ReadOnlySpan`1<System.Char> System.Collections.Frozen.KeyAnalyzer/<>c::<TryUseSubstring>b__1_0(System.String,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 U3CU3Ec_U3CTryUseSubstringU3Eb__1_0_mA5B5410E4307FC87D501CA8F685C25FD12F8721E (U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___0_s;
		int32_t L_1 = ___1_index;
		int32_t L_2 = ___2_count;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_3;
		L_3 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// System.ReadOnlySpan`1<System.Char> System.Collections.Frozen.KeyAnalyzer/<>c::<TryUseSubstring>b__1_1(System.String,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 U3CU3Ec_U3CTryUseSubstringU3Eb__1_1_m8B1AAA649BA61EA624FED80EAAD099D8B60AA705 (U3CU3Ec_tD4DA9E2DB87C40DEEE4DE37C7641135B62FD3FC4* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = ___0_s;
		String_t* L_1 = ___0_s;
		NullCheck(L_1);
		int32_t L_2 = L_1->____stringLength_4;
		int32_t L_3 = ___1_index;
		int32_t L_4 = ___2_count;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_5;
		L_5 = MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline(L_0, ((int32_t)il2cpp_codegen_add(L_2, L_3)), L_4, NULL);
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
// System.Int32[] System.Collections.Frozen.LengthBuckets::CreateLengthBucketsArrayIfAppropriate(System.String[],System.Collections.Generic.IEqualityComparer`1<System.String>,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* LengthBuckets_CreateLengthBucketsArrayIfAppropriate_m77E710380F9DEB3E4DC96B5968724D602B69ECF9 (StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___0_keys, RuntimeObject* ___1_comparer, int32_t ___2_minLength, int32_t ___3_maxLength, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* V_2 = NULL;
	int32_t V_3 = 0;
	Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 V_4;
	memset((&V_4), 0, sizeof(V_4));
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t* V_9 = NULL;
	{
		int32_t L_0 = ___3_maxLength;
		int32_t L_1 = ___2_minLength;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_0, L_1)), 1));
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_2 = ___0_keys;
		NullCheck(L_2);
		int32_t L_3 = V_0;
		if ((((int32_t)((int32_t)(((int32_t)(((RuntimeArray*)L_2)->max_length))/L_3))) <= ((int32_t)5)))
		{
			goto IL_0010;
		}
	}
	{
		return (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)NULL;
	}

IL_0010:
	{
		int32_t L_4 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_multiply(L_4, 5));
		int32_t L_5 = V_1;
		if ((((int32_t)L_5) <= ((int32_t)((int32_t)2147483591))))
		{
			goto IL_001e;
		}
	}
	{
		return (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)NULL;
	}

IL_001e:
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_6 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		int32_t L_7 = V_1;
		NullCheck(L_6);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_8;
		L_8 = VirtualFuncInvoker1< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, int32_t >::Invoke(4 /* T[] System.Buffers.ArrayPool`1<System.Int32>::Rent(System.Int32) */, L_6, L_7);
		V_2 = L_8;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_9 = V_2;
		int32_t L_10 = V_1;
		Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 L_11;
		L_11 = MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_inline(L_9, 0, L_10, MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var);
		V_4 = L_11;
		Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340((&V_4), (-1), Span_1_Fill_m0911D9EBB79D74E3F1442C095DEDB346CBE87340_RuntimeMethod_var);
		V_3 = 0;
		V_5 = 0;
		goto IL_00a5;
	}

IL_0043:
	{
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_12 = ___0_keys;
		int32_t L_13 = V_5;
		NullCheck(L_12);
		int32_t L_14 = L_13;
		String_t* L_15 = (L_12)->GetAt(static_cast<il2cpp_array_size_t>(L_14));
		NullCheck(L_15);
		int32_t L_16 = L_15->____stringLength_4;
		int32_t L_17 = ___2_minLength;
		V_6 = ((int32_t)il2cpp_codegen_multiply(((int32_t)il2cpp_codegen_subtract(L_16, L_17)), 5));
		int32_t L_18 = V_6;
		V_7 = ((int32_t)il2cpp_codegen_add(L_18, 5));
		int32_t L_19 = V_6;
		V_8 = L_19;
		goto IL_0085;
	}

IL_005e:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_20 = V_2;
		int32_t L_21 = V_8;
		NullCheck(L_20);
		V_9 = ((L_20)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_21)));
		int32_t* L_22 = V_9;
		int32_t L_23 = *((int32_t*)L_22);
		if ((((int32_t)L_23) >= ((int32_t)0)))
		{
			goto IL_007f;
		}
	}
	{
		int32_t L_24 = V_8;
		int32_t L_25 = V_6;
		if ((!(((uint32_t)L_24) == ((uint32_t)L_25))))
		{
			goto IL_0078;
		}
	}
	{
		int32_t L_26 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_26, 1));
	}

IL_0078:
	{
		int32_t* L_27 = V_9;
		int32_t L_28 = V_5;
		*((int32_t*)L_27) = (int32_t)L_28;
		goto IL_008b;
	}

IL_007f:
	{
		int32_t L_29 = V_8;
		V_8 = ((int32_t)il2cpp_codegen_add(L_29, 1));
	}

IL_0085:
	{
		int32_t L_30 = V_8;
		int32_t L_31 = V_7;
		if ((((int32_t)L_30) < ((int32_t)L_31)))
		{
			goto IL_005e;
		}
	}

IL_008b:
	{
		int32_t L_32 = V_8;
		int32_t L_33 = V_7;
		if ((!(((uint32_t)L_32) == ((uint32_t)L_33))))
		{
			goto IL_009f;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_34 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_35 = V_2;
		NullCheck(L_34);
		VirtualActionInvoker2< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, bool >::Invoke(5 /* System.Void System.Buffers.ArrayPool`1<System.Int32>::Return(T[],System.Boolean) */, L_34, L_35, (bool)0);
		return (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)NULL;
	}

IL_009f:
	{
		int32_t L_36 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add(L_36, 1));
	}

IL_00a5:
	{
		int32_t L_37 = V_5;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_38 = ___0_keys;
		NullCheck(L_38);
		if ((((int32_t)L_37) < ((int32_t)((int32_t)(((RuntimeArray*)L_38)->max_length)))))
		{
			goto IL_0043;
		}
	}
	{
		int32_t L_39 = V_3;
		int32_t L_40 = V_0;
		if ((!(((double)((double)(((double)L_39)/((double)L_40)))) < ((double)(0.20000000000000001)))))
		{
			goto IL_00ca;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_41 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_42 = V_2;
		NullCheck(L_41);
		VirtualActionInvoker2< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, bool >::Invoke(5 /* System.Void System.Buffers.ArrayPool`1<System.Int32>::Return(T[],System.Boolean) */, L_41, L_42, (bool)0);
		return (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)NULL;
	}

IL_00ca:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_43 = V_2;
		int32_t L_44 = V_1;
		Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 L_45;
		L_45 = MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_inline(L_43, 0, L_44, MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_RuntimeMethod_var);
		V_4 = L_45;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_46;
		L_46 = Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_inline((&V_4), Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_RuntimeMethod_var);
		il2cpp_codegen_runtime_class_init_inline(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var);
		ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01* L_47 = ((ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_StaticFields*)il2cpp_codegen_static_fields_for(ArrayPool_1_tEE934B4A44CDA39BED8CBAF50F7C0E2E9E1ACC01_il2cpp_TypeInfo_var))->___U3CSharedU3Ek__BackingField_0;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_48 = V_2;
		NullCheck(L_47);
		VirtualActionInvoker2< Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*, bool >::Invoke(5 /* System.Void System.Buffers.ArrayPool`1<System.Int32>::Return(T[],System.Boolean) */, L_47, L_48, (bool)0);
		return L_46;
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t HashHelpers_FastMod_m01527AAA4DF9829088F41955A383CF8475283A5F_inline (uint32_t ___0_value, uint32_t ___1_divisor, uint64_t ___2_multiplier, const RuntimeMethod* method) 
{
	{
		uint64_t L_0 = ___2_multiplier;
		uint32_t L_1 = ___0_value;
		uint32_t L_2 = ___1_divisor;
		return ((int32_t)(uint32_t)((int64_t)((uint64_t)((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add(((int64_t)((uint64_t)((int64_t)il2cpp_codegen_multiply((int64_t)L_0, ((int64_t)(uint64_t)L_1)))>>((int32_t)32))), ((int64_t)1))), ((int64_t)(uint64_t)L_2)))>>((int32_t)32))));
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FrozenHashTable_FindMatchingEntries_mC00D6B7D711C77986209B063699FCCA69D4009C0_inline (FrozenHashTable_t8097DFDCEA347B68C4EE4826CBA07F35DA5F44A1* __this, int32_t ___0_hashCode, int32_t* ___1_startIndex, int32_t* ___2_endIndex, const RuntimeMethod* method) 
{
	BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* V_0 = NULL;
	Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* V_1 = NULL;
	{
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_0 = __this->____buckets_0;
		V_0 = L_0;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_1 = V_0;
		int32_t L_2 = ___0_hashCode;
		BucketU5BU5D_t8B6E08CB79BFA821E42E1F0CCFAEC1B1640EE4C9* L_3 = V_0;
		NullCheck(L_3);
		uint64_t L_4 = __this->____fastModMultiplier_1;
		uint32_t L_5;
		L_5 = HashHelpers_FastMod_m01527AAA4DF9829088F41955A383CF8475283A5F_inline(L_2, ((int32_t)(((RuntimeArray*)L_3)->max_length)), L_4, NULL);
		NullCheck(L_1);
		V_1 = ((L_1)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)));
		int32_t* L_6 = ___1_startIndex;
		Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* L_7 = V_1;
		int32_t L_8 = L_7->___StartIndex_0;
		*((int32_t*)L_6) = (int32_t)L_8;
		int32_t* L_9 = ___2_endIndex;
		Bucket_t725E43200C3C618E570AC942A981B737E9EA2EB5* L_10 = V_1;
		int32_t L_11 = L_10->___EndIndex_1;
		*((int32_t*)L_9) = (int32_t)L_11;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool FrozenHashTable_U3CCalcNumBucketsU3Eg__IsBucketFirstVisitU7C10_0_m35CF93233CF80970492A43722132C25046552C10_inline (int32_t ___0_code, U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* ___1_p, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_code;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_1 = ___1_p;
		int32_t L_2 = L_1->___numBuckets_0;
		V_0 = ((int32_t)((uint32_t)(int32_t)L_0%(uint32_t)(int32_t)L_2));
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_3 = ___1_p;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = L_3->___seenBuckets_1;
		uint32_t L_5 = V_0;
		NullCheck(L_4);
		int32_t L_6 = ((int32_t)((uint32_t)(int32_t)L_5/(uint32_t)(int32_t)((int32_t)32)));
		int32_t L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		uint32_t L_8 = V_0;
		if (!((int32_t)(L_7&((int32_t)(1<<((int32_t)((int32_t)L_8&((int32_t)31))))))))
		{
			goto IL_003d;
		}
	}
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_9 = ___1_p;
		int32_t L_10 = L_9->___numCollisions_2;
		V_1 = L_10;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_11 = ___1_p;
		int32_t L_12 = V_1;
		L_11->___numCollisions_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_13 = ___1_p;
		int32_t L_14 = L_13->___numCollisions_2;
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_15 = ___1_p;
		int32_t L_16 = L_15->___bestNumCollisions_3;
		if ((((int32_t)L_14) < ((int32_t)L_16)))
		{
			goto IL_0056;
		}
	}
	{
		return (bool)0;
	}

IL_003d:
	{
		U3CU3Ec__DisplayClass10_0_t0288E55F52E1E91D5F97AE14AA3F4274405C0938* L_17 = ___1_p;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_18 = L_17->___seenBuckets_1;
		uint32_t L_19 = V_0;
		NullCheck(L_18);
		int32_t* L_20 = ((L_18)->GetAddressAt(static_cast<il2cpp_array_size_t>(((int32_t)((uint32_t)(int32_t)L_19/(uint32_t)(int32_t)((int32_t)32))))));
		int32_t L_21 = *((int32_t*)L_20);
		uint32_t L_22 = V_0;
		*((int32_t*)L_20) = (int32_t)((int32_t)(L_21|((int32_t)(1<<((int32_t)((int32_t)L_22&((int32_t)31)))))));
	}

IL_0056:
	{
		return (bool)1;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t BitOperations_RotateLeft_mD0D4A008D5CE4BEA982B25E7B7B6102AF6441275_inline (uint32_t ___0_value, int32_t ___1_offset, const RuntimeMethod* method) 
{
	{
		uint32_t L_0 = ___0_value;
		int32_t L_1 = ___1_offset;
		uint32_t L_2 = ___0_value;
		int32_t L_3 = ___1_offset;
		return ((int32_t)(((int32_t)((int32_t)L_0<<((int32_t)(L_1&((int32_t)31)))))|((int32_t)((uint32_t)L_2>>((int32_t)(((int32_t)il2cpp_codegen_subtract(((int32_t)32), L_3))&((int32_t)31)))))));
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 GetSpan_Invoke_mE38CD87F01446156015EB511E6CDE80DA3B21535_inline (GetSpan_tF1C99132C940827FEEA98347ED6740A5EE0CDE56* __this, String_t* ___0_s, int32_t ___1_index, int32_t ___2_count, const RuntimeMethod* method) 
{
	typedef ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*FunctionPointerType) (RuntimeObject*, String_t*, int32_t, int32_t, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl_1)((Il2CppObject*)__this->___method_code_6, ___0_s, ___1_index, ___2_count, reinterpret_cast<RuntimeMethod*>(__this->___method_3));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 MemoryExtensions_AsSpan_m0EB07912D71097A8B05F586158966837F5C3DB38_inline (String_t* ___0_text, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		String_t* L_0 = ___0_text;
		if (L_0)
		{
			goto IL_000d;
		}
	}
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1));
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_1 = V_0;
		return L_1;
	}

IL_000d:
	{
		String_t* L_2 = ___0_text;
		NullCheck(L_2);
		Il2CppChar* L_3;
		L_3 = String_GetRawStringData_m87BC50B7B314C055E27A28032D1003D42FDE411D(L_2, NULL);
		String_t* L_4 = ___0_text;
		NullCheck(L_4);
		int32_t L_5 = L_4->____stringLength_4;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_6;
		memset((&L_6), 0, sizeof(L_6));
		ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_inline((&L_6), L_3, L_5, /*hidden argument*/ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_RuntimeMethod_var);
		return L_6;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool KeyAnalyzer_U3CIsAllAsciiU3Eg__AllCharsInUInt32AreAsciiU7C5_0_mA7757BCAB5C517D05FF0EFD3A11D887754038533_inline (uint32_t ___0_value, const RuntimeMethod* method) 
{
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((int32_t)((int32_t)L_0&((int32_t)-8323200)))) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 MemoryExtensions_AsSpan_m8409F3DA0EF95BF6B3A8741E5C56E729B0A824C6_inline (String_t* ___0_text, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		String_t* L_0 = ___0_text;
		if (L_0)
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_0010;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_m9B335696876184D17D1F8D7AF94C1B5B0869AA97(((int32_t)24), NULL);
	}

IL_0010:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1));
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_3 = V_0;
		return L_3;
	}

IL_001a:
	{
		int32_t L_4 = ___1_start;
		String_t* L_5 = ___0_text;
		NullCheck(L_5);
		int32_t L_6 = L_5->____stringLength_4;
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_7 = ___2_length;
		String_t* L_8 = ___0_text;
		NullCheck(L_8);
		int32_t L_9 = L_8->____stringLength_4;
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0035;
		}
	}

IL_002e:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_m9B335696876184D17D1F8D7AF94C1B5B0869AA97(((int32_t)24), NULL);
	}

IL_0035:
	{
		String_t* L_11 = ___0_text;
		NullCheck(L_11);
		Il2CppChar* L_12;
		L_12 = String_GetRawStringData_m87BC50B7B314C055E27A28032D1003D42FDE411D(L_11, NULL);
		int32_t L_13 = ___1_start;
		Il2CppChar* L_14;
		L_14 = il2cpp_unsafe_add<Il2CppChar,int32_t>(L_12, L_13);
		int32_t L_15 = ___2_length;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_16;
		memset((&L_16), 0, sizeof(L_16));
		ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_inline((&L_16), L_14, L_15, /*hidden argument*/ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_RuntimeMethod_var);
		return L_16;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mAFD23847977E4B2A336339DF9406FBD87A2B94E0_gshared_inline (ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, const RuntimeMethod* method) 
{
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(ReadOnlySpan_1_t6190994DF094ABDFA6908C2C3FB347457E8E4282));
		return;
	}

IL_000b:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_1 = ___0_array;
		NullCheck((RuntimeArray*)L_1);
		uint8_t* L_2;
		L_2 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_1, NULL);
		int32_t* L_3;
		L_3 = il2cpp_unsafe_as_ref<int32_t>(L_2);
		ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 L_4;
		memset((&L_4), 0, sizeof(L_4));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_4), L_3);
		__this->____pointer_0 = L_4;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_5 = ___0_array;
		NullCheck(L_5);
		__this->____length_1 = ((int32_t)(((RuntimeArray*)L_5)->max_length));
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 MemoryExtensions_AsSpan_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m83818BA3C7D3DFB843F40CA8CB7E21560945059A_gshared_inline (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = ___0_array;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316 L_3;
		memset((&L_3), 0, sizeof(L_3));
		Span_1__ctor_mE5D19FF7B2CED496CE41333FF842F490D1F14C03_inline((&L_3), L_0, L_1, L_2, /*hidden argument*/il2cpp_rgctx_method(method->rgctx_data, 1));
		return L_3;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_gshared_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		if (!false)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(InitializedTypeInfo(method->klass)->rgctx_data, 4)) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF(L_1, NULL);
	}

IL_0016:
	{
		int32_t L_2 = ___1_length;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_3 = ___0_pointer;
		Il2CppChar* L_4;
		L_4 = il2cpp_unsafe_as_ref<Il2CppChar>((uint8_t*)L_3);
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer_0 = L_5;
		int32_t L_6 = ___1_length;
		__this->____length_1 = L_6;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_gshared_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length_1;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length_1;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_5 = __this->____pointer_0;
		V_0 = L_5;
		Il2CppChar* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(Il2CppChar, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		Il2CppChar* L_8;
		L_8 = il2cpp_unsafe_add<Il2CppChar,int32_t>(L_6, L_7);
		int32_t L_9 = ___1_length;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_inline((&L_10), L_8, L_9, /*hidden argument*/il2cpp_rgctx_method(InitializedTypeInfo(method->klass)->rgctx_data, 10));
		return L_10;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool MemoryExtensions_SequenceEqual_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m5C4C602E94DF85548E163F2D3FE9DDCA36C7E3E6_gshared_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___1_other, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	uint64_t V_1 = 0;
	Il2CppChar V_2 = 0x0;
	{
		int32_t L_0 = (&___0_span)->____length_1;
		V_0 = L_0;
		il2cpp_codegen_initobj((&V_2), sizeof(Il2CppChar));
	}
	{
		bool L_2;
		L_2 = ((  bool (*) (uint64_t*, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((&V_1), il2cpp_rgctx_method(method->rgctx_data, 1));
		if (!L_2)
		{
			goto IL_004d;
		}
	}
	{
		int32_t L_3 = V_0;
		int32_t L_4 = (&___1_other)->____length_1;
		if ((!(((uint32_t)L_3) == ((uint32_t)L_4))))
		{
			goto IL_004b;
		}
	}
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_5 = ___0_span;
		Il2CppChar* L_6;
		L_6 = ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))(L_5, il2cpp_rgctx_method(method->rgctx_data, 2));
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>(L_6);
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_8 = ___1_other;
		Il2CppChar* L_9;
		L_9 = ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))(L_8, il2cpp_rgctx_method(method->rgctx_data, 2));
		uint8_t* L_10;
		L_10 = il2cpp_unsafe_as_ref<uint8_t>(L_9);
		int32_t L_11 = V_0;
		uint64_t L_12 = V_1;
		bool L_13;
		L_13 = SpanHelpers_SequenceEqual_m69781B64721462BCA1ED200A1BB853E9B7026F2E(L_7, L_10, (uint64_t)((int64_t)il2cpp_codegen_multiply(((int64_t)L_11), (int64_t)L_12)), NULL);
		return L_13;
	}

IL_004b:
	{
		return (bool)0;
	}

IL_004d:
	{
		int32_t L_14 = V_0;
		int32_t L_15 = (&___1_other)->____length_1;
		if ((!(((uint32_t)L_14) == ((uint32_t)L_15))))
		{
			goto IL_006a;
		}
	}
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_16 = ___0_span;
		Il2CppChar* L_17;
		L_17 = ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))(L_16, il2cpp_rgctx_method(method->rgctx_data, 2));
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_18 = ___1_other;
		Il2CppChar* L_19;
		L_19 = ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))(L_18, il2cpp_rgctx_method(method->rgctx_data, 2));
		int32_t L_20 = V_0;
		bool L_21;
		L_21 = ((  bool (*) (Il2CppChar*, Il2CppChar*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 3)))(L_17, L_19, L_20, il2cpp_rgctx_method(method->rgctx_data, 3));
		return L_21;
	}

IL_006a:
	{
		return (bool)0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* Span_1_ToArray_m45051661AD085CCC9DDBA0E5926090B360668450_gshared_inline (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, const RuntimeMethod* method) 
{
	ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length_1;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 11));
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_1 = ((EmptyArray_1_tE700FA647008891EF64C31436B092B253493667F_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 11)))->___Value_0;
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length_1;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_3 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 12), (uint32_t)L_2);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		int32_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<int32_t>(L_5);
		ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 L_7 = __this->____pointer_0;
		V_0 = L_7;
		int32_t* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(int32_t, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length_1;
		((  void (*) (int32_t*, int32_t*, uint64_t, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(InitializedTypeInfo(method->klass)->rgctx_data, 6)))(L_6, L_8, (uint64_t)((int64_t)L_9), il2cpp_rgctx_method(InitializedTypeInfo(method->klass)->rgctx_data, 6));
		return L_4;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline (RuntimeArray* __this, const RuntimeMethod* method) 
{
	{
		RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0* L_0;
		L_0 = il2cpp_unsafe_as<RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0*>(__this);
		NullCheck(L_0);
		uint8_t* L_1 = (uint8_t*)(&L_0->___Data_2);
		return L_1;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_gshared_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) 
{
	{
		Il2CppChar* L_0 = ___0_ptr;
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_1;
		memset((&L_1), 0, sizeof(L_1));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_1), L_0);
		__this->____pointer_0 = L_1;
		int32_t L_2 = ___1_length;
		__this->____length_1 = L_2;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mE5D19FF7B2CED496CE41333FF842F490D1F14C03_gshared_inline (Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t3C5DB525B005B1AC5A1F3BDD528900C5C7C7D316));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(int32_t));
		goto IL_0042;
	}
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = ___0_array;
		NullCheck((RuntimeObject*)L_4);
		Type_t* L_5;
		L_5 = Object_GetType_mE10A8FC1E57F3DF29972CCBC026C2DC3942263B3((RuntimeObject*)L_4, NULL);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_6 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(InitializedTypeInfo(method->klass)->rgctx_data, 1)) };
		il2cpp_codegen_runtime_class_init_inline(Type_t_il2cpp_TypeInfo_var);
		Type_t* L_7;
		L_7 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_6, NULL);
		bool L_8;
		L_8 = Type_op_Inequality_m83209C7BB3C05DFBEA3B6199B0BEFE8037301172(L_5, L_7, NULL);
		if (!L_8)
		{
			goto IL_0042;
		}
	}
	{
		ThrowHelper_ThrowArrayTypeMismatchException_m781AD7A903FEA43FAE3137977E6BC5F9BAEBC590(NULL);
	}

IL_0042:
	{
		int32_t L_9 = ___1_start;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_10 = ___0_array;
		NullCheck(L_10);
		if ((!(((uint32_t)L_9) <= ((uint32_t)((int32_t)(((RuntimeArray*)L_10)->max_length))))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_11 = ___2_length;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_12 = ___0_array;
		NullCheck(L_12);
		int32_t L_13 = ___1_start;
		if ((!(((uint32_t)L_11) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(((int32_t)(((RuntimeArray*)L_12)->max_length)), L_13))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_14 = ___0_array;
		NullCheck((RuntimeArray*)L_14);
		uint8_t* L_15;
		L_15 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_14, NULL);
		int32_t* L_16;
		L_16 = il2cpp_unsafe_as_ref<int32_t>(L_15);
		int32_t L_17 = ___1_start;
		int32_t* L_18;
		L_18 = il2cpp_unsafe_add<int32_t,int32_t>(L_16, L_17);
		ByReference_1_tDDF129F0BC02430629D5CD253C681112F166BAD4 L_19;
		memset((&L_19), 0, sizeof(L_19));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_19), L_18);
		__this->____pointer_0 = L_19;
		int32_t L_20 = ___2_length;
		__this->____length_1 = L_20;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_gshared_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) 
{
	{
		Il2CppChar* L_0 = ___0_ptr;
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_1;
		memset((&L_1), 0, sizeof(L_1));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_1), L_0);
		__this->____pointer_0 = L_1;
		int32_t L_2 = ___1_length;
		__this->____length_1 = L_2;
		return;
	}
}
