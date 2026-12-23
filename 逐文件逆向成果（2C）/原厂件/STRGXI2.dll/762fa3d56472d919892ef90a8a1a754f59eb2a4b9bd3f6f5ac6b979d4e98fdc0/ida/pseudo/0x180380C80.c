_BYTE *__fastcall gets_helper(_BYTE *a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  _BYTE *v6; // rbx
  _BYTE *v7; // rsi
  _UNKNOWN **v9; // rax
  FILE *v10; // rax
  int v11; // eax
  __int64 v12; // r8
  _BYTE *v13; // rax
  char *v14; // rcx
  _UNKNOWN **v15; // rax
  bool v16; // sf
  _UNKNOWN **v17; // rcx
  int v18; // edx
  FILE *v19; // rax
  _UNKNOWN **v20; // rax
  _UNKNOWN **v21; // rcx
  FILE *v22; // rax
  _UNKNOWN **v23; // rax
  _UNKNOWN **v24; // rcx
  FILE *v25; // rax
  _UNKNOWN **v26; // rax
  __int64 v27; // [rsp+0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+20h] [rbp-38h]
  __int64 v29; // [rsp+28h] [rbp-30h]
  _BYTE *v30; // [rsp+30h] [rbp-28h]
  __int64 *v31; // [rsp+38h] [rbp-20h]

  v31 = &v27;
  v4 = a2;
  v6 = a1;
  v7 = a1;
  if ( a1 == nullptr || a2 == 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  v9 = sub_180374DA8();
  lock_file2(0, (__int64)v9);
  v10 = (FILE *)sub_180374DA8();
  if ( (v10->_flag & 0x40) == 0 )
  {
    v11 = fileno(v10);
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
      v7 = nullptr;
      v28 = 0;
    }
  }
  if ( v7 != nullptr )
  {
    v15 = sub_180374DA8();
    v16 = --*((_DWORD *)v15 + 2) < 0;
    if ( v16 )
    {
      v19 = (FILE *)sub_180374DA8();
      v18 = filbuf(v19);
    }
    else
    {
      v17 = sub_180374DA8();
      v18 = *(unsigned __int8 *)*v17;
      *v17 = (_UNKNOWN *)((char *)*v17 + 1);
    }
    if ( v18 != -1 || (v7 = nullptr, v28 = 0, a3 == 0) )
    {
      if ( v4 == -1 )
      {
        while ( v18 != 10 && v18 != -1 )
        {
          *v6++ = v18;
          v30 = v6;
          v20 = sub_180374DA8();
          v16 = --*((_DWORD *)v20 + 2) < 0;
          if ( v16 )
          {
            v22 = (FILE *)sub_180374DA8();
            v18 = filbuf(v22);
          }
          else
          {
            v21 = sub_180374DA8();
            v18 = *(unsigned __int8 *)*v21;
            *v21 = (_UNKNOWN *)((char *)*v21 + 1);
          }
        }
      }
      else
      {
        v29 = v4;
        while ( v18 != 10 && v18 != -1 )
        {
          if ( v4 != 0 )
          {
            v29 = --v4;
            *v6++ = v18;
            v30 = v6;
          }
          v23 = sub_180374DA8();
          v16 = --*((_DWORD *)v23 + 2) < 0;
          if ( v16 )
          {
            v25 = (FILE *)sub_180374DA8();
            v18 = filbuf(v25);
          }
          else
          {
            v24 = sub_180374DA8();
            v18 = *(unsigned __int8 *)*v24;
            *v24 = (_UNKNOWN *)((char *)*v24 + 1);
          }
        }
        if ( v4 == 0 )
        {
          *a1 = 0;
          *errno() = 34;
          invalid_parameter_noinfo();
          local_unwind(v31, &loc_180380EA7);
          return nullptr;
        }
      }
      *v6 = 0;
    }
  }
  v26 = sub_180374DA8();
  unlock_file2(0, (__int64)v26);
  return v7;
}
