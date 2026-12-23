char __cdecl sub_100A2550(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  int (__cdecl **v5)(_DWORD, int); // ecx
  __int16 v6; // dx
  int v7; // eax
  char *v8; // esi
  unsigned __int64 v9; // rcx
  int v10; // ecx
  char *v11; // eax
  int v12; // ebx
  char v13; // dl
  int v14; // edi
  char result; // al
  int v16; // ebp
  int (__cdecl **v17)(_DWORD, int); // edi
  _BYTE *i; // esi
  int j; // esi
  int v20; // [esp+0h] [ebp-1B0h]
  const char *v21; // [esp+4h] [ebp-1ACh]
  int v22; // [esp+4h] [ebp-1ACh]
  int v23; // [esp+8h] [ebp-1A8h]
  int v24; // [esp+Ch] [ebp-1A4h]
  int (__cdecl **v25)(_DWORD, int); // [esp+10h] [ebp-1A0h]
  int v26; // [esp+14h] [ebp-19Ch]
  unsigned __int64 v27; // [esp+18h] [ebp-198h]
  char v28; // [esp+28h] [ebp-188h] BYREF
  char v29; // [esp+1A7h] [ebp-9h] BYREF
  char v30; // [esp+1A8h] [ebp-8h] BYREF
  int v31; // [esp+1C0h] [ebp+10h]
  unsigned __int64 v32; // 0:edi.4,4:ebp.4

  v6 = a2;
  v7 = a5;
  v25 = v5;
  v21 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  if ( (a2 & 0x8000) == 0 )
    v21 = "0123456789abcdefghijklmnopqrstuvwxyz";
  if ( a5 == -1 )
  {
    v7 = 10;
    a5 = 10;
  }
  v32 = a1;
  if ( a1 != 0 )
  {
    v26 = 0;
  }
  else
  {
    v26 = 1;
    if ( a4 == 0 && ((a2 & 0x10) == 0 || v7 != 8) )
    {
      v24 = 1;
      goto LABEL_12;
    }
  }
  v24 = 0;
LABEL_12:
  if ( (a2 & 0x4000) != 0 )
  {
    v6 = a2 & 0xFFFB;
    v23 = 0;
    a2 &= ~4u;
  }
  else if ( a1 >= 0 )
  {
    v23 = 0;
  }
  else
  {
    LODWORD(v32) = -(int)a1;
    v23 = 1;
    HIDWORD(v32) = (unsigned __int64)-a1 >> 32;
  }
  if ( (v6 & 0x100) == 0 )
    HIDWORD(v32) = 0;
  v30 = 0;
  v8 = &v29;
  v20 = 1;
  v27 = v7;
  do
  {
    v9 = v32 % v27;
    v32 /= v27;
    *v8-- = v21[v9];
    if ( v32 == 0 )
      break;
    if ( (a2 & 0x1000000) != 0 && sub_100A1180(v20 + 1) )
    {
      v10 = dword_1040A078;
      if ( &v8[-dword_1040A078] - &v28 > 0 )
      {
        v11 = (char *)&dword_1040A078 + dword_1040A078 + 3;
        if ( dword_1040A078 > 0 )
        {
          do
          {
            --v10;
            *v8-- = *v11--;
          }
          while ( v10 > 0 );
        }
      }
    }
    ++v20;
  }
  while ( v20 < 385 );
  if ( v24 == 0 )
    a3 += v8 - &v30 + 1;
  v12 = a4;
  if ( a4 != -1 )
  {
    v12 = a4 + v8 - &v30 + 1;
    if ( v12 < 0 )
      v12 = 0;
    a2 |= 0x2000u;
  }
  v13 = a2;
  if ( (a2 & 8) != 0 || v12 == -1 )
  {
    v14 = 0;
    v22 = 0;
  }
  else
  {
    v14 = v12;
    v22 = v12;
  }
  if ( v23 != 0 || (a2 & 6) != 0 )
    --a3;
  result = a2 & 0x10;
  if ( (a2 & 0x10) != 0 && v26 == 0 )
  {
    result = a5 - 2;
    if ( a5 == 2 )
    {
LABEL_45:
      a3 -= 2;
      goto LABEL_46;
    }
    result = a5 - 8;
    if ( a5 == 8 )
    {
      if ( (a2 & 0x2000) == 0 || v14 == 0 )
        --a3;
    }
    else
    {
      result = a5 - 16;
      if ( a5 == 16 )
        goto LABEL_45;
    }
  }
LABEL_46:
  if ( (a2 & 8) != 0 || (a2 & 0x2000) != 0 && v12 == -1 )
  {
    v17 = v25;
  }
  else if ( a3 <= v14 )
  {
    v17 = v25;
    --a3;
    v13 = a2;
  }
  else
  {
    v16 = a3 - v14;
    v31 = v14;
    v17 = v25;
    do
    {
      result = (*v25)(v25, 32);
      --v16;
    }
    while ( v16 != 0 );
    a3 = v31 - 1;
    v13 = a2;
  }
  if ( v23 != 0 )
  {
    result = (*v17)(v17, 45);
  }
  else if ( (v13 & 4) != 0 )
  {
    result = (*v17)(v17, 43);
  }
  else if ( (v13 & 2) != 0 )
  {
    result = (*v17)(v17, 32);
  }
  if ( (a2 & 0x10) != 0 && v26 == 0 )
  {
    if ( a5 == 2 )
    {
      (*v17)(v17, 48);
      result = (*v17)(v17, ~(unsigned __int8)(a2 >> 10) & 0x20 | 0x42);
    }
    else
    {
      result = a5 - 8;
      if ( a5 == 8 )
      {
        if ( (a2 & 0x2000) == 0 || v22 == 0 )
          result = (*v17)(v17, 48);
      }
      else
      {
        result = a5 - 16;
        if ( a5 == 16 )
        {
          (*v17)(v17, 48);
          result = (*v17)(v17, ~(unsigned __int8)(a2 >> 10) & 0x20 | 0x58);
        }
      }
    }
  }
  if ( (a2 & 0x2000) != 0 )
  {
    if ( v12 == -1 )
      v12 = a3;
    if ( v12 > 0 )
    {
      a3 -= v12;
      do
      {
        --v12;
        result = (*v17)(v17, 48);
      }
      while ( v12 > 0 );
    }
  }
  if ( v24 == 0 )
  {
    result = v8[1];
    for ( i = v8 + 1; result != 0; ++i )
    {
      (*v17)(v17, result);
      result = i[1];
    }
  }
  if ( (a2 & 8) != 0 )
  {
    for ( j = a3; j > 0; result = (*v17)(v17, 32) )
      --j;
  }
  return result;
}
