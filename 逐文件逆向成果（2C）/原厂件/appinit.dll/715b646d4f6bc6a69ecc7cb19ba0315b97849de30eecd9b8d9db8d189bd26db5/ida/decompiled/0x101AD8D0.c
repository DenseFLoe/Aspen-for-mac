int __cdecl sub_101AD8D0(int a1, void **a2)
{
  void **v2; // esi
  int v3; // ebx
  void **v4; // edi
  int v6; // ebp

  v2 = a2;
  v3 = 0;
  v4 = nullptr;
  if ( a2 != nullptr || (v4 = (void **)sub_10163ED0(), v2 = v4, v4 != nullptr) )
  {
    sub_10163F60(v2);
    v6 = sub_10163E60(v2);
    if ( v6 != 0 && sub_101AEAC0(v6, *(_DWORD *)(a1 + 68), a1 + 40) != 0 && !sub_101535C0(v6) )
      v3 = 1;
    if ( v2 != nullptr )
      sub_10163DE0(v2);
    sub_10163E20(v4);
    return v3;
  }
  else
  {
    sub_100F7360(16, 159, 65, (int)"crypto\\ec\\ec2_smpl.c", 185);
    sub_10163E20(nullptr);
    return 0;
  }
}
