_DWORD *__cdecl sub_10168340(int a1)
{
  _DWORD *result; // eax

  switch ( a1 )
  {
    case 1126:
      result = (_DWORD *)sub_1014AEB0();
      if ( result == nullptr )
        goto LABEL_13;
      result[2] = &off_10394A74;
      result[3] = &off_10394AD8;
      result[4] = 225;
      break;
    case 1127:
      result = (_DWORD *)sub_1014AEB0();
      if ( result == nullptr )
        goto LABEL_13;
      result[2] = &off_10394A88;
      result[3] = &off_10394AD8;
      result[4] = 275;
      break;
    case 1128:
      result = (_DWORD *)sub_1014AEB0();
      if ( result == nullptr )
        goto LABEL_13;
      result[2] = &off_10394A9C;
      result[3] = &off_10394AD8;
      result[4] = 325;
      break;
    case 1129:
      result = (_DWORD *)sub_1014AEB0();
      if ( result == nullptr )
        goto LABEL_13;
      result[2] = &off_10394AB0;
      result[3] = &off_10394AD8;
      result[4] = 375;
      break;
    case 1130:
      result = (_DWORD *)sub_1014AEB0();
      if ( result == nullptr )
        goto LABEL_13;
      result[2] = &off_10394AC4;
      result[3] = &off_10394AD8;
      result[4] = 400;
      break;
    default:
      sub_100F7360(5, 104, 114, (int)"crypto\\dh\\dh_rfc7919.c", 42);
LABEL_13:
      result = nullptr;
      break;
  }
  return result;
}
