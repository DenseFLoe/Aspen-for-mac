int __cdecl sub_10091292(int a1, int a2, int a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax

  if ( a1 == 0 || a2 == 0 || a3 == 0 )
    return 3501;
  v3 = *(_DWORD *)(a3 + 4);
  if ( v3 == 0 )
    return sub_10091AA6(a1, a2, a3, 1);
  v4 = v3 - 1;
  if ( v4 == 0 )
    return sub_1009249D(a1, a3);
  v5 = v4 - 1;
  if ( v5 == 0 )
    return sub_10091AA6(a1, a2, a3, 0);
  v6 = v5 - 1;
  if ( v6 == 0 )
    return sub_10091893(a1, a2, a3);
  v7 = v6 - 2;
  if ( v7 == 0 )
    return sub_100915DC(a1, a2, a3);
  if ( v7 == 1 )
    return sub_100927C8(a1, a2, a3);
  return 3516;
}
