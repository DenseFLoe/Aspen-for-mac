void __fastcall sub_1801F0B10(void (__fastcall *a1)(char *))
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // rbp
  __int64 v8; // rdi
  FILE *v9; // rax

  sub_1801AADE0(2u, off_1804E2EF0, 101, aEntered_88);
  if ( dword_1804E047C == 0 )
  {
    v6 = dword_1804E045C;
    v7 = dword_1804E045C;
    do
    {
      if ( a1 != nullptr )
      {
        a1((char *)&unk_180575A80 + 16 * v6);
      }
      else
      {
        v8 = *((int *)&unk_180575A80 + 4 * v7);
        v9 = (FILE *)sub_180374DA8(v3, v2, v4, v5);
        fprintf(
          v9 + 2,
          "File %s:\tLine %d:\t%s error\n",
          *((const char **)&unk_180575A80 + 2 * v7 + 1),
          *((_DWORD *)&unk_180575A80 + 4 * v7 + 1),
          off_1804DF9C0[v8]);
      }
      --v7;
      if ( --v6 < 0 )
      {
        v6 = 99;
        v7 = 99;
      }
    }
    while ( v6 != dword_1804E045C && *((_DWORD *)&unk_180575A80 + 4 * v7) != -1 );
  }
}
