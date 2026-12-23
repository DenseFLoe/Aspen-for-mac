int __cdecl sub_101A5C50(int a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)a1 != 2 )
  {
    if ( result == 0 )
      return sub_10148200(*(_DWORD **)(a1 + 12), 2, 0, 0);
    result = (*(int (__cdecl **)(_DWORD))(result + 8))(*(_DWORD *)(a1 + 20));
    if ( result != 0 )
      return sub_10148200(*(_DWORD **)(a1 + 12), 2, 0, 0);
  }
  return result;
}
