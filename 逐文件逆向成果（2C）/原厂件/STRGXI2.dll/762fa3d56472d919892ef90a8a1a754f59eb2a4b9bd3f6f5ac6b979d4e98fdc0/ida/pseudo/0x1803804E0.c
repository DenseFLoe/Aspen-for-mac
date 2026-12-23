__int64 __fastcall vsnprintf_helper(
        __int64 (__fastcall *a1)(FILE *, __int64, __int64, __int64),
        char *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // ebx
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // edi
  bool v12; // sf
  FILE File; // [rsp+20h] [rbp-30h] BYREF

  v6 = 0;
  memset(&File, 0, sizeof(File));
  if ( a4 == 0 || a3 != 0 && a2 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
  v10 = a3;
  if ( a3 > 0x7FFFFFFF )
    v10 = 0x7FFFFFFF;
  File._flag = 66;
  File._base = a2;
  File._ptr = a2;
  File._cnt = v10;
  result = a1(&File, a4, a5, a6);
  v11 = result;
  if ( a2 != nullptr )
  {
    if ( (int)result >= 0 )
    {
      if ( --File._cnt >= 0 )
      {
        *File._ptr = 0;
        return v11;
      }
      if ( flsbuf(0, &File) != -1 )
        return v11;
    }
    v12 = File._cnt < 0;
    a2[a3 - 1] = 0;
    LOBYTE(v6) = !v12;
    return (unsigned int)(v6 - 2);
  }
  return result;
}
