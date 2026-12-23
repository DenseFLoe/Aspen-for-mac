__int64 __fastcall Concurrency::details::CacheLocalScheduleGroupSegment::MailChore(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int8 v6; // [rsp+20h] [rbp-28h]
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  sub_1802F0DE0(a1 + 16);
  v6 = 0;
  if ( unknown_libname_263(a2) != 0 )
  {
    sub_1802C81C0(a1, v7, a2);
    v3 = sub_1802C6E30(a1, v8);
    if ( (unsigned __int8)sub_1802C47A0(v3, v7) != 0 )
    {
      sub_1802C4BA0(v7);
      v4 = sub_1802C4BA0(v7);
      v6 = sub_1802BC110(*(_QWORD *)(v4 + 32), a3);
    }
  }
  sub_1802F1950(a1 + 16);
  return v6;
}
