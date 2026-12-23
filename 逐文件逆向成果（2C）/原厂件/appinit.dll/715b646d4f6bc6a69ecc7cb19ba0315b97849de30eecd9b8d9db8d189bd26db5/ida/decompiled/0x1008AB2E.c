int __cdecl sub_1008AB2E(char *Str1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v4; // ebp
  int result; // eax
  void (__cdecl *v6)(int, _BYTE *, int, _DWORD); // eax
  char Source[1024]; // [esp+10h] [ebp-C00h] BYREF
  _BYTE v8[1024]; // [esp+410h] [ebp-800h] BYREF
  char Destination[1024]; // [esp+810h] [ebp-400h] BYREF

  *a4 = 802;
  memset(Destination, 0, sizeof(Destination));
  memset(v8, 0, sizeof(v8));
  memset(Source, 0, sizeof(Source));
  v4 = sub_10055359(*(_DWORD *)Str1);
  if ( v4 == 0 )
  {
    result = 821;
LABEL_8:
    *a4 = 802;
    return result;
  }
  sub_10052C9D(a2);
  v6 = *(void (__cdecl **)(int, _BYTE *, int, _DWORD))(v4 + 140);
  if ( v6 != nullptr )
    v6(a3, v8, 1024, 0);
  sub_10088546((unsigned int *)Str1, (int)v8, Source, 1024, 0, 0, 95);
  if ( Source[0] == 0 )
  {
    result = 802;
    goto LABEL_8;
  }
  strcpy(Destination, Source);
  result = sub_100541AB(Str1, Destination, (int)a2);
  if ( result != 0 )
    goto LABEL_8;
  if ( *a2 != -1 || (result = 823, a2[1] != 0) )
    result = 897;
  *a4 = result;
  return result;
}
