void __fastcall sub_1800460D0(void (__fastcall *a1)(char *))
{
  int v2; // ebx
  __int64 v3; // rbp
  __int64 v4; // rdi
  FILE *v5; // rax

  sub_180025630(2u, off_180494F10, 101, aEntered_12);
  if ( dword_180493D6C == 0 )
  {
    v2 = dword_180493D3C;
    v3 = dword_180493D3C;
    do
    {
      if ( a1 != nullptr )
      {
        a1((char *)&unk_180573FE0 + 16 * v2);
      }
      else
      {
        v4 = *((int *)&unk_180573FE0 + 4 * v3);
        v5 = (FILE *)sub_180374DA8();
        fprintf(
          v5 + 2,
          "File %s:\tLine %d:\t%s error\n",
          *((const char **)&unk_180573FE0 + 2 * v3 + 1),
          *((_DWORD *)&unk_180573FE0 + 4 * v3 + 1),
          off_180494F50[v4]);
      }
      --v3;
      if ( --v2 < 0 )
      {
        v2 = 99;
        v3 = 99;
      }
    }
    while ( v2 != dword_180493D3C && *((_DWORD *)&unk_180573FE0 + 4 * v3) != -1 );
  }
}
