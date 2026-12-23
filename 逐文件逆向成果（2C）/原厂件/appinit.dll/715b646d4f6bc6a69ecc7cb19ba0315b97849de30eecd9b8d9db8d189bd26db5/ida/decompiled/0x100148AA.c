int __cdecl sub_100148AA(int a1, char *a2)
{
  char *v2; // esi
  const char *v4; // ebx
  int v5; // edi
  size_t v6; // edi
  int v7; // eax
  char *Str; // [esp+10h] [ebp-4h] BYREF

  v2 = nullptr;
  Str = nullptr;
  if ( off_103ED080 != nullptr )
  {
    strlen(a2);
    v7 = off_103ED080(a1, a2);
    goto LABEL_11;
  }
  if ( dword_104F71AC == nullptr )
    return -2;
  v4 = "error";
  if ( a1 != 4 )
    v4 = "function";
  v5 = sub_1000F91D(a2, &Str);
  if ( v5 == 0 )
  {
    v6 = strlen(Str) + 256;
    v2 = (char *)sub_10014759(v6, 1u);
    if ( v2 == nullptr )
    {
      v5 = -939519993;
      goto LABEL_12;
    }
    sprintf_s(
      v2,
      v6 - 1,
      "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n"
      "<callbackInputData>\n"
      "<callbackType>customTraceWriter</callbackType>\n"
      "<trace>\n"
      "<traceLevel>%s</traceLevel>\n"
      "<traceData>%s</traceData>\n"
      "</trace>\n"
      "</callbackInputData>",
      v4,
      Str);
    v7 = dword_104F71AC(v2, 0, 0);
LABEL_11:
    v5 = v7;
  }
LABEL_12:
  if ( Str != nullptr )
  {
    free(Str);
    Str = nullptr;
  }
  if ( v2 != nullptr )
    free(v2);
  return v5;
}
