__int64 __fastcall sub_180074A20(int a1, int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx

  v3 = (__int64 *)qword_18056F5A0[a1];
  if ( v3 == nullptr )
    return 0xFFFFFFFFLL;
  v4 = *v3;
  if ( v4 == 0 || a2 >= 256 )
    return 0xFFFFFFFFLL;
  v5 = v4 + 112LL * a2;
  v6 = *(_DWORD *)(v5 + 28);
  if ( v6 < -1 - a3 )
    *(_DWORD *)(v5 + 28) = v6 + a3;
  else
    *(_DWORD *)(v5 + 28) = -1;
  return 0;
}
