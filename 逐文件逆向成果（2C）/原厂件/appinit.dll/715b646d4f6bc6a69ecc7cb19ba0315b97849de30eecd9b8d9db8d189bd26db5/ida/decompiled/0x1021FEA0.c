int sub_1021FEA0(char *Buffer, const char *a2, ...)
{
  unsigned __int64 *v2; // eax
  va_list va; // [esp+1Ch] [ebp+10h] BYREF

  va_start(va, a2);
  v2 = (unsigned __int64 *)sub_1021FE90();
  return __stdio_common_vsscanf(*v2, Buffer, 0xFFFFFFFF, a2, nullptr, va);
}
