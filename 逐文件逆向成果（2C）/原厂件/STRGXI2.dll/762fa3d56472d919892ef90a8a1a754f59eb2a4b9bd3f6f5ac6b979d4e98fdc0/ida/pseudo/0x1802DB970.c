__int64 __fastcall sub_1802DB970(__int64 *a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-20h]

  if ( *a1 != a2 )
  {
    if ( a2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v3 = *a1;
    *a1 = a2;
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return *a1;
}
