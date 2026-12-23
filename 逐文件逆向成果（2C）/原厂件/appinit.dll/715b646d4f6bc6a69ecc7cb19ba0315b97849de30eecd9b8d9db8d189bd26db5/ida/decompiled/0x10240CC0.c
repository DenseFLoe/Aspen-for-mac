_WORD *__cdecl sub_10240CC0(char *Source, unsigned __int16 a2, LPCCH lpMultiByteStr, int a4, _DWORD *a5)
{
  _WORD *v5; // ebx
  char *v6; // edx
  unsigned int v7; // ecx
  size_t v8; // edi
  void *v9; // eax
  char *v11; // esi
  const CHAR *v12; // eax
  char *v13; // esi
  int v14; // [esp-10h] [ebp-124h]
  CHAR MultiByteStr[200]; // [esp+Ch] [ebp-108h] BYREF
  char v16[20]; // [esp+D4h] [ebp-40h] BYREF
  char v17; // [esp+E8h] [ebp-2Ch] BYREF
  _BYTE v18[3]; // [esp+E9h] [ebp-2Bh] BYREF
  char v19[20]; // [esp+FCh] [ebp-18h] BYREF
  _WORD *v20; // [esp+110h] [ebp-4h]

  sub_1023AC20((int)MultiByteStr, 200, "]{~}hih)}b{;~lui`uj)>~%;}fiy)>i%;ljodfu-$;(m", Source, a2, a4);
  if ( byte_103D7430 != 0 )
  {
    sub_1023D4E0(0, "x", MultiByteStr);
    if ( byte_103D7430 != 0 )
      sub_1023D4E0(0, "x", lpMultiByteStr);
  }
  v5 = malloc(0x18u);
  v20 = v5;
  if ( v5 == nullptr || Source == nullptr )
    return nullptr;
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 3) = a4;
  v6 = (char *)malloc(strlen(Source) + 1);
  *((_DWORD *)v5 + 1) = v6;
  if ( v6 == nullptr )
  {
LABEL_13:
    free(v5);
    return nullptr;
  }
  *v5 = a2;
  strcpy_s(v6, strlen(Source) + 1, Source);
  v14 = ++dword_103D748C;
  *a5 = dword_103D748C;
  sub_10245750(v16, 20, "%d", v14);
  sub_10245750(v19, 20, "%d", a4);
  sub_10245750(&v17, 20, "%d", (unsigned __int16)word_103D7494);
  if ( lpMultiByteStr != nullptr )
    v7 = strlen(lpMultiByteStr);
  else
    v7 = 0;
  v8 = strlen((const char *)dword_103D7488) + strlen(v16) + &v18[strlen(&v17)] - v18 + strlen(v19) + v7 + 115;
  v9 = malloc(v8);
  v5 = v20;
  *((_DWORD *)v20 + 2) = v9;
  if ( v9 == nullptr )
  {
    if ( *((_DWORD *)v5 + 1) != 0 )
    {
      memset(*((void **)v5 + 1), 0, strlen(*((const char **)v5 + 1)));
      free(*((void **)v5 + 1));
      *((_DWORD *)v5 + 1) = 0;
    }
    goto LABEL_13;
  }
  v11 = (char *)sub_1023A990(a1Ri754Ljxlhy);
  if ( v11 != nullptr )
  {
    v12 = lpMultiByteStr;
    if ( lpMultiByteStr == nullptr )
      v12 = &byte_102D48B1;
    sub_10245750(*((_DWORD *)v5 + 2), v8, v11, v16, dword_103D7488, &v17, v19, v12);
    memset(v11, 0, strlen(v11));
    free(v11);
  }
  v13 = *((char **)v5 + 2);
  if ( v13 != nullptr )
  {
    *((_DWORD *)v5 + 2) = sub_10245050(v13, 0);
    memset(v13, 0, strlen(v13));
    free(v13);
  }
  *((_DWORD *)v5 + 5) = CreateEventW(nullptr, true, false, nullptr);
  return v5;
}
