__int64 __fastcall sub_18021AB80(const char *a1, char *a2)
{
  char *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rax
  char v6; // r9
  unsigned int v7; // ecx
  char *v8; // r8
  int v9; // eax
  signed int v10; // ecx
  char v11; // al
  char v12; // al
  char *v13; // r8
  char *v14; // rcx
  char i; // dl
  char v16; // al
  signed __int64 v17; // rcx
  __int64 v18; // rax
  char *j; // rdx
  char v20; // al
  char v21; // cl
  char Destination[4512]; // [rsp+20h] [rbp-11B8h] BYREF

  v2 = a2;
  v3 = a2;
  strncpy(Destination, a1, 0x1193u);
  v4 = -1;
  Destination[4499] = 0;
  v5 = -1;
  do
    ++v5;
  while ( Destination[v5] != 0 );
  if ( v5 == 0 )
    goto LABEL_26;
  v6 = Destination[0];
  do
  {
    v7 = 0;
    v8 = Destination;
    if ( v6 != 0 )
    {
      while ( 1 )
      {
        v9 = (unsigned __int8)(v6 - 32) > 0x5Eu ? -1 : v6 - 32;
        v10 = v9 + 95 * v7;
        if ( (unsigned int)(v10 / 2) > 0x5E )
          break;
        *v8 = v10 / 2 + 32;
        v7 = v10 % 2;
        v11 = *++v8;
        v6 = v11;
        if ( v11 == 0 )
          goto LABEL_11;
      }
      v7 = 65;
    }
    else
    {
LABEL_11:
      *v8 = 0;
    }
    v12 = sub_1802197A0(v7, 95);
    v6 = Destination[0];
    *v3++ = v12;
    v13 = Destination;
    v14 = Destination;
    if ( v6 != 0 )
    {
      for ( i = v6; i != 0; i = *++v14 )
      {
        if ( (unsigned __int8)(i - 32) > 0x5Eu )
          break;
        if ( i != 32 )
          break;
      }
      if ( Destination != v14 )
      {
        v16 = *v14;
        if ( *v14 != 0 )
        {
          v17 = v14 - Destination;
          do
          {
            *v13 = v16;
            v16 = (v13++)[v17 + 1];
          }
          while ( v16 != 0 );
        }
        *v13 = 0;
        v6 = Destination[0];
      }
    }
    v18 = -1;
    do
      ++v18;
    while ( Destination[v18] != 0 );
  }
  while ( v18 != 0 );
  if ( v2 == v3 )
LABEL_26:
    *v3++ = sub_1802197A0(0, 95);
  *v3 = 0;
  do
    ++v4;
  while ( v2[v4] != 0 );
  for ( j = &v2[v4 - 1]; j > v2; ++v2 )
  {
    v20 = *j;
    v21 = *v2;
    --j;
    *v2 = v20;
    j[1] = v21;
  }
  return 0;
}
