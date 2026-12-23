int __cdecl sub_10167450(_DWORD *a1, int a2)
{
  if ( (*(_DWORD *)(*a1 + 16) & 0x200) != 0 )
    return sub_10167380((int)a1, 6, 0, a2);
  else
    return sub_1016D680(a2, a1[22]) > 0;
}
