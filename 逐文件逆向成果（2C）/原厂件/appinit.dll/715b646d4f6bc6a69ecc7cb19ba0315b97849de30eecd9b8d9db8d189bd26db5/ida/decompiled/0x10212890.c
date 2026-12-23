unsigned __int8 *__cdecl sub_10212890(int a1, unsigned int a2, unsigned int a3, char *Buf, size_t MaxCount)
{
  char *i; // [esp+14h] [ebp-11Ch]
  unsigned __int8 *j; // [esp+18h] [ebp-118h]
  _BYTE v8[256]; // [esp+2Ch] [ebp-104h] BYREF

  if ( MaxCount != 0 && a3 < a2 )
  {
    memset(v8, 0, sizeof(v8));
    for ( i = Buf; i != &Buf[MaxCount]; ++i )
      v8[(unsigned __int8)*i] = 1;
    for ( j = (unsigned __int8 *)(a3 + a1); (unsigned int)j < a2 + a1; ++j )
    {
      if ( v8[*j] != 0 )
        return &j[-a1];
    }
  }
  return (unsigned __int8 *)-1;
}
