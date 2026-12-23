__int64 __fastcall sub_1802D1120(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+28h] [rbp-10h]

  v3 = 0;
  if ( a2 != 0 )
  {
    v4 = sub_18027E600(*(_DWORD *)(a1 + 8));
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      sub_18025EE90(a2, *(_DWORD *)(a1 + 8), 1u);
      return 1;
    }
  }
  return v3;
}
