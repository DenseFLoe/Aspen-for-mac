__int64 __fastcall sub_1802A6930(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]
  _DWORD v5[5]; // [rsp+24h] [rbp-14h] BYREF

  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr )
  {
    if ( byte_1804EE274 != 0 )
    {
      sub_18025B860(qword_1804EE248, a2, (__int64)v5);
      *a3 = v5[0];
      v4 = 0;
    }
    else
    {
      v4 = 0x80004005;
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
