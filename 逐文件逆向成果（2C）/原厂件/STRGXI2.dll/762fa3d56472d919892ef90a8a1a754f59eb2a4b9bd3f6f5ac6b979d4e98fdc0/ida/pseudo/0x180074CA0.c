__int64 __fastcall sub_180074CA0(int a1, int a2, int a3, int a4, int a5)
{
  __int64 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v5 = (__int64 *)qword_18056F5A0[a1];
  if ( v5 == nullptr )
    return 0xFFFFFFFFLL;
  v6 = *v5;
  if ( v6 == 0 || a4 >= 256 )
    return 0xFFFFFFFFLL;
  v7 = *(_QWORD *)(*(_QWORD *)(112LL * a2 + v6 + 104) + 88LL * a3 + 80) + 112LL * a4;
  *(_DWORD *)(v7 + 12) -= a5;
  return 0;
}
