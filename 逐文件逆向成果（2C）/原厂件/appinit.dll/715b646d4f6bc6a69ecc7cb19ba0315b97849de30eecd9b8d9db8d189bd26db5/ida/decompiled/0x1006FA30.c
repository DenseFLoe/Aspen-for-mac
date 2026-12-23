BOOL __cdecl sub_1006FA30(int a1, int a2)
{
  int v2; // eax

  v2 = (*(int (__cdecl **)(_DWORD, int))(a1 + 364))(*(_DWORD *)(a1 + 368), a2);
  return (v2 & 0xFFFF0000) != 0 || sub_1006CA80(v2) < 0;
}
