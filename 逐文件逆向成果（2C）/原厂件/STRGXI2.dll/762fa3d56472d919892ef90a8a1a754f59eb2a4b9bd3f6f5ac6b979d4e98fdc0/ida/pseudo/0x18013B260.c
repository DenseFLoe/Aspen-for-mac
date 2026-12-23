size_t sub_18013B260()
{
  int v0; // ebp
  __int64 v1; // rdi
  char *v2; // rsi
  int v3; // ebx
  _BYTE *v4; // rcx
  size_t result; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  v1 = 0;
  do
  {
    v2 = (char *)&unk_18053A000 + 33 * v0;
    v3 = 0;
    *(_QWORD *)v2 = 0;
    *((_QWORD *)v2 + 1) = 0;
    *((_QWORD *)v2 + 2) = 0;
    *((_QWORD *)v2 + 3) = 0;
    v2[32] = 0;
    do
    {
      sub_180050500((char *)(unsigned int)dword_1804B1A20[v1], v6, 8);
      v6[8] = 0;
      sub_180050750((__int64)v6, 8);
      v4 = (char *)&unk_18053A000 + 33 * v0;
      if ( v3 != 0 )
        result = (size_t)sub_18002F7A0(v4, v6, 33);
      else
        result = sub_18002F740(v4, v6, 33);
      ++v3;
      ++v1;
    }
    while ( v3 < 4 );
    ++v0;
  }
  while ( v1 < 1024 );
  return result;
}
