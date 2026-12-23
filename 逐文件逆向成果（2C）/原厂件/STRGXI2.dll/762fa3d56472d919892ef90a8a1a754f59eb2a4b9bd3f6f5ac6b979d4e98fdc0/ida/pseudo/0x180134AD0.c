__int64 __fastcall sub_180134AD0(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax
  int *v3; // rax

  if ( a1 == nullptr || *a1 == 0 )
    return 3501;
  result = sub_18013E000(a1, a2);
  if ( (_DWORD)result != 0 )
  {
    v3 = errno();
    return sub_18007FE60(*v3, 0xDB0u);
  }
  return result;
}
