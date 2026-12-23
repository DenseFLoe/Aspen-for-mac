int __cdecl sub_1005C4B6(char *FileName, LPCCH lpMultiByteStr)
{
  wchar_t *v2; // edi
  wchar_t *v4; // ebx
  char *i; // eax
  BOOL v6; // esi
  char Buffer[6400]; // [esp+4h] [ebp-1900h] BYREF

  v2 = sub_10019E86(FileName, "r");
  if ( v2 == nullptr )
    return -1;
  v4 = sub_10019E86(lpMultiByteStr, "w+t");
  if ( v4 != nullptr )
  {
    for ( i = fgets(Buffer, 6400, (FILE *)v2); i != nullptr; i = fgets(Buffer, 6400, (FILE *)v2) )
      fputs(Buffer, (FILE *)v4);
    v6 = feof((FILE *)v2) != 0;
    fclose((FILE *)v2);
    fclose((FILE *)v4);
    remove(FileName);
    return v6 - 1;
  }
  else
  {
    fclose((FILE *)v2);
    return -1;
  }
}
