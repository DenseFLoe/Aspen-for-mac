__int64 __fastcall sub_1802B1C20(__int64 a1, __int64 a2, char a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  if ( a3 != 0 )
  {
    v4 = sub_1802B6780(a1);
    if ( v4 < 0 )
      sub_1802771E0(v4);
  }
  return a1;
}
