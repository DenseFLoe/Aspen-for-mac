__int64 __fastcall `std::collate<unsigned short>::do_transform'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return unknown_libname_888(*(_QWORD *)(a2 + 72));
  }
  return result;
}
