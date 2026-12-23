__int64 __fastcall sub_18004EC20(const CHAR *a1, __int64 a2, int *a3)
{
  int v3; // ebx
  FILE *v5; // rdi

  v3 = 0;
  if ( a1 != nullptr && *a1 != 0 )
  {
    v5 = sub_180031CA0(a1, aR_5);
    if ( v5 != nullptr )
    {
      sub_180025630(4u, off_180497B98[0], 312, (const char *)0x6A);
      v3 = 1;
      fclose(v5);
    }
    *a3 = v3;
    return 0;
  }
  else
  {
    sub_180025630(4u, off_180497B98[0], 302, (const char *)0x65);
    return 901;
  }
}
