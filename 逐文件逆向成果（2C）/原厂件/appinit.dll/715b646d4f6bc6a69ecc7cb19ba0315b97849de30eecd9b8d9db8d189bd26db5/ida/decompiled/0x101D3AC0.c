BOOL __cdecl sub_101D3AC0(int a1)
{
  BOOL result; // eax
  _DWORD *v2; // eax

  result = false;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 8) != 0 )
      return true;
    v2 = sub_10154840(sub_101D3C70, (int (__cdecl *)(const char *, const char *))sub_101D3BE0);
    *(_DWORD *)(a1 + 8) = v2;
    if ( v2 != nullptr )
      return true;
  }
  return result;
}
