__int64 __fastcall sub_180074A80(int a1, int a2, int a3, int a4, int a5)
{
  __int64 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 result; // rax

  v5 = (__int64 *)qword_18056F5A0[a1];
  if ( v5 == nullptr )
    return 0xFFFFFFFFLL;
  v6 = *v5;
  if ( v6 == 0 || a4 >= 256 )
    return 0xFFFFFFFFLL;
  v7 = 112LL * a4 + *(_QWORD *)(*(_QWORD *)(112LL * a2 + v6 + 104) + 88LL * a3 + 80);
  v8 = *(_DWORD *)(v7 + 28);
  result = 0;
  if ( v8 < -1 - a5 )
    *(_DWORD *)(v7 + 28) = a5 + v8;
  else
    *(_DWORD *)(v7 + 28) = -1;
  return result;
}
