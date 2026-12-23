__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(0x180000000uLL);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection(0x180000000LL, a1 - 0x180000000LL);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}
