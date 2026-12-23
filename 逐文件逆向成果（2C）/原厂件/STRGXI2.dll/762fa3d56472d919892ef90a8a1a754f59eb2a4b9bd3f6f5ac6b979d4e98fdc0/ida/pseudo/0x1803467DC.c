__int64 __fastcall Stoflt(char *a1, char *a2, char **a3, _DWORD *a4, int a5)
{
  __int64 v6; // rbp
  char *v7; // rbx
  char *v8; // r13
  int v9; // r15d
  int v10; // edi
  __int64 v11; // r14
  __int64 v12; // r14
  char v13; // al
  __int64 v14; // rax
  bool v15; // zf
  signed int v16; // r10d
  unsigned int v17; // ebp
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  char *v21; // r13
  char v22; // r14
  int v23; // r12d
  int v24; // edi
  char **v27; // [rsp+28h] [rbp-80h]
  _BYTE v28[48]; // [rsp+30h] [rbp-78h] BYREF

  v27 = a3;
  v6 = (unsigned int)(9 * a5);
  v7 = a2;
  v8 = a1;
  if ( (int)v6 > 45 )
    v6 = 45;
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
  if ( isdigit((unsigned __int8)*v7) != 0 )
  {
    v11 = 0;
    v9 = 1;
    do
    {
      if ( v11 > (int)v6 )
      {
        ++*a4;
      }
      else
      {
        ++v10;
        v28[v11++] = *v7 - 48;
      }
      ++v7;
    }
    while ( isdigit((unsigned __int8)*v7) != 0 );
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
  if ( isdigit((unsigned __int8)*v7) != 0 )
  {
    v12 = v10;
    v9 = 1;
    do
    {
      if ( v12 <= (int)v6 )
      {
        ++v12;
        ++v10;
        v13 = *v7 - 48;
        --*a4;
        v28[v12 - 1] = v13;
      }
      ++v7;
    }
    while ( isdigit((unsigned __int8)*v7) != 0 );
  }
  if ( (int)v6 < v10 )
  {
    if ( (char)v28[v6] >= 5 )
      ++v28[(unsigned int)(v6 - 1)];
    ++*a4;
    v10 = v6;
  }
  v14 = v10;
  v15 = v10 == 0;
  if ( v10 > 0 )
  {
    do
    {
      if ( v28[v14 - 1] != 0 )
        break;
      ++*a4;
      --v14;
      --v10;
    }
    while ( v14 > 0 );
    v15 = v10 == 0;
  }
  if ( v15 )
  {
    v10 = 1;
    v28[0] = 0;
  }
  if ( v9 != 0 )
  {
    v16 = 9
        * (((int)((unsigned __int64)(954437177LL * v10) >> 32) >> 1)
         + 1
         + ((unsigned int)((unsigned __int64)(954437177LL * v10) >> 32) >> 31))
        - v10;
    v17 = v16 != 9 * (v16 / 9);
    v18 = 0;
    if ( v10 > 0 )
    {
      v19 = v16 != 9 * (v16 / 9);
      do
      {
        if ( v16 == 9 * (v16 / 9) )
        {
          v20 = (char)v28[v18];
          ++v17;
          ++v19;
        }
        else
        {
          v20 = (char)v28[v18] + 10 * a4[v19];
        }
        ++v18;
        ++v16;
        a4[v19] = v20;
      }
      while ( v18 < v10 );
    }
    if ( ((*v7 - 69) & 0xDF) == 0 )
    {
      v21 = v7++;
      v22 = 43;
      if ( ((*v7 - 43) & 0xFD) == 0 )
        v22 = *v7++;
      v23 = 0;
      v24 = 0;
      if ( isdigit((unsigned __int8)*v7) != 0 )
      {
        v23 = 1;
        do
        {
          if ( v24 < 100000000 )
            v24 = (unsigned __int8)*v7 + 2 * (5 * v24 - 24);
          ++v7;
        }
        while ( isdigit((unsigned __int8)*v7) != 0 );
      }
      if ( v22 == 45 )
        v24 = -v24;
      *a4 += v24;
      if ( v23 == 0 )
        v7 = v21;
      v8 = a1;
    }
  }
  else
  {
    v17 = 0;
  }
  if ( v27 != nullptr )
  {
    if ( v9 != 0 )
      v8 = v7;
    *v27 = v8;
  }
  return v17;
}
