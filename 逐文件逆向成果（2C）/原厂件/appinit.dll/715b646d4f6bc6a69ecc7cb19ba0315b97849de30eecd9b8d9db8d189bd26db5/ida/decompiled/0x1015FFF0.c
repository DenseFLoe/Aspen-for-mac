BOOL __cdecl sub_1015FFF0(int a1)
{
  _DWORD *v1; // eax

  v1 = *(_DWORD **)(a1 + 24);
  return v1 == nullptr || v1[2] == 0 || v1[3] == 0 || v1[4] == 0;
}
