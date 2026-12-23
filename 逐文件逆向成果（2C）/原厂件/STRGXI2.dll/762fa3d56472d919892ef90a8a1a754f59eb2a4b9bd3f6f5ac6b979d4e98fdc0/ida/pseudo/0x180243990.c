__int64 *__fastcall sub_180243990(__int64 *a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  if ( *a1 != a2 )
  {
    v3 = *a1;
    *a1 = a2;
    sub_18024C1D0(a1);
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return a1;
}
