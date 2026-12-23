__int64 __fastcall sub_1802B51F0(HMODULE a1, wchar_t *a2)
{
  BSTR *v2; // rax
  _BYTE v4[4]; // [rsp+30h] [rbp-58h] BYREF
  int v5; // [rsp+34h] [rbp-54h]
  __int64 v6; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-48h] BYREF
  void *ProcAddress; // [rsp+48h] [rbp-40h]
  BSTR v9; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+58h] [rbp-30h]
  unsigned int v11; // [rsp+5Ch] [rbp-2Ch]
  __int64 v12; // [rsp+60h] [rbp-28h]
  __int64 v13; // [rsp+68h] [rbp-20h]
  HMODULE hModule; // [rsp+70h] [rbp-18h]
  ITypeLib **v15; // [rsp+78h] [rbp-10h]

  unknown_libname_407(&v9);
  sub_1802B1E00((__int64)v7);
  v15 = (ITypeLib **)unknown_libname_650((__int64)v7);
  v2 = (BSTR *)unknown_libname_651((__int64)&v9);
  v5 = sub_1802B43B0(a1, a2, v2, v15);
  if ( v5 >= 0 )
  {
    v12 = unknown_libname_648((__int64)v7);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, &v6);
    if ( v5 >= 0 )
    {
      ProcAddress = nullptr;
      v4[0] = 0;
      v5 = sub_1802B41A0(v4);
      if ( v5 < 0 )
      {
        v11 = v5;
        sub_1802B2490((__int64)v7);
        Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v9);
        return v11;
      }
      if ( v4[0] == 1 )
      {
        hModule = GetModuleHandleW(L"OLEAUT32.DLL");
        if ( hModule != nullptr )
          ProcAddress = GetProcAddress(hModule, "UnRegisterTypeLibForUser");
      }
      if ( ProcAddress == nullptr )
        ProcAddress = UnRegisterTypeLib;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))ProcAddress)(
             v6,
             *(unsigned __int16 *)(v6 + 24),
             *(unsigned __int16 *)(v6 + 26),
             *(unsigned int *)(v6 + 16),
             *(_DWORD *)(v6 + 20));
      v13 = unknown_libname_648((__int64)v7);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 96LL))(v13, v6);
    }
  }
  v10 = v5;
  sub_1802B2490((__int64)v7);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v9);
  return v10;
}
