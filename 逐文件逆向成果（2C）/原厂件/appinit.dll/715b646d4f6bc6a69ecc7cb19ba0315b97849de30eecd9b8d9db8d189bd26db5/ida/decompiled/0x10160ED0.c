int __cdecl sub_10160ED0(int a1, int a2)
{
  int v2; // eax
  int result; // eax
  void *v4; // esi
  int v5; // eax

  v2 = sub_1001A940(*(_DWORD *)(a2 + 24));
  result = sub_10164C20(v2);
  v4 = (void *)result;
  if ( result != 0 )
  {
    if ( (*(_DWORD *)(a1 + 24) != 0 || (v5 = sub_1014A7A0(), *(_DWORD *)(a1 + 24) = v5, v5 != 0))
      && sub_1014A970(*(void ***)(a1 + 24), (int)v4) != 0 )
    {
      sub_10164C60(v4);
      return 1;
    }
    else
    {
      sub_10164C60(v4);
      return 0;
    }
  }
  return result;
}
