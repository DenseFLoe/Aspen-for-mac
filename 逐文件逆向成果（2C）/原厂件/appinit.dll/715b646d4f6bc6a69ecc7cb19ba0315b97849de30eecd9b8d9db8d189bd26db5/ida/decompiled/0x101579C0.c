int __cdecl sub_101579C0(int a1, __int64 **a2, int a3)
{
  __int64 v4; // [esp-8h] [ebp-8h]

  v4 = **a2;
  if ( (*(_BYTE *)(a3 + 20) & 2) != 0 )
    return sub_10148E40(a1, (int)"%jd\n", v4);
  else
    return sub_10148E40(a1, (int)"%ju\n", v4);
}
