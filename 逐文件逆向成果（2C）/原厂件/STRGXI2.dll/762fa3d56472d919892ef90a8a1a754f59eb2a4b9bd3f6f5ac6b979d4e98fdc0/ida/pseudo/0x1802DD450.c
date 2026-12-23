_BOOL8 __fastcall sub_1802DD450(LPCSTR *a1)
{
  BOOL v2; // [rsp+20h] [rbp-188h]
  HANDLE hFindFile; // [rsp+30h] [rbp-178h]
  struct _WIN32_FIND_DATAA FindFileData; // [rsp+50h] [rbp-158h] BYREF

  v2 = GetFileAttributesA(*a1) != -1;
  if ( v2 )
  {
    hFindFile = FindFirstFileA(*a1, &FindFileData);
    if ( hFindFile == (HANDLE)-1LL )
      v2 = false;
    else
      FindClose(hFindFile);
  }
  sub_1802E80F0(*a1 - 24);
  return v2;
}
