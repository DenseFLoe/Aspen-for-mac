int sub_1023AC20(int a1, int a2, const char *a3, ...)
{
  char *v3; // esi
  int v4; // edi
  va_list va; // [esp+18h] [ebp+14h] BYREF

  va_start(va, a3);
  v3 = (char *)sub_1023A990(a3);
  if ( v3 == nullptr )
    return -1;
  v4 = sub_102457F0(a1, a2, v3, va);
  memset(v3, 0, strlen(v3));
  free(v3);
  return v4;
}
