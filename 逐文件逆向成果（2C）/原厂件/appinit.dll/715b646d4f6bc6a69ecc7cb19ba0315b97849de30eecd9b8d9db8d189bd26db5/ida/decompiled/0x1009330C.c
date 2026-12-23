int __cdecl sub_1009330C(char Src, char a2, char a3, int a4, int a5)
{
  int v5; // esi
  void *v6; // eax
  void *v7; // ebx
  int v8; // esi
  size_t v9; // eax
  void *v10; // edi
  int v11; // eax
  size_t v12; // eax

  if ( a4 == 0 || a5 <= 1 )
    return 3501;
  v5 = sub_100B3B9A(1);
  v6 = sub_10014645(v5 + 2);
  v7 = v6;
  if ( v6 == nullptr )
    return 3509;
  memset(v6, 0, v5 + 2);
  v9 = sub_100B5B89(1);
  v10 = sub_10014645(v9);
  if ( v10 != nullptr )
  {
    v11 = sub_100B5B89(1);
    if ( sub_100B5B5C(1, v10, v11) != 0
      || (sub_100B5C5B((int)v10, &Src, 4u),
          sub_100B5C5B((int)v10, &a2, 4u),
          sub_100B5C5B((int)v10, &a3, 4u),
          v12 = strlen("9LozaAt0BxI1yO7xKr21FhpR6ktg1Cm6C340YIhs"),
          sub_100B5C5B((int)v10, (void *)"9LozaAt0BxI1yO7xKr21FhpR6ktg1Cm6C340YIhs", v12),
          sub_100B5BB3((int)v10, v7, v5) != 0) )
    {
      v8 = 3508;
    }
    else
    {
      v8 = sub_1004D6B6((int)v7, v5, a4, a5);
    }
    free(v10);
  }
  else
  {
    v8 = 3509;
  }
  free(v7);
  return v8;
}
