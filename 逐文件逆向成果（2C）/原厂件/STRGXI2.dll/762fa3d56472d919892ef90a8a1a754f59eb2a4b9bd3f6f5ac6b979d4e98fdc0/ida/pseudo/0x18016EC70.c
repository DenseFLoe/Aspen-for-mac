_BYTE *__fastcall sub_18016EC70(__int64 a1, int a2, int a3, _BYTE *a4)
{
  _BYTE *v6; // r14
  char v7; // r13
  int v8; // esi
  _BYTE *v9; // r12
  _BYTE *v10; // rdi
  int i; // ebp
  char v12; // bl
  int v13; // eax
  char v14; // cl
  char v15; // dl
  char v16; // bl
  char *v17; // rdx
  unsigned __int64 v18; // r8
  char v19; // cl
  char v20; // al
  int v21; // ebp
  int v22; // ebx
  _BYTE *v23; // rdi
  __int64 v24; // r10
  _BYTE *v25; // rcx
  __int64 v28; // [rsp+78h] [rbp+20h]

  *a4 = 0;
  if ( a2 <= 0 )
    return a4;
  v6 = (_BYTE *)(a2 + a1);
  v7 = 0;
  v8 = 0;
  v28 = a2;
  v9 = v6;
  v10 = a4;
  i = 0;
  *a4 = 0;
  while ( *v9 != 0 )
  {
    v12 = tolower((char)*v9);
    v13 = isspace(v12);
    v14 = v12;
    if ( v13 != 0 )
      v14 = 48;
    v15 = 16 * *v10;
    ++v7;
    *v10 = v15;
    if ( (unsigned __int8)(v14 - 48) > 9u )
    {
      if ( (unsigned __int8)(v14 - 97) > 5u )
        goto LABEL_16;
      *v10 = v15 | (v14 - 87);
    }
    else
    {
      *v10 = v15 | (v14 - 48);
    }
    if ( v7 == 2 )
    {
      if ( *v10 != 0 && isprint((unsigned __int8)*v10) == 0 )
      {
LABEL_16:
        for ( i = 0; ; ++i )
        {
          v16 = *v6;
          if ( *v6 == 0 )
            break;
          if ( isprint(v16) == 0 )
          {
            i = 0;
            goto LABEL_21;
          }
          a4[-v28 - a1 + (_QWORD)v6++] = v16;
        }
        break;
      }
      ++v10;
      ++i;
      v7 = 0;
      *v10 = 0;
    }
    ++v9;
  }
LABEL_21:
  a4[i] = 0;
  if ( a3 != 0 && i > 0 )
  {
    v17 = a4 + 1;
    v18 = ((unsigned __int64)(i - 1LL) >> 1) + 1;
    do
    {
      v19 = *(v17 - 1);
      v20 = *v17;
      v17 += 2;
      *(v17 - 3) = v20;
      *(v17 - 2) = v19;
      --v18;
    }
    while ( v18 != 0 );
  }
  v21 = -1;
  v22 = -1;
  if ( *a4 != 0 )
  {
    v23 = a4;
    do
    {
      if ( isspace((char)*v23) == 0 )
      {
        v21 = v8;
        if ( v22 < 0 )
          v22 = v8;
      }
      ++v23;
      ++v8;
    }
    while ( *v23 != 0 );
    if ( v22 >= 0 && v21 >= 0 )
    {
      v24 = v22;
      if ( v22 <= (__int64)v21 )
      {
        v25 = &a4[v22];
        do
        {
          if ( *v25 == 0 )
            break;
          v25[-v24] = *v25;
          ++v25;
          ++v22;
        }
        while ( v25 - a4 <= v21 );
      }
      a4[v22 - v24] = 0;
    }
  }
  return a4;
}
