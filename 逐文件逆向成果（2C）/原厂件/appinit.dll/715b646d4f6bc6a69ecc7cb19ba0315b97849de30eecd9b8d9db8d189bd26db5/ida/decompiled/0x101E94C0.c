_DWORD *__cdecl sub_101E94C0(int a1, int a2, int a3)
{
  _DWORD *result; // eax
  int *v4; // ebx
  int i; // edi
  _DWORD *v6; // ebp
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _DWORD *v10; // [esp+0h] [ebp-4h]

  v10 = (_DWORD *)sub_10157D30((int)&unk_103BC6EC);
  if ( v10 == nullptr )
  {
    sub_100F7360(34, 146, 65, (int)"crypto\\x509v3\\v3_pcons.c", 64);
    return nullptr;
  }
  v4 = (int *)a3;
  for ( i = 0; i < sub_10147B80(a3); ++i )
  {
    v6 = (_DWORD *)sub_10147D40(v4, i);
    v7 = strcmp((const char *)v6[1], "requireExplicitPolicy");
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 != 0 )
    {
      v9 = strcmp((const char *)v6[1], "inhibitPolicyMapping");
      if ( v9 != 0 )
        v9 = v9 < 0 ? -1 : 1;
      if ( v9 != 0 )
      {
        sub_100F7360(34, 146, 106, (int)"crypto\\x509v3\\v3_pcons.c", 76);
        sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
LABEL_17:
        sub_101582E0((char)v10, (int)&unk_103BC6EC);
        return nullptr;
      }
      v8 = sub_101DEB70(v6, v10 + 1);
    }
    else
    {
      v8 = sub_101DEB70(v6, v10);
    }
    if ( v8 == 0 )
      goto LABEL_17;
    v4 = (int *)a3;
  }
  result = v10;
  if ( v10[1] == 0 && *v10 == 0 )
  {
    sub_100F7360(34, 146, 151, (int)"crypto\\x509v3\\v3_pcons.c", 83);
    goto LABEL_17;
  }
  return result;
}
