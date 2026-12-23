__int64 __fastcall sub_1800500A0(char *a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned __int16 v5; // [rsp+30h] [rbp+8h]

  if ( a1 == nullptr || a4 != 0 || a2 > 0xFFFF )
    return 0;
  LOBYTE(v5) = BYTE1(a2);
  HIBYTE(v5) = a2;
  sprintf(a1, "%05ld", v5 ^ 0x11);
  return 1;
}
