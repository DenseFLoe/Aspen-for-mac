__int64 __fastcall sub_1802A6FB0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]

  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr )
  {
    v7 = sub_1802CAC60(&unk_1804EE338, a2);
    if ( v7 == 0 )
    {
      v5 = sub_18027E600(a2);
      if ( v5 != 0 )
      {
        v6 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v6) != 0 && v6 != 0 )
        {
          *a3 = v6;
          v4 = 0;
        }
      }
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
