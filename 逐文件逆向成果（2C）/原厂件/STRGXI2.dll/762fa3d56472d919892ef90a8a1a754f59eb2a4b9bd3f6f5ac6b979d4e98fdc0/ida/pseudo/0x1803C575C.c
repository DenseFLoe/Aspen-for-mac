__int64 __fastcall `std::collate<wchar_t>::do_transform'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return unknown_libname_889(*(_QWORD *)(a2 + 104));
  }
  return result;
}
