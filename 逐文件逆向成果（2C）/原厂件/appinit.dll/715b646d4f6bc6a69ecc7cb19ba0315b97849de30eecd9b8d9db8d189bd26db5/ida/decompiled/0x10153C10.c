int __cdecl sub_10153C10(int a1, int a2)
{
  int result; // eax
  int v3; // ebx

  if ( a2 > *(_DWORD *)(a1 + 8) )
  {
    result = sub_10153C60(a1, a2);
    v3 = result;
    if ( result == 0 )
      return result;
    if ( *(_DWORD *)a1 != 0 )
    {
      sub_10141B90(*(void **)a1, 4 * *(_DWORD *)(a1 + 8));
      sub_10153D20(a1);
    }
    *(_DWORD *)a1 = v3;
    *(_DWORD *)(a1 + 8) = a2;
  }
  return a1;
}
