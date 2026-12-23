__int64 __fastcall sub_1802B7CB0(__int64 a1, unsigned int a2, const void *a3)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h]

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 != 0 )
  {
    while ( *(_QWORD *)v6 != 0 )
    {
      if ( a3 == nullptr || sub_1802A1370(a3, *(const void **)v6) )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(v6 + 8))(1);
        if ( v5 < 0 )
          break;
        v3 = (*(__int64 (**)(void))(v6 + 56))();
        v5 = sub_1802B49A0(*(const GUID **)v6, v3, 1);
        if ( v5 < 0 )
          break;
      }
      v6 += 72;
    }
  }
  if ( v5 >= 0 )
    return (unsigned int)sub_1802B7C20(a1, a2, (__int64)a3);
  return (unsigned int)v5;
}
