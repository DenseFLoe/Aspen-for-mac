int __stdcall sub_10208130(int a1)
{
  void (__stdcall *v1)(LCID); // ebx
  LCID ThreadLocale; // edi
  int v3; // esi
  int *v4; // edi
  int *v5; // eax
  int v6; // ebx
  _DWORD *v7; // eax
  HMODULE ModuleHandleW; // eax
  void *ProcAddress; // edx
  const WCHAR *v11[4]; // [esp+Ch] [ebp-1Ch] BYREF
  LCID v12; // [esp+1Ch] [ebp-Ch]
  BSTR bstrString; // [esp+20h] [ebp-8h] BYREF
  int v14; // [esp+24h] [ebp-4h] BYREF

  v1 = (void (__stdcall *)(LCID))SetThreadLocale;
  ThreadLocale = GetThreadLocale();
  v12 = ThreadLocale;
  SetThreadLocale(0x800u);
  if ( dword_1040F868 == nullptr || (v3 = dword_1040F868()) >= 0 )
  {
    v4 = (int *)off_103D70E4;
    v3 = 0;
    v5 = (int *)off_103D70E8;
    if ( off_103D70E4 >= (_UNKNOWN ***)off_103D70E8 )
      goto LABEL_10;
    do
    {
      v6 = *v4;
      if ( *v4 != 0 )
      {
        v7 = (_DWORD *)(*(int (**)(void))(v6 + 24))();
        v3 = sub_10207D40(*(GUID **)v6, v7, 0);
        if ( v3 < 0 )
          goto LABEL_21;
        v3 = (*(int (__stdcall **)(_DWORD))(v6 + 4))(0);
        if ( v3 < 0 )
          goto LABEL_21;
        v5 = (int *)off_103D70E8;
      }
      ++v4;
    }
    while ( v4 < v5 );
    if ( v3 >= 0 )
    {
LABEL_10:
      if ( a1 != 0 )
      {
        bstrString = nullptr;
        a1 = 0;
        v3 = sub_10207960(off_103D70E0, nullptr, &bstrString, (ITypeLib **)&a1);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__stdcall **)(int, int *))(*(_DWORD *)a1 + 28))(a1, &v14);
          if ( v3 >= 0 )
          {
            if ( byte_1040F860 != 1
              || (ModuleHandleW = GetModuleHandleW(L"OLEAUT32.DLL")) == nullptr
              || (ProcAddress = GetProcAddress(ModuleHandleW, "UnRegisterTypeLibForUser")) == nullptr )
            {
              ProcAddress = UnRegisterTypeLib;
            }
            v3 = ((int (__stdcall *)(int, _DWORD, _DWORD, _DWORD, _DWORD))ProcAddress)(
                   v14,
                   *(unsigned __int16 *)(v14 + 24),
                   *(unsigned __int16 *)(v14 + 26),
                   *(_DWORD *)(v14 + 16),
                   *(_DWORD *)(v14 + 20));
            (*(void (__stdcall **)(int, int))(*(_DWORD *)a1 + 48))(a1, v14);
          }
        }
        if ( a1 != 0 )
          (*(void (__stdcall **)(int))(*(_DWORD *)a1 + 8))(a1);
        SysFreeString(bstrString);
      }
    }
LABEL_21:
    v1 = (void (__stdcall *)(LCID))SetThreadLocale;
    ThreadLocale = v12;
    if ( v3 >= 0 )
    {
      v11[0] = L"APPID";
      v11[1] = L"{E9559030-E8B0-46E1-9447-6EA8CC1B0294}";
      v11[2] = nullptr;
      v11[3] = nullptr;
      v3 = sub_10206FB0(dword_1040F83C, 0x65u, 0, v11);
    }
  }
  v1(ThreadLocale);
  return v3;
}
