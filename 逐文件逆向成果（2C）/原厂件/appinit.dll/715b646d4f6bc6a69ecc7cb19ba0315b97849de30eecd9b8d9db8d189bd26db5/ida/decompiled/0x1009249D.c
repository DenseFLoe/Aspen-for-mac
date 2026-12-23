int __cdecl sub_1009249D(char **a1, int *a2)
{
  int result; // eax
  void *v4; // ebp
  char *v5; // ebx
  int v6; // edi
  int v7; // [esp+14h] [ebp+4h]

  if ( a1 == nullptr || a2 == nullptr || a2[5] == 0 && a2[2] != 0 || a2[6] == 0 && a2[3] != 0 )
    return 3501;
  if ( sub_1000FABC() == 2 )
    return sub_100B4D05(a1, a2);
  v4 = a1 + 7;
  result = sub_100B2021(*a1, a1 + 3, 16, *(_DWORD *)(*a2 + 8), 1, 0, a1 + 7);
  if ( result == 0 )
  {
    v7 = a2[2] + a2[3];
    v5 = (char *)sub_10014645(v7 + 2);
    if ( v5 != nullptr )
    {
      v6 = sub_100B2A65((int)(a1 + 7), (int)(a1 + 21), *a2, v5, v7);
      if ( v6 == 0 )
      {
        if ( a2[5] != 0 && a2[2] != 0 )
          memmove((void *)a2[5], v5, a2[2]);
        if ( a2[6] != 0 && a2[3] != 0 )
          memmove((void *)a2[6], &v5[a2[2]], a2[3]);
      }
    }
    else
    {
      v6 = 3509;
    }
    sub_100B275B(v4);
    free(v5);
    return v6;
  }
  return result;
}
