__int64 __fastcall sub_1802A1220(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+28h] [rbp-10h] BYREF

  v4 = 0;
  v3 = 0x80004005;
  if ( (int)sub_1802A1280(a1, &v4) >= 0 && v4 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, a2);
  return v3;
}
