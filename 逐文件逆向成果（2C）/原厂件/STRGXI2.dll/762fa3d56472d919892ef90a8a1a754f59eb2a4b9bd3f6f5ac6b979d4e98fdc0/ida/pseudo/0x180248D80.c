__int64 __fastcall sub_180248D80(_QWORD *a1)
{
  __int64 result; // rax

  *a1 = &std::streambuf::`vftable';
  result = a1[12];
  if ( result != 0 )
    return sub_18024B4B0(a1[12], 1);
  return result;
}
