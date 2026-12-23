__int64 __fastcall sub_1801F0A60(char *a1)
{
  void *v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx

  if ( a1 != nullptr )
  {
    v3 = Initialize();
    v4 = v3;
    if ( v3 != nullptr )
    {
      v5 = sub_1801F08E0((__int64)v3, a1);
      free(v4);
      sub_1801AADE0(2u, off_1804DF8D0[0], 298, "( Return value %d )", v5);
      return v5;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    sub_1801AADE0(4u, off_1804DF8D0[0], 283, (char *)0x11A);
    return 1;
  }
}
