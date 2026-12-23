int __cdecl sub_100B21F2(char *MaxCharCount, int a2, int a3, char *FileName, int a5, int a6, int a7)
{
  _DWORD *v7; // edi
  int result; // eax
  int v9; // eax
  FILE *v10; // ebp
  FILE *v11; // ebx
  int v12; // esi
  int v13; // eax
  int v14; // eax
  size_t v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // [esp-Ch] [ebp-54h]
  FILE *v20; // [esp+8h] [ebp-40h] BYREF
  FILE *Stream; // [esp+Ch] [ebp-3Ch] BYREF
  _BYTE v22[8]; // [esp+10h] [ebp-38h] BYREF
  _BYTE v23[8]; // [esp+18h] [ebp-30h] BYREF
  _BYTE Src[36]; // [esp+20h] [ebp-28h] BYREF
  size_t Size; // [esp+44h] [ebp-4h]
  size_t MaxCharCounta; // [esp+4Ch] [ebp+4h]

  v20 = nullptr;
  Stream = nullptr;
  v7 = nullptr;
  if ( MaxCharCount == nullptr || *MaxCharCount == 0 || FileName == nullptr || *FileName == 0 || a2 == 0 || a5 == 0 )
    return 3501;
  result = sub_100B340D(FileName, (int)&Stream);
  if ( result != 0 )
    return result;
  v9 = sub_100B33B6(MaxCharCount, 1, (int)&v20);
  v10 = v20;
  v11 = Stream;
  v12 = v9;
  if ( v9 == 0 )
  {
    v12 = sub_100B3494(v20, a7, a2, a3, 1, Src);
    if ( v12 == 0 )
    {
      memmove(v22, Src, 8u);
      v12 = sub_100B3720(v11, Src, a5, a6, 1);
      if ( v12 == 0 )
      {
        memmove(v23, Src, 8u);
        MaxCharCounta = Size + 40;
        Stream = (FILE *)40;
        v20 = (FILE *)(sub_100B346E(v10) - 40);
        if ( MaxCharCounta - 1 <= 0x7FFFFFFD && (v7 = sub_10014645(MaxCharCounta + 2)) != nullptr )
        {
          v13 = _fileno(v10);
          if ( _lseek(v13, 40, 0) >= 0 )
          {
            v14 = _fileno(v11);
            if ( _lseek(v14, 40, 0) >= 0 )
            {
              if ( (int)v20 <= 40 )
              {
LABEL_24:
                v12 = sub_100B3720(v11, Src, a5, a6, 0);
                if ( v12 == 0 )
                {
                  ftell(v11);
                  if ( sub_101F47F0() < 0 )
                    v12 = 3504;
                }
                goto LABEL_30;
              }
              v15 = MaxCharCounta;
              while ( 1 )
              {
                v19 = v15;
                v16 = _fileno(v10);
                if ( _read(v16, v7, v19) != MaxCharCounta )
                  break;
                v12 = sub_100B32B5(a7, a2, a3, v22, 8u, v7, (int)(v7 + 10), Size);
                if ( v12 != 0 )
                  goto LABEL_30;
                v7[2] = sub_100A9EB7();
                v12 = sub_100B3161(a7, (int)v7, v7 + 10, Size, v7, 8);
                if ( v12 != 0 )
                  goto LABEL_30;
                v12 = sub_100B32B5(a7, a5, a6, v23, 8u, v7, (int)(v7 + 10), Size);
                if ( v12 != 0 )
                  goto LABEL_30;
                v17 = _fileno(v11);
                v18 = _write(v17, v7, MaxCharCounta);
                v15 = MaxCharCounta;
                if ( v18 != MaxCharCounta )
                {
                  v12 = 3504;
                  goto LABEL_30;
                }
                Stream = (FILE *)((char *)Stream + MaxCharCounta);
                if ( (int)Stream >= (int)v20 )
                  goto LABEL_24;
              }
            }
          }
          v12 = 3503;
        }
        else
        {
          v12 = 3509;
        }
      }
    }
  }
LABEL_30:
  if ( v11 != nullptr )
    sub_100EABA0(v11);
  if ( v10 != nullptr )
    sub_100EABA0(v10);
  if ( v7 != nullptr )
    free(v7);
  return v12;
}
