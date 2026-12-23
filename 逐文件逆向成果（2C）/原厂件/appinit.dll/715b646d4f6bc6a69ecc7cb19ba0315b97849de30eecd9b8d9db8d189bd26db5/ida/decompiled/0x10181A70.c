int __cdecl sub_10181A70(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  int v5; // eax
  int v6; // edi

  v4 = 0;
  sub_10163F60(a4);
  v5 = sub_10163E60(a4);
  v6 = v5;
  if ( v5 != 0 && sub_10153360(v5, a2) != 0 )
    v4 = sub_10181B60(a1, v6, a3);
  sub_10163DE0(a4);
  sub_10153BE0(a1);
  return v4;
}
