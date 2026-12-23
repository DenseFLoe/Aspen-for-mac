int __cdecl sub_1018ED50(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // eax

  if ( a2 != nullptr )
  {
    result = a1[7];
    *a2 = result;
  }
  if ( a3 != nullptr )
  {
    result = a1[2];
    *a3 = result;
  }
  if ( a4 != nullptr )
  {
    result = a1[4];
    *a4 = result;
  }
  return result;
}
