__int64 __fastcall sub_180191290(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, int a8)
{
  __int64 v13; // rax
  _BYTE v14[128]; // [rsp+40h] [rbp-88h] BYREF

  if ( qword_180551EC8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_1801913D0() == 0 )
    return sub_180193A90(a1, a2, a3, a4, a5, a6, a7);
  v13 = sub_18019E280(0x30u);
  if ( v13 == 0 )
  {
    sub_1801AADE0(4, off_1804D96C0[0], 567, 18);
    return 0xFFFFFFFFLL;
  }
  *(_DWORD *)v13 = a1;
  *(_DWORD *)(v13 + 4) = a2;
  *(_QWORD *)(v13 + 8) = a3;
  *(_QWORD *)(v13 + 16) = a4;
  *(_QWORD *)(v13 + 24) = a5;
  *(_DWORD *)(v13 + 32) = a6;
  *(_DWORD *)(v13 + 36) = a7;
  *(_DWORD *)(v13 + 40) = a8;
  if ( (unsigned int)sub_1801B10E0(v14, 0, qword_180551EC8) == 0 )
    return 0;
  sub_1801AADE0(4, off_1804D96C0[0], 583, 18);
  return 4294967294LL;
}
