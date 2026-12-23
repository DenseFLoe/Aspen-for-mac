__int64 __fastcall sub_180074F70(int a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rcx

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
  v7 = *(_QWORD *)(88LL * a3 + *(_QWORD *)(v6 + 104) + 80);
  v8 = 1;
  v9 = (_DWORD *)(v7 + 224);
  do
  {
    if ( *(v9 - 28) == -1 )
      break;
    v3 += *(v9 - 25);
    if ( *v9 == -1 )
      break;
    v3 += v9[3];
    if ( v9[28] == -1 )
      break;
    v3 += v9[31];
    if ( v9[56] == -1 )
      break;
    v3 += v9[59];
    v8 += 4;
    v9 += 112;
  }
  while ( v8 < 257 );
  return v3;
}
