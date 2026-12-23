__int64 __fastcall sub_1803433E0(char **a1, char *a2)
{
  int v2; // edi
  __int64 v3; // r8
  char *v6; // r9
  int v7; // edi
  bool v8; // sf
  char *v9; // rax
  char *v10; // r8

  v2 = *((_DWORD *)a1 + 2);
  v3 = *((int *)a1 + 3);
  if ( v2 == (_DWORD)v3 )
  {
    v6 = *a1;
    if ( a2 >= *a1 && a2 < &v6[8 * v3] )
      sub_1802771E0(-2147467259);
    if ( (_DWORD)v3 != 0 )
    {
      v8 = (v2 & 0x40000000) != 0;
      v7 = 2 * v2;
      if ( v8 )
        return 0;
    }
    else
    {
      v7 = 1;
    }
    if ( (unsigned __int64)v7 <= 0xFFFFFFF )
    {
      v9 = (char *)recalloc(v6, v7, 8u);
      if ( v9 != nullptr )
      {
        *((_DWORD *)a1 + 3) = v7;
        *a1 = v9;
        goto LABEL_10;
      }
    }
    return 0;
  }
LABEL_10:
  v10 = &(*a1)[8 * *((int *)a1 + 2)];
  if ( v10 != nullptr )
    *(_QWORD *)v10 = *(_QWORD *)a2;
  ++*((_DWORD *)a1 + 2);
  return 1;
}
