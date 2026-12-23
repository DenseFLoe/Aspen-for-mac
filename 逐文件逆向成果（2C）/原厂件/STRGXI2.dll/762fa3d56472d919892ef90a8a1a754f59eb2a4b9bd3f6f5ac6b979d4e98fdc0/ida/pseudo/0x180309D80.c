// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_180309D80(
        __int64 a1,
        CHAR *a2,
        _QWORD *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        unsigned int *a5)
{
  char v6; // [rsp+60h] [rbp-2318h]
  int v7; // [rsp+64h] [rbp-2314h]
  char v8; // [rsp+68h] [rbp-2310h] BYREF
  char v9; // [rsp+69h] [rbp-230Fh] BYREF
  char v10; // [rsp+6Ah] [rbp-230Eh]
  char v11; // [rsp+6Bh] [rbp-230Dh]
  unsigned __int8 v12; // [rsp+6Ch] [rbp-230Ch]
  int v13; // [rsp+70h] [rbp-2308h]
  char v14; // [rsp+74h] [rbp-2304h]
  char v15; // [rsp+75h] [rbp-2303h]
  int i; // [rsp+78h] [rbp-2300h]
  BOOL v17; // [rsp+7Ch] [rbp-22FCh]
  BOOL v18; // [rsp+80h] [rbp-22F8h]
  BOOL v19; // [rsp+84h] [rbp-22F4h]
  BOOL v20; // [rsp+88h] [rbp-22F0h]
  BOOL v21; // [rsp+8Ch] [rbp-22ECh]
  BOOL v22; // [rsp+90h] [rbp-22E8h]
  CHAR *v23; // [rsp+98h] [rbp-22E0h]
  const char *v24; // [rsp+A0h] [rbp-22D8h]
  CHAR *v25; // [rsp+A8h] [rbp-22D0h]
  __int64 v26; // [rsp+B0h] [rbp-22C8h] BYREF
  CHAR *v27; // [rsp+B8h] [rbp-22C0h]
  int v28; // [rsp+C0h] [rbp-22B8h] BYREF
  int v29; // [rsp+C4h] [rbp-22B4h]
  LPCCH v30; // [rsp+C8h] [rbp-22B0h]
  __int64 v31; // [rsp+D0h] [rbp-22A8h]
  LPCCH v32; // [rsp+D8h] [rbp-22A0h]
  const char *v33; // [rsp+E0h] [rbp-2298h]
  __int64 v34; // [rsp+E8h] [rbp-2290h]
  CHAR *v35; // [rsp+F0h] [rbp-2288h]
  int v36; // [rsp+F8h] [rbp-2280h] BYREF
  CHAR *v37; // [rsp+100h] [rbp-2278h]
  int v38; // [rsp+108h] [rbp-2270h] BYREF
  char *Source; // [rsp+110h] [rbp-2268h]
  LPCCH lpMultiByteStr; // [rsp+118h] [rbp-2260h]
  void *v41; // [rsp+120h] [rbp-2258h]
  unsigned __int64 v42; // [rsp+128h] [rbp-2250h]
  unsigned __int64 v43; // [rsp+130h] [rbp-2248h]
  __int64 v44; // [rsp+138h] [rbp-2240h]
  unsigned __int64 v45; // [rsp+140h] [rbp-2238h]
  __int64 v46; // [rsp+148h] [rbp-2230h]
  __int64 v47; // [rsp+150h] [rbp-2228h] BYREF
  int v48; // [rsp+158h] [rbp-2220h] BYREF
  __int64 v49; // [rsp+15Ch] [rbp-221Ch] BYREF
  _QWORD v50[14]; // [rsp+160h] [rbp-2218h] BYREF
  char v51[3408]; // [rsp+1D0h] [rbp-21A8h] BYREF
  _QWORD v52[3]; // [rsp+F20h] [rbp-1458h] BYREF
  unsigned __int64 v53; // [rsp+F38h] [rbp-1440h]
  _BYTE v54[16]; // [rsp+F40h] [rbp-1438h] BYREF
  __int64 v55; // [rsp+F50h] [rbp-1428h]
  __int64 v56; // [rsp+F58h] [rbp-1420h]
  _BYTE v57[32]; // [rsp+F60h] [rbp-1418h] BYREF
  int v58[8]; // [rsp+F80h] [rbp-13F8h] BYREF
  _BYTE v59[32]; // [rsp+FA0h] [rbp-13D8h] BYREF
  _BYTE v60[32]; // [rsp+FC0h] [rbp-13B8h] BYREF
  int v61[8]; // [rsp+FE0h] [rbp-1398h] BYREF
  _BYTE v62[32]; // [rsp+1000h] [rbp-1378h] BYREF
  _BYTE v63[32]; // [rsp+1020h] [rbp-1358h] BYREF
  char v64[1776]; // [rsp+1040h] [rbp-1338h] BYREF
  char v65[1040]; // [rsp+1730h] [rbp-C48h] BYREF
  char Buffer[1040]; // [rsp+1B40h] [rbp-838h] BYREF
  char Str[1040]; // [rsp+1F50h] [rbp-428h] BYREF

  v50[10] = -2;
  v7 = 0;
  v6 = 1;
  v52[2] = 0;
  v53 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 0, 0);
  *a5 = (char)sub_180307EA0(
                a1,
                a2,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
  if ( *a5 == 1 )
  {
    if ( v53 < 0x10 )
      lpMultiByteStr = (LPCCH)v52;
    else
      lpMultiByteStr = (LPCCH)v52[0];
    *a5 = sub_180007800(lpMultiByteStr);
  }
  else
  {
    if ( *((_QWORD *)a2 + 3) < 0x10u )
    {
      v30 = a2;
    }
    else
    {
      v30 = (LPCCH)v50[4];
      v30 = *(LPCCH *)a2;
    }
    *a5 = sub_180007800(v30);
  }
  if ( *a5 == 0 )
  {
    if ( *((_QWORD *)a2 + 3) < 0x10u )
    {
      Source = a2;
    }
    else
    {
      Source = (char *)v50[5];
      Source = *(char **)a2;
    }
    *a5 = sub_180182D90(Source, (__int64)v64, 0);
  }
  if ( *a5 != 0 )
  {
    sub_1803293F0(&v8);
    v31 = sub_1803304B0(&v8, v62, *a5);
    if ( *(_QWORD *)(v31 + 24) < 0x10u )
    {
      v33 = (const char *)v31;
    }
    else
    {
      v33 = (const char *)v50[1];
      v33 = *(const char **)v31;
    }
    if ( *((_QWORD *)a2 + 3) < 0x10u )
    {
      v35 = a2;
    }
    else
    {
      v35 = (CHAR *)v50[12];
      v35 = *(CHAR **)a2;
    }
    sprintf(v65, "Server \"%s\" was not contacted successfully due to the following Sentinel error:\n%s", v35, v33);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62, 1, 0);
    if ( v65[0] != 0 )
      v45 = strlen(v65);
    else
      v45 = 0;
    std::string::assign(a4, v65, v45);
    v6 = 0;
    sub_180329430(&v8);
  }
  else
  {
    v10 = 0;
    v13 = 0;
    v14 = v15;
    a3[1] = *a3;
    do
    {
      memset(v51, 0, 0xD45u);
      *(_DWORD *)v51 = 3397;
      *a5 = sub_180019890(nullptr, (char *)&Default, v13, (__int64)&Default, (__int64)v51);
      if ( *a5 == 5 )
      {
        v29 = 1;
        for ( i = 0; i < v29 && *a5 != 0; ++i )
        {
          flushall();
          sub_180007800(&Default);
          if ( v53 < 0x10 )
            v32 = (LPCCH)v52;
          else
            v32 = (LPCCH)v52[0];
          sub_180007800(v32);
          memset(v51, 0, 0xD45u);
          *(_DWORD *)v51 = 3397;
          *a5 = sub_180019890(nullptr, (char *)&Default, v13, (__int64)&Default, (__int64)v51);
        }
      }
      ++v13;
      if ( *a5 == 0 && *(_DWORD *)&v51[2591] == 1 )
      {
        if ( (v10 = 1, v51[4] == 65) && v51[5] == 69 || v51[4] == 83 && v51[5] == 76 && v51[6] == 77 )
        {
          v19 = std::string::compare(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)qword_18054D0C0,
                  &v51[4]) == 0;
          v17 = !v19;
          if ( !v19 )
          {
            v21 = std::string::compare(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D100,
                    &v51[4]) == 0;
            v18 = !v21;
            if ( !v21 )
            {
              v20 = std::string::compare(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0E0,
                      &v51[4]) == 0;
              v22 = !v20;
              if ( !v20 )
              {
                v55 = 0;
                v56 = 0;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                  0,
                  0);
                v38 = 0;
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
                  &v51[68]);
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
                  &v51[4]);
                v11 = sub_180309070(
                        a1,
                        (__int64)v58,
                        (__int64)v61,
                        &v38,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                        (int *)&v47 + 1,
                        &v48,
                        (int *)&v26,
                        (int *)&v47,
                        (int *)&v49,
                        a5);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
                  1,
                  0);
                v41 = operator new(0x78u);
                if ( v41 != nullptr )
                {
                  v36 = v26;
                  v28 = *(_DWORD *)&v51[2953];
                  if ( *((_QWORD *)a2 + 3) < 0x10u )
                  {
                    v37 = a2;
                  }
                  else
                  {
                    v37 = (CHAR *)v50[7];
                    v37 = *(CHAR **)a2;
                  }
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
                    v37);
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                    &v51[68]);
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
                    &v51[4]);
                  v7 |= 7u;
                  v44 = sub_18033DC60(
                          (_DWORD)v41,
                          (unsigned int)v60,
                          (unsigned int)v57,
                          (unsigned int)v59,
                          *(__int64 *)&v51[3381],
                          *(__int64 *)&v51[3389],
                          (__int64)&v28,
                          (__int64)&v36);
                }
                else
                {
                  v44 = 0;
                }
                v46 = v44;
                v50[0] = v44;
                if ( (v7 & 4) != 0 )
                {
                  v7 &= ~4u;
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
                    1,
                    0);
                }
                if ( (v7 & 2) != 0 )
                {
                  v7 &= ~2u;
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                    1,
                    0);
                }
                if ( (v7 & 1) != 0 )
                {
                  v7 &= ~1u;
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
                    1,
                    0);
                }
                sub_180313E00(a3, v50);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                  1,
                  0);
              }
            }
          }
        }
      }
    }
    while ( *a5 == 0 );
    if ( *a5 == 4 || *a5 == 5 || *a5 == 3 )
    {
      sub_1803293F0(&v9);
      v34 = sub_1803304B0(&v9, v63, *a5);
      if ( *(_QWORD *)(v34 + 24) < 0x10u )
      {
        v24 = (const char *)v34;
      }
      else
      {
        v24 = (const char *)v50[3];
        v24 = *(const char **)v34;
      }
      if ( *((_QWORD *)a2 + 3) < 0x10u )
      {
        v25 = a2;
      }
      else
      {
        v25 = (CHAR *)v50[2];
        v25 = *(CHAR **)a2;
      }
      sprintf(
        Str,
        "Server \"%s\" was not contacted successfully or no server file available due to the following Sentinel error:\n"
        "%s",
        v25,
        v24);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
        1,
        0);
      if ( Str[0] != 0 )
        v42 = strlen(Str);
      else
        v42 = 0;
      std::string::assign(a4, Str, v42);
      v6 = 0;
      sub_180329430(&v9);
    }
    else if ( v10 == 0 )
    {
      if ( *((_QWORD *)a2 + 3) < 0x10u )
      {
        v27 = a2;
      }
      else
      {
        v27 = (CHAR *)v50[6];
        v27 = *(CHAR **)a2;
      }
      if ( *((_QWORD *)a2 + 3) < 0x10u )
      {
        v23 = a2;
      }
      else
      {
        v23 = (CHAR *)v50[8];
        v23 = *(CHAR **)a2;
      }
      sprintf(Buffer, "Server \"%s\" was contacted successfully but no valid commuter licenses were found.\n", v23);
      if ( Buffer[0] != 0 )
        v43 = strlen(Buffer);
      else
        v43 = 0;
      std::string::assign(a4, Buffer, v43);
      v6 = 0;
    }
  }
  v12 = v6;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 1, 0);
  return v12;
}
