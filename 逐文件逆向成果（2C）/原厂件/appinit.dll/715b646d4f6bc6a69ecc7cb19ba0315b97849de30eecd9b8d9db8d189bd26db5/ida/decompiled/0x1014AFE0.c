int __cdecl sub_1014AFE0(_DWORD *a1)
{
  int v1; // ecx
  int v2; // eax
  int v4; // [esp-4h] [ebp-8h]

  if ( a1[9] != 0 )
  {
    v1 = sub_10153680(a1[9]);
  }
  else
  {
    v1 = -1;
    if ( a1[4] != 0 )
      v1 = a1[4];
  }
  v4 = v1;
  v2 = sub_10153680(a1[2]);
  return sub_10153780(v2, v4);
}
