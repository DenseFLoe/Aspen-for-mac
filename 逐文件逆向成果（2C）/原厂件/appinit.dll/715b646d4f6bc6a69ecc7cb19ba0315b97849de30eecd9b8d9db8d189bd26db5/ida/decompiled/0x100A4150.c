int __usercall sub_100A4150@<eax>(int a1@<esi>, _QWORD *a2, int a3, int a4, int a5)
{
  int i; // eax
  int v6; // edx
  int v7; // eax
  unsigned int v8; // eax
  int v9; // edi
  int j; // edi
  int v12; // eax
  int C; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+14h] [ebp-4h]
  __int64 v16; // 0:ebx.4,4:ebp.4

  v16 = 0;
  v15 = 0;
  v14 = 0;
  if ( dword_1040A0C8 != 0 )
  {
    memset(dword_105255E0, -1, 0x200u);
    for ( i = 0; i < 36; ++i )
    {
      v6 = a0123456789abcd[i];
      dword_105255E0[a0123456789abcd_0[i]] = i;
      dword_105255E0[v6] = i;
    }
    dword_1040A0C8 = 0;
  }
  for ( C = *(_DWORD *)(a1 + 16); isspace(C) != 0; (*(void (__cdecl **)(int, int *))(a1 + 4))(a1, &C) )
    ;
  v7 = *(_DWORD *)(a1 + 16);
  if ( v7 == 43 )
  {
    (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
  }
  else if ( v7 == 45 )
  {
    (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
    v15 = 1;
  }
  C = *(_DWORD *)(a1 + 20);
  if ( (a3 & 0x10) != 0 )
  {
    switch ( a5 )
    {
      case -1:
      case 2:
      case 8:
      case 16:
        if ( *(_DWORD *)(a1 + 16) != 48 )
          return 0;
        (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
        if ( *(_DWORD *)(a1 + 16) == 0 )
          goto LABEL_18;
        if ( a5 == 16 )
        {
          if ( j__toupper(*(_DWORD *)(a1 + 16)) != 88 )
            goto LABEL_18;
        }
        else if ( a5 != 2 || j__toupper(*(_DWORD *)(a1 + 16)) != 66 )
        {
          goto LABEL_18;
        }
        break;
      default:
        goto LABEL_18;
    }
    goto LABEL_17;
  }
  while ( 1 )
  {
LABEL_18:
    if ( a4 != 0 && *(_DWORD *)(a1 + 20) - C >= a4 || *(_DWORD *)(a1 + 16) == -1 || isspace(*(_DWORD *)(a1 + 16)) != 0 )
      goto LABEL_36;
    v8 = *(_DWORD *)(a1 + 16);
    if ( v8 < 0x80 )
      break;
    if ( (a3 & 0x1000000) != 0 )
    {
      for ( j = 0; byte_1040A07C[j] != 0; ++j )
      {
        v12 = *(_DWORD *)(a1 + 16);
        if ( v12 == 0 )
          break;
        if ( byte_1040A07C[j] != v12 )
          break;
        (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
      }
      if ( byte_1040A07C[j] == 0 )
        continue;
    }
    goto LABEL_36;
  }
  v9 = dword_105255E0[v8];
  if ( v9 != -1 && v9 < a5 )
  {
    HIDWORD(v16) = (unsigned __int64)(v9 + a5 * v16) >> 32;
    LODWORD(v16) = v9 + a5 * v16;
    v14 = 1;
LABEL_17:
    (*(void (__cdecl **)(int, _DWORD))(a1 + 4))(a1, 0);
    goto LABEL_18;
  }
LABEL_36:
  if ( v14 == 0 )
    return 0;
  if ( a2 != nullptr )
  {
    if ( v15 != 0 )
    {
      LODWORD(v16) = -(int)v16;
      HIDWORD(v16) = (unsigned __int64)-v16 >> 32;
    }
    *a2 = v16;
  }
  return 1;
}
