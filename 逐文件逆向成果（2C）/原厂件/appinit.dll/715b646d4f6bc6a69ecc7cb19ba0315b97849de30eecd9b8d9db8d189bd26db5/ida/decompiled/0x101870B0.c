int __cdecl sub_101870B0(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // ebp
  _DWORD *v5; // edi
  _DWORD *v6; // esi
  _DWORD *v7; // eax
  int v8; // eax

  v4 = 0;
  sub_10163F60(a4);
  v5 = (_DWORD *)sub_10163E60(a4);
  v6 = (_DWORD *)sub_10163E60(a4);
  if ( v6 != nullptr && sub_10153360((int)v5, a2) != 0 && sub_10153360((int)v6, a3) != 0 )
  {
    v5[3] = 0;
    v6[3] = 0;
    if ( sub_10153220(v5, v6) < 0 )
    {
      v7 = v5;
      v5 = v6;
      v6 = v7;
    }
    v8 = sub_10187430(v5, v6);
    if ( v8 != 0 && sub_10153360(a1, v8) != 0 )
      v4 = 1;
  }
  sub_10163DE0(a4);
  return v4;
}
