_DWORD *__cdecl sub_1008E1CF(_DWORD *a1)
{
  _DWORD *result; // eax

  result = a1;
  if ( a1[1311] == -1 )
  {
    if ( a1[1312] == -1 && a1[1313] == -1 && a1[1314] == -1 )
      return result;
    a1[1311] = 0;
  }
  if ( a1[1312] == -1 )
    a1[1312] = 0;
  if ( a1[1313] == -1 )
    a1[1313] = 23;
  if ( a1[1314] == -1 )
    a1[1314] = 59;
  return result;
}
