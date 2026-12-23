__int64 __fastcall `std::money_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getmfld'::`1'::dtor$7(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 2;
  if ( (_DWORD)result != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~2u;
    return unknown_libname_889(a2 + 376);
  }
  return result;
}
