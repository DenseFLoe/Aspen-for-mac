_DWORD *__fastcall sub_18003B580(char *a1)
{
  char *v1; // r9
  _DWORD *result; // rax
  _DWORD *v3; // rbx
  char Source[1024]; // [rsp+20h] [rbp-418h] BYREF

  v1 = a10;
  if ( a1 != nullptr )
    v1 = a1;
  snprintf(Source, 0x400u, aXmlVersionSEnc, v1);
  result = calloc(1u, 0x58u);
  v3 = result;
  if ( result != nullptr )
  {
    *result = 0;
    result[18] = 1;
    *((_QWORD *)result + 6) = strdup(Source);
    return v3;
  }
  return result;
}
