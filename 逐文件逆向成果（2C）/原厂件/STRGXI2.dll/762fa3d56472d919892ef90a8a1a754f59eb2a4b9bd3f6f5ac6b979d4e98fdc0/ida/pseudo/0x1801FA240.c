__int64 __fastcall sub_1801FA240(int a1, int a2, int a3, char *a4, int a5)
{
  unsigned int v6; // r15d
  void *v7; // rbp
  unsigned int v8; // eax
  void *v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  if ( a4 == nullptr || a5 <= 1 )
    return 3501;
  v6 = sub_18020AEE0(1);
  v7 = sub_18019E280(v6 + 2);
  memset(v7, 0, (int)(v6 + 2));
  v8 = sub_18020AF00(1);
  v9 = sub_18019E280(v8);
  if ( v9 != nullptr )
  {
    v11 = sub_18020AF00(1);
    if ( (unsigned int)sub_18020AF60(1, v9, v11) != 0
      || (sub_18020AFA0(v9, &v13, 4),
          sub_18020AFA0(v9, &v14, 4),
          sub_18020AFA0(v9, &v15, 4),
          sub_18020AFA0(v9, a9lozaat0bxi1yo_0, 40),
          (unsigned int)sub_18020AFE0(v9, v7, v6) != 0) )
    {
      v10 = 3508;
    }
    else
    {
      v10 = sub_180199D20((__int64)v7, v6, a4, a5);
    }
  }
  else
  {
    v10 = 3509;
  }
  free(v9);
  free(v7);
  return v10;
}
