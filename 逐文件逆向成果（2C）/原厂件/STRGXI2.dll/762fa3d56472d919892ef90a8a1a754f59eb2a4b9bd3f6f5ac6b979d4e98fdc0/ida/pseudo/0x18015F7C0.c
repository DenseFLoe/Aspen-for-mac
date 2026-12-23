__int64 __fastcall sub_18015F7C0(const char *a1, char *a2, unsigned int a3, int a4)
{
  char *v4; // rbx
  char *v5; // r15
  __int64 v8; // rdi
  char *v9; // r8
  __int64 v10; // rdx
  char *v11; // rdx
  char v12; // al
  char v13; // cl
  char *v14; // r14
  char v15; // cl
  int v16; // eax
  unsigned int v17; // et2
  char v18; // al
  bool v19; // zf
  char *i; // rdx
  char v21; // al
  char v22; // cl
  char Destination[4512]; // [rsp+20h] [rbp-11E8h] BYREF

  v4 = a2;
  v5 = a2;
  strncpy(Destination, a1, 0x1193u);
  v8 = -1;
  Destination[4499] = 0;
  v9 = Destination;
  v10 = -1;
  do
    ++v10;
  while ( Destination[v10] != 0 );
  v11 = Destination + v10 + 47;
  if ( v11 > Destination )
  {
    do
    {
      v12 = *v11;
      v13 = *v9;
      --v11;
      *v9 = v12;
      v11[1] = v13;
      ++v9;
    }
    while ( v11 > v9 );
  }
  v14 = Destination;
  if ( Destination[0] != 0 )
  {
    do
    {
      v15 = *v14;
      switch ( a4 )
      {
        case 10:
LABEL_20:
          v16 = v15 - 48;
          break;
        case 16:
          if ( (unsigned __int8)(v15 - 48) <= 9u )
            goto LABEL_20;
          if ( (unsigned __int8)(v15 - 65) > 5u )
          {
            if ( (unsigned __int8)(v15 - 97) > 5u )
            {
LABEL_19:
              v16 = -1;
              break;
            }
            v16 = v15 - 87;
          }
          else
          {
            v16 = v15 - 55;
          }
          break;
        case 34:
          v16 = sub_18015E460(v15);
          break;
        case 95:
          if ( (unsigned __int8)(v15 - 32) > 0x5Eu )
            goto LABEL_19;
          v16 = v15 - 32;
          break;
        default:
          v16 = 0;
          break;
      }
      v17 = (int)(a3 + 2 * v16) % a4;
      a3 = (int)(a3 + 2 * v16) / a4;
      v18 = sub_18015E610(v17, a4);
      ++v14;
      ++v5;
      v19 = *v14 == 0;
      *(v5 - 1) = v18;
    }
    while ( !v19 );
  }
  if ( a3 != 0 )
    *v5++ = sub_18015E610(a3, a4);
  *v5 = 0;
  do
    ++v8;
  while ( v4[v8] != 0 );
  for ( i = &v4[v8 - 1]; i > v4; ++v4 )
  {
    v21 = *i;
    v22 = *v4;
    --i;
    *v4 = v21;
    i[1] = v22;
  }
  return 0;
}
