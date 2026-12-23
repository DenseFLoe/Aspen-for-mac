int __cdecl sub_1000515F(int a1, unsigned int a2)
{
  int (__cdecl *v2)(char *, unsigned int *); // eax
  int (__cdecl *v3)(char *, unsigned int *); // edi
  char *v4; // ebx
  int *v6; // esi
  int v7; // esi
  int v9; // [esp-4h] [ebp-18h]
  unsigned int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  v2 = (int (__cdecl *)(char *, unsigned int *))sub_1000E170();
  v3 = v2;
  if ( a1 == 0 || v2 == nullptr || a2 > 7 || v2(nullptr, &v10) != 0 )
    return 119;
  if ( v10 > 8 )
    return 120;
  v4 = (char *)sub_10014645(68 * v10);
  if ( v4 == nullptr )
    return -939519993;
  if ( v3(v4, &v10) != 0 )
  {
    v9 = 119;
  }
  else if ( a2 < v10 )
  {
    v6 = (int *)&v4[68 * a2];
    if ( v6 != nullptr && v6[16] <= 64 )
    {
      qmemcpy((void *)(a1 + 305), v6, 68);
      free(v4);
      return 0;
    }
    v9 = 122;
  }
  else
  {
    v9 = 121;
  }
  v7 = v9;
  free(v4);
  return v7;
}
