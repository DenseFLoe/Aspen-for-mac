int __cdecl sub_10160F40(int a1, int a2)
{
  int v2; // esi
  int v3; // eax

  v2 = sub_1001A940(*(_DWORD *)(a1 + 24));
  v3 = sub_1001A940(*(_DWORD *)(a2 + 24));
  if ( v2 != 0 && v3 != 0 )
    return sub_10164860(v2, v3, 0) == 0;
  else
    return -2;
}
