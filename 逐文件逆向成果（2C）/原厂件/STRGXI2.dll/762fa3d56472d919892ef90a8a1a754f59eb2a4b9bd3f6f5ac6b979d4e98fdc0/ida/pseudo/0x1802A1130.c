__int64 __fastcall sub_1802A1130(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h] BYREF

  v6 = 0;
  v5 = 0x80004005;
  if ( (int)sub_1802A1280(a1, &v6) >= 0 && v6 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, a2, a3, a4);
  return v5;
}
