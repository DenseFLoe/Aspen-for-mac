int __thiscall sub_1020CF40(int this, int a2)
{
  int v2; // ebx
  unsigned int v4; // ecx
  _DWORD *v6; // edx
  _BYTE *v7; // ecx
  _DWORD *v8; // edi

  v2 = a2;
  v4 = **(_DWORD **)(this + 28);
  if ( v4 != 0 && **(_DWORD **)(this + 12) < v4 && (a2 == -1 || *(unsigned __int8 *)(v4 - 1) == a2) )
  {
    ++**(_DWORD **)(this + 44);
    --**(_DWORD **)(this + 28);
    if ( a2 == -1 )
      return 0;
    return v2;
  }
  if ( *(_DWORD *)(this + 76) == 0 || a2 == -1 )
    return -1;
  if ( *(_DWORD *)(this + 56) == 0 && ungetc((unsigned __int8)a2, *(FILE **)(this + 76)) != -1 )
    return v2;
  v6 = *(_DWORD **)(this + 28);
  v7 = (_BYTE *)(this + 60);
  if ( *v6 == this + 60 )
    return -1;
  v8 = *(_DWORD **)(this + 12);
  *v7 = a2;
  if ( (_BYTE *)*v8 != v7 )
  {
    *(_DWORD *)(this + 80) = *v8;
    *(_DWORD *)(this + 84) = *v6 + **(_DWORD **)(this + 44);
  }
  *v8 = v7;
  **(_DWORD **)(this + 28) = v7;
  **(_DWORD **)(this + 44) = 1;
  return a2;
}
