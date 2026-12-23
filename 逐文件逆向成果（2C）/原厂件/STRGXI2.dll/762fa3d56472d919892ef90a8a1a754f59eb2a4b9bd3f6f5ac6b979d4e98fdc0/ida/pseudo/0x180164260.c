__int64 __fastcall sub_180164260(__int64 a1, _QWORD *a2, int a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int v7; // esi
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 == 0 || a2 == nullptr || a3 < 16 )
    return 4294967294LL;
  v5 = sub_18017E470(a2, (unsigned int)a3);
  v6 = -1;
  v7 = v5;
  do
    ++v6;
  while ( *(_BYTE *)(a1 + v6) != 0 );
  v8 = sub_180165310(a1, v6, &v10, 16);
  *a2 = v10;
  return v8 + v7 != 0 ? 0xFFFFFFFE : 0;
}
