bool __cdecl sub_10203F60(_DWORD *a1, const char *a2)
{
  const char *v2; // esi
  unsigned int v3; // edi
  _DWORD *v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // edx
  bool v7; // cf
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  int v11; // eax

  v2 = a2;
  v3 = strlen(a2);
  v4 = a1;
  if ( a1[5] >= 0x10u )
    v4 = (_DWORD *)*a1;
  v5 = a1[4];
  if ( v5 != v3 )
    return false;
  v7 = v5 < 4;
  v6 = v5 - 4;
  if ( v7 )
  {
LABEL_7:
    if ( v6 == -4 )
      goto LABEL_16;
  }
  else
  {
    while ( *v4 == *(_DWORD *)v2 )
    {
      ++v4;
      v2 += 4;
      v7 = v6 < 4;
      v6 -= 4;
      if ( v7 )
        goto LABEL_7;
    }
  }
  v7 = *(_BYTE *)v4 < *v2;
  if ( *(_BYTE *)v4 != *v2
    || v6 != -3
    && ((v8 = *((_BYTE *)v4 + 1), v7 = v8 < (unsigned int)v2[1], v8 != v2[1])
     || v6 != -2
     && ((v9 = *((_BYTE *)v4 + 2), v7 = v9 < (unsigned int)v2[2], v9 != v2[2])
      || v6 != -1 && (v10 = *((_BYTE *)v4 + 3), v7 = v10 < (unsigned int)v2[3], v10 != v2[3]))) )
  {
    v11 = v7 ? -1 : 1;
    return v11 == 0;
  }
LABEL_16:
  v11 = 0;
  return v11 == 0;
}
