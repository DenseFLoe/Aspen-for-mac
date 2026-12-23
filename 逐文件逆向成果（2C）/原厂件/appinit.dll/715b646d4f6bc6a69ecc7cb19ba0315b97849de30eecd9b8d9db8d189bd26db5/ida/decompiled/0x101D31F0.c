BOOL __cdecl sub_101D31F0(int a1, unsigned __int8 a2, unsigned __int16 a3)
{
  return a2 <= 0x7Fu && (a3 & *(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * a2)) != 0;
}
