void sub_180075300()
{
  int v0; // eax
  char v1; // [rsp+30h] [rbp-18h] BYREF
  __time64_t v2[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v3; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+60h] [rbp+18h] BYREF
  int v6; // [rsp+68h] [rbp+20h] BYREF

  v2[0] = 0;
  v4 = 0;
  v3 = 0;
  v5 = 0;
  if ( dword_180517D38 != 1 && (unsigned int)sub_180025230(v2) != -1 )
  {
    if ( dword_18049D978 != 0 )
    {
      if ( dword_18049D978 == 1 && v2[0] < qword_180517D28 + 3600 )
        return;
    }
    else if ( v2[0] + 600 >= qword_180517D30 )
    {
      qword_180517D30 = v2[0];
      return;
    }
    sub_1800CDBB0((unsigned int)&v1, (unsigned int)&v6, (unsigned int)&v5, (unsigned int)&v4, (__int64)&v3);
    if ( v6 != 0 )
      v0 = sub_1800CDBF0();
    else
      v0 = sub_180075520(v5, v4, v3);
    qword_180517D28 = v2[0];
    if ( v0 != 0 )
    {
      dword_18049D978 = 1;
    }
    else
    {
      dword_18049D978 = 0;
      qword_180517D30 = v2[0];
    }
  }
}
