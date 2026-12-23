const char *__cdecl sub_10066BFE(int a1, char *Buffer)
{
  int v2; // esi

  v2 = a1;
  if ( (unsigned int)(a1 + 5) <= 1 && sub_1001459A(Buffer, "810") < 0 )
    v2 = -1;
  if ( v2 == -100 )
    return "no resources";
  if ( v2 == -6 )
    return "no such license exists";
  if ( v2 > -6 )
  {
    if ( v2 <= -4 )
      return "Capacity mismatch";
    switch ( v2 )
    {
      case -3:
        return "multiple application";
      case -2:
        return "vendorid mismatch";
      case -1:
        return "different application";
      default:
        break;
    }
  }
  return "internal error";
}
