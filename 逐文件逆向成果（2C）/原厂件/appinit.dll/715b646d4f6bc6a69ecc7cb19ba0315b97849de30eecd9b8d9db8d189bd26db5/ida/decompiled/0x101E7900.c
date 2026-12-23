int __cdecl sub_101E7900(char *String, int a2, signed int *a3, _DWORD *a4)
{
  char *v4; // esi
  int result; // eax
  signed int v6; // eax
  char *v7; // edx
  int v8; // edi
  char *EndPtr; // [esp+4h] [ebp-4h] BYREF

  v4 = String;
  if ( String == nullptr )
    return 0;
  v6 = strtoul(String, &EndPtr, 10);
  v7 = EndPtr;
  v8 = a2;
  if ( EndPtr != nullptr && *EndPtr != 0 && EndPtr > &v4[a2] )
    return 0;
  if ( v6 >= 0 )
  {
    *a3 = v6;
    if ( v7 != nullptr && v4 - v7 + v8 != 0 )
    {
      switch ( *v7 )
      {
        case 'A':
          *a4 = 64;
          result = 1;
          break;
        case 'C':
          goto LABEL_16;
        case 'P':
          *a4 = 192;
          result = 1;
          break;
        case 'U':
          *a4 = 0;
          result = 1;
          break;
        default:
          LOWORD(String) = (unsigned __int8)*v7;
          sub_100F7360(13, 182, 186, (int)"crypto\\asn1\\asn1_gen.c", 391);
          sub_100F6B60(2, "Char=", &String);
          return 0;
      }
    }
    else
    {
LABEL_16:
      *a4 = 128;
      return 1;
    }
  }
  else
  {
    sub_100F7360(13, 182, 187, (int)"crypto\\asn1\\asn1_gen.c", 360);
    return 0;
  }
  return result;
}
