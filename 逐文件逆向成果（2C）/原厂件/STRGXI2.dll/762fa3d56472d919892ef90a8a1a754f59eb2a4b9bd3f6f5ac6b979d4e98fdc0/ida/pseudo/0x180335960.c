int __fastcall sub_180335960(int a1, const char **a2, __int64 a3, const char **a4)
{
  int result; // eax
  const char *v5; // [rsp+40h] [rbp-58h]
  const char *v6; // [rsp+48h] [rbp-50h]
  const char *v7; // [rsp+50h] [rbp-48h]

  result = a1;
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      if ( (unsigned __int64)a2[3] < 0x10 )
        v6 = (const char *)a2;
      else
        v6 = *a2;
      if ( (unsigned __int64)a4[3] < 0x10 )
        return printf("%s was commuted successfully from license server %s\n", (const char *)a4, v6);
      else
        return printf("%s was commuted successfully from license server %s\n", *a4, v6);
    }
    else if ( a1 == 2 )
    {
      if ( (unsigned __int64)a2[3] < 0x10 )
        v5 = (const char *)a2;
      else
        v5 = *a2;
      if ( (unsigned __int64)a4[3] < 0x10 )
        return printf("%s was checked in successfully to license server %s\n", (const char *)a4, v5);
      else
        return printf("%s was checked in successfully to license server %s\n", *a4, v5);
    }
  }
  else
  {
    if ( (unsigned __int64)a4[3] < 0x10 )
      v7 = (const char *)a4;
    else
      v7 = *a4;
    if ( (unsigned __int64)a2[3] < 0x10 )
      return printf("Error Commute/Uncommute license %s: %s\n", (const char *)a2, v7);
    else
      return printf("Error Commute/Uncommute license %s: %s\n", *a2, v7);
  }
  return result;
}
