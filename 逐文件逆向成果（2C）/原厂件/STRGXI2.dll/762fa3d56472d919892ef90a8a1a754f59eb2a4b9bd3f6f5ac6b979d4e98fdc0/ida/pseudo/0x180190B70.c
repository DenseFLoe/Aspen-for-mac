__int64 __fastcall sub_180190B70(unsigned int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, BOOL a8)
{
  BOOL v13; // ebx
  int v14; // eax
  __int64 v15; // rax
  _BYTE v16[152]; // [rsp+40h] [rbp-98h] BYREF

  if ( qword_180551EC8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_1801913D0() == 0 )
    return sub_180193A90(a1, a2, a3, a4, a5, a6, a7);
  v13 = a8;
  if ( !a8 )
  {
    v14 = sub_1801909D0(a1, a3, a4, a5);
    if ( v14 != 0 )
      v13 = v14 != 863;
  }
  v15 = sub_18019E280(0x30u);
  if ( v15 != 0 )
  {
    *(_DWORD *)v15 = a1;
    *(_DWORD *)(v15 + 4) = a2;
    *(_QWORD *)(v15 + 8) = a3;
    *(_QWORD *)(v15 + 16) = a4;
    *(_QWORD *)(v15 + 24) = a5;
    *(_DWORD *)(v15 + 32) = a6;
    *(_DWORD *)(v15 + 40) = v13;
    *(_DWORD *)(v15 + 36) = a7;
    if ( (unsigned int)sub_1801B10E0(v16, 0, qword_180551EC8) != 0 )
    {
      sub_1801AADE0(4, off_1804D96B8[0], 525, 18);
      return 4294967294LL;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    sub_1801AADE0(4, off_1804D96B8[0], 509, 18);
    return 0xFFFFFFFFLL;
  }
}
