__int64 sub_180075660()
{
  __int64 result; // rax
  char v1; // [rsp+30h] [rbp-18h] BYREF
  __time64_t v2[2]; // [rsp+38h] [rbp-10h] BYREF
  int v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF
  int v6; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v3 = 0;
  v5 = 0;
  v2[0] = 0;
  sub_180025230(v2);
  sub_1800CDBB0((unsigned int)&v1, (unsigned int)&v6, (unsigned int)&v5, (unsigned int)&v4, (__int64)&v3);
  if ( v6 != 0 )
    result = sub_1800CDBF0();
  else
    result = sub_180075520(v5);
  qword_180517D28 = v2[0];
  if ( (_DWORD)result != 0 )
  {
    dword_18049D978 = 1;
  }
  else
  {
    dword_18049D978 = 0;
    qword_180517D30 = v2[0];
  }
  return result;
}
