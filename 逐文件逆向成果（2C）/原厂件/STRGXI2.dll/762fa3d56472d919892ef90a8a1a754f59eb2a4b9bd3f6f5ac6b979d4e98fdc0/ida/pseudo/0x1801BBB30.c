__int64 __fastcall sub_1801BBB30(char *a1, signed int a2, _BYTE *a3, int a4)
{
  size_t v6; // rsi
  _QWORD Src[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int16 v10; // [rsp+30h] [rbp-A8h]
  _BYTE v11[112]; // [rsp+40h] [rbp-98h] BYREF

  v6 = a4;
  sub_1801D9E20(v11, 100);
  if ( a1 == nullptr || a2 <= 0 || a3 == nullptr || (unsigned int)(v6 - 2) > 4 )
    return 805;
  Src[0] = 0;
  Src[1] = 0;
  v10 = 0;
  sub_1801AFD40(a1, a2, (__int64)Src, 18);
  memmove(a3, Src, v6);
  *a3 |= 1u;
  return 0;
}
