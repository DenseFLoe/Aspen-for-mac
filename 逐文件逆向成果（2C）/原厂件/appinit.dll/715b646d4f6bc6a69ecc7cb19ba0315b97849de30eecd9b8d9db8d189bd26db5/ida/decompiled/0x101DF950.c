int __cdecl sub_101DF950(int a1)
{
  _DWORD *v1; // eax
  void **v2; // ecx

  *(_DWORD *)(a1 + 36) = sub_10153640();
  *(_DWORD *)(a1 + 64) = sub_10153640();
  v1 = sub_10153640();
  v2 = *(void ***)(a1 + 36);
  *(_DWORD *)(a1 + 68) = v1;
  if ( v2 != nullptr && *(_DWORD *)(a1 + 64) != 0 && v1 != nullptr )
  {
    *(_DWORD *)(a1 + 72) = 0;
    return 1;
  }
  else
  {
    sub_10153470(v2);
    sub_10153470(*(void ***)(a1 + 64));
    sub_10153470(*(void ***)(a1 + 68));
    return 0;
  }
}
