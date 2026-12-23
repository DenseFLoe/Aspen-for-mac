_BOOL8 __fastcall sub_1802B9470(char **a1)
{
  _BOOL8 result; // rax

  while ( 1 )
  {
    result = sub_1802B6740((__int64)a1, **a1);
    if ( !result )
      break;
    *a1 = CharNextA(*a1);
  }
  return result;
}
