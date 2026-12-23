__int64 __fastcall wsopen_helper(__int64 a1, int a2, int a3, int a4, unsigned int *a5, int a6)
{
  unsigned int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  int v12; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-14h]

  v13 = 0;
  v12 = 0;
  if ( a5 == nullptr || (*a5 = 0xFFFFFFFF, a1 == 0) || a6 != 0 && (a4 & 0xFFFFFE7F) != 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  else
  {
    v7 = wsopen_nolock((unsigned int)&v12, (_DWORD)a5, a1, a2, a3, a4, a6);
    v8 = v7;
    v13 = v7;
    if ( v12 != 0 )
    {
      if ( v7 != 0 )
      {
        v9 = qword_18054FEF0[(__int64)(int)*a5 >> 5];
        *(_BYTE *)(v9 + 88LL * (*a5 & 0x1F) + 8) &= ~1u;
      }
      unlock_fhandle(*a5);
    }
    if ( v8 != 0 )
      *a5 = 0xFFFFFFFF;
    return v8;
  }
}
