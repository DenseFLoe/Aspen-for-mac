__int64 __fastcall sub_180074B60(int a1, __int64 a2, int a3, int a4)
{
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax

  v4 = (__int64 *)qword_18056F5A0[a1];
  if ( v4 == nullptr )
    return 0xFFFFFFFFLL;
  v5 = *v4;
  if ( v5 == 0 || a3 >= 256 )
    return 0xFFFFFFFFLL;
  v6 = v5 + 112LL * a3;
  v7 = *(_DWORD *)(v6 + 28);
  if ( v7 == -1 )
    *(_DWORD *)(v6 + 28) = sub_180075010();
  else
    *(_DWORD *)(v6 + 28) = v7 - a4;
  return 0;
}
