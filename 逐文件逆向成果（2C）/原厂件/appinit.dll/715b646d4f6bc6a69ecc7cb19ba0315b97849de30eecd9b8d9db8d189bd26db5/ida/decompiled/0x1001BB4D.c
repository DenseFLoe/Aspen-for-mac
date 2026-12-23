int sub_1001BB4D()
{
  int result; // eax
  void *v1; // esi

  for ( result = sub_100224D0(dword_104FA600); result == 0; result = sub_100224D0(dword_104FA600) )
  {
    v1 = (void *)sub_10022532(dword_104FA600);
    sub_100225B3(&dword_104FA600, v1);
    free(v1);
  }
  dword_1040580C = 1;
  return result;
}
