int sub_1802C89A0(const char *a1, unsigned int a2, ...)
{
  size_t v2; // rax
  CHAR OutputString[1032]; // [rsp+20h] [rbp-408h] BYREF

  v2 = strlen(a1);
  if ( v2 < 0x3E8 )
  {
    sprintf(OutputString, a1, a2);
    OutputDebugStringA(OutputString);
    LODWORD(v2) = MessageBoxA(nullptr, OutputString, "SLM Service", 0);
  }
  return v2;
}
