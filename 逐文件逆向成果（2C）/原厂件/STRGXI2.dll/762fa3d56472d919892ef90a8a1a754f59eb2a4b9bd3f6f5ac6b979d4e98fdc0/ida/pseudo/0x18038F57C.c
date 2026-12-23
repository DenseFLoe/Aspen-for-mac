__int64 __fastcall GET_RTERRMSG(int a1)
{
  int v1; // edx
  _DWORD *i; // r8

  v1 = 0;
  for ( i = &unk_1803FED10; a1 != *i; i += 4 )
  {
    if ( (unsigned __int64)++v1 >= 0x17 )
      return 0;
  }
  return *((_QWORD *)&unk_1803FED10 + 2 * v1 + 1);
}
