int __cdecl sub_10168710(_DWORD *a1, char **a2, int a3)
{
  _DWORD *v3; // esi
  char **v4; // edi
  char *v5; // ecx
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  v3 = a1;
  v4 = a2;
  a1 = (_DWORD *)*a1;
  if ( (sub_1015D810((_BYTE **)&a1, &v9, &v7, &v8, *a2) & 0x80u) != 0 || v7 != a3 || v8 != 0 )
    return 0;
  v5 = (char *)a1;
  if ( v7 == 6 )
    v5 = (char *)a1 + v9;
  *v4 += *v3 - (_DWORD)v5;
  *v3 = v5;
  return 1;
}
