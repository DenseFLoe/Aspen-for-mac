__int64 __fastcall sub_1802E7BC0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  FILE *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int8 v6; // [rsp+20h] [rbp-468h]
  FILE *Stream; // [rsp+28h] [rbp-460h]
  size_t v8; // [rsp+38h] [rbp-450h]
  unsigned __int64 v9; // [rsp+48h] [rbp-440h]
  char Str[1024]; // [rsp+70h] [rbp-418h] BYREF

  v6 = 0;
  if ( *(_QWORD *)(a1 + 16) != 0 )
  {
    std::string::assign(a2, &Default, 0);
    v2 = *(_QWORD *)(a1 + 24) < 0x10u ? fopen((const char *)a1, "r") : fopen(*(const char **)a1, "r");
    Stream = v2;
    if ( v2 != nullptr )
    {
      while ( feof(Stream) == 0 )
      {
        v8 = fread(Str, 1u, 0x3FFu, Stream);
        if ( v8 != 0 )
        {
          if ( v8 >= 0x400 )
            _report_rangecheckfailure(v4, v3);
          Str[v8] = 0;
          if ( Str[0] != 0 )
          {
            v9 = strlen(Str);
            std::string::append(a2, Str, v9);
          }
          else
          {
            std::string::append(a2, Str, 0);
          }
        }
      }
      v6 = 1;
      fclose(Stream);
    }
  }
  return v6;
}
