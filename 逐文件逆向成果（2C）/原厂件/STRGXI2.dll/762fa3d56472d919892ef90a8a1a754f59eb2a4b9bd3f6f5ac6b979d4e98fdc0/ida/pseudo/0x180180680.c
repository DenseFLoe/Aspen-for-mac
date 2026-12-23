__int64 __fastcall sub_180180680(char *a1)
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
      v5 = sub_180180500((__int64)v3, a1);
      free(v4);
      sub_180158270(2u, off_1804D5CE0[0], 298, aReturnValueD, v5);
      return v5;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    sub_180158270(4u, off_1804D5CE0[0], 283);
    return 1;
  }
}
