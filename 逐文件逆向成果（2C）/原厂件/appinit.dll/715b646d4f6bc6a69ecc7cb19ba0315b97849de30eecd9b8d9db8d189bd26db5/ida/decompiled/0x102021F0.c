int __thiscall sub_102021F0(int this)
{
  unsigned __int8 **v2; // edi
  unsigned __int8 *v3; // ecx
  unsigned int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // esi

  v2 = *(unsigned __int8 ***)(this + 28);
  v3 = *v2;
  if ( *v2 == nullptr )
    return -1;
  if ( v3 < &v3[**(_DWORD **)(this + 44)] )
    return *v3;
  v5 = **(_DWORD **)(this + 32);
  if ( v5 == 0 || (*(_BYTE *)(this + 60) & 4) != 0 )
    return -1;
  v6 = *(_DWORD *)(this + 56);
  if ( v6 < v5 )
    v6 = **(_DWORD **)(this + 32);
  if ( v6 <= (unsigned int)v3 )
    return -1;
  *(_DWORD *)(this + 56) = v6;
  v7 = v6 - (_DWORD)*v2;
  *v2 = *v2;
  **(_DWORD **)(this + 44) = v7;
  return ***(unsigned __int8 ***)(this + 28);
}
