int __cdecl sub_102337A0(int a1, LPCCH lpMultiByteStr)
{
  int result; // eax
  bool v3; // cf
  int v4; // eax
  char *v5; // esi
  int v6; // edi
  char *v7; // ecx
  __int16 v8; // ax

  if ( byte_10412E70 == 0 )
    return -1;
  if ( lpMultiByteStr == nullptr )
    return 2;
  if ( dword_103D73A0 == 1 )
    return 5;
  switch ( a1 )
  {
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
      v3 = strlen(lpMultiByteStr) < 0x101;
      goto LABEL_25;
    case 1:
    case 2:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 22:
      v3 = strlen(lpMultiByteStr) < 0xFA1;
      goto LABEL_25;
    case 7:
      if ( *(_DWORD *)lpMultiByteStr > 6u )
        goto LABEL_19;
      goto LABEL_36;
    case 8:
    case 9:
    case 10:
      v3 = strlen(lpMultiByteStr) < 0x8000;
      goto LABEL_25;
    case 16:
    case 17:
      v3 = strlen(lpMultiByteStr) < 0x41;
      goto LABEL_25;
    case 18:
    case 19:
      goto LABEL_26;
    case 23:
    case 24:
      v3 = strlen(lpMultiByteStr) < 0x32;
LABEL_25:
      if ( !v3 )
        goto LABEL_19;
LABEL_26:
      if ( a1 == 7 || a1 == 18 || a1 == 19 )
      {
LABEL_36:
        result = sub_102347E0(a1, lpMultiByteStr);
      }
      else
      {
        v4 = sub_1023A870(lpMultiByteStr);
        v5 = (char *)v4;
        if ( v4 != 0 )
        {
          v6 = sub_102347E0(a1, v4);
          if ( v6 != 0 )
          {
            v7 = v5;
            do
            {
              v8 = *(_WORD *)v7;
              v7 += 2;
            }
            while ( v8 != 0 );
            memset(v5, 0, 2 * ((v7 - (v5 + 2)) >> 1));
            free(v5);
          }
          result = v6;
        }
        else
        {
          result = 1;
        }
      }
      break;
    default:
LABEL_19:
      result = 8;
      break;
  }
  return result;
}
