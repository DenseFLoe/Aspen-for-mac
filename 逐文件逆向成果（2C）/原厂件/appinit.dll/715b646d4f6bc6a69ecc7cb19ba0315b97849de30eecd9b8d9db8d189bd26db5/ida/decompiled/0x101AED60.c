int __cdecl sub_101AED60(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v6; // eax
  int v7; // esi
  int v8; // edi
  BOOL v9; // [esp+4h] [ebp-4h]

  v9 = false;
  if ( sub_101535C0((int)a3) )
    return sub_101538B0(a1, 1);
  if ( sub_10152FA0((int)a3, 1) )
    return sub_10153360(a1, (int)a2) != 0;
  sub_10163F60(a5);
  v6 = (_DWORD *)sub_10163E60(a5);
  v7 = (int)v6;
  if ( v6 != nullptr && sub_101AEAC0(v6, a2, a4) != 0 )
  {
    v8 = sub_10153680(a3) - 2;
    if ( v8 < 0 )
    {
LABEL_12:
      v9 = sub_10153360(a1, v7) != 0;
    }
    else
    {
      while ( sub_101AF9E0(v7, v7, a4, a5) != 0 && (sub_10153500(a3, v8) == 0 || sub_101AF480(v7, v7, a2, a4, a5) != 0) )
      {
        if ( --v8 < 0 )
          goto LABEL_12;
      }
    }
  }
  sub_10163DE0(a5);
  return v9;
}
