int __cdecl sub_1001B8FB(int a1)
{
  void *v2; // eax
  void *v3; // edi
  int v4; // esi

  if ( a1 != 0 )
  {
    v2 = sub_1001B7EE();
    v3 = v2;
    if ( v2 != nullptr )
    {
      v4 = sub_1001BA32(v2, a1);
      free(v3);
      sub_100149D8(2, off_10405640[0], 314, "( Return value %d )", v4);
      return v4;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    sub_100149D8(4, off_10405640[0], 299, (const char *)0x11A);
    return 1;
  }
}
