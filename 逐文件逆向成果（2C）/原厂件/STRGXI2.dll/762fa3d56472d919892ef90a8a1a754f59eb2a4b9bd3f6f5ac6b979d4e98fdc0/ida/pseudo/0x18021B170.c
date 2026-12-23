__int64 __fastcall sub_18021B170(const char *a1, char *a2, unsigned int a3)
{
  char *v3; // rbx
  char *v4; // rdi
  __int64 v6; // r8
  __int64 v7; // rax
  char *v8; // r9
  char *v9; // rax
  char v10; // cl
  char v11; // dl
  char v12; // cl
  signed int v13; // ecx
  unsigned int v14; // ecx
  char v15; // al
  char *i; // rdx
  char v17; // al
  char v18; // cl
  char Destination[4512]; // [rsp+20h] [rbp-11B8h] BYREF

  v3 = a2;
  v4 = a2;
  strncpy(Destination, a1, 0x1193u);
  v6 = -1;
  Destination[4499] = 0;
  v7 = -1;
  v8 = Destination;
  do
    ++v7;
  while ( Destination[v7] != 0 );
  v9 = Destination + v7 + 47;
  if ( v9 > Destination )
  {
    do
    {
      v10 = *v9;
      v11 = *v8;
      --v9;
      *v8 = v10;
      v9[1] = v11;
      ++v8;
    }
    while ( v9 > v8 );
  }
  v12 = Destination[0];
  if ( Destination[0] != 0 )
  {
    do
    {
      v13 = a3 + 2 * (v12 - 32);
      a3 = v13 / 95;
      v14 = v13 % 95;
      if ( v14 > 0x5E )
        *v4 = 65;
      v15 = (v4++)[Destination - v3 + 1];
      *(v4 - 1) = v14 + 32;
      v12 = v15;
    }
    while ( v15 != 0 );
  }
  if ( a3 != 0 )
  {
    if ( a3 > 0x5E )
      *v4++ = 65;
    *v4++ = a3 + 32;
  }
  *v4 = 0;
  do
    ++v6;
  while ( v3[v6] != 0 );
  for ( i = &v3[v6 - 1]; i > v3; ++v3 )
  {
    v17 = *i;
    v18 = *v3;
    --i;
    *v3 = v17;
    i[1] = v18;
  }
  return 0;
}
