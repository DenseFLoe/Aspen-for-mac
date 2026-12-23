__int64 __fastcall get_fname(int a1)
{
  int v1; // edx
  int *v2; // rax

  v1 = 0;
  v2 = (int *)&unk_1804D7DC0;
  while ( *v2 != a1 )
  {
    v2 += 4;
    ++v1;
    if ( (__int64)v2 >= (__int64)&dword_1804D7F90 )
      return 0;
  }
  return *((_QWORD *)&unk_1804D7DC0 + 2 * v1 + 1);
}
