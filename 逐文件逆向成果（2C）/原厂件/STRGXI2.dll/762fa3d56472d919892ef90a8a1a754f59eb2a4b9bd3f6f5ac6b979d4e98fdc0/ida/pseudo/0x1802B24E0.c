__int64 __fastcall sub_1802B24E0(_QWORD *a1)
{
  __int64 result; // rax

  result = (__int64)a1;
  if ( *a1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  return result;
}
