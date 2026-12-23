__int64 __fastcall sub_180173540(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 i; // rcx

  *(_DWORD *)(a2 + 8) = 13;
  *(_QWORD *)a2 = 5;
  if ( (unsigned int)sub_18014B650(byte_1804B9764) != 0 )
    *(_DWORD *)(a2 + 12) = 99;
  else
    *(_DWORD *)(a2 + 12) = atoi(a99_6);
  *(_QWORD *)(a2 + 16) = 1;
  *(_DWORD *)(a2 + 24) = 0;
  memset((void *)(a2 + 816), 0, 0x65u);
  *(_QWORD *)(a2 + 36) = 0;
  *(_QWORD *)(a2 + 28) = 0;
  v3 = a2 + 44;
  for ( i = 3; i != 0; --i )
  {
    *(_QWORD *)v3 = 0x7F0000007FLL;
    *(_QWORD *)(v3 + 8) = 0x7F0000007FLL;
    *(_QWORD *)(v3 + 16) = 0x7F0000007FLL;
    v3 += 64;
    *(_QWORD *)(v3 - 40) = 0x7F0000007FLL;
    *(_QWORD *)(v3 - 32) = 0x7F0000007FLL;
    *(_QWORD *)(v3 - 24) = 0x7F0000007FLL;
    *(_QWORD *)(v3 - 16) = 0x7F0000007FLL;
    *(_QWORD *)(v3 - 8) = 0x7F0000007FLL;
  }
  *(_QWORD *)v3 = 0x7F0000007FLL;
  *(_QWORD *)(v3 + 8) = 0x7F0000007FLL;
  *(_QWORD *)(v3 + 16) = 0x7F0000007FLL;
  *(_QWORD *)(v3 + 24) = 0x7F0000007FLL;
  *(_QWORD *)(v3 + 32) = 0x7F0000007FLL;
  *(_QWORD *)(v3 + 40) = 0x7F0000007FLL;
  *(_QWORD *)(v3 + 48) = 0x7F0000007FLL;
  *(_DWORD *)(v3 + 56) = 127;
  *(_BYTE *)(a2 + 296) = 0;
  *(_QWORD *)(a2 + 808) = 1;
  return 0;
}
