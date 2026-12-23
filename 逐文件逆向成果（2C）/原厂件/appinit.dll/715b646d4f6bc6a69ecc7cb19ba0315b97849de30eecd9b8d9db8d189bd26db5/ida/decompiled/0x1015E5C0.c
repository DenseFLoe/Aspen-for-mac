int __cdecl sub_1015E5C0(_DWORD *a1, _DWORD *a2)
{
  int result; // eax

  result = *a1 - *a2;
  if ( *a1 == *a2 )
    return a1[1] - a2[1];
  return result;
}
