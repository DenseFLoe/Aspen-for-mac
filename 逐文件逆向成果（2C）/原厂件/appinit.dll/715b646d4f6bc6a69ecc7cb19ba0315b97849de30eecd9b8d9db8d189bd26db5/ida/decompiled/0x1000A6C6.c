int __cdecl sub_1000A6C6(int a1)
{
  int v1; // esi
  int v3; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  v3 = 0;
  *(_DWORD *)(a1 + 68) = 0;
  if ( sub_10013C3A(&v3) != 0 || v3 == 0 )
    return 109;
  *(_DWORD *)(a1 + 68) = sub_10018189(v3);
  return v1;
}
