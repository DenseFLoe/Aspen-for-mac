__int64 __fastcall sub_180114B00(char *a1, _QWORD *a2, int a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int v7; // esi
  int v8; // eax
  _QWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 == nullptr || a2 == nullptr || a3 < 16 )
    return 4294967294LL;
  v5 = sub_180132860(a2, (unsigned int)a3);
  v6 = -1;
  v7 = v5;
  do
    ++v6;
  while ( a1[v6] != 0 );
  v8 = sub_18002EFB0(a1, v6, v10, 32);
  *a2 = v10[0];
  return v8 + v7 != 0 ? 0xFFFFFFFE : 0;
}
