__int64 __fastcall sub_18015EC20(char *a1, _BYTE *a2, int a3)
{
  char *v3; // rsi
  char v4; // cl
  _BYTE *v6; // rdi
  char v7; // al

  v3 = a1;
  v4 = *a1;
  v6 = a2;
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      switch ( a3 )
      {
        case 10:
LABEL_16:
          v7 = v4 - 48;
          break;
        case 16:
          if ( (unsigned __int8)(v4 - 48) <= 9u )
            goto LABEL_16;
          if ( (unsigned __int8)(v4 - 65) > 5u )
          {
            if ( (unsigned __int8)(v4 - 97) > 5u )
            {
LABEL_15:
              v7 = -1;
              break;
            }
            v7 = v4 - 87;
          }
          else
          {
            v7 = v4 - 55;
          }
          break;
        case 34:
          v7 = sub_18015E460(v4);
          break;
        case 95:
          if ( (unsigned __int8)(v4 - 32) > 0x5Eu )
            goto LABEL_15;
          v7 = v4 - 32;
          break;
        default:
          v7 = 0;
          break;
      }
      ++v3;
      *v6++ = v7 + 48;
      v4 = *v3;
      if ( *v3 == 0 )
      {
        *v6 = 0;
        return 0;
      }
    }
  }
  *a2 = 0;
  return 0;
}
