int __cdecl sub_10197E60(int a1, int *a2)
{
  int v2; // ecx
  int v3; // eax
  int v4; // ecx
  int v5; // ebp
  int v6; // esi
  int i; // edi
  char v8; // al
  int v9; // ebx
  int v10; // esi
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // edi
  char v18; // al
  int v19; // esi
  int v20; // ebx
  int v21; // edi
  int v22; // ebp
  int v23; // esi
  int v24; // ebp
  int v25; // ecx
  int v26; // eax
  int v27; // edx
  int v28; // eax
  int v30; // [esp+4h] [ebp-3Ch]
  int v31; // [esp+8h] [ebp-38h]
  int v32; // [esp+Ch] [ebp-34h]
  int v33; // [esp+10h] [ebp-30h]
  int v34; // [esp+14h] [ebp-2Ch]
  int v35; // [esp+18h] [ebp-28h]
  __int64 v36; // [esp+1Ch] [ebp-24h] BYREF
  __int64 v37; // [esp+24h] [ebp-1Ch]
  __int64 v38; // [esp+2Ch] [ebp-14h]
  __int64 v39; // [esp+34h] [ebp-Ch]
  int v40; // [esp+3Ch] [ebp-4h]

  v2 = a2[1];
  v3 = 11;
  v31 = 0;
  v32 = 6;
  v33 = 5;
  if ( v2 != 23 )
  {
    if ( v2 != 24 )
      return 0;
    v32 = 7;
    v33 = 6;
    if ( (a2[3] & 0x100) != 0 )
    {
      v3 = 15;
      v4 = 1;
      v31 = 1;
      goto LABEL_9;
    }
    v3 = 13;
LABEL_8:
    v4 = 0;
    goto LABEL_9;
  }
  if ( (a2[3] & 0x100) == 0 )
    goto LABEL_8;
  v4 = 1;
  v3 = 13;
  v31 = 1;
LABEL_9:
  v5 = a2[2];
  v6 = 0;
  v30 = *a2;
  v34 = v5;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  if ( v30 < v3 )
    return 0;
  for ( i = 0; i < v32; ++i )
  {
    if ( v4 == 0 && i == v33 )
    {
      v8 = *(_BYTE *)(v6 + v5);
      if ( v8 == 90 || v8 == 43 || v8 == 45 )
        break;
    }
    if ( !sub_10154C50(*(char *)(v6 + v5), 4u) )
      return 0;
    v9 = *(char *)(v6 + v5);
    v10 = v6 + 1;
    v11 = v9 - 48;
    if ( v10 == v30 )
      return 0;
    if ( !sub_10154C50(*(char *)(v10 + v5), 4u) )
      return 0;
    v12 = *(char *)(v10 + v5);
    v6 = v10 + 1;
    v13 = v12 + 2 * (5 * v11 - 24);
    if ( v6 == v30 )
      return 0;
    v14 = a2[1];
    v15 = i + 1;
    if ( v14 != 23 )
      v15 = i;
    if ( v13 < dword_10395C0C[v15] || v13 > dword_10395C30[v15] )
      return 0;
    switch ( v15 )
    {
      case 0:
        HIDWORD(v38) = 100 * (v13 - 19);
        break;
      case 1:
        if ( v14 == 23 )
        {
          if ( v13 >= 50 )
            HIDWORD(v38) = v13;
          else
            HIDWORD(v38) = v13 + 100;
        }
        else
        {
          HIDWORD(v38) += v13;
        }
        break;
      case 2:
        LODWORD(v38) = v13 - 1;
        break;
      case 3:
        if ( (_DWORD)v38 == 1 )
          v16 = sub_10198330(HIDWORD(v38) + 1900) + 28;
        else
          v16 = dword_10395C54[(_DWORD)v38];
        if ( v13 > v16 )
          return 0;
        HIDWORD(v37) = v13;
        sub_10198280(&v36);
        break;
      case 4:
        LODWORD(v37) = v13;
        break;
      case 5:
        HIDWORD(v36) = v13;
        break;
      case 6:
        LODWORD(v36) = v13;
        break;
      default:
        break;
    }
    v4 = v31;
  }
  if ( a2[1] == 24 && *(_BYTE *)(v6 + v5) == 46 )
  {
    if ( v31 != 0 )
      return 0;
    if ( ++v6 == v30 )
      return 0;
    v17 = v6;
    if ( v6 >= v30 )
      return 0;
    do
    {
      if ( !sub_10154C50(*(char *)(v6 + v5), 4u) )
        break;
      ++v6;
    }
    while ( v6 < v30 );
    if ( v17 == v6 || v6 == v30 )
      return 0;
  }
  v18 = *(_BYTE *)(v6 + v5);
  if ( v18 == 90 )
  {
    v19 = v6 + 1;
  }
  else
  {
    if ( v31 != 0 || v18 != 43 && v18 != 45 )
      return 0;
    v19 = v6 + 1;
    v20 = 0;
    v35 = 2 * (v18 == 45) - 1;
    if ( v19 + 4 != v30 )
      return 0;
    v21 = v32;
    if ( !__OFSUB__(v32, v32 + 2) )
    {
      while ( sub_10154C50(*(char *)(v19 + v5), 4u) )
      {
        v22 = *(char *)(v19 + v5);
        v23 = v19 + 1;
        v24 = v22 - 48;
        if ( !sub_10154C50(*(char *)(v23 + v34), 4u) )
          break;
        v25 = *(char *)(v23 + v34) + 2 * (v24 + 4 * v24 - 24);
        v26 = v21 + 1;
        if ( a2[1] != 23 )
          v26 = v21;
        if ( v25 < dword_10395C0C[v26] || v25 > dword_10395C30[v26] )
          break;
        v27 = a1;
        if ( a1 != 0 )
        {
          if ( v21 == v32 )
          {
            v20 = 3600 * v25;
          }
          else if ( v21 == v32 + 1 )
          {
            v20 += 60 * v25;
          }
        }
        v5 = v34;
        ++v21;
        v19 = v23 + 1;
        if ( v21 >= v32 + 2 )
        {
          if ( v20 == 0 )
            goto LABEL_72;
          if ( sub_101AFE70(&v36, 0, v35 * v20) == 0 )
            return 0;
          goto LABEL_71;
        }
      }
      return 0;
    }
  }
LABEL_71:
  v27 = a1;
LABEL_72:
  if ( v19 != v30 )
    return 0;
  if ( v27 != 0 )
  {
    v28 = v40;
    *(_QWORD *)v27 = v36;
    *(_QWORD *)(v27 + 8) = v37;
    *(_QWORD *)(v27 + 16) = v38;
    *(_QWORD *)(v27 + 24) = v39;
    *(_DWORD *)(v27 + 32) = v28;
  }
  return 1;
}
