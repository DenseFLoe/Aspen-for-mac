int __cdecl sub_10232170(int a1)
{
  const char *v1; // ecx
  const char *v2; // eax
  char *v3; // edi
  BOOL v4; // ebx
  const char *v5; // eax
  char *v6; // edi
  BOOL v7; // ebx
  int v9; // edi

  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 16) == 0 )
      goto LABEL_11;
    v1 = *(const char **)(a1 + 24);
    if ( v1 != nullptr && strlen(v1) != 0 )
    {
      v2 = (const char *)sub_1023A990("e}o}34\"");
      v3 = (char *)v2;
      if ( v2 == nullptr )
        return 1;
      v4 = strstr(*(const char **)(a1 + 24), v2) == *(char **)(a1 + 24);
      memset(v3, 0, strlen(v3));
      free(v3);
      if ( !v4 )
      {
        v5 = (const char *)sub_1023A990("e}o}z!\"&");
        v6 = (char *)v5;
        if ( v5 != nullptr )
        {
          v7 = strstr(*(const char **)(a1 + 24), v5) == *(char **)(a1 + 24);
          memset(v6, 0, strlen(v6));
          free(v6);
          if ( !v7 )
            return 21;
          goto LABEL_11;
        }
        return 1;
      }
LABEL_11:
      if ( dword_10412E78 == nullptr )
        dword_10412E78 = CreateMutexW(nullptr, false, nullptr);
      if ( dword_10412E7C == nullptr )
        dword_10412E7C = CreateMutexW(nullptr, false, nullptr);
      if ( dword_10412E78 == nullptr
        || dword_10412E7C == nullptr
        || WaitForSingleObject(dword_10412E78, 0) == 258
        || WaitForSingleObject(dword_10412E7C, 0) == 258 )
      {
        return 15;
      }
      if ( dword_103D7364 == 2 )
      {
        if ( dword_10412E78 != nullptr )
          ReleaseMutex(dword_10412E78);
        if ( dword_10412E7C != nullptr )
          ReleaseMutex(dword_10412E7C);
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, "x", &unk_102D9C04);
        return 112;
      }
      else
      {
        v9 = sub_1023F640(a1);
        if ( dword_10412E78 != nullptr )
          ReleaseMutex(dword_10412E78);
        if ( dword_10412E7C != nullptr )
          ReleaseMutex(dword_10412E7C);
        return v9;
      }
    }
  }
  return 2;
}
