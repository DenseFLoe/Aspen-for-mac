int *__fastcall sub_101F5E80(int *a1, _DWORD *a2, int a3, int *a4)
{
  int ActivationFactory; // edi
  HMODULE Library; // eax
  FARPROC CoIncrementMTAUsage; // eax
  int v8; // esi
  int v9; // ecx
  LPCWSTR *v10; // edx
  char *v11; // eax
  int v12; // eax
  const WCHAR *v13; // eax
  HMODULE v14; // esi
  FARPROC DllGetActivationFactory; // eax
  int v16; // eax
  int v18; // [esp-Ch] [ebp-58h]
  _BYTE v20[4]; // [esp+18h] [ebp-34h] BYREF
  LPCWSTR lpLibFileName[4]; // [esp+1Ch] [ebp-30h] BYREF
  int v22; // [esp+2Ch] [ebp-20h]
  unsigned int v23; // [esp+30h] [ebp-1Ch]
  int v24; // [esp+34h] [ebp-18h] BYREF
  IErrorInfo *pperrinfo; // [esp+38h] [ebp-14h] BYREF

  v18 = *a2;
  if ( dword_1053F368 != nullptr )
  {
    *a1 = dword_1053F368(v18, a3, a4);
  }
  else
  {
    ActivationFactory = RoGetActivationFactory(v18, a3, a4);
    if ( ActivationFactory == -2147221008 )
    {
      Library = LoadLibraryExW(L"combase.dll", nullptr, 0x1000u);
      CoIncrementMTAUsage = GetProcAddress(Library, "CoIncrementMTAUsage");
      if ( CoIncrementMTAUsage == nullptr )
      {
        *a1 = -2147221008;
        return a1;
      }
      ((void (__stdcall *)(_BYTE *))CoIncrementMTAUsage)(v20);
      v8 = (int)a2;
      ActivationFactory = RoGetActivationFactory(*a2, a3, a4);
    }
    else
    {
      v8 = (int)a2;
    }
    if ( ActivationFactory != 0 )
    {
      pperrinfo = nullptr;
      GetErrorInfo(0, &pperrinfo);
      sub_101F65D0(lpLibFileName, v8, v9);
      while ( 1 )
      {
        v10 = lpLibFileName;
        if ( v23 >= 8 )
          v10 = (LPCWSTR *)lpLibFileName[0];
        if ( v22 == 0 )
          break;
        v11 = (char *)v10 + 2 * v22 - 2;
        if ( *(_WORD *)v11 != 46 )
        {
          while ( v11 != (char *)v10 )
          {
            v11 -= 2;
            if ( *(_WORD *)v11 == 46 )
              goto LABEL_17;
          }
          break;
        }
LABEL_17:
        v12 = (v11 - (char *)v10) >> 1;
        if ( v12 == -1 )
          break;
        sub_101F6290(v12, 0);
        sub_101F6460(lpLibFileName, (int)L".dll", 4);
        v13 = (const WCHAR *)lpLibFileName;
        if ( v23 >= 8 )
          v13 = lpLibFileName[0];
        v14 = LoadLibraryExW(v13, nullptr, 0x1000u);
        sub_101F6290(v22 - 4, 0);
        if ( v14 != nullptr )
        {
          DllGetActivationFactory = GetProcAddress(v14, "DllGetActivationFactory");
          if ( DllGetActivationFactory != nullptr )
          {
            v24 = 0;
            if ( ((int (__stdcall *)(_DWORD, int *))DllGetActivationFactory)(*a2, &v24) == 0 )
            {
              v16 = v24;
              v24 = 0;
              *a4 = v16;
              *a1 = 0;
              goto LABEL_29;
            }
            if ( v24 != 0 )
              sub_101F2080(&v24);
          }
          FreeLibrary(v14);
        }
      }
      SetErrorInfo(0, pperrinfo);
      *a1 = ActivationFactory;
LABEL_29:
      sub_101F4D90(lpLibFileName);
      if ( pperrinfo != nullptr )
        sub_101F2080((int *)&pperrinfo);
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
