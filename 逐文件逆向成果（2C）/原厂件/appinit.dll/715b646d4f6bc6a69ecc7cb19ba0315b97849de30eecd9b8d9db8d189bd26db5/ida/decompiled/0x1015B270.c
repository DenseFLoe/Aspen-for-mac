void **__cdecl sub_1015B270(void ***a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // esi
  __int16 v4; // ax
  void **result; // eax
  int v6; // [esp+4h] [ebp-Ch] BYREF
  size_t Size; // [esp+8h] [ebp-8h] BYREF
  _BYTE v8[4]; // [esp+Ch] [ebp-4h] BYREF

  v3 = a2;
  a2 = (_DWORD *)*a2;
  if ( (sub_1015D810(&a2, &Size, &v6, v8, a3) & 0x80u) != 0 )
  {
    v4 = 102;
LABEL_5:
    sub_100F7360(13, 147, v4, (int)"crypto\\asn1\\a_object.c", 235);
    return nullptr;
  }
  if ( v6 != 6 )
  {
    v4 = 116;
    goto LABEL_5;
  }
  result = sub_1015B070(a1, (char **)&a2, Size);
  if ( result != nullptr )
    *v3 = a2;
  return result;
}
