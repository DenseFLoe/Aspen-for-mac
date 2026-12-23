BOOL __cdecl sub_1005F890(int a1, _DWORD *a2)
{
  BOOL result; // eax
  int v3; // eax

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  if ( v3 < 4 || v3 > 6 )
    return a2[1190] == 0;
  result = false;
  if ( a2[1190] == 0 )
    return a2[34] == 0;
  return result;
}
