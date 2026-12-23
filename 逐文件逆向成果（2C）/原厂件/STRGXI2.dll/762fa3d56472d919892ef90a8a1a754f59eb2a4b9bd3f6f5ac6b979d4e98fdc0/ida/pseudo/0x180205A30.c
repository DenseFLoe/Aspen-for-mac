__int64 __fastcall sub_180205A30(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax
  int *v3; // rax

  if ( a1 == nullptr || *a1 == 0 )
    return 3501;
  result = sub_180220C70(a1, a2);
  if ( (_DWORD)result != 0 )
  {
    v3 = errno();
    return sub_180199E30(*v3, 0xDB0u);
  }
  return result;
}
