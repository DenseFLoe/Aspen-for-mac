__int64 __fastcall sub_1800892E0(int a1, int a2)
{
  SOCKET v2; // rbx
  int optval; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  optval = 0;
  if ( a2 == 0 )
    return 0;
  v2 = a1;
  v5 = 1;
  if ( (int)sub_18002AA20(a1, 0x29u, 0xAu, (__int64)&v5, 4) >= 0 )
  {
    optval = 1;
    setsockopt(v2, 41, 11, (const char *)&optval, 4);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A1178, 1615, (const char *)0x3B);
    return 0xFFFFFFFFLL;
  }
}
