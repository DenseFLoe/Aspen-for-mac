int *__fastcall sub_101F5C20(int *a1, _DWORD *a2, int a3, int a4)
{
  int v5; // ecx
  int ActivationFactory; // edi
  HMODULE Library; // eax
  FARPROC CoIncrementMTAUsage; // eax
  int v10; // esi
  int v11; // ecx
  LPCWSTR *v12; // edx
  char *v13; // eax
  unsigned int v14; // eax
  LPCWSTR *v15; // ecx
  const WCHAR *v16; // eax
  HMODULE v17; // esi
  unsigned int v18; // ecx
  LPCWSTR *v19; // eax
  FARPROC DllGetActivationFactory; // eax
  int v21; // eax
  bool v22; // zf
  int *v23; // esi
  _BYTE v26[4]; // [esp+24h] [ebp-34h] BYREF
  LPCWSTR lpLibFileName[4]; // [esp+28h] [ebp-30h] BYREF
  unsigned int v28; // [esp+38h] [ebp-20h]
  unsigned int v29; // [esp+3Ch] [ebp-1Ch]
  IErrorInfo *pperrinfo; // [esp+40h] [ebp-18h] BYREF
  int (__stdcall ***v31)(_DWORD, int, int); // [esp+44h] [ebp-14h] BYREF
  int v32; // [esp+54h] [ebp-4h]

  v5 = *a2;
  if ( dword_1053F368 != nullptr )
  {
    *a1 = dword_1053F368(v5, a3, a4);
    return a1;
  }
  ActivationFactory = RoGetActivationFactory(v5, a3, a4);
  if ( ActivationFactory == -2147221008 )
  {
    Library = LoadLibraryExW(L"combase.dll", nullptr, 0x1000u);
    CoIncrementMTAUsage = GetProcAddress(Library, "CoIncrementMTAUsage");
    if ( CoIncrementMTAUsage == nullptr )
    {
      *a1 = -2147221008;
      return a1;
    }
    ((void (__stdcall *)(_BYTE *))CoIncrementMTAUsage)(v26);
    v10 = (int)a2;
    ActivationFactory = RoGetActivationFactory(*a2, a3, a4);
  }
  else
  {
    v10 = (int)a2;
  }
  if ( ActivationFactory == 0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = nullptr;
  GetErrorInfo(0, &pperrinfo);
  sub_101F65D0(lpLibFileName, v10, v11);
  while ( 1 )
  {
    do
    {
      v12 = lpLibFileName;
      if ( v29 >= 8 )
        v12 = (LPCWSTR *)lpLibFileName[0];
      if ( v28 == 0 )
        goto LABEL_39;
      v13 = (char *)v12 + 2 * v28 - 2;
      if ( *(_WORD *)v13 != 46 )
      {
        while ( v13 != (char *)v12 )
        {
          v13 -= 2;
          if ( *(_WORD *)v13 == 46 )
            goto LABEL_17;
        }
LABEL_39:
        SetErrorInfo(0, pperrinfo);
        v23 = a1;
        *a1 = ActivationFactory;
        goto LABEL_40;
      }
LABEL_17:
      v14 = (v13 - (char *)v12) >> 1;
      if ( v14 == -1 )
        goto LABEL_39;
      v15 = lpLibFileName;
      if ( v14 > v28 )
      {
        sub_101F62D0(lpLibFileName, v14 - v28, 0);
      }
      else
      {
        v28 = v14;
        if ( v29 >= 8 )
          v15 = (LPCWSTR *)lpLibFileName[0];
        *((_WORD *)v15 + v14) = 0;
      }
      sub_101F6460(lpLibFileName, (int)L".dll", 4);
      v16 = (const WCHAR *)lpLibFileName;
      if ( v29 >= 8 )
        v16 = lpLibFileName[0];
      v17 = LoadLibraryExW(v16, nullptr, 0x1000u);
      v18 = v28 - 4;
      if ( v28 < 4 )
      {
        sub_101F62D0(lpLibFileName, -4, 0);
      }
      else
      {
        v19 = lpLibFileName;
        v28 -= 4;
        if ( v29 >= 8 )
          v19 = (LPCWSTR *)lpLibFileName[0];
        *((_WORD *)v19 + v18) = 0;
      }
    }
    while ( v17 == nullptr );
    DllGetActivationFactory = GetProcAddress(v17, "DllGetActivationFactory");
    if ( DllGetActivationFactory != nullptr )
      break;
LABEL_36:
    FreeLibrary(v17);
  }
  v31 = nullptr;
  if ( ((int (__stdcall *)(_DWORD, int (__stdcall ****)(_DWORD, int, int)))DllGetActivationFactory)(*a2, &v31) != 0
    || (v32 = 0, v21 = (**v31)(v31, a3, a4), v32 = -1, v21 != 0) )
  {
    if ( v31 != nullptr )
      sub_101F2080((int *)&v31);
    goto LABEL_36;
  }
  v22 = v31 == nullptr;
  v23 = a1;
  *a1 = 0;
  if ( !v22 )
    sub_101F2080((int *)&v31);
LABEL_40:
  sub_101F4D90(lpLibFileName);
  if ( pperrinfo != nullptr )
    sub_101F2080((int *)&pperrinfo);
  return v23;
}
