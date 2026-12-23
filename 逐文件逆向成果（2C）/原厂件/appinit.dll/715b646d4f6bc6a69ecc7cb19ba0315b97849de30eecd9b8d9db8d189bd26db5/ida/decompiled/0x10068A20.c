char __cdecl sub_10068A20(int a1, char **a2, char *a3, _DWORD *a4, int a5)
{
  char result; // al

  for ( ; *a2 != a3; ++*a2 )
  {
    if ( *a4 == a5 )
      break;
    result = **a2;
    *(_BYTE *)(*a4)++ = result;
  }
  return result;
}
