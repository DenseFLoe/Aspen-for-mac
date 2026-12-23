int __cdecl sub_101DD050(unsigned __int8 *a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // edx
  unsigned __int8 *v4; // esi
  unsigned int v5; // ecx
  bool v6; // cf
  int v7; // edi
  int v8; // ecx
  unsigned __int8 *v9; // edx
  int v10; // edx
  unsigned __int8 *v11; // eax
  unsigned __int8 v13; // dh
  unsigned __int8 v14; // dl
  int v15; // eax

  v3 = a1;
  v4 = a2;
  v5 = a3 - 4;
  if ( (unsigned int)a3 >= 4 )
  {
    while ( *(_DWORD *)v3 == *(_DWORD *)v4 )
    {
      v3 += 4;
      v4 += 4;
      v6 = v5 < 4;
      v5 -= 4;
      if ( v6 )
        goto LABEL_4;
    }
    goto LABEL_5;
  }
LABEL_4:
  v7 = 0;
  if ( v5 != -4 )
  {
LABEL_5:
    v7 = *v3 - *v4;
    if ( v7 == 0 && v5 != -3 )
    {
      v7 = v3[1] - v4[1];
      if ( v7 == 0 && v5 != -2 )
      {
        v7 = v3[2] - v4[2];
        if ( v7 == 0 && v5 != -1 )
          v7 = v3[3] - v4[3];
      }
    }
  }
  if ( v7 <= 0 )
    return -1;
  v8 = 0;
  if ( a3 > 0 )
  {
    v9 = a2;
    do
    {
      if ( v9[a1 - a2] != *v9 )
        break;
      ++v8;
      ++v9;
    }
    while ( v8 < a3 );
  }
  v10 = a3 - 1;
  if ( a3 - 1 >= 0 )
  {
    v11 = &a2[v10];
    do
    {
      if ( v11[a1 - a2] != 0 )
        break;
      if ( *v11 != 0xFF )
        break;
      --v11;
      --v10;
    }
    while ( v10 >= 0 );
  }
  if ( v8 < v10 )
    return -1;
  if ( v8 > v10 )
    return 8 * v8;
  v13 = a1[v8];
  v14 = v13 ^ a2[v8];
  switch ( v14 )
  {
    case 1u:
      v15 = 7;
      break;
    case 3u:
      v15 = 6;
      break;
    case 7u:
      v15 = 5;
      break;
    case 0xFu:
      v15 = 4;
      break;
    case 0x1Fu:
      v15 = 3;
      break;
    case 0x3Fu:
      v15 = 2;
      break;
    case 0x7Fu:
      v15 = 1;
      break;
    default:
      return -1;
  }
  if ( (v13 & v14) != 0 || (v14 & a2[v8]) != v14 )
    return -1;
  else
    return v15 + 8 * v8;
}
