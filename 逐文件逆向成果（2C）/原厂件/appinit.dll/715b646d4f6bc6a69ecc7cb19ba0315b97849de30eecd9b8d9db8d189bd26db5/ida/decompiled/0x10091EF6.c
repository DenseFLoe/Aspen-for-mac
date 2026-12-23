int __cdecl sub_10091EF6(int *a1)
{
  int v1; // edi
  int result; // eax
  char *v3[34]; // [esp+Ch] [ebp-A0h] BYREF
  _DWORD v4[34]; // [esp+94h] [ebp-18h] BYREF
  int v5; // [esp+11Ch] [ebp+70h] BYREF

  v5 = 0;
  memset(v4, 0, sizeof(v4));
  memset(v3, 0, sizeof(v3));
  if ( a1 == nullptr || *a1 == 0 || *(_DWORD *)*a1 != 1 )
    return 3501;
  v1 = sub_10093408(1);
  if ( v1 != 0 )
    goto LABEL_11;
  v1 = sub_10093723(a1, &v5);
  if ( v1 != 0 )
    goto LABEL_11;
  if ( v5 != 0 )
  {
    v4[0] = *(_DWORD *)(v5 + 4);
    v4[1] = *(_DWORD *)(v5 + 12);
    v4[2] = *(_DWORD *)(v5 + 16);
    v3[0] = *(char **)(v5 + 8);
    v3[1] = *(char **)(v5 + 12);
    v3[2] = *(char **)(v5 + 16);
  }
  result = sub_100B37E9(*a1, 1, &v4[3], 16);
  if ( result == 0 )
  {
    result = sub_100B37E9(*a1, 0, &v3[3], 16);
    if ( result == 0 )
    {
      v1 = sub_10091781((size_t)v4, v3, a1);
LABEL_11:
      sub_100B275B(&v4[7]);
      sub_100B275B(&v3[7]);
      return v1;
    }
  }
  return result;
}
