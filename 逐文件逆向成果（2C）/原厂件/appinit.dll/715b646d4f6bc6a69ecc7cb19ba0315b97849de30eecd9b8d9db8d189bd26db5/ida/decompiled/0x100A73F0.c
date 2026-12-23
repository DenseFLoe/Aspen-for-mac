BOOL sub_100A73F0()
{
  BOOL result; // eax
  void *v1; // esi
  void *v2; // edi

  dword_1040A0D4 = 1;
  for ( result = sub_100224D0((int)dword_10535C0C); !result; result = sub_100224D0((int)dword_10535C0C) )
  {
    v1 = (void *)sub_100B5ED0(dword_10535C0C);
    v2 = dword_10535C0C;
    dword_10535C0C = (void *)sub_100B5EE0(dword_10535C0C);
    free(v1);
    free(v2);
  }
  return result;
}
