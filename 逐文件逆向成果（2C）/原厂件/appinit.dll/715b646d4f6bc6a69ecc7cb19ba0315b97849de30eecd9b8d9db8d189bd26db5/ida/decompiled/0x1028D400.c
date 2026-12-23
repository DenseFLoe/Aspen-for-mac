int sub_1028D400(wchar_t *Buffer, wchar_t *Format, ...)
{
  _DWORD *v2; // eax
  unsigned __int64 v4; // [esp-1Ch] [ebp-1Ch]
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, Format);
  v2 = sub_1021FE90();
  HIDWORD(v4) = v2[1];
  LODWORD(v4) = *v2 | 1;
  return __stdio_common_vswscanf(v4, Buffer, 0xFFFFFFFF, Format, nullptr, va);
}
