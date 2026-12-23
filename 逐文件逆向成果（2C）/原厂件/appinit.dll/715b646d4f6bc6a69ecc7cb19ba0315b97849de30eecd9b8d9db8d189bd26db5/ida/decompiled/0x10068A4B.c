void __cdecl sub_10068A4B(int a1, unsigned __int8 **a2, unsigned __int8 *a3, unsigned __int8 **a4, unsigned __int8 *a5)
{
  unsigned __int8 *i; // edi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // bl
  unsigned __int8 *v8; // ecx
  int v9; // edx
  unsigned __int8 v10; // al
  unsigned __int8 *v11; // ecx
  char v12; // dl
  unsigned __int8 *v13; // eax

  for ( i = *a2; i != a3; i += 2 )
  {
    v6 = i[1];
    v7 = *i;
    if ( v6 != 0 )
    {
      if ( v6 > 7u )
      {
        v8 = *a4;
        if ( (unsigned __int8)(v6 + 40) <= 3u )
        {
          if ( a5 - v8 < 4 )
            break;
          v9 = ((v7 >> 6) | (4 * (v6 & 3))) + 1;
          *v8 = (v9 >> 2) | 0xF0;
          *++*a4 = (v7 >> 2) & 0xF | (16 * (v9 & 3 | 0xF8));
          ++*a4;
          v10 = i[3];
          i += 2;
          LOBYTE(v9) = *i;
          *(*a4)++ = (*i >> 6) | (4 * (v10 & 3 | (4 * (v7 & 3 | 0xF8))));
          **a4 = v9 & 0x3F | 0x80;
          goto LABEL_16;
        }
        if ( a5 - v8 < 3 )
          break;
        *v8 = (v6 >> 4) | 0xE0;
        v11 = ++*a4;
        v12 = v6 & 0xF | 0xE0;
        goto LABEL_14;
      }
    }
    else if ( v7 < 0x80u )
    {
      v13 = *a4;
      if ( *a4 == a5 )
        break;
      goto LABEL_15;
    }
    v11 = *a4;
    if ( a5 - *a4 < 2 )
      break;
    v12 = v6 | 0xF0;
LABEL_14:
    *v11 = (v7 >> 6) | (4 * v12);
    v13 = ++*a4;
    v7 = v7 & 0x3F | 0x80;
LABEL_15:
    *v13 = v7;
LABEL_16:
    ++*a4;
  }
  *a2 = i;
}
