BOOL __cdecl sub_10152FA0(int a1, int a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(a1 + 4);
  return v2 == 1 && **(_DWORD **)a1 == a2 || a2 == 0 && v2 == 0;
}
