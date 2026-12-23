__int64 __fastcall sopen_helper(__int64 a1, unsigned int a2, int a3, int a4, int *a5, int a6)
{
  unsigned int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-14h]

  v11 = 0;
  v10 = 0;
  if ( a5 == nullptr || (*a5 = -1, a1 == 0) || a6 != 0 && (a4 & 0xFFFFFE7F) != 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  else
  {
    v7 = sopen_nolock(&v10, a5, a1, a2, a3, a4, a6);
    v8 = v7;
    v11 = v7;
    if ( v10 != 0 )
    {
      if ( v7 != 0 )
      {
        v9 = qword_18054FEF0[(__int64)*a5 >> 5];
        *(_BYTE *)(v9 + 88LL * (*a5 & 0x1F) + 8) &= ~1u;
      }
      unlock_fhandle(*a5);
    }
    if ( v8 != 0 )
      *a5 = -1;
    return v8;
  }
}
