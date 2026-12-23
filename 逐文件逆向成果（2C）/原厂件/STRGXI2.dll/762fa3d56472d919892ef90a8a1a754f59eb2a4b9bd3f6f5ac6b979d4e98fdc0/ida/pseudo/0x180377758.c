__int64 __fastcall vfprintf_helper(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v9; // edi
  int v11; // eax
  __int64 v12; // r8
  _BYTE *v13; // rax
  char *v14; // rcx
  unsigned int v15; // ebx

  v9 = 0;
  if ( a2 != 0 && a3 != 0 )
  {
    lock_file((FILE *)a2);
    if ( (*(_BYTE *)(a2 + 24) & 0x40) == 0 )
    {
      v11 = fileno((FILE *)a2);
      v12 = v11;
      if ( (unsigned int)(v11 + 2) <= 1 )
      {
        v14 = (char *)&unk_1804D7D30;
        v13 = &unk_1804D7D30;
      }
      else
      {
        v13 = (_BYTE *)(qword_18054FEF0[(__int64)v11 >> 5] + 88LL * (v11 & 0x1F));
        v14 = (char *)&unk_1804D7D30;
      }
      if ( (v13[56] & 0x7F) != 0 )
        goto LABEL_12;
      if ( (unsigned int)(v12 + 2) > 1 )
        v14 = (char *)(qword_18054FEF0[v12 >> 5] + 88 * (v12 & 0x1F));
      if ( v14[56] < 0 )
      {
LABEL_12:
        *errno() = 22;
        invalid_parameter_noinfo();
        v9 = 0xFFFFFFFF;
      }
    }
    if ( v9 == 0 )
    {
      v15 = stbuf(a2);
      v9 = a1(a2, a3, a4, a5);
      ftbuf(v15, a2);
    }
    unlock_file((FILE *)a2);
    return v9;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
}
