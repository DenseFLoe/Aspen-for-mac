__int64 __fastcall sub_18021A230(const char *a1, char *a2)
{
  char *v2; // rsi
  char *v3; // r14
  __int64 v4; // rbp
  __int64 v5; // rax
  unsigned int v6; // eax
  char v7; // al
  bool v8; // zf
  char *v9; // rdi
  char *v10; // rbx
  char v11; // al
  signed __int64 v12; // rbx
  __int64 v13; // rax
  char *i; // rdx
  char v15; // al
  char v16; // cl
  char Destination[4512]; // [rsp+20h] [rbp-11C8h] BYREF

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
    goto LABEL_16;
  do
  {
    v6 = sub_18021AFE0(Destination, Destination);
    v7 = sub_1802197A0(v6, 34);
    ++v3;
    v8 = Destination[0] == 0;
    *(v3 - 1) = v7;
    v9 = Destination;
    v10 = Destination;
    if ( !v8 )
    {
      do
      {
        if ( (unsigned int)sub_1801AE580(*v10) != 0 )
          break;
        ++v10;
      }
      while ( *v10 != 0 );
      if ( Destination != v10 )
      {
        v11 = *v10;
        if ( *v10 != 0 )
        {
          v12 = v10 - Destination;
          do
          {
            *v9 = v11;
            v11 = (v9++)[v12 + 1];
          }
          while ( v11 != 0 );
        }
        *v9 = 0;
      }
    }
    v13 = -1;
    do
      ++v13;
    while ( Destination[v13] != 0 );
  }
  while ( v13 != 0 );
  if ( v2 == v3 )
LABEL_16:
    *v3++ = sub_1802197A0(0, 34);
  *v3 = 0;
  do
    ++v4;
  while ( v2[v4] != 0 );
  for ( i = &v2[v4 - 1]; i > v2; ++v2 )
  {
    v15 = *i;
    v16 = *v2;
    --i;
    *v2 = v15;
    i[1] = v16;
  }
  return 0;
}
