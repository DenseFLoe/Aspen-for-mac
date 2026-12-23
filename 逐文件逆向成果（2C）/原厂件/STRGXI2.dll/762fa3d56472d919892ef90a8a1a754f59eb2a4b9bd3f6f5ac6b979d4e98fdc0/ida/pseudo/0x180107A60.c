__int64 __fastcall sub_180107A60(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v8; // r9
  void (__fastcall *v9)(__int64, _BYTE *, __int64, _QWORD); // rax
  _BYTE v10[1024]; // [rsp+40h] [rbp-428h] BYREF

  v6 = sub_1800959B0(*a1);
  if ( v6 == 0 )
    return 821;
  memset(v10, 0, sizeof(v10));
  v8 = -1;
  do
    ++v8;
  while ( *(_BYTE *)(a3 + v8) != 0 );
  sub_1801035F0(a1, a3, v10, v8, 0, 0, 95);
  v9 = *(void (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(v6 + 248);
  if ( v9 != nullptr )
    v9(a2, v10, 1024, 0);
  return 0;
}
