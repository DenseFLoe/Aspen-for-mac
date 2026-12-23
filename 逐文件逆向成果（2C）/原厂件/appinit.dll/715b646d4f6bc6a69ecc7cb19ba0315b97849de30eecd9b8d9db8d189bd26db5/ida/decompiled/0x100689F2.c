int __cdecl sub_100689F2(int a1, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
  int result; // eax

  for ( ; *a2 != a3; ++*a2 )
  {
    if ( *a4 == a5 )
      break;
    result = *(unsigned __int8 *)*a2;
    *(_WORD *)*a4 = result;
    *a4 += 2;
  }
  return result;
}
