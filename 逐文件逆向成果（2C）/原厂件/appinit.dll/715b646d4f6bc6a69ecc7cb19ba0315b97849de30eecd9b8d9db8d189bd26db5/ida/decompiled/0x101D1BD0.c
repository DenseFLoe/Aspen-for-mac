int __cdecl sub_101D1BD0(char *Str, int a2, int a3)
{
  char *v3; // esi
  char *v4; // eax
  int v5; // eax
  int *v6; // ebp
  int v8; // ebx
  _DWORD *v9; // ebp
  const char *v10; // edi
  char *v11; // eax
  char *v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  char *v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int *v21; // eax
  int v22; // [esp+8h] [ebp-14h] BYREF
  int v23; // [esp+Ch] [ebp-10h]
  int v24; // [esp+10h] [ebp-Ch]
  int v25; // [esp+14h] [ebp-8h]
  int *v26; // [esp+18h] [ebp-4h]

  v25 = 0;
  v22 = -1;
  v3 = nullptr;
  v24 = 0;
  v4 = strchr(Str, 46);
  if ( v4 != nullptr )
    Str = v4 + 1;
  v5 = sub_101A4420(a3, a2);
  v6 = (int *)v5;
  v26 = (int *)v5;
  if ( v5 == 0 )
  {
    sub_100F7360(38, 188, 149, (int)"crypto\\engine\\eng_cnf.c", 61);
    return 0;
  }
  v8 = 0;
  v23 = 0;
  if ( sub_10147B80(v5) <= 0 )
  {
LABEL_56:
    v25 = 1;
LABEL_57:
    sub_1015BFB0(v3);
    return v25;
  }
  do
  {
    v9 = (_DWORD *)sub_10147D40(v6, v8);
    v10 = (const char *)v9[1];
    v11 = strchr(v10, 46);
    if ( v11 != nullptr )
      v10 = v11 + 1;
    v12 = (char *)v9[2];
    v13 = strcmp(v10, "engine_id");
    if ( v13 != 0 )
      v13 = v13 < 0 ? -1 : 1;
    if ( v13 == 0 )
    {
      Str = (char *)v9[2];
      goto LABEL_43;
    }
    v14 = strcmp(v10, "soft_load");
    if ( v14 != 0 )
      v14 = v14 < 0 ? -1 : 1;
    if ( v14 == 0 )
    {
      v24 = 1;
      goto LABEL_43;
    }
    v15 = strcmp(v10, "dynamic_path");
    if ( v15 != 0 )
      v15 = v15 < 0 ? -1 : 1;
    if ( v15 == 0 )
    {
      v16 = sub_1015B690("dynamic");
      v3 = v16;
      if ( v16 == nullptr || !sub_1018B420(v16, (int)"SO_PATH", v12, 0) || !sub_1018B420(v3, (int)"LIST_ADD", "2", 0) )
        goto LABEL_52;
      v17 = sub_1018B420(v3, (int)"LOAD", nullptr, 0);
      goto LABEL_42;
    }
    if ( v3 == nullptr )
    {
      v3 = sub_1015B690(Str);
      if ( v3 == nullptr )
      {
        if ( v24 != 0 )
        {
          sub_100F6CB0();
          return 1;
        }
        goto LABEL_52;
      }
    }
    v18 = strcmp(v12, "EMPTY");
    if ( v18 != 0 )
      v18 = v18 < 0 ? -1 : 1;
    if ( v18 == 0 )
      v12 = nullptr;
    v19 = strcmp(v10, "init");
    if ( v19 != 0 )
      v19 = v19 < 0 ? -1 : 1;
    if ( v19 != 0 )
    {
      v20 = strcmp(v10, "default_algorithms");
      if ( v20 != 0 )
        v20 = v20 < 0 ? -1 : 1;
      if ( v20 != 0 )
        v17 = sub_1018B420(v3, (int)v10, v12, 0);
      else
        v17 = sub_10184710(v3, v12);
LABEL_42:
      if ( v17 == 0 )
        goto LABEL_52;
      goto LABEL_43;
    }
    if ( sub_101A4310(a3, a2, (int)"init", &v22) == 0 )
      goto LABEL_52;
    if ( v22 == 1 )
    {
      v17 = sub_101D1FC0(v3);
      goto LABEL_42;
    }
    if ( v22 != 0 )
    {
      sub_100F7360(38, 188, 151, (int)"crypto\\engine\\eng_cnf.c", 122);
      goto LABEL_52;
    }
LABEL_43:
    v6 = v26;
    v8 = ++v23;
  }
  while ( v8 < sub_10147B80((int)v26) );
  if ( v3 == nullptr || v22 != -1 )
    goto LABEL_56;
  if ( sub_10142810(v3) != 0 )
  {
    v21 = (int *)dword_1053E4F0;
    if ( dword_1053E4F0 != nullptr || (v21 = sub_10147B00(), dword_1053E4F0 = v21, v21 != nullptr) )
    {
      if ( sub_10147C10(v21, (int)v3) != 0 )
        goto LABEL_56;
    }
    sub_10142760(v3);
  }
  v9 = nullptr;
LABEL_52:
  sub_100F7360(38, 188, 102, (int)"crypto\\engine\\eng_cnf.c", 141);
  if ( v9 == nullptr )
    goto LABEL_57;
  sub_100F6B60(6, "section=", *v9, ", name=", v9[1], ", value=", v9[2]);
  sub_1015BFB0(v3);
  return v25;
}
