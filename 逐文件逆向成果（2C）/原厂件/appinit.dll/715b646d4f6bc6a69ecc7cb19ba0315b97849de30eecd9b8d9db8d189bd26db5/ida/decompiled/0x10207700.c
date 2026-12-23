int __userpurge sub_10207700@<eax>(int a1@<ebx>, int a2@<edi>, int a3, int a4, _DWORD *a5)
{
  int v5; // esi
  int result; // eax
  int *v7; // ebx
  _DWORD *v8; // ecx
  int v9; // edi
  GUID *v10; // edx
  unsigned int v11; // esi
  bool v12; // cf
  int v13; // eax
  int v14; // eax
  OLECHAR *v15; // esi
  void (__stdcall *v16)(BSTR); // ebx
  rsize_t v17; // eax
  errno_t v18; // eax
  WCHAR *v19; // ebx
  WCHAR *v20; // edi
  LPWSTR v21; // eax
  int v22; // ecx
  unsigned int v23; // ebx
  HMODULE ModuleHandleW; // eax
  int (__stdcall *ProcAddress)(int); // eax
  int v28; // [esp+4h] [ebp-218h]
  int v29; // [esp+4h] [ebp-218h]
  int v30; // [esp+8h] [ebp-214h] BYREF
  BSTR pbstr; // [esp+Ch] [ebp-210h] BYREF
  WCHAR sz[260]; // [esp+10h] [ebp-20Ch] BYREF

  v5 = a3;
  v30 = a3;
  if ( a3 == 0 )
    return -2147024809;
  v7 = *(int **)(a3 + 8);
  result = 0;
  v28 = 0;
  if ( (unsigned int)v7 >= *(_DWORD *)(a3 + 12) )
    goto LABEL_18;
  v8 = a5;
  do
  {
    v9 = *v7;
    if ( *v7 != 0 )
    {
      if ( v8 != nullptr )
      {
        v10 = *(GUID **)v9;
        v11 = 12;
        while ( *v8 == v10->Data1 )
        {
          ++v8;
          v10 = (GUID *)((char *)v10 + 4);
          v12 = v11 < 4;
          v11 -= 4;
          if ( v12 )
          {
            v5 = v30;
            goto LABEL_11;
          }
        }
        result = v28;
        v5 = v30;
      }
      else
      {
LABEL_11:
        result = (*(int (__stdcall **)(int))(v9 + 4))(1);
        if ( result < 0 )
          return result;
        v13 = (*(int (**)(void))(v9 + 24))();
        result = sub_10207D40(*(GUID **)v9, v13, 1);
        v28 = result;
        if ( result < 0 )
          return result;
      }
      v8 = a5;
    }
    ++v7;
  }
  while ( (unsigned int)v7 < *(_DWORD *)(v5 + 12) );
  if ( result >= 0 )
  {
LABEL_18:
    if ( a4 != 0 )
    {
      pbstr = nullptr;
      v30 = 0;
      v14 = sub_10207960(*(HMODULE *)(v5 + 4), 0, (int)&pbstr, (int)&v30);
      v15 = pbstr;
      v16 = SysFreeString;
      v29 = v14;
      if ( v14 >= 0 )
      {
        pbstr = nullptr;
        if ( (*(int (__stdcall **)(int, int, _DWORD, _DWORD, _DWORD, BSTR *, int, int))(*(_DWORD *)v30 + 36))(
               v30,
               -1,
               0,
               0,
               0,
               &pbstr,
               a2,
               a1) >= 0
          && pbstr != nullptr )
        {
          v17 = SysStringLen(pbstr);
          v18 = wcsncpy_s(sz, 0x104u, pbstr, v17);
          sub_10204AD0(v18);
          v19 = sz;
          sz[259] = 0;
          v20 = sz;
          if ( sz[0] != 0 )
          {
            do
            {
              v21 = CharNextW(v20);
              v22 = *v20;
              if ( v22 == 92 || v22 == 47 || v22 == 58 )
                v19 = v21;
              v20 = v21;
            }
            while ( *v21 != 0 );
          }
          v23 = v19 - sz;
          if ( v23 >= 260 )
            __report_rangecheckfailure();
          sz[v23] = 0;
          v16 = SysFreeString;
        }
        if ( byte_1040F860 != 1
          || (ModuleHandleW = GetModuleHandleW(L"OLEAUT32.DLL")) == nullptr
          || (ProcAddress = (int (__stdcall *)(int))GetProcAddress(ModuleHandleW, "RegisterTypeLibForUser")) == nullptr )
        {
          ProcAddress = (int (__stdcall *)(int))RegisterTypeLib;
        }
        v29 = ProcAddress(v30);
        v16(pbstr);
      }
      if ( v30 != 0 )
        (*(void (__stdcall **)(int))(*(_DWORD *)v30 + 8))(v30);
      v16(v15);
      return v29;
    }
  }
  return result;
}
