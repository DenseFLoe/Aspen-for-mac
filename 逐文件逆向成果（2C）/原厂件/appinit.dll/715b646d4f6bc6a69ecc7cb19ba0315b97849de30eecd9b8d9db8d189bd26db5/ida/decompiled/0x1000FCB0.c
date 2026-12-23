int __cdecl VLSsetUserErrorFile(int a1, char *Source)
{
  int v2; // ebx
  char *v3; // esi
  int result; // eax
  const char *v5; // eax
  char *v6; // eax
  FILE *v7; // eax

  v2 = 0;
  v3 = nullptr;
  result = sub_10014664(1);
  if ( result != 0 )
    return result;
  v5 = "NULL";
  if ( Source != nullptr )
    v5 = Source;
  sub_100149D8(2, off_103ECE68[0], 1299, "%d, %s", a1, v5);
  switch ( a1 )
  {
    case 0:
      dword_103ECE64 = -1;
      if ( Source == nullptr )
        goto LABEL_20;
      v6 = (char *)sub_10014645(0x401u);
      v3 = v6;
      if ( v6 != nullptr )
      {
        memset(v6, 0, 0x401u);
        if ( sub_100144F0(v3, Source, 0x400u) != 0 )
        {
LABEL_12:
          v2 = 11;
          goto LABEL_13;
        }
        if ( *v3 != 0 )
        {
          memset(MultiByteStr, 0, sizeof(MultiByteStr));
          strncpy(MultiByteStr, v3, 0x40Fu);
          v7 = (FILE *)sub_10019E86(MultiByteStr, "a");
          if ( v7 == nullptr )
          {
            memset(MultiByteStr, 0, sizeof(MultiByteStr));
            goto LABEL_12;
          }
          fclose(v7);
LABEL_13:
          if ( v3 != nullptr )
            free(v3);
          goto LABEL_15;
        }
LABEL_20:
        MultiByteStr[0] = 0;
        goto LABEL_13;
      }
      v2 = -939519993;
LABEL_15:
      if ( dword_104F6D8C != 0 )
        v2 = -939519993;
      sub_10014704(1);
      return v2;
    case 1:
      dword_103ECE64 = 1;
      goto LABEL_15;
    case 2:
      dword_103ECE64 = 2;
      goto LABEL_15;
    default:
      goto LABEL_12;
  }
}
