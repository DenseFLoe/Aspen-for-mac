__int64 __fastcall sub_1801AF490(unsigned int a1, unsigned int a2, unsigned int a3)
{
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559C38 != nullptr )
    return qword_180559C38(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
