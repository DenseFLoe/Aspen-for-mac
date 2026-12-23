__int64 __fastcall sub_1801AEFC0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5, int a6)
{
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559C70 != nullptr )
    return qword_180559C70(a1, a2, a3, a4, a5, a6);
  else
    return 0xFFFFFFFFLL;
}
