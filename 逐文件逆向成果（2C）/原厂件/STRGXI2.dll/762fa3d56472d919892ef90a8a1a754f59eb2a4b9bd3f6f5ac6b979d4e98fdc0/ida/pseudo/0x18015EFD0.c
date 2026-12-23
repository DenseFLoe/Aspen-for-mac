__int64 __fastcall sub_18015EFD0(char *a1, char *a2, unsigned int a3)
{
  char *v5; // rdi
  char v6; // al
  char i; // cl
  unsigned int v8; // eax
  __int64 result; // rax

  v5 = a1;
  sub_18015F5A0(a1, a3);
  v6 = sub_18015E610(0, a3);
  a2[1] = 0;
  *a2 = v6;
  for ( i = *v5; i != 0; i = *++v5 )
  {
    switch ( a3 )
    {
      case 0xAu:
LABEL_16:
        v8 = i - 48;
        break;
      case 0x10u:
        if ( (unsigned __int8)(i - 48) <= 9u )
          goto LABEL_16;
        if ( (unsigned __int8)(i - 65) > 5u )
        {
          if ( (unsigned __int8)(i - 97) > 5u )
          {
LABEL_15:
            v8 = 0xFFFFFFFF;
            break;
          }
          v8 = i - 87;
        }
        else
        {
          v8 = i - 55;
        }
        break;
      case 0x22u:
        v8 = sub_18015E460(i);
        break;
      case 0x5Fu:
        if ( (unsigned __int8)(i - 32) > 0x5Eu )
          goto LABEL_15;
        v8 = i - 32;
        break;
      default:
        v8 = 0;
        break;
    }
    result = sub_18015F7C0(a2, a2, v8, a3);
    if ( (_DWORD)result != 0 )
      return result;
  }
  return 0;
}
