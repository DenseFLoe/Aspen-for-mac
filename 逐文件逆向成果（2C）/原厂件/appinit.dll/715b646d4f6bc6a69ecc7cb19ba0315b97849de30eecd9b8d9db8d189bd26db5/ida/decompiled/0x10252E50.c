int __cdecl sub_10252E50(int *a1, char *a2, int *a3)
{
  int *v4; // esi
  char v6; // cl
  char v7; // al
  int v8; // eax
  int v10; // [esp+Ch] [ebp-4h]
  char *v11; // [esp+18h] [ebp+8h]
  int i; // [esp+20h] [ebp+10h]
  int v13; // [esp+20h] [ebp+10h]

  v4 = a1;
  v6 = *((_BYTE *)a1 + 8);
  for ( i = *a3; v6 != 0; v6 = *((_BYTE *)v4 + 8) )
  {
    v7 = *((_BYTE *)v4 + 20);
    if ( v7 == 4 )
      break;
    if ( v7 == 5 )
      return sub_10253170(*v4, v4[1], v4[2], v4 + 6, a2, a3);
    if ( v7 == 6 )
      return sub_10252FC0(*v4, v4[1], v4[2], v4 + 6, a2, a3);
    if ( v6 == 3 && v7 == 0 )
      return *a2 == 0;
    ++*a3;
    if ( *a2 != 0 )
    {
      v8 = sub_10252D60(*v4, (char *)v4[1], v4[2], *a2);
      v4 += 3;
      ++a2;
      if ( v8 != 0 )
        continue;
    }
    *a3 = i;
    return 0;
  }
  v13 = *v4;
  v11 = (char *)v4[1];
  v10 = v4[2];
  if ( (_BYTE)v10 == 0 || sub_10252E50(v4 + 6, a2, a3) != 0 )
    return 1;
  if ( *a2 != 0 && sub_10252D60(v13, v11, v10, *a2) != 0 && sub_10252E50(v4 + 6, a2 + 1, a3) != 0 )
  {
    ++*a3;
    return 1;
  }
  return 0;
}
