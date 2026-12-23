int __cdecl sub_100B2780(CHAR *lpMultiByteStr, int a2, int a3, void *Src, int a5, unsigned int a6)
{
  int v7; // eax
  FILE *v8; // edi
  int v9; // esi
  FILE *Stream; // [esp+Ch] [ebp-4h] BYREF
  LPCCH lpMultiByteStra; // [esp+14h] [ebp+4h]

  Stream = nullptr;
  if ( lpMultiByteStr == nullptr || *lpMultiByteStr == 0 || a2 == 0 || Src == nullptr )
    return 3501;
  if ( a5 != 1 && sub_100B2C74(lpMultiByteStr) == 1 )
    return 3502;
  v7 = sub_100B340D(lpMultiByteStr, (int)&Stream);
  v8 = Stream;
  v9 = v7;
  if ( v7 == 0 )
  {
    v9 = sub_100B3720(Stream, Src, a2, a3, 1);
    if ( v9 == 0 )
    {
      lpMultiByteStra = nullptr;
      if ( a6 != 0 )
      {
        while ( 1 )
        {
          v9 = sub_100B3604(v8, a2, a3, Src, 8u, *((_DWORD *)Src + 7), *((_DWORD *)Src + 9));
          if ( v9 != 0 )
            break;
          if ( (unsigned int)++lpMultiByteStra >= a6 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        v9 = sub_100B3720(v8, Src, a2, a3, 0);
      }
    }
  }
  if ( v8 != nullptr )
    sub_100EABA0(v8);
  return v9;
}
