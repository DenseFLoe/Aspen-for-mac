int __cdecl sub_10151990(int a1, int a2, unsigned int a3, int a4, int a5, char *a6, size_t Size)
{
  char *v7; // esi
  int v8; // eax
  int result; // eax
  _BYTE *v10; // eax
  _BYTE *v11; // ebx
  const char *v12; // eax
  size_t i; // ecx
  char *v14; // [esp-14h] [ebp-1Ch]

  if ( sub_100F5B70(a1) != 114 )
    return sub_10151760(a1, a2, a3, a4, a5, a6, Size) != 0;
  v7 = a6;
  v8 = sub_101802F0();
  result = sub_10151760(v8, a2, (a3 >> 1) + (a3 & 1), a4, a5, a6, Size);
  if ( result != 0 )
  {
    v10 = sub_100F45E0(Size);
    v11 = v10;
    if ( v10 != nullptr )
    {
      v14 = v10;
      v12 = sub_100F57A0();
      if ( sub_10151760((int)v12, (a3 >> 1) + a2, (a3 >> 1) + (a3 & 1), a4, a5, v14, Size) != 0 )
      {
        if ( Size != 0 )
        {
          for ( i = Size; i != 0; --i )
          {
            *v7 ^= v7[v11 - a6];
            ++v7;
          }
        }
        sub_100F46D0(v11, Size);
        return 1;
      }
      else
      {
        sub_100F46D0(v11, Size);
        return 0;
      }
    }
    else
    {
      sub_100F7360(52, 111, 65, (int)"crypto\\kdf\\tls1_prf.c", 261);
      return 0;
    }
  }
  return result;
}
