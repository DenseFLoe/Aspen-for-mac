int sub_1000F517(int a1, _BYTE *a2, ...)
{
  FILE *v2; // esi
  int v3; // edi
  int v5; // ebp
  const CHAR *v6; // ebx
  _BYTE *v7; // eax
  HANDLE hMutex; // [esp+8h] [ebp-4h] BYREF
  va_list va; // [esp+18h] [ebp+Ch] BYREF

  va_start(va, a2);
  v2 = nullptr;
  hMutex = nullptr;
  v3 = -1;
  if ( sub_100155DE((int)&hMutex, (int)"VFRONTENDMSG_LOCK", 0) != 0 )
    return -2;
  v5 = sub_100105F6();
  v6 = (const CHAR *)sub_10010471();
  v7 = a2;
  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( a1 == 0 )
    {
LABEL_8:
      if ( v5 != -1 )
      {
        v3 = sub_10022A73(v5, v7, va);
        v7 = a2;
      }
      if ( v3 <= 0 )
      {
        if ( v6 != nullptr && *v6 != 0 )
        {
          v2 = (FILE *)sub_10019E86(v6, "a");
          if ( v2 != nullptr )
            v3 = sub_102CCA6D(v2, a2, va);
          else
            v3 = -1;
          v7 = a2;
        }
        if ( v3 <= 0 )
        {
          sub_102CCB0D(Text, v7, va);
          MessageBoxA(nullptr, Text, "Information", 0x2040u);
        }
        if ( v2 != nullptr )
          fclose(v2);
      }
      goto LABEL_21;
    }
    v3 = sub_10022A73(a1, a2, va);
    if ( v3 <= 0 )
    {
      v7 = a2;
      goto LABEL_8;
    }
  }
LABEL_21:
  sub_1000162C(hMutex);
  return 0;
}
