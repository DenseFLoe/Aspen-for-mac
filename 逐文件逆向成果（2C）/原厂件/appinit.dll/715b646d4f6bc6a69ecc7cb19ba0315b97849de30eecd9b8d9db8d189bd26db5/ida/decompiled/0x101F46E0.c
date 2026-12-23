int __thiscall sub_101F46E0(void *this, _DWORD *a2)
{
  _DWORD *v2; // esi
  unsigned int v3; // ebx
  _DWORD *v4; // edx
  _DWORD *v5; // edi
  bool v6; // cf
  _DWORD *v8; // edx
  unsigned int v9; // edi

  v2 = a2;
  v3 = 12;
  v4 = a2;
  v5 = &unk_103CAC1C;
  while ( *v4 == *v5 )
  {
    ++v4;
    ++v5;
    v6 = v3 < 4;
    v3 -= 4;
    if ( v6 )
      return this != nullptr ? (unsigned int)this + 8 : 0;
  }
  v8 = &unk_103CAC4C;
  v9 = 12;
  while ( *v2 == *v8 )
  {
    ++v2;
    ++v8;
    v6 = v9 < 4;
    v9 -= 4;
    if ( v6 )
      return this != nullptr ? (unsigned int)this + 12 : 0;
  }
  return 0;
}
