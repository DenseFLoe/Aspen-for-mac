_DWORD *__cdecl sub_1025DF70(unsigned __int64 a1)
{
  _DWORD *result; // eax
  bool v2; // zf
  double v3; // st7
  float v4; // [esp+10h] [ebp-4h]

  result = malloc(8u);
  if ( result != nullptr )
  {
    result[1] = 0;
    if ( HIDWORD(a1) != 0 )
    {
      v2 = (_DWORD)a1 == 5;
    }
    else
    {
      v2 = (_DWORD)a1 == 5;
      if ( (unsigned int)a1 < 5 )
      {
        *result = a1;
        return result;
      }
    }
    if ( v2 && HIDWORD(a1) == 0 )
    {
      *result = 6;
      return result;
    }
    switch ( a1 )
    {
      case 6uLL:
      case 7uLL:
        *result = 8;
        return result;
      case 8uLL:
      case 9uLL:
        *result = 0;
        return result;
      case 0xAuLL:
        goto LABEL_18;
      default:
        break;
    }
    if ( (_DWORD)a1 == 11 )
    {
      if ( HIDWORD(a1) == 0 )
      {
LABEL_18:
        *result = -1;
        return result;
      }
    }
    else if ( a1 < 0xC )
    {
      goto LABEL_18;
    }
    v3 = (double)a1;
    if ( (a1 & 1) != 0 )
    {
      result[1] = 1;
      v4 = v3 - 13.0;
    }
    else
    {
      v4 = v3 - 12.0;
    }
    *result = (__int64)(v4 * 0.5);
  }
  return result;
}
