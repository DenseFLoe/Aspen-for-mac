int sub_1021C2D0(char *Buffer, const char *a2, ...)
{
  unsigned __int64 *v2; // eax
  int v5; // [esp+Ch] [ebp-4h]
  va_list va; // [esp+20h] [ebp+10h] BYREF

  va_start(va, a2);
  v2 = (unsigned __int64 *)sub_102023F0();
  v5 = __stdio_common_vsprintf_s(*v2, Buffer, 0x10Du, a2, nullptr, va);
  if ( v5 >= 0 )
    return v5;
  else
    return -1;
}
