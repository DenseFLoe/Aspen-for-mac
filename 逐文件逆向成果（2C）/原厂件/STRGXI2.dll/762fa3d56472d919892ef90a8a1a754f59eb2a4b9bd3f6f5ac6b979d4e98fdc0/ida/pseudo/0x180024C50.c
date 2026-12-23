char *__fastcall sub_180024C50(char *String2, char *String)
{
  __int64 v3; // rax
  char *result; // rax
  const char *v5; // rdi
  void *v6; // rbx
  char *i; // rdi
  __int64 v8; // rax

  if ( String2 == nullptr )
    return nullptr;
  if ( String == nullptr )
    return nullptr;
  v3 = -1;
  do
    ++v3;
  while ( String2[v3] != 0 );
  if ( v3 == 0 )
    return nullptr;
  result = j_strtok(String, asc_18047884C);
  v5 = result;
  if ( result != nullptr )
  {
    v6 = (void *)sub_180025470(0x2C1u);
    memset(v6, 0, 0x2C1u);
    if ( stricmp(v5, String2) != 0 )
      sub_18002F740(v6, v5, 704);
    for ( i = j_strtok(nullptr, asc_18047885C); i != nullptr; i = j_strtok(nullptr, asc_1804788DC) )
    {
      if ( stricmp(i, String2) != 0 )
      {
        v8 = -1;
        do
          ++v8;
        while ( *((_BYTE *)v6 + v8) != 0 );
        if ( v8 != 0 )
          sub_18002F7A0(v6, asc_1804788B4, 704);
        sub_18002F7A0(v6, i, 704);
      }
    }
    return (char *)v6;
  }
  return result;
}
