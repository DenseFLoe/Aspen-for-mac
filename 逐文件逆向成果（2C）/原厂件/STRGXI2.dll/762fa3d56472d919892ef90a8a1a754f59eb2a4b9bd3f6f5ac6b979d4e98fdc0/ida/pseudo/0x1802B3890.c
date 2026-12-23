__int64 __fastcall sub_1802B3890(__int64 a1, unsigned __int64 a2)
{
  if ( a2 <= 0x400 )
    *(_QWORD *)a1 = a1 + 8;
  else
    sub_1802B3980(a1, a2);
  return *(_QWORD *)a1;
}
