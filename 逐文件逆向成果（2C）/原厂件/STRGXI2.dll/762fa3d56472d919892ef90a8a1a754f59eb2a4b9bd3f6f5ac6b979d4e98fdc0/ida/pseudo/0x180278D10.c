__int64 __fastcall sub_180278D10(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v4; // rdx
  void *v5; // rsp
  int v6; // eax
  __int64 v7; // rdx
  void *v8; // rsp
  __int64 v9; // rdx
  void *v10; // rsp
  int v11; // [rsp+20h] [rbp+0h] BYREF
  unsigned int k; // [rsp+24h] [rbp+4h]
  unsigned int j; // [rsp+28h] [rbp+8h]
  unsigned int m; // [rsp+2Ch] [rbp+Ch]
  wchar_t *String; // [rsp+30h] [rbp+10h]
  unsigned int v16; // [rsp+38h] [rbp+18h]
  unsigned int i; // [rsp+3Ch] [rbp+1Ch]
  unsigned int v18; // [rsp+40h] [rbp+20h]
  UINT v19; // [rsp+44h] [rbp+24h]
  FILE *Stream; // [rsp+48h] [rbp+28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp+30h]
  _WORD Buffer[4]; // [rsp+54h] [rbp+34h] BYREF
  unsigned int v23; // [rsp+68h] [rbp+48h]
  unsigned int v24; // [rsp+70h] [rbp+50h]
  char *v25; // [rsp+78h] [rbp+58h]
  CHAR *v26; // [rsp+80h] [rbp+60h]
  CHAR *v27; // [rsp+88h] [rbp+68h]
  char *v28; // [rsp+90h] [rbp+70h]
  char *v29; // [rsp+98h] [rbp+78h]
  char *v30; // [rsp+A0h] [rbp+80h]
  char *Str; // [rsp+A8h] [rbp+88h]
  CHAR *v32; // [rsp+B0h] [rbp+90h]
  char *v33; // [rsp+B8h] [rbp+98h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v34; // [rsp+C0h] [rbp+A0h]
  _BYTE *v35; // [rsp+C8h] [rbp+A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+D0h] [rbp+B0h]
  errno_t v37; // [rsp+D8h] [rbp+B8h]
  _BYTE *v38; // [rsp+E0h] [rbp+C0h]
  _BYTE *v39; // [rsp+E8h] [rbp+C8h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v40; // [rsp+F0h] [rbp+D0h]
  unsigned __int64 v41; // [rsp+F8h] [rbp+D8h]
  _BYTE *v42; // [rsp+100h] [rbp+E0h]
  _BYTE *v43; // [rsp+108h] [rbp+E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+110h] [rbp+F0h]
  _BYTE *v45; // [rsp+118h] [rbp+F8h]
  _BYTE *v46; // [rsp+120h] [rbp+100h]
  unsigned __int64 v47; // [rsp+128h] [rbp+108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+130h] [rbp+110h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v49; // [rsp+138h] [rbp+118h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v50; // [rsp+140h] [rbp+120h]
  unsigned __int64 v51; // [rsp+148h] [rbp+128h]
  _BYTE *v52; // [rsp+150h] [rbp+130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+158h] [rbp+138h]
  _BYTE *v54; // [rsp+160h] [rbp+140h]
  BSTR *v55; // [rsp+168h] [rbp+148h]
  __int64 v56; // [rsp+170h] [rbp+150h]
  _BYTE v57[8]; // [rsp+178h] [rbp+158h] BYREF
  _BYTE v58[8]; // [rsp+180h] [rbp+160h] BYREF
  _BYTE v59[8]; // [rsp+188h] [rbp+168h] BYREF
  _BYTE v60[8]; // [rsp+190h] [rbp+170h] BYREF
  _BYTE v61[8]; // [rsp+198h] [rbp+178h] BYREF
  unsigned int v62; // [rsp+1A0h] [rbp+180h] BYREF
  _DWORD v63[83]; // [rsp+1A4h] [rbp+184h] BYREF
  _BYTE v64[32]; // [rsp+2F0h] [rbp+2D0h] BYREF
  _BYTE v65[32]; // [rsp+310h] [rbp+2F0h] BYREF
  _BYTE v66[32]; // [rsp+330h] [rbp+310h] BYREF
  _BYTE v67[32]; // [rsp+350h] [rbp+330h] BYREF

  v56 = -2;
  v21 = 0;
  try
  {
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)(a1 + 16));
  }
  catch ( ... )
  {
    *(_DWORD *)(a1 + 100) = -2147418113;
    v21 = 0x8000FFFF;
    v42 = v65;
    v44 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
            "ATLicenseStatusFile Write: Unexpected failure in AtLicenseStatusFile::WriteFile");
    sub_1802E9DE0(v44);
    sub_180274BD0((BSTR *)(a1 + 104), L"Unexpected failure in AtLicenseStatusFile::WriteFile");
    return v21;
  }
  if ( v2 != 0 )
  {
    v19 = sub_180279440();
    String = (wchar_t *)unknown_libname_408(a1 + 16);
    if ( String != nullptr )
    {
      v11 = wcslen(String) + 1;
      if ( v11 <= 0x3FFFFFFF )
      {
        v47 = 2LL * v11;
        v4 = v47 + 15;
        if ( v47 + 15 <= v47 )
          v4 = 0xFFFFFFFFFFFFFF0LL;
        v5 = alloca(v4 & 0xFFFFFFFFFFFFFFF0uLL);
        v26 = sub_180277220((CHAR *)&v11, String, v47, v19);
      }
      else
      {
        v26 = nullptr;
      }
      v28 = v26;
    }
    else
    {
      v28 = nullptr;
    }
    v33 = v28;
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)(a1 + 24));
    if ( v6 != 0 )
    {
      String = (wchar_t *)unknown_libname_408(a1 + 24);
      if ( String != nullptr )
      {
        v11 = wcslen(String) + 1;
        if ( v11 <= 0x3FFFFFFF )
        {
          v41 = 2LL * v11;
          v7 = v41 + 15;
          if ( v41 + 15 <= v41 )
            v7 = 0xFFFFFFFFFFFFFF0LL;
          v8 = alloca(v7 & 0xFFFFFFFFFFFFFFF0uLL);
          v32 = sub_180277220((CHAR *)&v11, String, v41, v19);
        }
        else
        {
          v32 = nullptr;
        }
        v30 = v32;
      }
      else
      {
        v30 = nullptr;
      }
      Str = v30;
      String = (wchar_t *)unknown_libname_408(a1 + 88);
      if ( String != nullptr )
      {
        v11 = wcslen(String) + 1;
        if ( v11 <= 0x3FFFFFFF )
        {
          v51 = 2LL * v11;
          v9 = v51 + 15;
          if ( v51 + 15 <= v51 )
            v9 = 0xFFFFFFFFFFFFFF0LL;
          v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
          v27 = sub_180277220((CHAR *)&v11, String, v51, v19);
        }
        else
        {
          v27 = nullptr;
        }
        v29 = v27;
      }
      else
      {
        v29 = nullptr;
      }
      v25 = v29;
      Buffer[0] = 2;
      Buffer[1] = 0;
      Buffer[2] = 0;
      sub_1802774A0(a1, v63, a2);
      v62 = 0;
      for ( i = 0; i < 0x24uLL; ++i )
        v62 += *((unsigned __int8 *)a2 + i);
      v16 = strlen(Str);
      for ( j = 0; j < 0x20uLL; ++j )
      {
        if ( j >= v16 )
          *((_BYTE *)&v63[9] + j) = -38;
        else
          *((_BYTE *)&v63[9] + j) = Str[j];
      }
      v16 = 0;
      if ( v25 != nullptr )
        v16 = strlen(v25);
      for ( k = 0; k < 0x100uLL; ++k )
      {
        if ( k >= v16 )
          *((_BYTE *)&v63[17] + k) = -38;
        else
          *((_BYTE *)&v63[17] + k) = v25[k];
      }
      v23 = sub_1802789B0(a1, v62, a2[2]);
      v62 = v23;
      v18 = 0;
      v24 = strlen(v33);
      for ( m = 0; m < 0x148uLL; ++m )
      {
        *((_BYTE *)&v63[-1] + m) ^= v33[v18];
        v18 = (v18 + 1) % v24;
      }
      Stream = nullptr;
      v37 = wfopen_s(&Stream, *(const wchar_t **)(a1 + 40), L"wb");
      if ( Stream != nullptr )
      {
        if ( fwrite(Buffer, 1u, 6u, Stream) != 0 )
        {
          if ( fwrite(&v62, 1u, 0x148u, Stream) != 0 )
          {
            fclose(Stream);
            sub_1802774A0(a1, (_DWORD *)(a1 + 48), a2);
            return v21;
          }
          else
          {
            fclose(Stream);
            v35 = v66;
            v36 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                    "ATLicenseStatusFile Write: Failed to write license information V2 to file");
            sub_1802E9DE0(v36);
            v38 = v57;
            v40 = sub_180274550(
                    (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v57,
                    L"Failed to write license information V2 to file");
            return (unsigned int)sub_180278A20(a1, 0x80070057, v40);
          }
        }
        else
        {
          fclose(Stream);
          v54 = v67;
          v48 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
                  "ATLicenseStatusFile Write: Failed to write file version to file");
          sub_1802E9DE0(v48);
          v52 = v58;
          v50 = sub_180274550(
                  (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v58,
                  L"Failed to write file version to file");
          return (unsigned int)sub_180278A20(a1, 0x80070057, v50);
        }
      }
      else
      {
        v43 = v64;
        v53 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
                "ATLicenseStatusFile Write: file I/O error");
        sub_1802E9DE0(v53);
        v45 = v59;
        v55 = (BSTR *)sub_180274550(
                        (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v59,
                        L"Write");
        return (unsigned int)sub_180278A80(a1, v55);
      }
    }
    else
    {
      v39 = v60;
      v49 = sub_180274550(
              (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v60,
              L"License alias must be defined");
      return (unsigned int)sub_180278A20(a1, 0x80070057, v49);
    }
  }
  else
  {
    v46 = v61;
    v34 = sub_180274550(
            (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v61,
            L"Application name must be defined");
    return (unsigned int)sub_180278A20(a1, 0x80070057, v34);
  }
}
