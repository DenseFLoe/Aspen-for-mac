void sub_180088E00(__int64 a1, const char *a2, char *a3, ...)
{
  char *v5; // rax
  char *v6; // rsi
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  if ( a1 != 0 && *(_DWORD *)a1 == 0 && a2 != nullptr && a3 != nullptr )
  {
    v5 = sub_180088B90(a3, ArgList);
    v6 = v5;
    if ( v5 != nullptr )
    {
      if ( (unsigned int)sub_180088EA0(a1, a2, v5) != 0 )
        free(v6);
    }
    else
    {
      sub_18003F2A0("Unable to allocate memory for attribute '%s' in element %s!", a2, *(const char **)(a1 + 48));
    }
  }
}
