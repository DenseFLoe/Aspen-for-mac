_BYTE *__cdecl sub_101FF530(int a1, _BYTE *a2, char a3, __int16 a4)
{
  _BYTE *v4; // eax
  _BYTE *v5; // eax
  int v6; // ecx

  *a2 = 37;
  v4 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = a2 + 2;
  }
  if ( (a4 & 0x10) != 0 )
    *v4++ = 35;
  *(_WORD *)v4 = 10798;
  v5 = v4 + 2;
  if ( a3 != 0 )
    *v5++ = a3;
  v6 = a4 & 0x3000;
  if ( (a4 & 4) != 0 )
  {
    if ( v6 != 0x2000 )
    {
      if ( v6 == 12288 )
        *v5 = 65;
      else
        *v5 = 2 * (v6 != 4096) + 69;
      v5[1] = 0;
      return a2;
    }
LABEL_14:
    *v5 = 102;
    v5[1] = 0;
    return a2;
  }
  if ( v6 == 0x2000 )
    goto LABEL_14;
  if ( v6 == 12288 )
    *v5 = 97;
  else
    *v5 = 2 * (v6 != 4096) + 101;
  v5[1] = 0;
  return a2;
}
