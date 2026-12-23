int __cdecl sub_1014ED60(int a1, int a2)
{
  int result; // eax
  size_t Size; // [esp+0h] [ebp-Ch] BYREF
  void *Src; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  result = sub_1016D3E0(0, &Src, &Size, &v5, a2);
  if ( result != 0 )
    return sub_1014EEC0(a1, **(_DWORD **)(a1 + 12), v5, Src, Size, 0);
  return result;
}
