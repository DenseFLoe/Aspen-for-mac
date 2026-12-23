_DWORD *__thiscall sub_10200450(int this)
{
  int v2; // ecx
  int v3; // edx
  _DWORD *v4; // eax
  _DWORD *result; // eax

  if ( (*(_BYTE *)(this + 60) & 1) != 0 )
  {
    v2 = **(_DWORD **)(this + 32);
    if ( v2 != 0 )
      v3 = v2 + **(_DWORD **)(this + 48);
    else
      v3 = **(_DWORD **)(this + 28) + **(_DWORD **)(this + 44);
    v4 = **(_DWORD ***)(this + 12);
    if ( (unsigned int)(v3 - (_DWORD)v4) >= 0x1000 )
    {
      if ( (unsigned int)v4 - *(v4 - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v4 = (_DWORD *)*(v4 - 1);
    }
    operator delete(v4);
  }
  **(_DWORD **)(this + 12) = 0;
  **(_DWORD **)(this + 28) = 0;
  **(_DWORD **)(this + 44) = 0;
  **(_DWORD **)(this + 16) = 0;
  **(_DWORD **)(this + 32) = 0;
  result = *(_DWORD **)(this + 48);
  *result = 0;
  *(_DWORD *)(this + 60) &= ~1u;
  *(_DWORD *)(this + 56) = 0;
  return result;
}
