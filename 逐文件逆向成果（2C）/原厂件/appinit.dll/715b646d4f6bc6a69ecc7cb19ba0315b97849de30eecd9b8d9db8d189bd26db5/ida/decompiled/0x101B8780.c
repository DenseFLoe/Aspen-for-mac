int __cdecl sub_101B8780(_BYTE *a1, int a2, int a3, int a4)
{
  int v4; // eax
  _BYTE *v5; // ebx
  int v6; // ebp
  _BYTE *v7; // edx
  int i; // esi
  char v9; // dl
  _BYTE *v10; // esi
  int v11; // ecx
  int v12; // edi
  _BYTE *v13; // esi
  int v14; // ecx
  int v15; // eax
  _DWORD *v16; // esi
  unsigned __int8 *v17; // edx
  int j; // edi
  int result; // eax

  v4 = a2;
  v5 = a1;
  v6 = a4;
  if ( a2 > 128 )
    v4 = 128;
  *a1 = 0;
  if ( a4 > 0 )
  {
    if ( a4 > 1024 )
      v6 = 1024;
  }
  else
  {
    v6 = 1024;
  }
  if ( v4 > 0 )
  {
    v7 = a1;
    for ( i = v4; i != 0; --i )
    {
      *v7 = v7[a3 - (_DWORD)a1];
      ++v7;
    }
    v5 = a1;
  }
  v9 = v5[v4 - 1];
  if ( v4 < 128 )
  {
    v10 = &v5[-v4];
    do
    {
      v11 = (unsigned __int8)(v9 + v10[v4++]);
      v9 = byte_103B2368[v11];
      v5[v4 - 1] = v9;
    }
    while ( v4 < 128 );
  }
  v12 = 128 - ((v6 + 7) >> 3);
  v13 = &v5[v12];
  v14 = (unsigned __int8)byte_103B2368[(unsigned __int8)v5[v12] & (255 >> (-(char)v6 & 7))];
  for ( v5[v12] = v14; v12 != 0; --v12 )
  {
    v15 = (unsigned __int8)v13[((v6 + 7) >> 3) - 1];
    --v13;
    LOBYTE(v14) = byte_103B2368[v14 ^ v15];
    *v13 = v14;
  }
  v16 = v5 + 252;
  v17 = v5 + 126;
  for ( j = 64; j != 0; --j )
  {
    result = *v17;
    *v16-- = *(unsigned __int16 *)v17;
    v17 -= 2;
  }
  return result;
}
