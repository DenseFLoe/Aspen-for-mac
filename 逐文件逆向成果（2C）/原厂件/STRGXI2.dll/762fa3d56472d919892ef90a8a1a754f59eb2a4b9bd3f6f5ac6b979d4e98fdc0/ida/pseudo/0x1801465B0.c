void __fastcall sub_1801465B0(const char **a1, int a2, int a3, char *a4, int a5)
{
  int v9; // eax
  bool v12; // zf
  size_t v13; // rdi
  size_t v14; // r8
  const char *v15; // rdx
  __int64 v16; // rax
  char *v17; // rcx

  if ( a4 != nullptr )
  {
    memset(a4, 0, a5);
    v9 = a5 - 1;
    if ( a3 != 0 )
    {
      if ( a3 != 1 )
      {
        if ( a3 != 2 )
        {
          v12 = a3 == 3;
          v13 = v9;
          v14 = v9;
          if ( v12 )
            v15 = aFatal_0;
          else
            v15 = aError_165;
          goto LABEL_12;
        }
        v15 = aError_166;
      }
      else
      {
        v15 = aWarning_0;
      }
    }
    else
    {
      v15 = aMessage_0;
    }
    v13 = v9;
    v14 = v9;
LABEL_12:
    strncpy(a4, v15, v14);
    v16 = -1;
    do
      ++v16;
    while ( a4[v16] != 0 );
    v17 = &a4[v16];
    if ( a1 != nullptr )
      snprintf(v17, v13, "(%s%04d): ", *a1, a2);
    else
      snprintf(v17, v13, "(ERR%04d): ", a2);
  }
}
