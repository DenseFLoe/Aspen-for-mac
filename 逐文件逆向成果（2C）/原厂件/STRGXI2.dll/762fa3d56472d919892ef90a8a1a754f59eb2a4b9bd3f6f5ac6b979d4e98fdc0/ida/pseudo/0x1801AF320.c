__int64 __fastcall sub_1801AF320(unsigned __int16 a1, __int64 a2)
{
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559CC0 != nullptr )
    return qword_180559CC0(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
