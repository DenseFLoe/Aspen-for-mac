int __cdecl sub_1000B280(char *Src, char a2, char *Str1, int a4, int a5)
{
  int result; // eax
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  bool v9; // of
  __int64 v10; // rax
  int v11; // [esp+0h] [ebp-73Ch]
  char Str2[108]; // [esp+4h] [ebp-738h] BYREF
  int v13; // [esp+70h] [ebp-6CCh]
  char v14[64]; // [esp+74h] [ebp-6C8h] BYREF
  char Destination[64]; // [esp+B4h] [ebp-688h] BYREF
  char Buffer[104]; // [esp+F4h] [ebp-648h] BYREF
  int v17[376]; // [esp+15Ch] [ebp-5E0h] BYREF

  memset(Str2, 0, 0x65u);
  memset(Buffer, 0, 0x65u);
  if ( a4 == 0 )
    return 11;
  if ( Str1 == nullptr )
    return 11;
  v6 = sub_1000B235(Str1);
  v11 = v6;
  if ( (a2 & 2) != 0 && (a4 & 2) != 0 )
  {
    if ( a5 == 1 )
    {
      if ( dword_104F2B54 != 0 )
      {
        strcpy(Src + 4, byte_104F3748);
      }
      else if ( sub_10005285((int)Src, 1) == 0 )
      {
        memset(byte_104F3748, 0, 0x14u);
        sub_100029F6(byte_104F3748, Src + 4, 64);
      }
    }
    else if ( dword_104F2B50 != 0 )
    {
      strcpy(Src + 4, byte_104F3734);
    }
    else if ( sub_10005285((int)Src, a5) == 0 )
    {
      memset(byte_104F3734, 0, sizeof(byte_104F3734));
      sub_100029F6(byte_104F3734, Src + 4, 20);
    }
  }
  if ( a2 < 0 && (a4 & 0x80u) != 0 )
  {
    v7 = qword_104F2B60;
    v8 = j_unknown_libname_169(0);
    v9 = __OFSUB__(v8, v7);
    v10 = v8 - v7;
    v13 = HIDWORD(v10);
    if ( v10 >= 0 && (!((v10 < 0) ^ v9 | (HIDWORD(v10) == 0)) || (unsigned int)v10 >= 0x384) )
    {
      sub_10006F70((int)Src);
      sub_1000760F(Src + 208, 0);
      dword_104F2B5C = 1;
      Src[208] = 0;
      qword_104F2B60 = j_unknown_libname_169(0);
    }
    if ( dword_104F2B5C == 1 )
      sub_10004FF4(Src + 208, 0);
    v6 = v11;
  }
  result = sub_1000A701((int)Src, a4, v6, Str2);
  if ( result == 0 )
  {
    if ( sub_10006073(Str1, Str2) )
      return 0;
    memset(v14, 0, sizeof(v14));
    memset(Destination, 0, sizeof(Destination));
    memset(v17, 0, 0x5DFu);
    memmove(v17, Src, 0x5DFu);
    strcpy(Destination, (const char *)&v17[93] + 1);
    sub_1000B64A(Destination, v14);
    strcpy((char *)&v17[93] + 1, v14);
    result = sub_1000A701((int)v17, a4, v6, Str2);
    if ( result != 0 )
      return result;
    if ( sub_10006073(Str1, Str2) )
      return 0;
    if ( (a4 & 0x10) != 0 )
    {
      result = sub_100046E7((int)Src, a4, v6, Str2);
      if ( result != 0 )
        return result;
      if ( sub_10006073(Str1, Str2) )
        return 0;
      result = sub_1000B684((int)Src, a4, v6, Str2);
      if ( result != 0 )
        return result;
      if ( sub_10006073(Str1, Str2) )
        return 0;
      result = sub_10005578((int)Src, a4, v6, Str2);
      if ( result != 0 )
        return result;
      if ( sub_10006073(Str1, Str2) )
        return 0;
    }
    if ( (a4 & 4) != 0 && v6 == 0 )
    {
      result = sub_10005D06((int)Src);
      if ( result != 0 )
        return result;
      result = sub_1000A701((int)Src, a4, 0, Str2);
      if ( result != 0 )
        return result;
      if ( sub_10006073(Str1, Str2) )
        return 0;
    }
    if ( dword_104F2B2C != 0 || dword_104F2B30 != 0 )
    {
      sprintf_s(Buffer, 0x64u, "%lx", *((_DWORD *)Src + 17));
      if ( sub_10006073(Buffer, Str1) )
        return 0;
    }
    return 123;
  }
  return result;
}
