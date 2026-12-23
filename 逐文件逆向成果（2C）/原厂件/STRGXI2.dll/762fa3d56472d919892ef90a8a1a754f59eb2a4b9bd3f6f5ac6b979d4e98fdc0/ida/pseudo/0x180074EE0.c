__int64 __fastcall sub_180074EE0(int a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  _DWORD *i; // rcx

  v3 = 0;
  v4 = (__int64 *)qword_18056F5A0[a1];
  if ( v4 == nullptr )
    return 0;
  v5 = *v4;
  if ( v5 == 0 )
    return 0;
  if ( a2 > 256 )
    return 0;
  v6 = v5 + 112LL * a2;
  if ( a3 >= *(_DWORD *)(v6 + 32) )
    return 0;
  v7 = 1;
  for ( i = (_DWORD *)(*(_QWORD *)(88LL * a3 + *(_QWORD *)(v6 + 104) + 80) + 140LL); ; i += 28 )
  {
    if ( *(i - 7) == -1 )
      return v3;
    if ( v3 > -1 - *i )
      break;
    ++v7;
    v3 += *i;
    if ( v7 >= 257 )
      return v3;
  }
  return 0xFFFFFFFFLL;
}
