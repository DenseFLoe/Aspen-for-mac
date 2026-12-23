__int64 __fastcall sub_1800B05D0(__int64 a1, _DWORD *a2)
{
  sub_180025630(2u, off_1804A3738[0], 1595, aEntered_39);
  if ( a1 == 0 || a2 == nullptr || *(_DWORD *)(a1 + 92) != 1 )
    return 5003;
  *a2 = *(_QWORD *)(a1 + 40) != 0 || *(_QWORD *)(a1 + 64) != 0 || *(_DWORD *)(a1 + 72) != 0;
  if ( *(_DWORD *)(a1 + 80) == 1 )
    *a2 = 2;
  sub_180025630(2u, off_1804A3738[0], 1618, aLeaving);
  return 0;
}
