int __cdecl sub_10082426(int a1, _DWORD *a2, _DWORD *a3)
{
  if ( a1 == 0 || a2 == nullptr || a3 == nullptr )
    return 2501;
  *a2 = *(_DWORD *)(a1 + 40);
  *a3 = *(_DWORD *)(a1 + 44);
  return 0;
}
