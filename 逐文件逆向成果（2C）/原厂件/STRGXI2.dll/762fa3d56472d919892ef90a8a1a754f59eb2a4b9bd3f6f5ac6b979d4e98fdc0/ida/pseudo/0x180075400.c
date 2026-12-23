_BOOL8 sub_180075400()
{
  char v1; // [rsp+30h] [rbp-18h] BYREF
  __time64_t v2[2]; // [rsp+38h] [rbp-10h] BYREF
  int v3; // [rsp+50h] [rbp+8h] BYREF
  char v4; // [rsp+58h] [rbp+10h] BYREF
  char v5; // [rsp+60h] [rbp+18h] BYREF
  char v6; // [rsp+68h] [rbp+20h] BYREF

  if ( dword_180517D38 == 1 )
    return false;
  if ( qword_180517D28 == 0 )
    sub_180075300();
  if ( dword_18049D978 == 1 )
    return true;
  if ( (unsigned int)sub_180025230(v2) == -1 )
    return false;
  sub_1800CDBB0((unsigned int)&v1, (unsigned int)&v6, (unsigned int)&v3, (unsigned int)&v5, (__int64)&v4);
  return v2[0] + v3 < qword_180517D30;
}
