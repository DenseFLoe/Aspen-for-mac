BOOL __cdecl sub_101AEE70(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // eax
  BOOL v7; // [esp+8h] [ebp-4h]

  v7 = false;
  sub_10163F60(a4);
  v4 = sub_10163E60(a4);
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      v5 = sub_10153680(a3);
      if ( sub_101643F0(v4, v5 - 1, -1, 0) == 0 )
        break;
      if ( !sub_101535C0(v4) )
      {
        if ( sub_101AF3E0(a1, a2, v4, a3, a4) != 0 && sub_101AEF30(a1, a1, a3, a4) != 0 )
          v7 = sub_101AF3E0(a1, a1, v4, a3, a4) != 0;
        break;
      }
    }
  }
  sub_10163DE0(a4);
  return v7;
}
