char __usercall sub_100EDA90@<al>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
{
  _BYTE *v2; // edi
  _BYTE *v4; // ebp
  char v5; // al
  _DWORD *v6; // ebp
  _BYTE *v7; // eax
  unsigned __int8 *v8; // edx
  char **v9; // eax
  char *v10; // eax
  int v11; // eax
  char v12; // al
  _BYTE *v13; // eax
  _BYTE *v14; // eax
  _BYTE *v15; // edx
  _BYTE *v16; // eax
  _BYTE *v17; // eax
  unsigned __int8 *v18; // ecx
  int v19; // eax
  _BYTE *v21; // [esp+10h] [ebp-8h]
  int *v22; // [esp+14h] [ebp-4h]

  v2 = a1;
  v4 = a1;
  v22 = (int *)a2[88];
  v21 = a1;
  if ( *a1 == 0 )
    return 1;
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 != 12 && v5 != 0 )
      break;
    if ( a2[103] == a2[102] && sub_100EB580(a2 + 100) == 0 )
      return 0;
    v17 = (_BYTE *)a2[103];
    if ( v17 == nullptr )
      return 0;
    *v17 = 0;
    v18 = (unsigned __int8 *)a2[104];
    ++a2[103];
    v19 = sub_100EB2C0(v22, v18, 0);
    if ( v19 != 0 )
      *(_BYTE *)(v19 + 28) = 1;
    if ( *v4 != 0 )
      v21 = ++v4;
    v2 = v4;
    a2[103] = a2[104];
LABEL_39:
    if ( *v2 == 0 )
      return 1;
  }
  if ( v5 != 61 )
  {
    if ( a2[103] == a2[102] && sub_100EB580(a2 + 100) == 0 )
      return 0;
    v16 = (_BYTE *)a2[103];
    if ( v16 == nullptr )
      return 0;
    *v16 = *v4;
    ++a2[103];
    v21 = ++v4;
    goto LABEL_39;
  }
  if ( a2[103] == a2[104] )
  {
    v6 = v22 + 38;
  }
  else
  {
    if ( a2[103] == a2[102] && sub_100EB580(a2 + 100) == 0 )
      return 0;
    v7 = (_BYTE *)a2[103];
    if ( v7 == nullptr )
      return 0;
    *v7 = 0;
    v8 = (unsigned __int8 *)a2[104];
    ++a2[103];
    v9 = (char **)sub_100EB2C0(v22 + 15, v8, 8u);
    v6 = v9;
    if ( v9 == nullptr )
      return 0;
    v10 = *v9;
    if ( *v6 == a2[104] )
    {
      v11 = sub_100EC540(v10, v22 + 20);
      *v6 = v11;
      if ( v11 == 0 )
        return 0;
    }
    a2[103] = a2[104];
  }
  v12 = v21[1];
  v2 = v21 + 1;
  if ( v12 != 12 )
  {
    while ( v12 != 0 )
    {
      if ( a2[103] == a2[102] && sub_100EB580(a2 + 100) == 0 )
        return 0;
      v13 = (_BYTE *)a2[103];
      if ( v13 == nullptr )
        return 0;
      *v13 = *v2;
      ++a2[103];
      v12 = *++v2;
      if ( v12 == 12 )
        break;
    }
  }
  if ( a2[103] != a2[102] || sub_100EB580(a2 + 100) != 0 )
  {
    v14 = (_BYTE *)a2[103];
    if ( v14 != nullptr )
    {
      *v14 = 0;
      v15 = (_BYTE *)a2[104];
      ++a2[103];
      if ( sub_100EADD0((int)a2, v6, 0, v15, a2 + 92) == 0 )
      {
        a2[103] = a2[104];
        if ( *v2 != 0 )
          ++v2;
        v21 = v2;
        v4 = v2;
        goto LABEL_39;
      }
    }
  }
  return 0;
}
