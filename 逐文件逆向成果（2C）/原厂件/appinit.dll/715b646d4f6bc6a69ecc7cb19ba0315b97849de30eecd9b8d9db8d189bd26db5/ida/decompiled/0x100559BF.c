int __cdecl sub_100559BF(char *Str1, LPCCH lpMultiByteStr, void *a3, _DWORD *a4, _DWORD *a5, char *Src)
{
  int v6; // ebx
  int v7; // edi
  _DWORD *v8; // eax
  void *v9; // ebp
  size_t v11; // eax
  _DWORD *v12; // eax
  FILE *Stream; // [esp+14h] [ebp-1840h]
  int v14; // [esp+18h] [ebp-183Ch]
  int v15; // [esp+1Ch] [ebp-1838h]
  int v16; // [esp+20h] [ebp-1834h]
  char Buffer[1024]; // [esp+24h] [ebp-1830h] BYREF
  char Source[1024]; // [esp+424h] [ebp-1430h] BYREF
  char v19[1040]; // [esp+824h] [ebp-1030h] BYREF
  char String2[1040]; // [esp+C34h] [ebp-C20h] BYREF
  char Destination[1024]; // [esp+1044h] [ebp-810h] BYREF
  char String1[1040]; // [esp+1444h] [ebp-410h] BYREF

  v6 = 0;
  v7 = 0;
  v15 = 0;
  v14 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  memset(Source, 0, sizeof(Source));
  v16 = sub_10055359(*(_DWORD *)Str1);
  v8 = sub_10014645(0x3D28u);
  v9 = v8;
  if ( v8 == nullptr )
    return 818;
  sub_10052C9D(v8);
  *a4 = 0;
  *a5 = 0;
  sub_100564BB((int)Str1, a3, v19, 0x410u);
  Stream = (FILE *)sub_10019E86(lpMultiByteStr, "rb");
  if ( Stream != nullptr )
  {
    sub_100565E8((int)Str1, a3, String1);
    if ( feof(Stream) != 0 )
      goto LABEL_21;
    while ( 1 )
    {
      fread(Buffer, 0x400u, 1u, Stream);
      Buffer[1023] = 0;
      v11 = strlen(Buffer);
      sub_10088546(Str1, Buffer, Source, v11, 0, 0, 95);
      if ( Source[0] == 0 )
        break;
      strcpy(Destination, Source);
      memset(Buffer, 0, sizeof(Buffer));
      memset(Source, 0, sizeof(Source));
      if ( sub_100541AB(Str1, Destination, (int)Src) == 898 )
        break;
      if ( v14 != 0 || Src == nullptr || *(_DWORD *)Src != -1 && *((_DWORD *)Src + 1) != 0 )
      {
        sub_100565E8((int)Str1, Src + 8, String2);
        if ( _stricmp(String1, String2) == 0 )
        {
          v12 = a5;
          *a5 = 1;
          goto LABEL_18;
        }
      }
      else
      {
        v15 = v7;
        memmove(v9, Src, 0x3D28u);
        v14 = 1;
      }
      ++v7;
      if ( feof(Stream) != 0 )
      {
        v12 = a5;
        goto LABEL_18;
      }
    }
    v12 = a5;
    *a5 = 0;
LABEL_18:
    if ( v14 != 1 || *v12 != 0 )
    {
LABEL_21:
      *a4 = v7;
    }
    else
    {
      *a4 = v15;
      memmove(Src, v9, 0x3D28u);
    }
    fclose(Stream);
  }
  else
  {
    v6 = 813;
    sub_1003063B(v16, (int)off_10408C28, 813, 2, v19);
  }
  free(v9);
  return v6;
}
