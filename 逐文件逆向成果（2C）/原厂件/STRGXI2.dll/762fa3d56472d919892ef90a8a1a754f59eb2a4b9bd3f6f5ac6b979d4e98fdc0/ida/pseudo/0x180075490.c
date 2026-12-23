__int64 __fastcall sub_180075490(__int64 a1, __int64 a2)
{
  _BYTE v5[4]; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+34h] [rbp-14h] BYREF
  char v7; // [rsp+38h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+20h] BYREF

  if ( dword_180517D38 == 1 )
    return 0;
  sub_1800CDBB0((unsigned int)&v7, (unsigned int)&v8, (unsigned int)&v9, (unsigned int)&v6, (__int64)v5);
  if ( v8 != 0 )
    return sub_1800CDBF0();
  else
    return sub_1800CE160(a1, a2, v9);
}
