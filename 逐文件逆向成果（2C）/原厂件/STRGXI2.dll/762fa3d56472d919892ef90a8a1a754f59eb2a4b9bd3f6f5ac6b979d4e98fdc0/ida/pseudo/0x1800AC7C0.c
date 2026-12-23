__int64 __fastcall sub_1800AC7C0(__int64 a1, unsigned int a2, int a3, char *a4)
{
  char *v4; // rbx
  __int64 v8; // rax
  void *v10; // rax
  void *v11; // rcx
  __int64 v12; // rdx
  char v13; // al

  v4 = a4;
  if ( a2 > 3 || a4 == nullptr )
    return 1;
  if ( *a4 == 0 )
    return 0;
  v8 = -1;
  while ( a4[++v8] != 0 )
    ;
  v10 = sub_180025470((unsigned int)(v8 + 1));
  v11 = v10;
  if ( v10 == nullptr )
    return 1;
  v12 = (_BYTE *)v10 - v4;
  do
  {
    v13 = *v4++;
    v4[v12 - 1] = v13;
  }
  while ( v13 != 0 );
  if ( a2 == 1 )
  {
    *(_QWORD *)(a1 + 176) = v11;
    *(_DWORD *)(a1 + 224) = 0;
    return 0;
  }
  if ( a2 == 0 )
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
      {
        *(_QWORD *)(a1 + 168) = v11;
        *(_DWORD *)(a1 + 224) = 0;
        return 0;
      }
      goto LABEL_17;
    }
    *(_QWORD *)(a1 + 160) = v11;
    *(_DWORD *)(a1 + 224) = 0;
    return 0;
  }
LABEL_17:
  free(v11);
  return 1;
}
