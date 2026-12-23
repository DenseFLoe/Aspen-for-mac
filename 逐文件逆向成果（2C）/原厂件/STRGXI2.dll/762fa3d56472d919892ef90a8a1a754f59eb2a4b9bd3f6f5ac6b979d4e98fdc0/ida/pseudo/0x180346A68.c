__int64 __fastcall Stoxflt(char *a1, char *a2, char **a3, _DWORD *a4, int a5)
{
  int v5; // ebp
  char *v7; // rbx
  char *v8; // r13
  int v9; // r15d
  int v10; // esi
  _BYTE *v11; // rax
  __int64 v12; // r14
  _BYTE *v13; // rax
  __int64 v14; // r14
  char v15; // al
  __int64 v16; // rax
  bool v17; // zf
  signed int v18; // r10d
  unsigned int v19; // ebp
  __int64 v20; // r9
  __int64 v21; // r8
  char *v22; // r13
  char v23; // r14
  int v24; // r12d
  int v25; // esi
  char **v28; // [rsp+30h] [rbp-78h]
  _BYTE v29[40]; // [rsp+38h] [rbp-70h] BYREF

  v5 = 7 * a5;
  v28 = a3;
  v7 = a2;
  v8 = a1;
  if ( 7 * a5 > 35 )
    v5 = 35;
  *a4 = 0;
  a4[1] = 0;
  v9 = 0;
  if ( *a2 == 48 )
  {
    v9 = 1;
    do
      ++v7;
    while ( *v7 == 48 );
  }
  v10 = 0;
  v11 = memchr("0123456789abcdefABCDEF", *v7, 0x16u);
  if ( v11 != nullptr )
  {
    v12 = 0;
    v9 = 1;
    do
    {
      if ( v12 > v5 )
      {
        ++*a4;
      }
      else
      {
        ++v10;
        v29[v12++] = byte_1803F3E68[v11 - "0123456789abcdefABCDEF"];
      }
      v11 = memchr("0123456789abcdefABCDEF", *++v7, 0x16u);
    }
    while ( v11 != nullptr );
    v8 = a1;
  }
  if ( *v7 == *localeconv()->decimal_point )
    ++v7;
  if ( v10 == 0 && *v7 == 48 )
  {
    v9 = 1;
    do
    {
      --*a4;
      ++v7;
    }
    while ( *v7 == 48 );
  }
  v13 = memchr("0123456789abcdefABCDEF", *v7, 0x16u);
  if ( v13 != nullptr )
  {
    v14 = v10;
    v9 = 1;
    do
    {
      if ( v14 <= v5 )
      {
        ++v14;
        ++v10;
        v15 = byte_1803F3E68[v13 - "0123456789abcdefABCDEF"];
        --*a4;
        v29[v14 - 1] = v15;
      }
      v13 = memchr("0123456789abcdefABCDEF", *++v7, 0x16u);
    }
    while ( v13 != nullptr );
    v8 = a1;
  }
  if ( v5 < v10 )
  {
    if ( (char)v29[v5] >= 8 )
      ++v29[v5 - 1];
    ++*a4;
    v10 = v5;
  }
  v16 = v10;
  v17 = v10 == 0;
  if ( v10 > 0 )
  {
    do
    {
      if ( v29[v16 - 1] != 0 )
        break;
      ++*a4;
      --v16;
      --v10;
    }
    while ( v16 > 0 );
    v17 = v10 == 0;
  }
  if ( v17 )
  {
    v10 = 1;
    v29[0] = 0;
  }
  *a4 *= 4;
  if ( v9 != 0 )
  {
    v18 = 7
        * (((int)((unsigned __int64)(2454267027LL * v10) >> 32) >> 2)
         + 1
         + ((unsigned int)((unsigned __int64)(2454267027LL * v10) >> 32) >> 31))
        - v10;
    v19 = v18 != 7 * (v18 / 7);
    v20 = 0;
    if ( v10 > 0 )
    {
      v21 = v18 != 7 * (v18 / 7);
      do
      {
        if ( v18 == 7 * (v18 / 7) )
        {
          ++v19;
          a4[++v21] = (char)v29[v20];
        }
        else
        {
          a4[v21] = 16 * a4[v21] + (char)v29[v20];
        }
        ++v20;
        ++v18;
      }
      while ( v20 < v10 );
    }
    if ( ((*v7 - 80) & 0xDF) == 0 )
    {
      v22 = v7++;
      v23 = 43;
      if ( ((*v7 - 43) & 0xFD) == 0 )
        v23 = *v7++;
      v24 = 0;
      v25 = 0;
      if ( isdigit((unsigned __int8)*v7) != 0 )
      {
        v24 = 1;
        do
        {
          if ( v25 < 100000000 )
            v25 = (unsigned __int8)*v7 + 2 * (5 * v25 - 24);
          ++v7;
        }
        while ( isdigit((unsigned __int8)*v7) != 0 );
      }
      if ( v23 == 45 )
        v25 = -v25;
      *a4 += v25;
      if ( v24 == 0 )
        v7 = v22;
      v8 = a1;
    }
  }
  else
  {
    v19 = 0;
  }
  if ( v28 != nullptr )
  {
    if ( v9 != 0 )
      v8 = v7;
    *v28 = v8;
  }
  return v19;
}
