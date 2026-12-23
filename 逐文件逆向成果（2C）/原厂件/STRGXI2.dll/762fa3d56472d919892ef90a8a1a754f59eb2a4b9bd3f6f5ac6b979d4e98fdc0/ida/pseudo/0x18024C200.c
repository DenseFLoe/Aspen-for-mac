__int64 __fastcall sub_18024C200(_QWORD *a1)
{
  __int64 result; // rax

  result = (__int64)a1;
  if ( *a1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  return result;
}
