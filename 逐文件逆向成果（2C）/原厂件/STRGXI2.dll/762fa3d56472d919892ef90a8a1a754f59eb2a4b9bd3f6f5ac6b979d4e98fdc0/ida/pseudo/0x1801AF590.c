__int64 __fastcall sub_1801AF590(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559C48 != nullptr )
    return qword_180559C48(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
