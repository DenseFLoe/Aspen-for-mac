__int64 __fastcall sub_1802B5F30(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 i; // [rsp+28h] [rbp-20h]
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5 = 0;
  if ( *(_QWORD *)(a1 + 72) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 72); *(_QWORD *)i != 0; i += 72 )
    {
      if ( *(_QWORD *)(i + 16) != 0 && (unsigned int)sub_1802BA890(a2, *(_QWORD *)i) != 0 )
      {
        if ( *(_QWORD *)(i + 32) == 0 )
        {
          sub_1802B1C20((__int64)v7, (__int64)&unk_1804EDEE0, 0);
          v5 = sub_1802B6780(v7);
          if ( v5 < 0 )
          {
            sub_1802B22C0((__int64)v7);
            break;
          }
          if ( *(_QWORD *)(i + 32) == 0 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64))(i + 16))(
                   *(_QWORD *)(i + 24),
                   &stru_1803CE780,
                   i + 32);
          sub_1802B22C0((__int64)v7);
        }
        if ( *(_QWORD *)(i + 32) != 0 )
          v5 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(i + 32))(*(_QWORD *)(i + 32), a3, a4);
        break;
      }
    }
  }
  if ( *a4 == 0 && v5 == 0 )
    return (unsigned int)sub_1802B3D60((__int64)&unk_1804EDEC0, a2, a3, a4);
  return (unsigned int)v5;
}
