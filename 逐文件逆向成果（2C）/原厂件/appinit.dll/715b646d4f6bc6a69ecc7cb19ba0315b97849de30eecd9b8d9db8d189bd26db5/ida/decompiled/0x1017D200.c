int __cdecl sub_1017D200(int a1, unsigned int a2)
{
  void *v2; // esi
  _DWORD *v3; // eax

  v2 = sub_100F4DE0();
  if ( v2 != nullptr )
  {
    v3 = (_DWORD *)sub_1019B860();
    if ( sub_100F4A90((int)v2, v3, nullptr) != 0 && sub_100F4C40((int)v2) != 0 && sub_100F4960((void **)v2, a1, a2) != 0 )
    {
      sub_100F4DC0(v2);
      return -1;
    }
    sub_100F4DC0(v2);
  }
  return 0;
}
