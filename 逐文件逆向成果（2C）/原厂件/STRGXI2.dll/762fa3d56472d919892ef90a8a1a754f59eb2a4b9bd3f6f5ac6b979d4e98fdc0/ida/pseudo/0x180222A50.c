__int64 __fastcall sub_180222A50(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 i; // rcx

  *(_DWORD *)(a2 + 8) = 13;
  v3 = sub_180222870();
  *(_DWORD *)a2 = 5;
  *(_DWORD *)(a2 + 4) = v3;
  if ( (unsigned int)sub_1801AC080(byte_1804EA2F4) != 0 )
    *(_DWORD *)(a2 + 12) = 99;
  else
    *(_DWORD *)(a2 + 12) = atoi(a99_7);
  *(_QWORD *)(a2 + 16) = 1;
  *(_DWORD *)(a2 + 24) = 0;
  memset((void *)(a2 + 816), 0, 0x65u);
  *(_QWORD *)(a2 + 36) = 0;
  *(_QWORD *)(a2 + 28) = 0;
  v4 = a2 + 44;
  for ( i = 3; i != 0; --i )
  {
    *(_QWORD *)v4 = 0x7F0000007FLL;
    *(_QWORD *)(v4 + 8) = 0x7F0000007FLL;
    *(_QWORD *)(v4 + 16) = 0x7F0000007FLL;
    v4 += 64;
    *(_QWORD *)(v4 - 40) = 0x7F0000007FLL;
    *(_QWORD *)(v4 - 32) = 0x7F0000007FLL;
    *(_QWORD *)(v4 - 24) = 0x7F0000007FLL;
    *(_QWORD *)(v4 - 16) = 0x7F0000007FLL;
    *(_QWORD *)(v4 - 8) = 0x7F0000007FLL;
  }
  *(_QWORD *)v4 = 0x7F0000007FLL;
  *(_QWORD *)(v4 + 8) = 0x7F0000007FLL;
  *(_QWORD *)(v4 + 16) = 0x7F0000007FLL;
  *(_QWORD *)(v4 + 24) = 0x7F0000007FLL;
  *(_QWORD *)(v4 + 32) = 0x7F0000007FLL;
  *(_QWORD *)(v4 + 40) = 0x7F0000007FLL;
  *(_QWORD *)(v4 + 48) = 0x7F0000007FLL;
  *(_DWORD *)(v4 + 56) = 127;
  *(_BYTE *)(a2 + 296) = 0;
  *(_QWORD *)(a2 + 808) = 1;
  return 0;
}
