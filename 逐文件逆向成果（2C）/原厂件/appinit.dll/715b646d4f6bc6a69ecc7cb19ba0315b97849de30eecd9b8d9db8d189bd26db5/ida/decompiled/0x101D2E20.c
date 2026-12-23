int __cdecl sub_101D2E20(int a1, unsigned __int8 a2)
{
  if ( a2 <= 0x7Fu )
    return *(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * a2) & 1;
  else
    return 0;
}
