__int64 (__fastcall ***__fastcall sub_180249380(_QWORD *a1))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax

  result = (__int64 (__fastcall ***)(_QWORD, __int64))a1;
  if ( *a1 != 0 )
  {
    result = (__int64 (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    if ( result != nullptr )
      return (__int64 (__fastcall ***)(_QWORD, __int64))(**result)(result, 1);
  }
  return result;
}
