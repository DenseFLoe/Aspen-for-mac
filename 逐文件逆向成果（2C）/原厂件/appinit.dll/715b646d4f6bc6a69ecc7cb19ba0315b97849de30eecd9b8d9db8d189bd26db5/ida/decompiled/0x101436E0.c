int __cdecl sub_101436E0(int a1)
{
  int result; // eax

  *(_DWORD *)(*(_DWORD *)(a1 + 4) + 8) = 0;
  result = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(result + 20) |= 0xDu;
  return result;
}
