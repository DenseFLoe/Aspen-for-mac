_BYTE *__fastcall sub_1800808D0(char *a1, int a2, int a3, _BYTE *a4)
{
  __int64 v6; // rbx
  char v7; // al
  char v8; // r13
  char *v9; // r14
  char v10; // r12
  int v11; // esi
  char *v12; // rbp
  int i; // edi
  _BYTE *v14; // rbx
  int v15; // eax
  char v16; // cl
  char v17; // cl
  char v18; // al
  char v19; // al
  char v20; // bl
  char *v21; // rdx
  unsigned __int64 v22; // r8
  char v23; // cl
  char v24; // al
  int v25; // ebp
  int v26; // ebx
  _BYTE *v27; // rdi
  __int64 v28; // r10
  _BYTE *v29; // rcx
  __int64 v33; // [rsp+78h] [rbp+20h]

  v6 = a2;
  v7 = tolower(*a1);
  *a4 = 0;
  v8 = v7;
  if ( (int)v6 > 0 )
  {
    v9 = &a1[v6];
    v10 = 0;
    v11 = 0;
    v33 = v6;
    v12 = &a1[v6];
    i = 0;
    *a4 = 0;
    v14 = a4;
    while ( *v12 != 0 )
    {
      v15 = isspace(v8);
      v16 = v8;
      if ( v15 != 0 )
        v16 = 48;
      ++v10;
      v8 = v16;
      v17 = 16 * *v14;
      v18 = v8 - 48;
      *v14 = v17;
      if ( (unsigned __int8)(v8 - 48) > 9u )
      {
        if ( (unsigned __int8)(v8 - 97) > 5u )
          goto LABEL_14;
        v18 = v8 - 87;
      }
      v19 = v17 | v18;
      *v14 = v19;
      if ( v10 == 2 )
      {
        if ( v19 != 0 && isprint(v19) == 0 )
        {
LABEL_14:
          for ( i = 0; ; ++i )
          {
            v20 = *v9;
            if ( *v9 == 0 )
              break;
            if ( isprint(v20) == 0 )
            {
              i = 0;
              goto LABEL_19;
            }
            (v9++)[&a4[-v33] - a1] = v20;
          }
          break;
        }
        ++v14;
        ++i;
        v10 = 0;
        *v14 = 0;
      }
      ++v12;
    }
LABEL_19:
    a4[i] = 0;
    if ( a3 != 0 && i > 0 )
    {
      v21 = a4 + 1;
      v22 = ((unsigned __int64)(i - 1LL) >> 1) + 1;
      do
      {
        v23 = *(v21 - 1);
        v24 = *v21;
        v21 += 2;
        *(v21 - 3) = v24;
        *(v21 - 2) = v23;
        --v22;
      }
      while ( v22 != 0 );
    }
    v25 = -1;
    v26 = -1;
    if ( *a4 != 0 )
    {
      v27 = a4;
      do
      {
        if ( isspace((char)*v27) == 0 )
        {
          v25 = v11;
          if ( v26 < 0 )
            v26 = v11;
        }
        ++v27;
        ++v11;
      }
      while ( *v27 != 0 );
      if ( v26 >= 0 && v25 >= 0 )
      {
        v28 = v26;
        if ( v26 <= (__int64)v25 )
        {
          v29 = &a4[v26];
          do
          {
            if ( *v29 == 0 )
              break;
            v29[-v28] = *v29;
            ++v29;
            ++v26;
          }
          while ( v29 - a4 <= v25 );
        }
        a4[v26 - v28] = 0;
      }
    }
  }
  return a4;
}
