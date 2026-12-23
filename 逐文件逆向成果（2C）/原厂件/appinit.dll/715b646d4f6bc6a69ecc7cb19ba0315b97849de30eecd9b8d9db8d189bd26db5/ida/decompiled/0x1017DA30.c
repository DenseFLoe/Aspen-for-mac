int __cdecl sub_1017DA30(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  _UNKNOWN **v5; // eax
  _UNKNOWN **v6; // eax
  int v8; // [esp+8h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-8h]
  int v10; // [esp+10h] [ebp-4h]

  v4 = 0;
  if ( a1 == 0 || a2 == 0 || a3 == 0 )
    return 0;
  sub_10163F60(a4);
  v10 = sub_10163E60(a4);
  v8 = sub_10163E60(a4);
  v9 = sub_10163E60(a4);
  if ( v9 != 0 )
  {
    v5 = sub_10153950();
    if ( sub_10187BC0(v8, a2, v5) != 0 )
    {
      v6 = sub_10153950();
      if ( sub_10187BC0(v9, a3, v6) != 0 && sub_10187DD0(v10, v8, v9, a4) != 0 )
        v4 = sub_10187150(nullptr, a1, v10, a4);
    }
  }
  sub_10163DE0(a4);
  return v4;
}
