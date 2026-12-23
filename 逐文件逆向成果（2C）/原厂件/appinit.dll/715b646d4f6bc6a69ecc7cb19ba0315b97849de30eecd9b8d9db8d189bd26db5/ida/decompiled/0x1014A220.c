void *__cdecl sub_1014A220(_DWORD *a1, char *String2, _DWORD *MaxCount)
{
  char *v3; // eax
  size_t v4; // edi
  int v5; // ebp
  int v6; // esi
  int v8; // esi
  void *v9; // ebx

  v3 = String2;
  v4 = (size_t)MaxCount;
  if ( MaxCount == (_DWORD *)-1 )
  {
    v4 = strlen(String2);
    v3 = String2;
  }
  if ( a1 != nullptr )
  {
    v5 = sub_10163B50(&MaxCount, v3, v4);
    if ( v5 != 0 )
    {
      v6 = sub_10142810(MaxCount) != 0 ? v5 : 0;
      sub_1015BFB0(MaxCount);
      *a1 = MaxCount;
      return (void *)v6;
    }
    *a1 = 0;
  }
  v8 = 20;
  if ( dword_1053E090 != 0 )
    v8 = sub_10147B80(dword_1053E090) + 20;
  if ( v8 <= 0 )
    return nullptr;
  while ( 1 )
  {
    if ( --v8 >= 0 )
      v9 = v8 >= 20 ? (void *)sub_10147D40((int *)dword_1053E090, v8 - 20) : *(&off_1040C310 + v8);
    else
      v9 = nullptr;
    if ( (*((_BYTE *)v9 + 8) & 1) == 0
      && strlen(*((const char **)v9 + 3)) == v4
      && _strnicmp(*((const char **)v9 + 3), String2, v4) == 0 )
    {
      break;
    }
    if ( v8 <= 0 )
      return nullptr;
  }
  return v9;
}
