__int64 __fastcall sub_18015F5A0(char *a1, int a2)
{
  unsigned int v2; // ebp
  char *v4; // rdi
  char *v5; // rbx
  char v6; // cl
  int v7; // eax
  char v8; // cl
  signed __int64 v9; // rbx

  v2 = 0;
  v4 = a1;
  v5 = a1;
  if ( *a1 == 0 )
    return v2;
  do
  {
    v6 = *v5;
    if ( a2 != 10 )
    {
      switch ( a2 )
      {
        case 16:
          if ( (unsigned __int8)(v6 - 48) > 9u )
          {
            if ( (unsigned __int8)(v6 - 65) <= 5u )
            {
              v7 = v6 - 55;
              goto LABEL_16;
            }
            if ( (unsigned __int8)(v6 - 97) <= 5u )
            {
              v7 = v6 - 87;
              goto LABEL_16;
            }
            goto LABEL_14;
          }
          break;
        case 34:
          v7 = sub_18015E460(v6);
          goto LABEL_16;
        case 95:
          if ( (unsigned __int8)(v6 - 32) <= 0x5Eu )
          {
            v7 = v6 - 32;
            goto LABEL_16;
          }
LABEL_14:
          v7 = -1;
          goto LABEL_16;
        default:
          goto LABEL_17;
      }
    }
    v7 = v6 - 48;
LABEL_16:
    if ( v7 != 0 )
      break;
LABEL_17:
    ++v5;
    ++v2;
  }
  while ( *v5 != 0 );
  if ( v4 != v5 )
  {
    v8 = *v5;
    if ( *v5 != 0 )
    {
      v9 = v5 - v4;
      do
      {
        *v4 = v8;
        v8 = (v4++)[v9 + 1];
      }
      while ( v8 != 0 );
    }
    *v4 = 0;
  }
  return v2;
}
