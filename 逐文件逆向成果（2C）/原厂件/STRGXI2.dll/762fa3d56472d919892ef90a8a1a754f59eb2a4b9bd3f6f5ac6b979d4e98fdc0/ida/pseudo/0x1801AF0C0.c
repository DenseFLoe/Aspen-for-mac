__int64 __fastcall sub_1801AF0C0(__int64 a1, unsigned int a2)
{
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559C80 != nullptr )
    return qword_180559C80(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
