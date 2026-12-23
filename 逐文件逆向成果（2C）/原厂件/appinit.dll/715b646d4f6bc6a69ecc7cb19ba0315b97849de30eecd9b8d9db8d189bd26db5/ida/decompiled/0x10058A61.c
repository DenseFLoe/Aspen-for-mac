int __cdecl sub_10058A61(int a1, char *Str, int a3, char *a4, char a5)
{
  char *v5; // esi
  int v6; // edi
  int result; // eax
  int v8; // eax
  char *i; // eax
  char *v10; // esi
  char *v11; // ebx
  char *v12; // ebx
  char Source[516]; // [esp+Ch] [ebp-204h] BYREF

  v5 = Str;
  v6 = 0;
  if ( Str == nullptr )
    return 30;
  v8 = sub_100606A7(*(_DWORD *)(a3 + 4756));
  *(_DWORD *)(a3 + 2468) = sub_10064946(v8);
  for ( i = strchr(Str, a5); ; i = strchr(v11 + 1, a5) )
  {
    v11 = i;
    if ( i == nullptr )
      break;
    *i = 0;
    v10 = (char *)sub_100908AE((int)v5, a4);
    if ( v10 == nullptr )
      return 24;
    sub_10065341(v10, Source);
    free(v10);
    result = sub_1008F4FF(a1, a3, Source, v6);
    if ( result != 0 )
      return result;
    v5 = v11 + 1;
    ++v6;
  }
  v12 = (char *)sub_100908AE((int)v5, a4);
  if ( v12 == nullptr )
    return 24;
  sub_10065341(v12, Source);
  free(v12);
  result = sub_1008F4FF(a1, a3, Source, v6);
  if ( result == 0 )
  {
    sub_1020DAB0(v5, "%d", v6 + 1);
    return sub_1008C2C9(a1, a3, v5);
  }
  return result;
}
