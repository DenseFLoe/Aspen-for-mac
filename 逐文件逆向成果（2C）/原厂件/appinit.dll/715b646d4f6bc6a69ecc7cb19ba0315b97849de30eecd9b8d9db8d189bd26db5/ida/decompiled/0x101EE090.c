int __cdecl sub_101EE090(int a1, int a2, int a3, const char *a4, int a5)
{
  int *v5; // edi
  int result; // eax
  int v7; // ebx
  int v8; // ebp
  int v9; // edi
  const char *v10; // eax
  unsigned int v11; // eax
  char *v12; // [esp-10h] [ebp-20h]
  int v13; // [esp+8h] [ebp-8h]
  int v14; // [esp+Ch] [ebp-4h]

  v5 = (int *)a1;
  result = sub_10147B80(a1);
  v7 = 0;
  v14 = result;
  if ( result > 0 )
  {
    v8 = a3 + 4;
    do
    {
      v9 = sub_10147D40(v5, v7);
      v13 = 0;
      if ( a5 != 0 )
        v13 = sub_101EE370(a5, *(_DWORD *)(v9 + 12), *(_DWORD *)(v9 + 16));
      sub_10148E40(a2, (int)"%*sSigned Certificate Timestamp:", a3, Default);
      sub_10148E40(a2, (int)"\n%*sVersion   : ", v8, Default);
      if ( *(_DWORD *)v9 != 0 )
      {
        sub_10148E40(a2, (int)"unknown\n%*s", a3 + 16, Default);
        sub_1018B1C0(a2, a3 + 16, 16, *(_DWORD *)(v9 + 4), *(_DWORD *)(v9 + 8));
      }
      else
      {
        sub_10148E40(a2, (int)"v1 (0x0)");
        if ( v13 != 0 )
        {
          v10 = (const char *)sub_100F5B70(v13);
          sub_10148E40(a2, (int)"\n%*sLog       : %s", v8, Default, v10);
        }
        sub_10148E40(a2, (int)"\n%*sLog ID    : ", v8, Default);
        sub_1018B1C0(a2, a3 + 16, 16, *(_DWORD *)(v9 + 12), *(_DWORD *)(v9 + 16));
        sub_10148E40(a2, (int)"\n%*sTimestamp : ", v8, Default);
        sub_101EE2A0(*(_DWORD *)(v9 + 24), *(_DWORD *)(v9 + 28), a2);
        sub_10148E40(a2, (int)"\n%*sExtensions: ", v8, Default);
        if ( *(_DWORD *)(v9 + 36) != 0 )
          sub_1018B1C0(a2, a3 + 16, 16, *(_DWORD *)(v9 + 32), *(_DWORD *)(v9 + 36));
        else
          sub_10148E40(a2, (int)"none");
        sub_10148E40(a2, (int)"\n%*sSignature : ", v8, Default);
        v11 = sub_101ED580(v9);
        if ( v11 != 0 )
        {
          v12 = sub_10142DB0(v11);
          sub_10148E40(a2, (int)"%s", v12);
        }
        else
        {
          sub_10148E40(a2, (int)"%02X%02X", *(unsigned __int8 *)(v9 + 40), *(unsigned __int8 *)(v9 + 41));
        }
        sub_10148E40(a2, (int)"\n%*s            ", v8, Default);
        sub_1018B1C0(a2, a3 + 16, 16, *(_DWORD *)(v9 + 44), *(_DWORD *)(v9 + 48));
      }
      v5 = (int *)a1;
      result = sub_10147B80(a1) - 1;
      if ( v7 < result )
        result = sub_10148E40(a2, (int)"%s", a4);
      ++v7;
    }
    while ( v7 < v14 );
  }
  return result;
}
