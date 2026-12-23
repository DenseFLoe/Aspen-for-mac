// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FA440(__int64 *a1, _BYTE *a2, _DWORD *a3)
{
  size_t v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned __int8 v11; // [rsp+20h] [rbp-1398h]
  unsigned __int64 j; // [rsp+28h] [rbp-1390h]
  FILE *Stream; // [rsp+30h] [rbp-1388h]
  CHAR *i; // [rsp+38h] [rbp-1380h]
  const char *Str; // [rsp+48h] [rbp-1370h]
  unsigned __int64 v16; // [rsp+A8h] [rbp-1310h]
  unsigned __int64 v17; // [rsp+B0h] [rbp-1308h] BYREF
  unsigned __int64 v18; // [rsp+B8h] [rbp-1300h]
  __int64 v19; // [rsp+C0h] [rbp-12F8h]
  char *v20; // [rsp+C8h] [rbp-12F0h]
  unsigned __int64 v21; // [rsp+D0h] [rbp-12E8h]
  unsigned __int64 v22; // [rsp+D8h] [rbp-12E0h]
  unsigned __int64 v23; // [rsp+E0h] [rbp-12D8h]
  unsigned __int64 v24; // [rsp+E8h] [rbp-12D0h]
  void *Block; // [rsp+F0h] [rbp-12C8h]
  __int64 v26; // [rsp+F8h] [rbp-12C0h]
  unsigned __int64 v27; // [rsp+108h] [rbp-12B0h]
  __int64 v28; // [rsp+120h] [rbp-1298h]
  __int64 v29[4]; // [rsp+130h] [rbp-1288h] BYREF
  _QWORD v30[4]; // [rsp+150h] [rbp-1268h] BYREF
  CHAR Filename[272]; // [rsp+170h] [rbp-1248h] BYREF
  char FileName[272]; // [rsp+280h] [rbp-1138h] BYREF
  char v33[4112]; // [rsp+390h] [rbp-1028h] BYREF

  v28 = -2;
  v11 = 0;
  v33[0] = 0;
  Str = getenv("SLMDEFAULTDIR");
  if ( Str != nullptr )
  {
    v3 = strlen(Str);
    v20 = (char *)operator new(v3 + 9);
    sprintf(v20, "%s\\lshost", Str);
    Stream = fopen(v20, "r");
    Block = v20;
    j_j_free(v20);
  }
  else
  {
    Stream = fopen("lshost", "r");
    if ( Stream == nullptr )
    {
      GetModuleFileNameA(nullptr, Filename, 0x104u);
      for ( i = &Filename[strlen(Filename)]; i != Filename; --i )
      {
        if ( *i == 92 )
        {
          *i = 0;
          break;
        }
      }
      sprintf(FileName, "%s\\lshost", Filename);
      Stream = fopen(FileName, "r");
    }
  }
  if ( Stream != nullptr )
  {
    while ( fgets(v33, 4096, Stream) != nullptr )
    {
      if ( v33[0] != 0 )
      {
        v16 = (int)strcspn(v33, "#");
        if ( v16 >= 0x1001 )
          _report_rangecheckfailure(v5, v4);
        v33[v16] = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          " ,:\t\n");
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, v33);
        sub_1802DDE30(v29, (__int64 *)&v17, v30);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          1,
          0);
        v26 = v17;
        for ( j = v17; ; j += 32LL )
        {
          v21 = v18;
          v22 = v18;
          if ( j >= v18 )
            break;
          if ( *(_QWORD *)(j + 24) < 0x10u )
            v6 = stricmp((const char *)j, "AEATOKENMODE");
          else
            v6 = stricmp(*(const char **)j, "AEATOKENMODE");
          if ( v6 != 0 )
          {
            if ( *(_QWORD *)(j + 24) < 0x10u )
              v7 = stricmp((const char *)j, "NO-NET");
            else
              v7 = stricmp(*(const char **)j, "NO-NET");
            if ( v7 == 0
              || (*(_QWORD *)(j + 24) < 0x10u
                ? (v8 = stricmp((const char *)j, "NO_NET"))
                : (v8 = stricmp(*(const char **)j, "NO_NET")),
                  v8 == 0
               || (*(_QWORD *)(j + 24) < 0x10u
                 ? (v9 = stricmp((const char *)j, "NONET"))
                 : (v9 = stricmp(*(const char **)j, "NONET")),
                   v9 == 0)) )
            {
              *a2 = 1;
              sub_18024CA80((__int64)a1, *a1, a1[1]);
              a1[1] = *a1;
              break;
            }
            v24 = j;
            sub_180256880(a1, j);
          }
          else
          {
            *a3 = 1;
          }
          v23 = j;
          v27 = v23;
        }
        sub_180250C60((__int64 *)&v17);
      }
    }
    fclose(Stream);
    return 1;
  }
  return v11;
}
