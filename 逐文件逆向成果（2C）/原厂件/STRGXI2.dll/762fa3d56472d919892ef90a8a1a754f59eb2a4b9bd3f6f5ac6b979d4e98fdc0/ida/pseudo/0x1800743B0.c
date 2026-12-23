__int64 __fastcall sub_1800743B0(int a1, int a2, int a3)
{
  __int64 *v4; // rax
  __int64 v5; // rax
  _DWORD *v6; // rdx
  bool v7; // sf
  int v8; // r8d

  v4 = (__int64 *)qword_18056F5A0[a1];
  if ( v4 == nullptr )
    return 0xFFFFFFFFLL;
  v5 = *v4;
  if ( v5 == 0 || a2 >= 256 )
    return 0xFFFFFFFFLL;
  v6 = (_DWORD *)(v5 + 112LL * a2);
  v7 = v6[4] - a3 < 0;
  v6[4] -= a3;
  v8 = v6[4];
  if ( v7 || v8 + v6[3] > v6[2] )
  {
    v6[4] = v8 + a3;
    return 0xFFFFFFFFLL;
  }
  return 0;
}
