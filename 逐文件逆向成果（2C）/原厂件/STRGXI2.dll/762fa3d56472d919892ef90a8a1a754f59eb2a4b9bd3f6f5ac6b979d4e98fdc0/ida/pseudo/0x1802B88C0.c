__int64 __fastcall sub_1802B88C0(volatile signed __int32 *a1)
{
  unsigned int v2; // [rsp+20h] [rbp-28h]

  v2 = sub_1802B6610(a1 + 2);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1804ED160 + 16LL))(qword_1804ED160);
  }
  else if ( a1 != nullptr )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1);
  }
  return v2;
}
