int __cdecl sub_1008A3FA(char *a1, LPCCH lpMultiByteStr, const char *Src, int *a4, int a5)
{
  int v5; // ebp
  int v6; // edi
  int v8; // eax
  int v9; // esi
  wchar_t *v10; // edi
  size_t v11; // eax
  int v12; // eax
  int v13; // eax
  char *v14; // [esp-8h] [ebp-143Ch]
  int v15; // [esp+Ch] [ebp-1428h]
  int v16; // [esp+10h] [ebp-1424h]
  _BYTE Buffer[1024]; // [esp+14h] [ebp-1420h] BYREF
  char Source[1024]; // [esp+414h] [ebp-1020h] BYREF
  char Str2[1040]; // [esp+814h] [ebp-C20h] BYREF
  char Destination[1024]; // [esp+C24h] [ebp-810h] BYREF
  char Str1[1040]; // [esp+1024h] [ebp-410h] BYREF

  v5 = 0;
  v15 = 0;
  v6 = sub_10055359(*(_DWORD *)a1);
  v16 = v6;
  dword_10524908 = (char *)sub_10014645(dword_1040934C);
  if ( dword_10524908 == nullptr )
  {
    sub_1003063B(v6, (int)off_10408C28, 818, 2);
    return 818;
  }
  v8 = sub_1008AA30((int)a1, lpMultiByteStr, aStartAuthStrs, (int)a4);
  v9 = 827;
  if ( v8 == 827 )
    goto LABEL_30;
  v9 = 813;
  if ( v8 == 813 )
  {
    sub_1003063B(v6, (int)off_10408C28, 813, 2, Default);
    goto LABEL_30;
  }
  v10 = sub_10019E86(lpMultiByteStr, "rb");
  if ( v10 == nullptr )
  {
    sub_1003063B(v16, (int)off_10408C28, 813, 2, Default);
LABEL_30:
    free(dword_10524908);
    return v9;
  }
  v11 = strlen(aStartAuthStrs);
  fseek((FILE *)v10, *a4 + v11, 0);
  sub_100565E8((unsigned int *)a1, Src, Str1);
  v12 = feof((FILE *)v10);
  v9 = 823;
  while ( v12 == 0 )
  {
    fread(Buffer, 0x400u, 1u, (FILE *)v10);
    if ( Buffer[1023] == 97 )
    {
      sub_1003063B(v16, (int)off_10408C28, 802, 2);
      if ( v5 == 823 )
        v13 = v15;
      else
        v13 = ftell((FILE *)v10) - 1024;
      v14 = dword_10524908;
      *a4 = v13;
      free(v14);
      fclose((FILE *)v10);
      return 802;
    }
    sub_10088546((unsigned int *)a1, (int)Buffer, Source, 1024, 0, 0, 95);
    if ( Source[0] == 0 )
      break;
    strcpy(Destination, Source);
    if ( sub_100541AB(a1, Destination, a5) != 0 )
    {
      *a4 = ftell((FILE *)v10) - 1024;
      v5 = 802;
      break;
    }
    if ( *(_DWORD *)a5 != -1 || *(_DWORD *)(a5 + 4) != 0 )
    {
      sub_100565E8((unsigned int *)a1, (const char *)(a5 + 8), Str2);
      if ( strcmp(Str1, Str2) == 0 )
      {
        *a4 = ftell((FILE *)v10) - 1024;
        v5 = 897;
        break;
      }
      memset(Buffer, 0, sizeof(Buffer));
    }
    else
    {
      v15 = ftell((FILE *)v10) - 1024;
      v5 = 823;
      memset(Buffer, 0, sizeof(Buffer));
    }
    v12 = feof((FILE *)v10);
  }
  fclose((FILE *)v10);
  if ( v5 == 823 )
  {
    *a4 = v15;
    goto LABEL_30;
  }
  if ( v5 == 897 )
  {
    v9 = 897;
    goto LABEL_30;
  }
  return 0;
}
