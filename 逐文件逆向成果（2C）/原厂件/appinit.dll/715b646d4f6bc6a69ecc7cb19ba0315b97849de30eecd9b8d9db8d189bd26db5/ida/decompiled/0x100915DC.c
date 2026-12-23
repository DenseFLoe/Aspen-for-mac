int __cdecl sub_100915DC(int a1, int a2, int a3)
{
  int result; // eax
  _DWORD *v4; // esi

  if ( a1 == 0 || a3 == 0 || *(_DWORD *)(a3 + 20) == 0 || *(_DWORD *)(a3 + 8) < 0x14u )
    return 3501;
  if ( sub_1000FABC() == 2 )
    return sub_100B503F(a1, a3);
  v4 = *(_DWORD **)(a3 + 20);
  memset(v4, 0, 0x14u);
  *v4 = 1;
  v4 += 3;
  *(v4 - 2) = a2 != 0;
  *(v4 - 1) = *(_DWORD *)(a1 + 116) + *(_DWORD *)(a1 + 120);
  v4[1] = *(_DWORD *)(a1 + 116);
  result = sub_10092AA3(a1, a2, a3, v4);
  *v4 += *(_DWORD *)(a1 + 120);
  return result;
}
