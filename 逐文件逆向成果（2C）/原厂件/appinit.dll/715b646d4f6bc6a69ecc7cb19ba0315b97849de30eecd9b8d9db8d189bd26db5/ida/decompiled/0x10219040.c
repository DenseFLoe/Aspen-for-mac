unsigned __int8 *__thiscall sub_10219040(_DWORD *this, int a2, unsigned int a3)
{
  int v4; // [esp+14h] [ebp-1Ch]
  char *v5; // [esp+1Ch] [ebp-14h]

  v5 = (char *)a2;
  if ( *(_DWORD *)(a2 + 20) >= 0x10u )
    v5 = *(char **)a2;
  v4 = (int)this;
  if ( *(this + 5) >= 0x10u )
    v4 = *this;
  return sub_102126E0(v4, *(this + 4), a3, v5, *(_DWORD *)(a2 + 16));
}
