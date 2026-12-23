int __cdecl sub_1006AB6F(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // ecx
  int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  v6 = 7;
  while ( 1 )
  {
    v7 = *(unsigned __int8 *)(*v4 + a1 + 72);
    if ( v7 > 7 )
    {
      v11 = v7 - 9;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 == 0 )
        {
          if ( v4 != a2 )
            goto LABEL_18;
LABEL_28:
          *a4 = v4 + 1;
          return v6;
        }
        if ( v12 != 11 )
        {
LABEL_16:
          ++v4;
          goto LABEL_17;
        }
        if ( v4 == a2 )
        {
          v6 = 39;
          goto LABEL_28;
        }
LABEL_18:
        v6 = 6;
      }
      else
      {
        if ( v4 != a2 )
          goto LABEL_18;
        if ( ++v4 == a3 )
          return -3;
        if ( *(_BYTE *)(*v4 + a1 + 72) == 10 )
          ++v4;
      }
LABEL_19:
      *a4 = v4;
      return v6;
    }
    if ( v7 == 7 )
    {
      v4 += 4;
      goto LABEL_17;
    }
    v8 = v7 - 2;
    if ( v8 == 0 )
    {
      v6 = 0;
      goto LABEL_19;
    }
    v9 = v8 - 1;
    if ( v9 == 0 )
      break;
    v10 = v9 - 2;
    if ( v10 != 0 )
    {
      if ( v10 != 1 )
        goto LABEL_16;
      v4 += 3;
    }
    else
    {
      v4 += 2;
    }
LABEL_17:
    if ( v4 == a3 )
      goto LABEL_18;
  }
  if ( v4 != a2 )
    goto LABEL_18;
  return sub_1006F6A6(a1, v4 + 1, a3, a4);
}
