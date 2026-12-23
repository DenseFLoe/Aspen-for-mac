BOOL __cdecl sub_1005F9EF(int a1, _DWORD *a2)
{
  BOOL result; // eax

  if ( a2 == nullptr )
    return false;
  if ( a2[1189] == 0 )
    return *a2 == 1;
  result = true;
  if ( *a2 != 1 || a2[2] != 0 && a2[2] != 2 )
    return false;
  return result;
}
