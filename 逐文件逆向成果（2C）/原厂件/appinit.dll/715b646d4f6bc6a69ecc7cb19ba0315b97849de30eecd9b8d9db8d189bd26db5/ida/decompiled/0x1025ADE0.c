int __cdecl sub_1025ADE0(int a1, int a2)
{
  int result; // eax

  if ( a1 == 0 || a2 == 0 || *(_DWORD *)a1 == 0 || *(_DWORD *)a2 == 0 || *(_DWORD *)(a1 + 16) != *(_DWORD *)(a2 + 16) )
    return 1;
  result = wcscmp(*(const unsigned __int16 **)a1, *(const unsigned __int16 **)a2);
  if ( result != 0 )
    return result < 0 ? -1 : 1;
  return result;
}
