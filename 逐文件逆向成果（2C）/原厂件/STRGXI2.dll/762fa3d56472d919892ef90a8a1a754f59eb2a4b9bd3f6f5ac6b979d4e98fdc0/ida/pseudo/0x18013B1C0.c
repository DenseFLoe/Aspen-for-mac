__int64 __fastcall sub_18013B1C0(__int64 a1, __int64 a2)
{
  char v3; // al
  __time64_t Time; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 560;
  *(_BYTE *)(a2 + 12) = byte_180539FF8;
  *(_BYTE *)(a2 + 141) = byte_180539FF9;
  v3 = byte_180539FFA;
  *(_DWORD *)(a2 + 411) = 1;
  *(_BYTE *)(a2 + 270) = v3;
  *(_BYTE *)(a2 + 415) = byte_180539FFB;
  j__time64(&Time);
  *(_QWORD *)(a2 + 399) = (int)Time;
  *(_DWORD *)(a2 + 407) = 1;
  *(_QWORD *)(a2 + 544) = 0;
  return 0;
}
