int __cdecl sub_10021F0B(int a1, char *Destination, size_t *a3, int a4, int a5, _DWORD *a6)
{
  const char **v7; // esi
  int v8; // ebx
  size_t v9; // eax
  int v11; // [esp+1Ch] [ebp+Ch]

  v7 = (const char **)dword_104FE3EC;
  v8 = 0;
  if ( a3 == nullptr || a1 < 0 || Destination != nullptr && (*a3 & 0x80000000) != 0 )
    return 901;
  if ( a1 >= dword_104FE3F0 || dword_104FE3EC == nullptr )
    return 922;
  v9 = 0;
  v11 = 0;
  if ( *(_DWORD *)dword_104FE3EC != 0 )
  {
    v9 = strlen(*(const char **)dword_104FE3EC);
    v11 = v9;
  }
  if ( Destination != nullptr )
  {
    if ( (int)*a3 >= (int)(v9 + 1) )
    {
      if ( *(_DWORD *)dword_104FE3EC != 0 )
        strncpy(Destination, *(const char **)dword_104FE3EC, *a3);
      else
        *Destination = 0;
    }
    else
    {
      v8 = 902;
    }
  }
  *a3 = v11 + 1;
  if ( a6 != nullptr )
    *a6 = v7[2];
  sub_100149D8(2, off_10405870[0], 713, "Closing. Returning Licstore %s with properties %u", *v7, v7[2]);
  return v8;
}
