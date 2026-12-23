__int64 __fastcall sub_180164300(__int64 a1, _QWORD *a2, int a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int v7; // esi
  int v8; // eax
  _QWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 == 0 || a2 == nullptr || a3 < 16 )
    return 4294967294LL;
  v5 = sub_18017E470(a2, (unsigned int)a3);
  v6 = -1;
  v7 = v5;
  do
    ++v6;
  while ( *(_BYTE *)(a1 + v6) != 0 );
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int64))sub_180172930)(a1, v6, v10, 32);
  *a2 = v10[0];
  return v8 + v7 != 0 ? 0xFFFFFFFE : 0;
}
