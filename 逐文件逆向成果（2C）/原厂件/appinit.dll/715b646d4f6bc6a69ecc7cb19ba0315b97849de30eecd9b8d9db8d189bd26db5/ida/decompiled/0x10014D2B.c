int __cdecl sub_10014D2B(int a1, char *Source)
{
  const char *v2; // ecx
  const char *v3; // eax
  char *v4; // eax
  char *v5; // esi
  int v6; // ebx
  FILE *v7; // eax

  v2 = "VLS_STDERR";
  if ( a1 != 2 )
    v2 = "VLS_NULL";
  v3 = "VLS_STDOUT";
  if ( a1 != 1 )
    v3 = v2;
  sub_100149D8(2, off_103ED078, 194, "(%s , %s )", v3, Source);
  switch ( a1 )
  {
    case 0:
      if ( Source == nullptr || *Source == 0 )
        return 11;
      dword_103ED07C = -1;
      v4 = (char *)sub_10014645(0x401u);
      v5 = v4;
      if ( v4 == nullptr )
        return -939519993;
      v6 = 0;
      memset(v4, 0, 0x401u);
      if ( sub_100144F0(v5, Source, 0x400u) == 0 )
      {
        if ( *v5 == 0 )
        {
          byte_104F6DA8[0] = 0;
          goto LABEL_18;
        }
        memset(byte_104F6DA8, 0, 0x401u);
        strncpy(byte_104F6DA8, v5, 0x400u);
        if ( sub_100143EA(byte_104F6DA8) == 0 )
        {
          v7 = (FILE *)sub_10019E86(byte_104F6DA8, "a");
          if ( v7 != nullptr )
          {
            fclose(v7);
            goto LABEL_18;
          }
        }
        byte_104F6DA8[0] = 0;
        sub_1000D316(29);
      }
      v6 = 11;
LABEL_18:
      free(v5);
      return v6;
    case 1:
      dword_103ED07C = 1;
      break;
    case 2:
      dword_103ED07C = 2;
      break;
    default:
      return 11;
  }
  return 0;
}
