char *__cdecl sub_1005E167(__int64 a1)
{
  size_t v1; // eax
  char *result; // eax
  char *v3; // esi
  size_t v4; // eax
  char Buffer[52]; // [esp+4h] [ebp-34h] BYREF

  sprintf_s(Buffer, 0x31u, "%I64d", a1);
  Buffer[49] = 0;
  v1 = strlen(Buffer);
  result = (char *)sub_10014645(v1 + 1);
  v3 = result;
  if ( result != nullptr )
  {
    v4 = strlen(Buffer);
    strncpy(v3, Buffer, v4 + 1);
    return v3;
  }
  return result;
}
