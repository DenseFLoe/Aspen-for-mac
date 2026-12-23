int __cdecl sub_101B0670(int a1, const char *a2, int a3, _DWORD *a4)
{
  void *v5; // eax

  if ( a2 == sub_100F57A0() && (*(_DWORD *)(a1 + 72) & 0x100) != 0 )
  {
    if ( a4 != nullptr )
      *a4 = 20;
    *(_QWORD *)a3 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 112);
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 120);
    return 1;
  }
  else
  {
    v5 = sub_101A9D90();
    return sub_101E26F0(v5, a2, a1, a3, a4);
  }
}
