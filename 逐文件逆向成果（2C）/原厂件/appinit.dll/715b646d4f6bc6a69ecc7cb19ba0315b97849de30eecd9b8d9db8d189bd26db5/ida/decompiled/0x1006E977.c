int __cdecl sub_1006E977(_BYTE *a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  _BYTE *v4; // esi
  _DWORD *v5; // eax
  int v7; // edi
  unsigned __int8 v8; // al

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  if ( *a2 != 45 )
  {
LABEL_3:
    v5 = a4;
    goto LABEL_4;
  }
  v4 = a2 + 1;
  if ( a2 + 1 == a3 )
    return -1;
  v7 = a3 - v4;
  while ( 1 )
  {
    v8 = a1[(unsigned __int8)*v4 + 72];
    if ( v8 <= 1u )
      goto LABEL_3;
    if ( v8 != 5 )
      break;
    if ( v7 < 2 )
      return -2;
    if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 88))(a1, v4) != 0 )
      goto LABEL_3;
    v4 += 2;
    v7 -= 2;
LABEL_27:
    if ( v4 == a3 )
      return -1;
  }
  switch ( v8 )
  {
    case 6u:
      if ( v7 < 3 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 89))(a1, v4) != 0 )
        goto LABEL_3;
      v4 += 3;
      v7 -= 3;
      goto LABEL_27;
    case 7u:
      if ( v7 < 4 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 90))(a1, v4) != 0 )
        goto LABEL_3;
      v4 += 4;
      v7 -= 4;
      goto LABEL_27;
    case 8u:
      goto LABEL_3;
    default:
      break;
  }
  ++v4;
  --v7;
  if ( v8 != 27 )
    goto LABEL_27;
  if ( v4 == a3 )
    return -1;
  if ( *v4 != 45 )
    goto LABEL_27;
  if ( ++v4 == a3 )
    return -1;
  v5 = a4;
  if ( *v4 == 62 )
  {
    *a4 = v4 + 1;
    return 13;
  }
LABEL_4:
  *v5 = v4;
  return 0;
}
