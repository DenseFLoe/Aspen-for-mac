_BOOL8 __fastcall sub_1802F4DF0(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+48h] [rbp-10h] BYREF

  sub_1802F4150(a1);
  return *(_QWORD *)sub_1802F5BE0(a1 + 48, v3, a2) != *(_QWORD *)(a1 + 48);
}
