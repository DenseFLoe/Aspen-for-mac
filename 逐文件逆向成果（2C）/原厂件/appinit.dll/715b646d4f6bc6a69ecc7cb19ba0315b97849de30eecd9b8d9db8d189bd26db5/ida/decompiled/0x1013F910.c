int __usercall sub_1013F910@<eax>(
        unsigned __int8 *a1@<eax>,
        int a2@<edx>,
        unsigned __int8 *a3@<edi>,
        _DWORD *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v7; // esi
  char v8; // bl
  unsigned int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  char v12; // cl
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  if ( a1 == a3 )
    return -4;
  v7 = *(_DWORD **)(a5 + 76);
  if ( a1 + 1 == a3 )
  {
    v8 = *(_BYTE *)(a5 + 73);
    if ( (unsigned __int8)(v8 - 3) <= 2u )
      return -1;
    v9 = *a1;
    if ( v9 <= 0xEF )
    {
      if ( v9 != 239 )
      {
        if ( *a1 != 0 && v9 != 60 )
          goto LABEL_43;
        return -1;
      }
LABEL_11:
      if ( v8 == 0 && a2 == 1 )
        goto LABEL_43;
      return -1;
    }
    if ( v9 - 254 <= 1 )
      goto LABEL_11;
LABEL_43:
    v15 = a4[*(char *)(a5 + 73)];
    *v7 = v15;
    return (*(int (__cdecl **)(int, unsigned __int8 *, unsigned __int8 *, _DWORD *))(v15 + 4 * a2))(v15, a1, a3, a6);
  }
  HIWORD(v10) = 0;
  BYTE1(v10) = *a1;
  LOBYTE(v10) = a1[1];
  if ( (unsigned __int16)v10 <= 0xFEFFu )
  {
    if ( (unsigned __int16)v10 == 65279 )
    {
      if ( *(_BYTE *)(a5 + 73) != 0 || a2 != 1 )
      {
        *a6 = a1 + 2;
        *v7 = a4[4];
        return 14;
      }
      goto LABEL_43;
    }
    if ( v10 == 15360 )
    {
      v12 = *(_BYTE *)(a5 + 73);
      if ( (v12 == 4 || v12 == 3) && a2 == 1 )
        goto LABEL_43;
      goto LABEL_40;
    }
    if ( v10 == 61371 )
    {
      if ( a2 == 1 )
      {
        v11 = *(char *)(a5 + 73);
        if ( *(_BYTE *)(a5 + 73) == 0 || v11 == 4 || v11 == 5 || v11 == 3 )
          goto LABEL_43;
      }
      if ( a1 + 2 != a3 )
      {
        if ( a1[2] == 0xBF )
        {
          *a6 = a1 + 3;
          *v7 = a4[2];
          return 14;
        }
        goto LABEL_43;
      }
      return -1;
    }
LABEL_34:
    if ( *a1 == 0 )
    {
      if ( a2 != 1 || *(_BYTE *)(a5 + 73) != 5 )
      {
        v13 = a4[4];
        *v7 = v13;
        return (*(int (__cdecl **)(int, unsigned __int8 *, unsigned __int8 *, _DWORD *))(v13 + 4 * a2))(v13, a1, a3, a6);
      }
      goto LABEL_43;
    }
    if ( a1[1] != 0 || a2 == 1 )
      goto LABEL_43;
LABEL_40:
    v14 = a4[5];
    *v7 = v14;
    return (*(int (__cdecl **)(int, unsigned __int8 *, unsigned __int8 *, _DWORD *))(v14 + 4 * a2))(v14, a1, a3, a6);
  }
  if ( v10 != 65534 )
    goto LABEL_34;
  if ( *(_BYTE *)(a5 + 73) == 0 && a2 == 1 )
    goto LABEL_43;
  *a6 = a1 + 2;
  *v7 = a4[5];
  return 14;
}
