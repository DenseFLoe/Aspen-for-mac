__int64 __fastcall sub_1801FA420(int *a1, _QWORD *a2)
{
  int v2; // edi
  unsigned int v5; // ebp
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  void *v11; // rax
  __int64 v12; // rdx
  bool v13; // zf
  char **v14; // rdx

  v2 = 0;
  if ( a1 != nullptr && a2 != nullptr && *a2 == 0 )
  {
    v5 = sub_18018F060(7, (char *)qword_18055EFD8, 21000);
    if ( v5 != 0 )
    {
      v5 = 3522;
LABEL_23:
      sub_18018F1E0(7);
      return v5;
    }
    v6 = (unsigned int)a1[1];
    if ( dword_1804DE9F8[v6] == 0 )
    {
      v5 = sub_1801F9E10(v6);
      if ( v5 != 0 )
        goto LABEL_23;
      *(_DWORD *)(v8 + 4 * v7) = 1;
    }
    v9 = qword_18055EFD0;
    if ( qword_18055EFD0 == nullptr )
      goto LABEL_17;
    while ( v2 == 0 )
    {
      if ( *(_DWORD *)v9 == a1[3] )
        v2 = 1;
      else
        v9 = (_QWORD *)v9[61];
      if ( v9 == nullptr )
        goto LABEL_17;
    }
    if ( v9 == nullptr )
    {
LABEL_17:
      v10 = sub_18019E280(0x1F2u);
      v9 = v10;
      if ( v10 == nullptr )
      {
        v5 = 3509;
        goto LABEL_23;
      }
      memset(v10, 0, 0x1F0u);
      *(_DWORD *)v9 = a1[3];
      v11 = qword_18055EFD0;
      qword_18055EFD0 = v9;
      v9[61] = v11;
    }
    v12 = (unsigned int)a1[1] + 4LL * (unsigned int)a1[1] + 1;
    v13 = v9[v12] == 0;
    v14 = (char **)&v9[v12];
    if ( !v13 || (v5 = sub_1801FA3A0(a1, v14)) == 0 )
      *a2 = &v9[5 * (unsigned int)a1[1] + 1];
    goto LABEL_23;
  }
  return 3501;
}
