__int64 __fastcall sub_1802BA3E0(const CHAR *a1, _WORD *a2)
{
  int i; // [rsp+20h] [rbp-18h]

  if ( (dword_1804EE420 & 1) == 0 )
  {
    dword_1804EE420 |= 1u;
    qword_1804EE3E0[0] = (__int64)&unk_1803CB5E0;
    word_1804EE3E8 = 8;
    qword_1804EE3F0 = (__int64)&unk_1803CB5E4;
    word_1804EE3F8 = 16392;
    qword_1804EE400 = (__int64)&unk_1803CB5E8;
    word_1804EE408 = 19;
    qword_1804EE410 = (__int64)&unk_1803CB5EC;
    word_1804EE418 = 17;
  }
  for ( i = 0; (unsigned __int64)i < 4; ++i )
  {
    if ( lstrcmpiA(a1, (LPCSTR)qword_1804EE3E0[2 * i]) == 0 )
    {
      *a2 = qword_1804EE3E0[2 * i + 1];
      return 1;
    }
  }
  return 0;
}
