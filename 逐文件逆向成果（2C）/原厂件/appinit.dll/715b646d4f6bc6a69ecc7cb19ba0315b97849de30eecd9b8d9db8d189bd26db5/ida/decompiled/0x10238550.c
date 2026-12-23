const CHAR *__cdecl sub_10238550(HMODULE hModule, int a2)
{
  const CHAR *result; // eax
  CHAR *v3; // esi
  FARPROC ProcAddress; // edi

  result = (const CHAR *)sub_1023A990(a2);
  v3 = (CHAR *)result;
  if ( result != nullptr )
  {
    ProcAddress = GetProcAddress(hModule, result);
    memset(v3, 0, strlen(v3));
    free(v3);
    return (const CHAR *)ProcAddress;
  }
  return result;
}
