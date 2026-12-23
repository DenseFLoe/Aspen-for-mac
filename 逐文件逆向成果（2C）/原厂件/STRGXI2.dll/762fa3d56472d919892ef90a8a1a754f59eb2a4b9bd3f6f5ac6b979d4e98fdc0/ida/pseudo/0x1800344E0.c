__int64 sub_1800344E0()
{
  _QWORD *i; // rbx
  void *v1; // rcx
  void *v2; // rcx
  void *v3; // rcx

  for ( i = qword_1804F68C0; qword_1804F68C0 != nullptr; i = qword_1804F68C0 )
  {
    v1 = (void *)i[11];
    qword_1804F68C0 = (void *)i[319];
    if ( v1 != nullptr )
    {
      sub_180050D30(v1);
      i[11] = 0;
    }
    v2 = (void *)i[216];
    if ( v2 != nullptr )
    {
      sub_180058A70(v2);
      i[216] = 0;
    }
    v3 = (void *)i[309];
    if ( v3 != nullptr )
    {
      free(v3);
      i[309] = 0;
    }
    if ( sub_180045BC0(*((unsigned int *)i + 21)) != 0 )
    {
      free(i);
    }
    else
    {
      free(i);
      sub_180025630(4u, off_180491E50[0], 630, (const char *)0x5E);
    }
  }
  return 0;
}
