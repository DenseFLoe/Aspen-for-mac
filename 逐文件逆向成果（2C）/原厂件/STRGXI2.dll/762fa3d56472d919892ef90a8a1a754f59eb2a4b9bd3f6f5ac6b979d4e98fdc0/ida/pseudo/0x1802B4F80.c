__int64 __fastcall sub_1802B4F80(HMODULE a1, wchar_t *a2)
{
  BSTR *v2; // rax
  __int64 v3; // rax
  unsigned int v4; // eax
  __int64 v6; // rax
  _BYTE v7[4]; // [rsp+30h] [rbp-278h] BYREF
  int v8; // [rsp+34h] [rbp-274h]
  BSTR v9; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-268h] BYREF
  BSTR v11; // [rsp+48h] [rbp-260h] BYREF
  __int64 (__fastcall *ProcAddress)(__int64, __int64, WCHAR *); // [rsp+50h] [rbp-258h]
  unsigned int v13; // [rsp+58h] [rbp-250h]
  unsigned int v14; // [rsp+5Ch] [rbp-24Ch]
  HMODULE hModule; // [rsp+60h] [rbp-248h]
  __int64 *v16; // [rsp+68h] [rbp-240h]
  WCHAR *v17; // [rsp+70h] [rbp-238h]
  ITypeLib **v18; // [rsp+78h] [rbp-230h]
  __int64 v19; // [rsp+80h] [rbp-228h]
  __int64 v20; // [rsp+88h] [rbp-220h]
  WCHAR v21[268]; // [rsp+90h] [rbp-218h] BYREF

  unknown_libname_407(&v11);
  sub_1802B1E00((__int64)v10);
  v18 = (ITypeLib **)unknown_libname_650((__int64)v10);
  v2 = (BSTR *)unknown_libname_651((__int64)&v11);
  v8 = sub_1802B43B0(a1, a2, v2, v18);
  if ( v8 >= 0 )
  {
    v17 = nullptr;
    unknown_libname_407(&v9);
    v16 = (__int64 *)unknown_libname_648((__int64)v10);
    v3 = unknown_libname_651((__int64)&v9);
    v20 = *v16;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD, __int64))(v20 + 72))(
           v16,
           0xFFFFFFFFLL,
           0,
           0,
           0,
           v3);
    if ( v8 >= 0 && sub_1802B2780((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v9) )
    {
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v9);
      _CxxFrameHandler_1(v21, 260, v9, v4);
      v21[259] = 0;
      v21[(unsigned int)sub_1802B1810(v21)] = 0;
      v17 = v21;
    }
    ProcAddress = nullptr;
    v7[0] = 0;
    v8 = sub_1802B41A0(v7);
    if ( v8 < 0 )
    {
      v14 = v8;
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v9);
      sub_1802B2490((__int64)v10);
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v11);
      return v14;
    }
    if ( v7[0] == 1 )
    {
      hModule = GetModuleHandleW(L"OLEAUT32.DLL");
      if ( hModule != nullptr )
        ProcAddress = (__int64 (__fastcall *)(__int64, __int64, WCHAR *))GetProcAddress(
                                                                           hModule,
                                                                           "RegisterTypeLibForUser");
    }
    if ( ProcAddress == nullptr )
      ProcAddress = (__int64 (__fastcall *)(__int64, __int64, WCHAR *))RegisterTypeLib;
    v19 = unknown_libname_408((__int64)&v11);
    v6 = unknown_libname_642((__int64)v10);
    v8 = ProcAddress(v6, v19, v17);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v9);
  }
  v13 = v8;
  sub_1802B2490((__int64)v10);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v11);
  return v13;
}
