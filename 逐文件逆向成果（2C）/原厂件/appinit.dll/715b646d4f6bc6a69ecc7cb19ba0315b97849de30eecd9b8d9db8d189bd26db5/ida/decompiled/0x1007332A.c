char *__cdecl sub_1007332A(
        unsigned int a1,
        char *Str1,
        char *a3,
        char *a4,
        char *a5,
        char *Destination,
        unsigned int a7,
        int *a8)
{
  int v8; // esi
  int v9; // eax
  int v10; // edi
  size_t v11; // edi
  char *result; // eax
  char Str[256]; // [esp+Ch] [ebp-138h] BYREF
  _BYTE Src[32]; // [esp+10Ch] [ebp-38h] BYREF
  int v15[4]; // [esp+12Ch] [ebp-18h] BYREF
  int v16; // [esp+13Ch] [ebp-8h] BYREF
  int v17; // [esp+140h] [ebp-4h] BYREF

  v16 = 30;
  v17 = 16;
  if ( a1 == -1
    || (unsigned int)((v8 = unknown_libname_126(a4)) - 1) > 0x1D
    || (v9 = unknown_libname_126(a3)) < 0
    || (v10 = sub_1003D80B(a1, v9, Str), strcmp(Str1, "challenge") == 0)
    && strcmp(a3, "challenge") == 0
    && strcmp(a4, "challenge") == 0
    && strcmp(a5, "challenge") == 0
    || v8 == 0
    || v10 == 1
    || (v11 = strlen(Str), sub_10023B80(a5, 2 * v8, (int)Src, (unsigned int *)&v16) != 0)
    || (sub_100AED68(Str, Src, (int)v15, v11, v16, (int)&v17), v17 == 0)
    || sub_10023C4F((int)v15, v17, Destination, &a7) != 0 )
  {
    *a8 = 0;
    return strcpy(Destination, "0");
  }
  else
  {
    result = (char *)v17;
    *a8 = v17;
  }
  return result;
}
