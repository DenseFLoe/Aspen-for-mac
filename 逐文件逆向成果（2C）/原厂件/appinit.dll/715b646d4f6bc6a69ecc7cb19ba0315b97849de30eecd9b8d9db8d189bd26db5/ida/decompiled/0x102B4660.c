void __cdecl common_assert_to_message_box_build_string<wchar_t>(
        wchar_t *const Destination,
        rsize_t SizeInWords,
        wchar_t *a3,
        wchar_t *a4,
        unsigned int a5,
        LPCWSTR lpModuleName)
{
  rsize_t v6; // edi
  BOOL ModuleHandle; // eax
  WCHAR *v8; // ebx
  WCHAR *v9; // ecx
  __int16 v10; // ax
  int v11; // ecx
  int v12; // eax
  wchar_t *v13; // edx
  wchar_t *v14; // ecx
  __int16 v15; // ax
  wchar_t *v16; // ebx
  __int16 v17; // ax
  unsigned int v18; // ebx
  unsigned int v19; // ecx
  wchar_t v20; // ax
  wchar_t *v21; // edi
  wchar_t v22; // dx
  bool v23; // cf
  const wchar_t *v24; // eax
  unsigned int v25; // ecx
  wchar_t *v26; // edx
  __int16 v27; // ax
  unsigned int v28; // edx
  wchar_t *v29; // ecx
  __int16 v30; // ax
  wchar_t *v31; // [esp-4h] [ebp-238h]
  unsigned int v32; // [esp+Ch] [ebp-228h]
  wchar_t *v33; // [esp+10h] [ebp-224h]
  HMODULE phModule; // [esp+14h] [ebp-220h] BYREF
  int v35; // [esp+18h] [ebp-21Ch]
  int v36; // [esp+1Ch] [ebp-218h]
  wchar_t *Source; // [esp+20h] [ebp-214h]
  WCHAR Filename[262]; // [esp+24h] [ebp-210h] BYREF

  v6 = SizeInWords;
  v33 = a3;
  Source = a4;
  v36 = 0;
  if ( wcscpy_s(Destination, SizeInWords, L"Assertion failed!") != 0 )
    goto LABEL_61;
  if ( wcscat_s(Destination, SizeInWords, L"\n\n") != 0 )
    goto LABEL_61;
  if ( wcscat_s(Destination, SizeInWords, L"Program: ") != 0 )
    goto LABEL_61;
  memset(Filename, 0, 0x20Au);
  phModule = nullptr;
  ModuleHandle = GetModuleHandleExW(6u, lpModuleName, &phModule);
  phModule = ModuleHandle ? phModule : nullptr;
  if ( GetModuleFileNameW(phModule, Filename, 0x105u) == 0 && wcscpy_s(Filename, 0x105u, L"<program name unknown>") != 0 )
    goto LABEL_61;
  v8 = Filename;
  v9 = Filename;
  do
    v10 = *v9++;
  while ( v10 != (_WORD)v36 );
  v11 = v9 - &Filename[1];
  if ( (unsigned int)(v11 + 11) > 0x40 )
  {
    v12 = 2 * v11 - 106;
    v8 = (WCHAR *)((char *)Filename + v12);
    if ( memcpy_s((char *)Filename + v12, 522 - v12, L"...", 6u) != 0 )
      goto LABEL_61;
  }
  if ( wcscat_s(Destination, SizeInWords, v8) != 0
    || wcscat_s(Destination, SizeInWords, L"\n") != 0
    || wcscat_s(Destination, SizeInWords, L"File: ") != 0 )
  {
    goto LABEL_61;
  }
  v13 = Source;
  v14 = Source;
  do
    v15 = *v14++;
  while ( v15 != (_WORD)v36 );
  if ( (unsigned int)(v14 - (Source + 1) + 8) > 0x40 )
  {
    v16 = Source;
    do
      v17 = *v16++;
    while ( v17 != (_WORD)v36 );
    v35 = 92;
    v18 = v16 - (Source + 1);
    v19 = 1;
    v20 = Source[v18 - 1];
    if ( v20 != 92 )
    {
      v32 = Source[v18 - 1];
      v21 = &Source[v18 - 1];
      v22 = v20;
      do
      {
        if ( v22 == 47 )
          break;
        if ( v19 >= v18 )
          break;
        --v21;
        ++v19;
        v22 = *v21;
      }
      while ( *v21 != (_WORD)v35 );
      v6 = SizeInWords;
      v13 = Source;
    }
    v35 = v18 - v19;
    v23 = v18 - v19 < 0x26;
    if ( v18 - v19 > 0x26 )
    {
      if ( v19 < 0x12 )
      {
        if ( wcsncat_s(Destination, v6, v13, 53 - v19) != 0 || wcscat_s(Destination, v6, L"...") != 0 )
          goto LABEL_61;
        v24 = &Source[v35];
LABEL_34:
        v31 = (wchar_t *)v24;
        goto LABEL_35;
      }
      v23 = v18 - v19 < 0x26;
    }
    if ( v23 )
    {
      v32 = v19 >> 1;
      if ( wcsncat_s(Destination, v6, v13, 53 - (v19 >> 1)) != 0 || wcscat_s(Destination, v6, L"...") != 0 )
        goto LABEL_61;
      v24 = &Source[v18 - v32];
    }
    else
    {
      if ( wcsncat_s(Destination, v6, v13, 0x23u) != 0
        || wcscat_s(Destination, v6, L"...") != 0
        || wcsncat_s(Destination, v6, &Source[v35], 8u) != 0
        || wcscat_s(Destination, v6, L"...") != 0 )
      {
        goto LABEL_61;
      }
      v24 = &Source[v18 - 7];
    }
    goto LABEL_34;
  }
  v31 = Source;
LABEL_35:
  if ( wcscat_s(Destination, v6, v31) != 0 )
    goto LABEL_61;
  if ( wcscat_s(Destination, v6, L"\n") != 0 )
    goto LABEL_61;
  if ( wcscat_s(Destination, v6, L"Line: ") != 0 )
    goto LABEL_61;
  v25 = wcslen(Destination);
  v26 = Destination;
  do
    v27 = *v26++;
  while ( v27 != (_WORD)v36 );
  if ( _itow_s(a5, &Destination[v26 - (Destination + 1)], v6 - v25, 0xAu) != 0
    || wcscat_s(Destination, v6, L"\n\n") != 0
    || wcscat_s(Destination, v6, L"Expression: ") != 0 )
  {
    goto LABEL_61;
  }
  v28 = wcslen(Destination) + 176;
  v29 = v33;
  do
    v30 = *v29++;
  while ( v30 != (_WORD)v36 );
  if ( v29 - (v33 + 1) + v28 <= v6 )
  {
    v31 = v33;
  }
  else
  {
    if ( wcsncat_s(Destination, v6, v33, v6 - v28 - 3) != 0 )
      goto LABEL_61;
    v31 = (wchar_t *)L"...";
  }
  if ( wcscat_s(Destination, v6, v31) != 0
    || wcscat_s(Destination, v6, L"\n\n") != 0
    || wcscat_s(
         Destination,
         v6,
         L"For information on how your program can cause an assertion\n"
          "failure, see the Visual C++ documentation on asserts") != 0
    || wcscat_s(Destination, v6, L"\n\n") != 0
    || wcscat_s(Destination, v6, L"(Press Retry to debug the application - JIT must be enabled)") != 0 )
  {
LABEL_61:
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
}
