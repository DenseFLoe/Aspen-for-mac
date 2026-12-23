__int64 __fastcall sub_1801166A0(int *a1, _QWORD *a2)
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
    v5 = sub_18002C950(7, (char *)qword_180534A00, 21000);
    if ( v5 != 0 )
    {
      v5 = 3522;
LABEL_23:
      sub_18002CAD0(7);
      return v5;
    }
    v6 = (unsigned int)a1[1];
    if ( dword_1804A1FC0[v6] == 0 )
    {
      v5 = sub_180116090(v6);
      if ( v5 != 0 )
        goto LABEL_23;
      *(_DWORD *)(v8 + 4 * v7) = 1;
    }
    v9 = qword_1805349F8;
    if ( qword_1805349F8 == nullptr )
      goto LABEL_17;
    while ( v2 == 0 )
    {
      if ( *(_DWORD *)v9 == a1[3] )
        v2 = 1;
      else
        v9 = (_QWORD *)v9[46];
      if ( v9 == nullptr )
        goto LABEL_17;
    }
    if ( v9 == nullptr )
    {
LABEL_17:
      v10 = sub_180025470(0x17Au);
      v9 = v10;
      if ( v10 == nullptr )
      {
        v5 = 3509;
        goto LABEL_23;
      }
      memset(v10, 0, 0x178u);
      *(_DWORD *)v9 = a1[3];
      v11 = qword_1805349F8;
      qword_1805349F8 = v9;
      v9[46] = v11;
    }
    v12 = (unsigned int)a1[1] + 4LL * (unsigned int)a1[1] + 1;
    v13 = v9[v12] == 0;
    v14 = (char **)&v9[v12];
    if ( !v13 || (v5 = sub_180116620(a1, v14)) == 0 )
      *a2 = &v9[5 * (unsigned int)a1[1] + 1];
    goto LABEL_23;
  }
  return 3501;
}
