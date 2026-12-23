int __cdecl sub_1005B881(int a1, char *Str, void *a3, char *Buffer)
{
  int v5; // ebp
  signed int v6; // eax
  char *v8; // ebx
  char *Stra; // [esp+18h] [ebp+8h]

  if ( Str == nullptr || Buffer == nullptr || a3 == nullptr )
    return 1;
  memset(a3, 0, 0xCu);
  memset(Buffer, 0, 0xC8u);
  if ( *(int *)(a1 + 4756) < 5 )
  {
    sub_100029F6(Buffer, Str, 200);
  }
  else
  {
    v5 = sub_100601CA(*(_DWORD *)(a1 + 4756)) / 4;
    v6 = strlen(Str);
    Stra = (char *)v6;
    if ( v6 <= v5 )
    {
      sub_100029F6(Buffer, "0", 200);
      return 1;
    }
    sub_100029F6(a3, &Str[v6 - v5], 12);
    v8 = &Stra[strlen(Buffer) - v5];
    if ( (int)(v8 + 1) < 200 )
    {
      sprintf_s(Buffer, (const size_t)(v8 + 1), "%s%s", Buffer, Str);
      Buffer[(_DWORD)v8] = 0;
    }
  }
  return 0;
}
