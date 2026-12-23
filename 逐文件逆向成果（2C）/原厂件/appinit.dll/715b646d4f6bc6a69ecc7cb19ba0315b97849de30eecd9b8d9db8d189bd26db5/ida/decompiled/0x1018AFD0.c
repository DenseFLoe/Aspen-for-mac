int __cdecl sub_1018AFD0(int (__cdecl *a1)(_BYTE *, int, int), int a2, int a3, int a4, int a5)
{
  int v5; // esi
  int v6; // ecx
  int v7; // ebp
  int v8; // edx
  int v9; // ebx
  int v10; // edi
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  char v15; // al
  int v16; // eax
  int v17; // ecx
  bool v18; // zf
  int v20; // [esp+Ch] [ebp-130h]
  int v21; // [esp+10h] [ebp-12Ch]
  int v22; // [esp+14h] [ebp-128h]
  _BYTE v23[292]; // [esp+18h] [ebp-124h] BYREF
  int v24; // [esp+150h] [ebp+14h]

  v5 = a5;
  v22 = 0;
  if ( a5 >= 0 )
  {
    if ( a5 > 128 )
      v5 = 128;
  }
  else
  {
    v5 = 0;
  }
  v6 = v5;
  if ( v5 > 6 )
    v6 = 6;
  v7 = 16 - (v5 - v6 + 3) / 4;
  v24 = v5;
  v8 = a4 / v7;
  v21 = a4 / v7;
  if ( v7 * (a4 / v7) < a4 )
    v21 = ++v8;
  if ( v8 <= 0 )
    return 0;
  v9 = 0;
  v20 = 0;
  do
  {
    v10 = 0;
    v11 = sub_10148E60((int)v23, 289, "%*s%04x - ", v5, Default, v9);
    if ( v7 > 0 )
    {
      do
      {
        if ( (unsigned int)(289 - v11) > 3 )
        {
          if ( v9 < a4 )
          {
            v12 = 32;
            if ( v10 == 7 )
              v12 = 45;
            sub_10148E60((int)&v23[v11], 4, "%02x%c", *(unsigned __int8 *)(v10 + v20 + a3), v12);
          }
          else
          {
            *(_DWORD *)&v23[v11] = 2105376;
          }
          v11 += 3;
        }
        ++v10;
        ++v9;
      }
      while ( v10 < v7 );
      v9 = v20;
    }
    if ( (unsigned int)(289 - v11) > 2 )
    {
      *(_WORD *)&v23[v11] = *(_WORD *)"  ";
      v23[v11 + 2] = asc_102E0B2C[2];
      v11 += 2;
    }
    v13 = 0;
    if ( v7 > 0 )
    {
      v14 = v9;
      do
      {
        if ( v14 >= a4 )
          break;
        if ( v11 != 289 && v11 != 288 )
        {
          v15 = *(_BYTE *)(v9 + v13 + a3);
          if ( (unsigned __int8)(v15 - 32) > 0x5Eu )
            v15 = 46;
          v9 = v20;
          v23[v11++] = v15;
          v23[v11] = 0;
        }
        ++v13;
        ++v14;
      }
      while ( v13 < v7 );
    }
    if ( v11 != 289 && v11 != 288 )
    {
      v23[v11++] = 10;
      v23[v11] = 0;
    }
    v16 = a1(v23, v11, a2);
    v5 = v24;
    v17 = v16 + v22;
    v9 += v7;
    v18 = v21-- == 1;
    v22 += v16;
    v20 = v9;
  }
  while ( !v18 );
  return v17;
}
