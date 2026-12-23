int __cdecl sub_10198F80(int a1, _DWORD *a2, int a3)
{
  int result; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // eax

  if ( a3 != 0 )
    return sub_101991B0(a2);
  v4 = a2[32];
  result = false;
  if ( ((v4 & 2) == 0 || ((v5 = a2[33]) & 0xFFFFFF3F) == 0 && (v5 & 0xC0) != 0) && (v4 & 4) != 0 && a2[34] == 64 )
  {
    v6 = sub_101B07B0(a2, 126, -1);
    if ( v6 < 0 )
      return true;
    v7 = sub_101B0790(a2, v6);
    if ( sub_101B0800(v7) != 0 )
      return true;
  }
  return result;
}
