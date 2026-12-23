__int64 __fastcall sub_1802B6780(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-18h]

  v2 = sub_1802B67E0(*(_QWORD *)a1);
  if ( v2 < 0 )
    return (unsigned int)v2;
  *(_BYTE *)(a1 + 8) = 1;
  return 0;
}
