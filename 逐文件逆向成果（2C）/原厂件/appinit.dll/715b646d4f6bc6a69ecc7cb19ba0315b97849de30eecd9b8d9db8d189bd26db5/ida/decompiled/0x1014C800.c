char *__cdecl sub_1014C800(int *a1, int a2)
{
  bool v3; // cc
  int v4; // ebx
  int v5; // ebp
  char *v7; // esi
  void *v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // [esp+10h] [ebp+4h]

  v3 = a1[2] <= 2;
  v4 = a1[3];
  v5 = a1[5];
  v11 = *a1;
  if ( !v3 )
    return nullptr;
  v7 = (char *)sub_1014B300();
  if ( v7 == nullptr )
    return nullptr;
  if ( v4 == -1 )
  {
    v4 = 160;
    if ( v11 >= 2048 )
      v4 = 256;
  }
  if ( v5 == 0 )
  {
    if ( v11 < 2048 )
      v8 = (void *)sub_100F57A0();
    else
      v8 = sub_100F57C0();
    v5 = (int)v8;
  }
  v9 = a1[2];
  if ( v9 == 1 )
  {
    v10 = sub_10168790((int)v7, v11, v4, v5, nullptr, 0, nullptr, 0, 0, a2);
    goto LABEL_16;
  }
  if ( v9 == 2 )
  {
    v10 = sub_10168E70((int)v7, v11, v4, v5, nullptr, 0, -1, nullptr, 0, 0, a2);
LABEL_16:
    if ( v10 > 0 )
      return v7;
  }
  sub_1014B270(v7);
  return nullptr;
}
