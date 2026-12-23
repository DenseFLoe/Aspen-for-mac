int __cdecl sub_101481E0(_DWORD *a1)
{
  int v1; // ecx
  int result; // eax

  v1 = a1[10];
  a1[6] |= *(_DWORD *)(v1 + 24) & 0xF;
  result = *(_DWORD *)(v1 + 28);
  a1[7] = result;
  return result;
}
