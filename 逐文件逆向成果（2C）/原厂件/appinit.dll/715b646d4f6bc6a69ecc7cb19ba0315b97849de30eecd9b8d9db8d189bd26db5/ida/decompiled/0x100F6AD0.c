int __cdecl sub_100F6AD0(int a1, int a2, int a3)
{
  int v3; // eax

  v3 = sub_1001A870(a3);
  **(_DWORD **)(v3 + 32) = a1;
  *(_DWORD *)(*(_DWORD *)(v3 + 32) + 4) = a2;
  return (*(int (__cdecl **)(int))(v3 + 28))(v3);
}
