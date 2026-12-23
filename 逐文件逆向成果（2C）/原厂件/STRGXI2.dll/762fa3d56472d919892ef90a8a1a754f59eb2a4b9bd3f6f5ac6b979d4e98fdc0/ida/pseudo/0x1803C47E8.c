__int64 (__fastcall ***__fastcall `std::locale::global'::`1'::dtor$0(__int64 a1, __int64 a2))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax

  result = (__int64 (__fastcall ***)(_QWORD, __int64))(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180249380(*(_QWORD **)(a2 + 80));
  }
  return result;
}
