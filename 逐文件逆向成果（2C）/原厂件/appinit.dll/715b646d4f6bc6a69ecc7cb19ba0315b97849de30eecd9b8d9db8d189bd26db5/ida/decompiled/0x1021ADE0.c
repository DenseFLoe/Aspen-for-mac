void *__thiscall sub_1021ADE0(void *this)
{
  int *i; // [esp+4h] [ebp-Ch]
  int v3; // [esp+8h] [ebp-8h]

  if ( *(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 8) + 13) != 0 )
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(*(_DWORD *)this + 4);
      if ( *(_BYTE *)(v3 + 13) != 0 || *(_DWORD *)this != *(_DWORD *)(v3 + 8) )
        break;
      *(_DWORD *)this = v3;
    }
    *(_DWORD *)this = v3;
  }
  else
  {
    for ( i = *(int **)(*(_DWORD *)this + 8); *(_BYTE *)(*i + 13) == 0; i = (int *)*i )
      ;
    *(_DWORD *)this = i;
  }
  return this;
}
