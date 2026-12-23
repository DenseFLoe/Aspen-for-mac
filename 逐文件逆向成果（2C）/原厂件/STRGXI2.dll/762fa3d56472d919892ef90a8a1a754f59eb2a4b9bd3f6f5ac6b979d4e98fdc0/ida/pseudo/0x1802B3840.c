__int64 __fastcall sub_1802B3840(__int64 a1, unsigned __int64 a2)
{
  if ( a2 <= 0x100 )
    *(_QWORD *)a1 = a1 + 8;
  else
    sub_1802B3930(a1, a2);
  return *(_QWORD *)a1;
}
