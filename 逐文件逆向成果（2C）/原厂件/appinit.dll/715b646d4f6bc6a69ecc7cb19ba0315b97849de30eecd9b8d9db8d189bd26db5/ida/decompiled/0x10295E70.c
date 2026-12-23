_DWORD *__userpurge `anonymous namespace'::_Create_symlink@<eax>(
        _anonymous_namespace_ *this,
        const wchar_t *const a2,
        const wchar_t *const a3,
        unsigned int a4)
{
  const char *v4; // ecx
  _DWORD *v5; // esi
  const char *v6; // eax
  int v7; // eax
  const char *v9; // ebx
  const char *v10; // edi
  int v11; // esi
  int v12; // eax
  int v13; // esi
  int v14; // esi
  bool v15; // zf
  _DWORD *v16; // [esp+14h] [ebp+8h]

  if ( this == nullptr )
    return nullptr;
  v4 = (const char *)a2;
  if ( a2 == nullptr )
    return nullptr;
  v5 = *((_DWORD **)this + 2);
  v16 = v5;
  if ( v5 == nullptr )
    return nullptr;
  if ( a3 != nullptr )
  {
    while ( 1 )
    {
      v6 = (const char *)v5[8];
      if ( v6 == nullptr )
        break;
      v7 = strcmp(v4, v6);
      if ( v7 != 0 )
        v7 = v7 < 0 ? -1 : 1;
      if ( v7 == 0 )
        break;
      v5 = (_DWORD *)*v5;
      v4 = (const char *)a2;
      if ( v5 == nullptr )
        return nullptr;
    }
    goto LABEL_21;
  }
  while ( 1 )
  {
    v9 = (const char *)v5[8];
    v10 = v4;
    if ( v9 != nullptr )
      break;
LABEL_18:
    v5 = (_DWORD *)*v5;
    v16 = v5;
    if ( v5 == nullptr )
      return nullptr;
  }
  if ( v4 == v9 )
    goto LABEL_21;
  v11 = tolower(*(unsigned __int8 *)v4);
  if ( v11 != tolower(*(unsigned __int8 *)v9) )
  {
LABEL_16:
    v14 = tolower(*(unsigned __int8 *)v10);
    v15 = v14 == tolower(*(unsigned __int8 *)v9);
    v5 = v16;
    if ( v15 )
      goto LABEL_21;
    v4 = (const char *)a2;
    goto LABEL_18;
  }
  while ( *v10 != 0 )
  {
    v12 = *(unsigned __int8 *)++v10;
    ++v9;
    v13 = tolower(v12);
    if ( v13 != tolower(*(unsigned __int8 *)v9) )
      goto LABEL_16;
  }
  v5 = v16;
LABEL_21:
  if ( v5[8] == 0 )
    return nullptr;
  return v5;
}
