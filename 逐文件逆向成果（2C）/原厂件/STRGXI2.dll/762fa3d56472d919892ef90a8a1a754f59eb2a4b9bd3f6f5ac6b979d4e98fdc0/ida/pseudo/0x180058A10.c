__int64 __fastcall sub_180058A10(__int64 a1)
{
  if ( a1 == 0 )
    return 1;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  return 0;
}
