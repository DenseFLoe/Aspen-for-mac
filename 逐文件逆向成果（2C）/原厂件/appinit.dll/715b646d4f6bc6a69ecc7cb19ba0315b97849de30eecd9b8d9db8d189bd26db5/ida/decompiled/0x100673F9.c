int __cdecl sub_100673F9(unsigned __int8 *a1, unsigned int a2, _BYTE *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v7; // ebx
  _BYTE *v8; // esi
  unsigned int v9; // eax
  unsigned __int8 *v10; // edx
  char *v11; // ebp
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned __int8 v14; // al
  int v15; // ecx
  unsigned __int8 v16; // bp
  unsigned int v17; // ebx
  unsigned int v18; // ecx
  char *v19; // edx
  char v20; // al

  v4 = a2;
  v5 = 4 * ((a2 + 2) / 3) + 1;
  if ( *a4 >= v5 )
  {
    v7 = 0;
    v8 = a3;
    v9 = 3 * (a2 / 3);
    if ( v9 != 0 )
    {
      v10 = a1;
      v11 = off_10408954[0];
      v12 = (v9 - 1) / 3 + 1;
      v7 = 3 * v12;
      v13 = v12;
      do
      {
        *v8 = v11[*v10 >> 2];
        v8 += 4;
        *(v8 - 3) = v11[(16 * *v10 + (v10[1] >> 4)) & 0x3F];
        v14 = v10[1];
        v15 = v10[2] >> 6;
        v10 += 3;
        *(v8 - 2) = v11[((_BYTE)v15 + 4 * v14) & 0x3F];
        *(v8 - 1) = v11[*(v10 - 1) & 0x3F];
        --v13;
      }
      while ( v13 != 0 );
      v4 = a2;
    }
    else
    {
      v10 = a1;
    }
    if ( v7 < v4 )
    {
      v16 = *v10;
      v17 = v7 + 1;
      if ( v17 >= v4 )
        v18 = 0;
      else
        v18 = v10[1];
      v19 = off_10408954[0];
      *v8 = off_10408954[0][v16 >> 2];
      v8[1] = v19[(16 * v16 + (unsigned __int8)(v18 >> 4)) & 0x3F];
      if ( v17 >= v4 )
        v20 = 61;
      else
        v20 = v19[4 * (v18 & 0xF)];
      v8[2] = v20;
      v8[3] = 61;
      v8 += 4;
    }
    *v8 = 0;
    *a4 = v8 - a3;
    return 0;
  }
  else
  {
    *a4 = v5;
    return -1;
  }
}
