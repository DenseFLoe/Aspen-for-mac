__int64 __fastcall sub_1801B3B50(int *a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  void *v12; // rax
  void *v13; // rdi
  unsigned int v15; // esi
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rax

  *a1 = -1;
  v12 = sub_18019E280(0x80u);
  v13 = v12;
  if ( v12 == nullptr )
    return 14;
  sub_1801EB9E0(v12);
  if ( a3 != 1 || a6 != 0 && a7 != 0 )
  {
    v15 = sub_1801B6580(a1);
    if ( v15 != 0 )
    {
      free(v13);
      return v15;
    }
    else
    {
      *((_DWORD *)&unk_180576120 + 16 * (__int64)*a1 + 5) = a3;
      *((_QWORD *)&unk_180576120 + 8 * (__int64)*a1 + 1) = v13;
      v16 = (__int64)*a1 << 6;
      if ( a3 == 1 )
      {
        *(_QWORD *)((char *)&unk_180576120 + v16 + 40) = a6;
        *((_QWORD *)&unk_180576120 + 8 * (__int64)*a1 + 6) = a7;
      }
      else
      {
        *(_QWORD *)((char *)&unk_180576120 + v16 + 40) = sub_1801B6510;
        *((_QWORD *)&unk_180576120 + 8 * (__int64)*a1 + 6) = sub_1801B6550;
      }
      v17 = dword_1804DBBB0;
      v18 = (__int64)*a1 << 6;
      if ( a4 != 0 )
      {
        *(_QWORD *)((char *)&unk_180576120 + v18 + 24) = a4;
        *((_DWORD *)&unk_180576120 + 16 * (__int64)*a1 + 4) = a2;
      }
      else
      {
        *(_QWORD *)((char *)&unk_180576120 + v18 + 24) = sub_1801BB9A0;
        *((_DWORD *)&unk_180576120 + 16 * (__int64)*a1 + 4) = v17;
      }
      v19 = (__int64)*a1 << 6;
      if ( a5 != 0 )
      {
        *(_QWORD *)((char *)&unk_180576120 + v19 + 32) = a5;
        *((_DWORD *)&unk_180576120 + 16 * (__int64)*a1 + 4) = a2;
      }
      else
      {
        *(_QWORD *)((char *)&unk_180576120 + v19 + 32) = sub_1801BBA30;
        *((_DWORD *)&unk_180576120 + 16 * (__int64)*a1 + 4) = v17;
      }
      *((_DWORD *)&unk_180576120 + 16 * (__int64)*a1) = *a1;
      *((_QWORD *)&unk_180576120 + 8 * (__int64)*a1 + 7) = a8;
      return 0;
    }
  }
  else
  {
    free(v13);
    return 11;
  }
}
