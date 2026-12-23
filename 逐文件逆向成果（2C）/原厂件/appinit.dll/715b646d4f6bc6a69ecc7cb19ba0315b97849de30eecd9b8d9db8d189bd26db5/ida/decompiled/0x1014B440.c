int __cdecl sub_1014B440(int a1)
{
  int v1; // eax
  int v3; // [esp-4h] [ebp-8h]

  if ( *(_DWORD *)(a1 + 8) == 0 || *(_DWORD *)(a1 + 12) == 0 )
    return -1;
  v3 = sub_10153680(*(_DWORD *)(a1 + 12));
  v1 = sub_10153680(*(_DWORD *)(a1 + 8));
  return sub_10153780(v1, v3);
}
