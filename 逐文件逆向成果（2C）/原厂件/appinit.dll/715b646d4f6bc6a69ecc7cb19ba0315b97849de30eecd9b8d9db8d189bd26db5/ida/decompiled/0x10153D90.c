void *__cdecl sub_10153D90(int a1, int a2)
{
  void *result; // eax
  void *v3; // ebx

  if ( a2 <= *(_DWORD *)(a1 + 8) )
    return (void *)a1;
  result = sub_10153C60(a1, a2);
  v3 = result;
  if ( result != nullptr )
  {
    if ( *(_DWORD *)a1 != 0 )
    {
      sub_10141B90(*(void **)a1, 4 * *(_DWORD *)(a1 + 8));
      sub_10153D20(a1);
    }
    *(_DWORD *)a1 = v3;
    *(_DWORD *)(a1 + 8) = a2;
    return (void *)a1;
  }
  return result;
}
