int __cdecl sub_101D70D0(int a1, const char *a2, const char *a3)
{
  int (__cdecl *v3)(int, const char *, const char *); // eax
  const char *v5; // ebp
  unsigned int v6; // kr00_4
  const char *v7; // ebx
  unsigned int v8; // edi
  unsigned int v9; // edi
  char *v10; // esi
  char v11[8]; // [esp+10h] [ebp-10h] BYREF
  char v12[8]; // [esp+18h] [ebp-8h] BYREF

  v3 = *(int (__cdecl **)(int, const char *, const char *))(*(_DWORD *)a1 + 32);
  if ( v3 != nullptr )
    return v3(a1, a2, a3);
  v5 = a2;
  strcpy(v12, "Enter ");
  strcpy(v11, " for ");
  LOWORD(a1) = 58;
  if ( a2 == nullptr )
    return 0;
  v6 = strlen(a2);
  v7 = a3;
  v8 = v6 + 6;
  if ( a3 != nullptr )
    v8 = strlen(a3) + v6 + 11;
  v9 = v8 + 2;
  v10 = (char *)sub_100F45E0(v9);
  if ( v10 == nullptr )
  {
    sub_100F7360(40, 121, 65, (int)"crypto\\ui\\ui_lib.c", 378);
    return 0;
  }
  sub_10152EA0(v10, v12, v9);
  sub_10152E40(v10, v5, v9);
  if ( v7 != nullptr )
  {
    sub_10152E40(v10, v11, v9);
    sub_10152E40(v10, v7, v9);
  }
  sub_10152E40(v10, (const char *)&a1, v9);
  return (int)v10;
}
