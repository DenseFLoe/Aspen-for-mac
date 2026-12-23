CHAR *__fastcall sub_1800040B0(__int64 a1, __int64 a2, unsigned int a3)
{
  CHAR *result; // rax
  CHAR *v7; // rbx
  int v8; // edi
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v11[3]; // [rsp+44h] [rbp-14h] BYREF

  result = (CHAR *)malloc(0x2002u);
  v7 = result;
  if ( result != nullptr )
  {
    if ( (unsigned int)qword_1804EE908(a1, a2, a3, v11, result, 0x2000, &v10) != 0 )
    {
LABEL_7:
      v9 = (unsigned int)(v10 + 1);
      v7[v10] = 0;
      v7[v9] = 0;
      result = (CHAR *)sub_180003FE0(v7);
      if ( result != nullptr )
        return result;
    }
    else
    {
      while ( GetLastError() == 122 && v11[0] == 7 )
      {
        v8 = v10;
        free(v7);
        v7 = (CHAR *)malloc((unsigned int)(v8 + 2));
        if ( v7 == nullptr )
          return nullptr;
        if ( (unsigned int)qword_1804EE908(a1, a2, a3, v11, v7, v8, &v10) != 0 )
          goto LABEL_7;
      }
    }
    if ( v7 != nullptr )
      free(v7);
    return nullptr;
  }
  return result;
}
