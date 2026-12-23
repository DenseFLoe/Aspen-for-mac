__int64 __fastcall sub_180112D20(const char *a1, char *a2, int a3)
{
  char *v3; // r15
  char *v5; // r12
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned int v8; // ebx
  char *v9; // r14
  char *i; // rsi
  char v11; // cl
  int v12; // eax
  signed int v13; // ebx
  char v14; // al
  bool v15; // zf
  char *v16; // rsi
  char *v17; // rbx
  char v18; // cl
  int v19; // eax
  char v20; // al
  signed __int64 v21; // rbx
  __int64 v22; // rax
  char *j; // rdx
  char v24; // al
  char v25; // cl
  char Destination[4512]; // [rsp+20h] [rbp-11E8h] BYREF

  v3 = a2;
  v5 = a2;
  strncpy(Destination, a1, 0x1193u);
  v6 = -1;
  Destination[4499] = 0;
  v7 = -1;
  do
    ++v7;
  while ( Destination[v7] != 0 );
  if ( v7 == 0 )
  {
LABEL_47:
    *v5++ = sub_180112640(0, a3);
    goto LABEL_48;
  }
  do
  {
    v8 = 0;
    v9 = Destination;
    for ( i = Destination; *i != 0; ++v9 )
    {
      v11 = *i;
      switch ( a3 )
      {
        case 10:
LABEL_19:
          v12 = v11 - 48;
          break;
        case 16:
          if ( (unsigned __int8)(v11 - 48) <= 9u )
            goto LABEL_19;
          if ( (unsigned __int8)(v11 - 65) > 5u )
          {
            if ( (unsigned __int8)(v11 - 97) > 5u )
            {
LABEL_18:
              v12 = -1;
              break;
            }
            v12 = v11 - 87;
          }
          else
          {
            v12 = v11 - 55;
          }
          break;
        case 34:
          v12 = sub_180050620(v11);
          break;
        case 95:
          if ( (unsigned __int8)(v11 - 32) > 0x5Eu )
            goto LABEL_18;
          v12 = v11 - 32;
          break;
        default:
          v12 = 0;
          break;
      }
      v13 = v12 + a3 * v8;
      *v9 = sub_180112640(v13 / 2, a3);
      v8 = v13 % 2;
      ++i;
    }
    *v9 = 0;
    v14 = sub_180112640(v8, a3);
    ++v5;
    v15 = Destination[0] == 0;
    *(v5 - 1) = v14;
    v16 = Destination;
    v17 = Destination;
    if ( v15 )
      goto LABEL_43;
    do
    {
      v18 = *v17;
      if ( a3 != 10 )
      {
        switch ( a3 )
        {
          case 16:
            if ( (unsigned __int8)(v18 - 48) > 9u )
            {
              if ( (unsigned __int8)(v18 - 65) <= 5u )
              {
                v19 = v18 - 55;
                goto LABEL_36;
              }
              if ( (unsigned __int8)(v18 - 97) <= 5u )
              {
                v19 = v18 - 87;
                goto LABEL_36;
              }
              goto LABEL_34;
            }
            break;
          case 34:
            v19 = sub_180050620(v18);
            goto LABEL_36;
          case 95:
            if ( (unsigned __int8)(v18 - 32) <= 0x5Eu )
            {
              v19 = v18 - 32;
              goto LABEL_36;
            }
LABEL_34:
            v19 = -1;
            goto LABEL_36;
          default:
            goto LABEL_37;
        }
      }
      v19 = v18 - 48;
LABEL_36:
      if ( v19 != 0 )
        break;
LABEL_37:
      ++v17;
    }
    while ( *v17 != 0 );
    if ( Destination != v17 )
    {
      v20 = *v17;
      if ( *v17 != 0 )
      {
        v21 = v17 - Destination;
        do
        {
          *v16 = v20;
          v20 = (v16++)[v21 + 1];
        }
        while ( v20 != 0 );
      }
      *v16 = 0;
    }
LABEL_43:
    v22 = -1;
    do
      ++v22;
    while ( Destination[v22] != 0 );
  }
  while ( v22 != 0 );
  if ( v3 == v5 )
    goto LABEL_47;
LABEL_48:
  *v5 = 0;
  do
    ++v6;
  while ( v3[v6] != 0 );
  for ( j = &v3[v6 - 1]; j > v3; ++v3 )
  {
    v24 = *j;
    v25 = *v3;
    --j;
    *v3 = v24;
    j[1] = v25;
  }
  return 0;
}
