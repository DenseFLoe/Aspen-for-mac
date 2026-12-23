__int64 __fastcall sub_180074BE0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  __int64 *v7; // r10
  __int64 v8; // r10
  __int64 v9; // rbx
  int v10; // eax

  v7 = (__int64 *)qword_18056F5A0[a1];
  if ( v7 == nullptr )
    return 0xFFFFFFFFLL;
  v8 = *v7;
  if ( v8 == 0 || a5 >= 256 )
    return 0xFFFFFFFFLL;
  v9 = 112LL * a5 + *(_QWORD *)(*(_QWORD *)(112LL * a3 + v8 + 104) + 88LL * a4 + 80);
  v10 = *(_DWORD *)(v9 + 28);
  if ( v10 == -1 )
    *(_DWORD *)(v9 + 28) = sub_180075110(a1, a2, a5, a7, a6);
  else
    *(_DWORD *)(v9 + 28) = v10 - a6;
  return 0;
}
