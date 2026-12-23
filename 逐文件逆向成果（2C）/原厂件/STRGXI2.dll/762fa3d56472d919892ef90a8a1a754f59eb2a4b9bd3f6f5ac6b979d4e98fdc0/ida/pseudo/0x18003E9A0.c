__int64 __fastcall sub_18003E9A0(char *a1, __int64 a2, int (__fastcall *a3)(__int64, __int64))
{
  char v3; // al
  char *v6; // rdi
  char v8; // r14
  char v9; // al
  char *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  char *v13; // rbx
  char v14; // al
  __int64 v15; // rcx

  v3 = *a1;
  v6 = a1;
  if ( *a1 == 34 || v3 == 39 )
  {
    if ( ((int (__fastcall *)(_QWORD))a3)((unsigned int)v3) < 0 )
      return 0xFFFFFFFFLL;
    v8 = *v6;
    v9 = v6[1];
    v10 = v6 + 1;
    if ( v9 != 0 )
    {
      while ( v9 != v8 )
      {
        v11 = sub_180089000((unsigned int)v9);
        v12 = a2;
        v13 = (char *)v11;
        if ( v11 != 0 )
        {
          if ( a3(38, a2) < 0 )
            return 0xFFFFFFFFLL;
          v14 = *v13;
          if ( *v13 != 0 )
          {
            while ( a3((unsigned int)v14, a2) >= 0 )
            {
              v14 = *++v13;
              if ( v14 == 0 )
                goto LABEL_16;
            }
            return 0xFFFFFFFFLL;
          }
LABEL_16:
          v12 = a2;
          v15 = 59;
        }
        else
        {
          v15 = (unsigned int)*v10;
        }
        if ( a3(v15, v12) < 0 )
          return 0xFFFFFFFFLL;
        v9 = *++v10;
        if ( v9 == 0 )
          break;
      }
    }
    if ( a3((unsigned int)v8, a2) < 0 )
      return 0xFFFFFFFFLL;
  }
  else if ( v3 != 0 )
  {
    while ( a3((unsigned int)v3, a2) >= 0 )
    {
      v3 = *++v6;
      if ( v3 == 0 )
        return 0;
    }
    return 0xFFFFFFFFLL;
  }
  return 0;
}
