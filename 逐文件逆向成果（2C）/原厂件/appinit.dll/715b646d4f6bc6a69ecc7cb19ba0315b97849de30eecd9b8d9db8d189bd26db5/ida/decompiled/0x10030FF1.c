int __cdecl sub_10030FF1(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // ebp

  if ( a1[3] == 0 && (unsigned __int8)sub_10031698(a1) == 0 )
    return 0;
  v5 = a4;
  do
  {
    (*(void (__cdecl **)(int, int *, int, _DWORD *, _DWORD))(a2 + 56))(a2, &a3, v5, a1 + 3, a1[2]);
    if ( a3 == v5 )
      return a1[4];
  }
  while ( (unsigned __int8)sub_10031698(a1) != 0 );
  return 0;
}
