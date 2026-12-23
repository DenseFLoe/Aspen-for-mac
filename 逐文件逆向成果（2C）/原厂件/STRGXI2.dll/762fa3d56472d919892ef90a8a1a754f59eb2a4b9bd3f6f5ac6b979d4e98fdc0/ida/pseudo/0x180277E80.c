__int64 __fastcall sub_180277E80(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  void *v4; // rsp
  __int64 v5; // rdx
  void *v6; // rsp
  int v7; // [rsp+20h] [rbp+0h] BYREF
  unsigned int k; // [rsp+24h] [rbp+4h]
  unsigned int m; // [rsp+28h] [rbp+8h]
  unsigned int n; // [rsp+2Ch] [rbp+Ch]
  unsigned int v11; // [rsp+30h] [rbp+10h]
  unsigned int i; // [rsp+34h] [rbp+14h]
  unsigned int j; // [rsp+38h] [rbp+18h]
  unsigned int ii; // [rsp+3Ch] [rbp+1Ch]
  FILE *Stream; // [rsp+40h] [rbp+20h] BYREF
  int v16; // [rsp+48h] [rbp+28h]
  wchar_t *String; // [rsp+50h] [rbp+30h]
  unsigned int v18; // [rsp+58h] [rbp+38h]
  unsigned int v19; // [rsp+5Ch] [rbp+3Ch]
  UINT v20; // [rsp+60h] [rbp+40h]
  char *v21; // [rsp+68h] [rbp+48h]
  _WORD Buffer[4]; // [rsp+7Ch] [rbp+5Ch] BYREF
  unsigned int v23; // [rsp+84h] [rbp+64h]
  errno_t v24; // [rsp+88h] [rbp+68h]
  unsigned int v25; // [rsp+8Ch] [rbp+6Ch]
  int v26; // [rsp+9Ch] [rbp+7Ch]
  char *Str; // [rsp+A0h] [rbp+80h]
  unsigned int v28; // [rsp+A8h] [rbp+88h]
  CHAR *v29; // [rsp+B8h] [rbp+98h]
  CHAR *v30; // [rsp+C0h] [rbp+A0h]
  char *v31; // [rsp+C8h] [rbp+A8h]
  char *v32; // [rsp+D0h] [rbp+B0h]
  _BYTE *v33; // [rsp+D8h] [rbp+B8h]
  _BYTE *v34; // [rsp+E0h] [rbp+C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+E8h] [rbp+C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+F0h] [rbp+D0h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v37; // [rsp+F8h] [rbp+D8h]
  _BYTE *v38; // [rsp+100h] [rbp+E0h]
  unsigned __int64 v39; // [rsp+108h] [rbp+E8h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v40; // [rsp+110h] [rbp+F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+118h] [rbp+F8h]
  _BYTE *v42; // [rsp+120h] [rbp+100h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v43; // [rsp+128h] [rbp+108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+130h] [rbp+110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+138h] [rbp+118h]
  _BYTE *v46; // [rsp+140h] [rbp+120h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v47; // [rsp+148h] [rbp+128h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v48; // [rsp+150h] [rbp+130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+158h] [rbp+138h]
  _BYTE *v50; // [rsp+160h] [rbp+140h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v51; // [rsp+168h] [rbp+148h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v52; // [rsp+170h] [rbp+150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+178h] [rbp+158h]
  _BYTE *v54; // [rsp+180h] [rbp+160h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v55; // [rsp+188h] [rbp+168h]
  unsigned __int64 v56; // [rsp+190h] [rbp+170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+198h] [rbp+178h]
  _BYTE *v58; // [rsp+1A0h] [rbp+180h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v59; // [rsp+1A8h] [rbp+188h]
  _BYTE *v60; // [rsp+1B0h] [rbp+190h]
  _BYTE *v61; // [rsp+1B8h] [rbp+198h]
  _BYTE *v62; // [rsp+1C0h] [rbp+1A0h]
  _BYTE *v63; // [rsp+1C8h] [rbp+1A8h]
  _BYTE *v64; // [rsp+1D0h] [rbp+1B0h]
  _BYTE *v65; // [rsp+1D8h] [rbp+1B8h]
  _BYTE *v66; // [rsp+1E0h] [rbp+1C0h]
  _BYTE *v67; // [rsp+1E8h] [rbp+1C8h]
  _BYTE *v68; // [rsp+1F0h] [rbp+1D0h]
  __int64 v69; // [rsp+1F8h] [rbp+1D8h]
  _BYTE v70[8]; // [rsp+200h] [rbp+1E0h] BYREF
  _BYTE v71[8]; // [rsp+208h] [rbp+1E8h] BYREF
  unsigned int v72; // [rsp+210h] [rbp+1F0h] BYREF
  _DWORD v73[9]; // [rsp+214h] [rbp+1F4h] BYREF
  char Source[40]; // [rsp+238h] [rbp+218h] BYREF
  _BYTE v75[8]; // [rsp+260h] [rbp+240h] BYREF
  _BYTE v76[8]; // [rsp+268h] [rbp+248h] BYREF
  _BYTE v77[8]; // [rsp+270h] [rbp+250h] BYREF
  _BYTE v78[8]; // [rsp+278h] [rbp+258h] BYREF
  _BYTE v79[8]; // [rsp+280h] [rbp+260h] BYREF
  _BYTE v80[8]; // [rsp+288h] [rbp+268h] BYREF
  _BYTE v81[16]; // [rsp+290h] [rbp+270h] BYREF
  unsigned int v82; // [rsp+2A0h] [rbp+280h] BYREF
  _DWORD v83[9]; // [rsp+2A4h] [rbp+284h] BYREF
  char Destination[32]; // [rsp+2C8h] [rbp+2A8h] BYREF
  _BYTE v85[264]; // [rsp+2E8h] [rbp+2C8h] BYREF
  _BYTE v86[32]; // [rsp+3F0h] [rbp+3D0h] BYREF
  _BYTE v87[32]; // [rsp+410h] [rbp+3F0h] BYREF
  _BYTE v88[32]; // [rsp+430h] [rbp+410h] BYREF
  _BYTE v89[32]; // [rsp+450h] [rbp+430h] BYREF
  _BYTE v90[32]; // [rsp+470h] [rbp+450h] BYREF
  _BYTE v91[32]; // [rsp+490h] [rbp+470h] BYREF
  _BYTE v92[32]; // [rsp+4B0h] [rbp+490h] BYREF
  _BYTE v93[32]; // [rsp+4D0h] [rbp+4B0h] BYREF

  v69 = -2;
  v18 = 0;
  try
  {
    *(_BYTE *)(a1 + 96) = 0;
    sub_1802774A0(a1, (_DWORD *)(a1 + 48), dword_180474CE8);
    *(_DWORD *)(a1 + 100) = 0;
    sub_180277560((BSTR *)(a1 + 104));
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)(a1 + 16));
  }
  catch ( ... )
  {
    *(_DWORD *)(a1 + 100) = -2147418113;
    v18 = 0x8000FFFF;
    sub_180274BD0((BSTR *)(a1 + 104), L"Unexpected failure in AtLicenseStatusFile::ReadFile");
    return v18;
  }
  if ( v1 == 0 )
  {
    v62 = v86;
    v35 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
            "ATLicenseStatusFile ReadFile:Application name must be defined");
    sub_1802E9DE0(v35);
    v54 = v81;
    v37 = sub_180274550(
            (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v81,
            L"Application name must be defined");
    return (unsigned int)sub_180278A20(a1, 2147942487LL, v37);
  }
  v20 = sub_180279440();
  String = (wchar_t *)unknown_libname_408(a1 + 16);
  if ( String != nullptr )
  {
    v7 = wcslen(String) + 1;
    if ( v7 <= 0x3FFFFFFF )
    {
      v56 = 2LL * v7;
      v3 = v56 + 15;
      if ( v56 + 15 <= v56 )
        v3 = 0xFFFFFFFFFFFFFF0LL;
      v4 = alloca(v3 & 0xFFFFFFFFFFFFFFF0uLL);
      v29 = sub_180277220((CHAR *)&v7, String, v56, v20);
    }
    else
    {
      v29 = nullptr;
    }
    v31 = v29;
  }
  else
  {
    v31 = nullptr;
  }
  Str = v31;
  String = (wchar_t *)unknown_libname_408(a1 + 24);
  if ( String != nullptr )
  {
    v7 = wcslen(String) + 1;
    if ( v7 <= 0x3FFFFFFF )
    {
      v39 = 2LL * v7;
      v5 = v39 + 15;
      if ( v39 + 15 <= v39 )
        v5 = 0xFFFFFFFFFFFFFF0LL;
      v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
      v30 = sub_180277220((CHAR *)&v7, String, v39, v20);
    }
    else
    {
      v30 = nullptr;
    }
    v32 = v30;
  }
  else
  {
    v32 = nullptr;
  }
  v21 = v32;
  Stream = nullptr;
  v24 = wfopen_s(&Stream, *(const wchar_t **)(a1 + 40), L"rb");
  if ( v24 != 0 || Stream == nullptr )
  {
    v58 = v91;
    v41 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
            "ATLicenseStatusFile ReadFile:Got a file I/O error.");
    sub_1802E9DE0(v41);
    v60 = v71;
    v43 = sub_180274550((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v71, L"Read");
    return (unsigned int)sub_180278A80(a1, v43);
  }
  if ( fread(Buffer, 1u, 6u, Stream) == 0 )
  {
    fclose(Stream);
    v33 = v93;
    v45 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
            "ATLicenseStatusFile ReadFile:Failed to read file for version information");
    sub_1802E9DE0(v45);
    v64 = v78;
    v47 = sub_180274550(
            (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v78,
            L"Failed to read file for version information");
    return (unsigned int)sub_180278A20(a1, 2147500037LL, v47);
  }
  if ( Buffer[0] == 2 )
  {
    if ( fread(&v82, 1u, 0x148u, Stream) == 0 )
    {
      fclose(Stream);
      v66 = v88;
      v49 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
              "ATLicenseStatusFile ReadFile:Failed to read file for license information V2");
      sub_1802E9DE0(v49);
      v68 = v76;
      v51 = sub_180274550(
              (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v76,
              L"Failed to read file for license information V2");
      return (unsigned int)sub_180278A20(a1, 2147500037LL, v51);
    }
  }
  else if ( fread(&v72, 1u, 0x48u, Stream) == 0 )
  {
    fclose(Stream);
    v67 = v92;
    v53 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
            "ATLicenseStatusFile ReadFile:Failed to read file for license information");
    sub_1802E9DE0(v53);
    v61 = v80;
    v55 = sub_180274550(
            (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v80,
            L"Failed to read file for license information");
    return (unsigned int)sub_180278A20(a1, 2147500037LL, v55);
  }
  fclose(Stream);
  v11 = 0;
  v19 = strlen(Str);
  if ( Buffer[0] == 2 )
  {
    for ( i = 0; i < 0x148uLL; ++i )
    {
      *((_BYTE *)&v83[-1] + i) ^= Str[v11];
      v11 = (v11 + 1) % v19;
    }
    v23 = sub_180278940(a1, v82, v83[2]);
    v82 = v23;
  }
  else
  {
    for ( j = 0; j < 0x48uLL; ++j )
    {
      *((_BYTE *)&v73[-1] + j) ^= Str[v11];
      v11 = (v11 + 1) % v19;
    }
    v28 = sub_180278940(a1, v72, v73[2]);
    v72 = v28;
    v82 = v28;
    sub_1802774A0(a1, v83, v73);
    strncpy(Destination, Source, 0x20u);
    v85[0] = -38;
    v85[1] = -38;
  }
  if ( v21 != nullptr && strlen(v21) != 0 )
  {
    v25 = strlen(v21);
    for ( k = 0; k < 0x20uLL; ++k )
    {
      if ( k >= v25 )
      {
        if ( Destination[k] != -38 )
        {
          v50 = v75;
          v52 = sub_180274550(
                  (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v75,
                  L"Failed to validate against license feature");
          return (unsigned int)sub_180278A20(a1, 2147500037LL, v52);
        }
      }
      else if ( Destination[k] != v21[k] )
      {
        v65 = v90;
        v57 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90,
                "ATLicenseStatusFile ReadFile:validate against license alias");
        sub_1802E9DE0(v57);
        v63 = v70;
        v59 = sub_180274550(
                (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v70,
                L"Failed to validate against license alias");
        return (unsigned int)sub_180278A20(a1, 2147500037LL, v59);
      }
    }
  }
  else
  {
    for ( m = 0; m < 0x1FuLL; ++m )
    {
      if ( Destination[m] == -38 )
      {
        Destination[m] = 0;
        Destination[m + 1] = 0;
        sub_180274B70((BSTR *)(a1 + 24), (__int64)Destination);
        break;
      }
    }
  }
  for ( n = 0; n < 0xFFuLL; ++n )
  {
    if ( (char)v85[n] == -38 )
    {
      v85[n] = 0;
      v85[n + 1] = 0;
      sub_180274B70((BSTR *)(a1 + 88), (__int64)v85);
      break;
    }
  }
  v16 = 0;
  for ( ii = 0; ii < 0x24uLL; ++ii )
    v16 += *((unsigned __int8 *)v83 + ii);
  if ( v16 == v82 )
  {
    v26 = sub_180277320(a1, v83, dword_180474CE8);
    if ( v26 != 0 )
    {
      *(_BYTE *)(a1 + 96) = 1;
      sub_1802774A0(a1, (_DWORD *)(a1 + 48), v83);
      return v18;
    }
    else
    {
      v42 = v89;
      v44 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
              "ATLicenseStatusFile ReadFile:Value is set to the initial value");
      sub_1802E9DE0(v44);
      v46 = v79;
      v48 = sub_180274550(
              (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v79,
              L"Value is set to the initial value");
      return (unsigned int)sub_180278A20(a1, 2147500037LL, v48);
    }
  }
  else
  {
    v34 = v87;
    v36 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87,
            "ATLicenseStatusFile ReadFile:Failed to validate the checksum");
    sub_1802E9DE0(v36);
    v38 = v77;
    v40 = sub_180274550(
            (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v77,
            L"Failed to validate the checksum");
    return (unsigned int)sub_180278A20(a1, 2147500037LL, v40);
  }
}
