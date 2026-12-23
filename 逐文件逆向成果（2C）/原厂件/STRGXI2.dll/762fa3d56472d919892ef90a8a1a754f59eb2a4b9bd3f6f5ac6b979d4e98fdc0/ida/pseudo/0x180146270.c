__int64 __fastcall sub_180146270(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  *a3 = 0;
  if ( a1 == 0 || *(_DWORD *)(a1 + 124) <= a2 )
    return 4294967294LL;
  v4 = *(_QWORD *)(a1 + 8LL * a2);
  if ( v4 != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(v4 + v5) != 0 );
    *a3 = v5 + 1;
    return 0;
  }
  else
  {
    *a3 = 50;
    return 0;
  }
}
