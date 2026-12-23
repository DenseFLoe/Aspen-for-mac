__int64 __fastcall sub_1800D0A10(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax

  if ( a3 == 0 )
    return 194;
  v4 = *(_QWORD *)(a3 + 24);
  if ( v4 == *(_QWORD *)(a3 + 16) )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(v4 + 16);
  return 0;
}
