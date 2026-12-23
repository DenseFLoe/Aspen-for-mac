HRESULT __stdcall sub_10207960(HMODULE hModule, const WCHAR *a2, BSTR *a3, ITypeLib **a4)
{
  const unsigned __int16 *v4; // edi
  _DWORD *v5; // esi
  DWORD ModuleFileNameA; // eax
  HRESULT TypeLib; // ebx
  CHAR v8; // al
  CHAR *v9; // ecx
  char *v10; // ebx
  int v11; // edi
  void *v12; // esp
  CHAR *v13; // ebx
  CHAR *v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  void *v18; // esp
  OLECHAR *v19; // edi
  OLECHAR *v20; // eax
  errno_t v21; // eax
  unsigned int v22; // ebx
  void *v23; // esp
  OLECHAR *v24; // eax
  BSTR v25; // eax
  ITypeLib **v26; // edi
  const WCHAR *v28; // [esp-18h] [ebp-158h]
  void *v29; // [esp-4h] [ebp-144h]
  _BYTE v30[12]; // [esp+0h] [ebp-140h] BYREF
  BSTR *v31; // [esp+Ch] [ebp-134h]
  char *Destination; // [esp+10h] [ebp-130h]
  LPCWCH lpWideCharStr; // [esp+14h] [ebp-12Ch]
  ITypeLib **pptlib; // [esp+18h] [ebp-128h]
  _DWORD *v35; // [esp+1Ch] [ebp-124h] BYREF
  int cbMultiByte; // [esp+20h] [ebp-120h] BYREF
  CHAR Filename[270]; // [esp+24h] [ebp-11Ch] BYREF
  char v38; // [esp+132h] [ebp-Eh] BYREF
  char Source[8]; // [esp+134h] [ebp-Ch] BYREF

  v31 = a3;
  pptlib = a4;
  v4 = a2;
  lpWideCharStr = a2;
  if ( a3 == nullptr || a4 == nullptr )
    return -2147467261;
  *a3 = nullptr;
  v5 = nullptr;
  *a4 = nullptr;
  v35 = nullptr;
  ModuleFileNameA = GetModuleFileNameA(hModule, Filename, 0x104u);
  *(_DWORD *)Source = ModuleFileNameA;
  if ( ModuleFileNameA != 0 )
  {
    if ( ModuleFileNameA == 260 )
    {
      TypeLib = -2147024774;
      goto LABEL_49;
    }
    v8 = Filename[0];
    v9 = Filename;
    v10 = nullptr;
    if ( Filename[0] != 0 )
    {
      do
      {
        if ( v8 == 46 )
        {
          v10 = v9;
        }
        else if ( v8 == 92 )
        {
          v10 = nullptr;
        }
        v9 = CharNextA(v9);
        v8 = *v9;
      }
      while ( *v9 != 0 );
      v4 = lpWideCharStr;
    }
    if ( v10 == nullptr )
      v10 = v9;
    Destination = v10;
    if ( v4 != nullptr )
    {
      cbMultiByte = wcslen(v4) + 1;
      if ( sub_10204080((unsigned int *)&cbMultiByte, cbMultiByte, 2) < 0 )
        goto LABEL_48;
      v11 = cbMultiByte;
      if ( cbMultiByte <= 1024 && sub_10207570(cbMultiByte) != 0 )
      {
        v12 = alloca(v11);
        v13 = v30;
      }
      else
      {
        v14 = (CHAR *)sub_102049C0(&v35, v11);
        v5 = v35;
        v13 = v14;
      }
      if ( v13 == nullptr )
        goto LABEL_48;
      v28 = lpWideCharStr;
      *v13 = 0;
      if ( WideCharToMultiByte(3u, 0, v28, -1, v13, v11, nullptr, nullptr) == 0 )
        goto LABEL_48;
      v15 = strlen(v13);
      v16 = v15 + *(_DWORD *)Source;
      if ( v15 + *(_DWORD *)Source < *(_DWORD *)Source || v16 < v15 || v16 >= 0x10E )
        goto LABEL_37;
      sub_102082C0(&Filename[*(_DWORD *)Source], 270 - *(_DWORD *)Source, v13);
    }
    cbMultiByte = strlen(Filename) + 1;
    if ( sub_10204080((unsigned int *)&cbMultiByte, cbMultiByte, 2) >= 0 )
    {
      v17 = cbMultiByte;
      if ( cbMultiByte <= 1024 && sub_10207570(cbMultiByte) != 0 )
      {
        v18 = alloca(v17);
        v19 = (OLECHAR *)v30;
      }
      else
      {
        v20 = (OLECHAR *)sub_102049C0(&v35, v17);
        v5 = v35;
        v19 = v20;
      }
      if ( v19 != nullptr )
      {
        *v19 = 0;
        if ( MultiByteToWideChar(3u, 0, Filename, -1, v19, v17 >> 1) != 0 )
        {
          TypeLib = LoadTypeLib(v19, pptlib);
          if ( TypeLib >= 0 )
            goto LABEL_46;
          strcpy(Source, ".tlb");
          if ( (unsigned int)(Destination - Filename + 5) > 0x104 )
          {
LABEL_37:
            TypeLib = -2147467259;
            goto LABEL_49;
          }
          v21 = strcpy_s(Destination, &v38 - Destination, Source);
          sub_10204AD0(v21);
          cbMultiByte = strlen(Filename) + 1;
          if ( sub_10204080((unsigned int *)&cbMultiByte, cbMultiByte, 2) >= 0 )
          {
            v22 = cbMultiByte;
            if ( cbMultiByte <= 1024 && sub_10207570(cbMultiByte) != 0 )
            {
              v23 = alloca(v22);
              v19 = (OLECHAR *)v30;
            }
            else
            {
              v24 = (OLECHAR *)sub_102049C0(&v35, v22);
              v5 = v35;
              v19 = v24;
            }
            if ( v19 != nullptr )
            {
              *v19 = 0;
              if ( MultiByteToWideChar(3u, 0, Filename, -1, v19, v22 >> 1) != 0 )
              {
                TypeLib = LoadTypeLib(v19, pptlib);
                if ( TypeLib < 0 )
                  goto LABEL_49;
LABEL_46:
                v25 = SysAllocString(v19);
                *v31 = v25;
                if ( v25 == nullptr )
                {
                  v26 = pptlib;
                  TypeLib = -2147024882;
                  (*pptlib)->lpVtbl->Release(*pptlib);
                  *v26 = nullptr;
                }
                goto LABEL_49;
              }
            }
          }
        }
      }
    }
LABEL_48:
    TypeLib = -2147024882;
    goto LABEL_49;
  }
  TypeLib = sub_10204B70();
LABEL_49:
  while ( v5 != nullptr )
  {
    v29 = v5;
    v5 = (_DWORD *)*v5;
    free(v29);
  }
  return TypeLib;
}
