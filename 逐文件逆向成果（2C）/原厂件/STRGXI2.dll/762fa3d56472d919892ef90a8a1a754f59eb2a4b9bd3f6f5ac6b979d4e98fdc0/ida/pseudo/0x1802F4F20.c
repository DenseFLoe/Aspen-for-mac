// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1802F4F20(
        __int64 a1,
        HKEY a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  char v4; // [rsp+40h] [rbp-BE8h]
  unsigned __int8 v5; // [rsp+41h] [rbp-BE7h]
  LSTATUS v6; // [rsp+44h] [rbp-BE4h]
  LSTATUS v7; // [rsp+44h] [rbp-BE4h]
  DWORD Type; // [rsp+48h] [rbp-BE0h] BYREF
  DWORD v9; // [rsp+4Ch] [rbp-BDCh]
  char *Str; // [rsp+50h] [rbp-BD8h]
  HKEY phkResult; // [rsp+58h] [rbp-BD0h] BYREF
  const char *v12; // [rsp+60h] [rbp-BC8h]
  DWORD dwIndex; // [rsp+68h] [rbp-BC0h]
  LPCSTR lpSubKey; // [rsp+70h] [rbp-BB8h]
  DWORD cbData; // [rsp+78h] [rbp-BB0h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-BACh] BYREF
  __int64 v17; // [rsp+80h] [rbp-BA8h]
  unsigned __int64 v18; // [rsp+88h] [rbp-BA0h]
  __int64 v19; // [rsp+90h] [rbp-B98h]
  unsigned __int64 v20; // [rsp+98h] [rbp-B90h]
  __int64 v21; // [rsp+A0h] [rbp-B88h]
  unsigned __int64 v22; // [rsp+A8h] [rbp-B80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+B0h] [rbp-B78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+B8h] [rbp-B70h]
  __int64 v25; // [rsp+C0h] [rbp-B68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+C8h] [rbp-B60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+D0h] [rbp-B58h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+D8h] [rbp-B50h]
  int v29; // [rsp+E0h] [rbp-B48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+E8h] [rbp-B40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+F0h] [rbp-B38h]
  _BYTE *v32; // [rsp+F8h] [rbp-B30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+100h] [rbp-B28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+108h] [rbp-B20h]
  const char *v35; // [rsp+110h] [rbp-B18h]
  __int64 v36; // [rsp+118h] [rbp-B10h]
  const CHAR *v37; // [rsp+120h] [rbp-B08h]
  _BYTE v38[32]; // [rsp+130h] [rbp-AF8h] BYREF
  _QWORD v39[2]; // [rsp+150h] [rbp-AD8h] BYREF
  _BYTE v40[136]; // [rsp+160h] [rbp-AC8h] BYREF
  _QWORD v41[13]; // [rsp+1E8h] [rbp-A40h] BYREF
  _QWORD v42[4]; // [rsp+250h] [rbp-9D8h] BYREF
  _BYTE v43[32]; // [rsp+270h] [rbp-9B8h] BYREF
  _BYTE v44[32]; // [rsp+290h] [rbp-998h] BYREF
  _BYTE v45[32]; // [rsp+2B0h] [rbp-978h] BYREF
  _BYTE v46[32]; // [rsp+2D0h] [rbp-958h] BYREF
  _BYTE v47[32]; // [rsp+2F0h] [rbp-938h] BYREF
  _BYTE v48[32]; // [rsp+310h] [rbp-918h] BYREF
  _BYTE v49[32]; // [rsp+330h] [rbp-8F8h] BYREF
  char v50[32]; // [rsp+350h] [rbp-8D8h] BYREF
  char Buffer[128]; // [rsp+370h] [rbp-8B8h] BYREF
  BYTE Data[4]; // [rsp+3F0h] [rbp-838h] BYREF
  CHAR ValueName[1040]; // [rsp+800h] [rbp-428h] BYREF

  v36 = -2;
  v5 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16), a3);
  *(_BYTE *)a1 = 0;
  sub_1802517E0((__int64 *)(a1 + 48));
  v25 = *((_QWORD *)a3 + 2);
  if ( v25 != 0 )
  {
    phkResult = nullptr;
    if ( *((_QWORD *)a3 + 3) < 0x10u )
    {
      lpSubKey = (LPCSTR)a3;
    }
    else
    {
      lpSubKey = v37;
      lpSubKey = *(LPCSTR *)a3;
    }
    v6 = RegOpenKeyA(a2, lpSubKey, &phkResult);
    if ( v6 != 0 || phkResult == nullptr )
    {
      sub_180247A80(v39, 3u, 1);
      sub_180274FA0((__int64)v40, v6);
      if ( *((_QWORD *)a3 + 3) < 0x10u )
      {
        v12 = (const char *)a3;
      }
      else
      {
        v12 = v35;
        v12 = *(const char **)a3;
      }
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, v12);
      v24 = sub_180258350(
              (__int64)v39,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48);
      v26 = v24;
      v28 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v50, (__int64)" RegOpenKey failed with error code:", (__int64)v24);
      v30 = v28;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
        v28,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
        1,
        0);
      v32 = v38;
      v34 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v38,
                                                                                                    "SLMLog:Registry permission issue found:",
                                                                                                    (__int64)v43);
      sub_1802E9DE0(v34);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
        1,
        0);
      sub_180248E40((__int64)v41);
      sub_180248C30(v41);
    }
    else
    {
      v9 = 0;
      Type = 0;
      v29 = 1024;
      v17 = 0;
      Data[0] = 0;
      v4 = 1;
      while ( v4 != 0 )
      {
        cchValueName = 1024;
        cbData = 1024;
        v19 = 0;
        ValueName[0] = 0;
        v21 = 0;
        Data[0] = 0;
        dwIndex = v9;
        v7 = RegEnumValueA(phkResult, v9++, ValueName, &cchValueName, nullptr, &Type, Data, &cbData);
        if ( v7 == 0 )
        {
          if ( Type == 1 )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
              ValueName);
            v33 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802F3E30((__int64 *)(a1 + 48), (__int64)v46);
            if ( Data[0] != 0 )
              v18 = strlen((const char *)Data);
            else
              v18 = 0;
            std::string::assign(v33, (const char *)Data, v18);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
              1,
              0);
          }
          if ( Type == 2 )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
              &Default);
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
              ValueName);
            v27 = sub_1802F42F0(
                    a1,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
                    phkResult,
                    (__int64)v45);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
              v27);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
              1,
              0);
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
              ValueName);
            if ( v42[3] < 0x10u )
              Str = (char *)v42;
            else
              Str = (char *)v42[0];
            v31 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802F3E30((__int64 *)(a1 + 48), (__int64)v47);
            if ( *Str != 0 )
              v20 = strlen(Str);
            else
              v20 = 0;
            std::string::assign(v31, Str, v20);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
              1,
              0);
          }
          else if ( Type == 4 )
          {
            itoa(*(int *)Data, Buffer, 10);
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
              ValueName);
            v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802F3E30((__int64 *)(a1 + 48), (__int64)v44);
            if ( Buffer[0] != 0 )
              v22 = strlen(Buffer);
            else
              v22 = 0;
            std::string::assign(v23, Buffer, v22);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
              1,
              0);
          }
        }
        if ( v7 != 0 )
          v4 = 0;
      }
      RegCloseKey(phkResult);
      return 1;
    }
  }
  return v5;
}
