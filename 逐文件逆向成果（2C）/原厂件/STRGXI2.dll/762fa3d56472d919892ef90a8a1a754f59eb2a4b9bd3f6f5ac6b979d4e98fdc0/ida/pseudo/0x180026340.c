__int64 __fastcall sub_180026340(unsigned int a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax

  v4 = sub_180009460();
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_180478FA8[0], 130, "Entered , Error Type: %ld", a1);
  if ( (unsigned int)sub_180008990() != 1 || a1 == 0 || v4 == 0 )
    return a1;
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_180478FA8[0], 134, aErrorHandlerIs);
  v5 = sub_180026410(a1);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(v4 + 8LL * v5 - 8))(a1, a2);
}
