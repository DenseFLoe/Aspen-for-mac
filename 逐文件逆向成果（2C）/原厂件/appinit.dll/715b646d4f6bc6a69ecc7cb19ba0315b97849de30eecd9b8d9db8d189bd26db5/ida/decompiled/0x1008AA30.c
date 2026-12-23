int __cdecl sub_1008AA30(unsigned int *a1, LPCCH lpMultiByteStr, char *Str2, size_t *a4)
{
  int v4; // esi
  size_t v5; // ebp
  wchar_t *v6; // eax
  FILE *v7; // ebx
  int v8; // edi
  size_t v9; // eax
  const char *v10; // edx
  size_t v11; // eax
  char Buffer; // [esp+16h] [ebp-6h] BYREF
  char v14; // [esp+17h] [ebp-5h]
  int v15; // [esp+18h] [ebp-4h]

  v4 = sub_10055359(*a1);
  v15 = v4;
  v5 = -dword_1040934C;
  v6 = sub_10019E86(lpMultiByteStr, "rb");
  v7 = (FILE *)v6;
  if ( v6 == nullptr )
  {
    v8 = 813;
    sub_1003063B(v4, (int)off_10408C28, 813, 2, Default);
    return v8;
  }
  v9 = fread(&Buffer, 1u, 1u, (FILE *)v6);
  if ( v9 == 0 )
  {
LABEL_9:
    fclose(v7);
    v8 = 827;
    sub_1003063B(v4, (int)off_10408C28, 827, 2, lpMultiByteStr);
    return v8;
  }
  while ( 1 )
  {
    v10 = dword_10524908;
    v5 += v9;
    v14 = Buffer;
    v11 = dword_1040934C;
    if ( (int)(dword_1040934C - 1) > 0 )
      qmemcpy(dword_10524908, dword_10524908 + 1, dword_1040934C - 1);
    v10[v11 - 1] = v14;
    if ( strncmp(v10, Str2, v11 - 1) == 0 )
      break;
    v9 = fread(&Buffer, 1u, 1u, v7);
    if ( v9 == 0 )
    {
      v4 = v15;
      goto LABEL_9;
    }
  }
  *a4 = v5;
  fclose(v7);
  return 0;
}
