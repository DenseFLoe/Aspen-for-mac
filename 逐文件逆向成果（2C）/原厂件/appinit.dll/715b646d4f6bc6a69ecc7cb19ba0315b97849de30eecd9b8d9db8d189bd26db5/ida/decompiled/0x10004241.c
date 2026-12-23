int __cdecl sub_10004241(int a1)
{
  int (*v1)(void); // eax
  int v2; // eax

  v1 = (int (*)(void))sub_1000D822();
  if ( v1 == nullptr )
    return 117;
  v2 = v1();
  if ( v2 == 0 )
    return 117;
  *(_DWORD *)(a1 + 272) = v2;
  return 0;
}
