int __cdecl sub_1006EA5B(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, _DWORD *a4)
{
  unsigned __int8 *v4; // edx
  int result; // eax
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  switch ( a1[*a2 + 72] )
  {
    case 0x14:
      *a4 = a2 + 1;
      return 33;
    case 0x16:
    case 0x18:
      do
      {
        if ( ++v4 == a3 )
          return -1;
        v6 = a1[*v4 + 72];
        if ( v6 < 9u )
          goto LABEL_23;
        if ( v6 <= 0xAu || v6 == 21 )
          goto LABEL_22;
      }
      while ( v6 == 22 || v6 == 24 );
      if ( v6 != 30 )
        goto LABEL_23;
      if ( v4 + 1 == a3 )
        return -1;
      v7 = a1[v4[1] + 72];
      if ( v7 >= 9u && (v7 <= 0xAu || v7 == 21 || v7 == 30) )
LABEL_23:
        result = 0;
      else
LABEL_22:
        result = 16;
      *a4 = v4;
      break;
    case 0x1B:
      return sub_1006E977(a1, a2 + 1, a3, a4);
    default:
      *a4 = a2;
      return 0;
  }
  return result;
}
