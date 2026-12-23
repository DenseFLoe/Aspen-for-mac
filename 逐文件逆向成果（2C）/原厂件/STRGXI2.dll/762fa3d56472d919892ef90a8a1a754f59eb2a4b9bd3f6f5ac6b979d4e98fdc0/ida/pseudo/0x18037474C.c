int __cdecl puts(const char *Buffer)
{
  int v2; // edi
  __int64 v4; // rax
  char *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  _BYTE *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // r14d
  size_t v12; // rbx
  __int64 v13; // rcx
  FILE *v14; // rax
  _BYTE *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v19; // rax
  FILE *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax

  v2 = -1;
  if ( Buffer == nullptr )
    goto LABEL_2;
  v4 = sub_180374DA8(Buffer);
  if ( (*(_BYTE *)(v4 + 72) & 0x40) != 0 )
    goto LABEL_12;
  v6 = fileno((FILE *)(v4 + 48));
  v7 = v6;
  if ( (unsigned int)(v6 + 2) <= 1 )
  {
    v5 = (char *)&unk_1804D7D30;
    v8 = &unk_1804D7D30;
  }
  else
  {
    v8 = (_BYTE *)(qword_18054FEF0[(__int64)v6 >> 5] + 88LL * (v6 & 0x1F));
    v5 = (char *)&unk_1804D7D30;
  }
  if ( (v8[56] & 0x7F) != 0 )
    goto LABEL_2;
  if ( (unsigned int)(v7 + 2) > 1 )
    v5 = (char *)(qword_18054FEF0[v7 >> 5] + 88 * (v7 & 0x1F));
  if ( v5[56] >= 0 )
  {
LABEL_12:
    sub_180374DA8(v5);
    lock_file2(1);
    v10 = sub_180374DA8(v9);
    v11 = stbuf(v10 + 48);
    v12 = strlen(Buffer);
    v14 = (FILE *)sub_180374DA8(v13);
    if ( fwrite_nolock(Buffer, 1u, v12, v14 + 1) == v12 )
    {
      v16 = sub_180374DA8(v15);
      if ( --*(_DWORD *)(v16 + 56) < 0 )
      {
        v20 = (FILE *)sub_180374DA8(v17);
        flsbuf(10, v20 + 1);
      }
      else
      {
        v19 = sub_180374DA8(v17);
        v15 = *(_BYTE **)(v19 + 48);
        *v15 = 10;
        ++*(_QWORD *)(v19 + 48);
      }
      v2 = 0;
    }
    v21 = sub_180374DA8(v15);
    ftbuf(v11, v21 + 48);
    v23 = sub_180374DA8(v22);
    unlock_file2(1, v23 + 48);
  }
  else
  {
LABEL_2:
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  return v2;
}
