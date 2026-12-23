// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180259C20(__int64 *a1)
{
  const char *v1; // rax
  int v2; // eax
  const char *v3; // rax
  int v5; // [rsp+20h] [rbp-498h]
  int v6; // [rsp+24h] [rbp-494h]
  FILE *Stream; // [rsp+28h] [rbp-490h]
  int v8; // [rsp+30h] [rbp-488h]
  unsigned int v9; // [rsp+38h] [rbp-480h]
  fpos_t Position; // [rsp+40h] [rbp-478h] BYREF
  char *v11; // [rsp+48h] [rbp-470h]
  int v12; // [rsp+50h] [rbp-468h]
  int v13; // [rsp+54h] [rbp-464h]
  size_t Count; // [rsp+58h] [rbp-460h]
  char *v15; // [rsp+60h] [rbp-458h]
  __int64 v16; // [rsp+68h] [rbp-450h]
  __int64 v17[4]; // [rsp+70h] [rbp-448h] BYREF
  char v18[32]; // [rsp+90h] [rbp-428h] BYREF
  char Str[1032]; // [rsp+B0h] [rbp-408h] BYREF

  v16 = -2;
  v9 = 0xFFEE4A23;
  if ( unknown_libname_263((__int64)a1) != 0 )
  {
    v1 = (const char *)sub_1802516D0(a1);
    Stream = fopen(v1, "rb");
    if ( Stream != nullptr )
    {
      v6 = fgetc(Stream);
      Position = 0;
      v8 = 0;
      while ( v6 != -1 )
      {
        v8 += v6;
        v11 = ::Str;
        if ( ::Str[0] == v6 )
        {
          fgetpos(Stream, &Position);
          v5 = 1;
          do
          {
            v13 = *++v11;
            v2 = fgetc(Stream);
            if ( v13 != v2 )
              break;
            v12 = v5++;
          }
          while ( v12 < 6 );
          if ( v5 == 7 )
            Position += strlen(::Str);
          fsetpos(Stream, &Position);
        }
        v6 = fgetc(Stream);
      }
      sprintf(Str, "%d", v8);
      strlen(Str);
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, Str);
      sub_1802E6DE0(v17, v18);
      v15 = (char *)operator new(0x11u);
      qword_1804ED4C0 = v15;
      v15[16] = 0;
      Count = 16;
      v3 = (const char *)sub_1802516D0(v17);
      strncpy(qword_1804ED4C0, v3, Count);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    }
    return (unsigned int)Stream;
  }
  return v9;
}
