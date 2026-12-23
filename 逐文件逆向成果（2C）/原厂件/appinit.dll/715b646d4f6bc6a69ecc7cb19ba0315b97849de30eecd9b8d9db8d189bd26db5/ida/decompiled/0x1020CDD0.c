int __thiscall sub_1020CDD0(int this, int a2)
{
  unsigned int v4; // ecx
  _DWORD *v5; // edx
  _DWORD *v6; // edx
  _BYTE *v7; // esi
  _DWORD *v8; // edi
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  bool v16; // al
  int v17; // ecx
  int v18; // edi
  char *v19; // [esp+8h] [ebp-30h] BYREF
  _BYTE *v20; // [esp+Ch] [ebp-2Ch] BYREF
  char v21[4]; // [esp+10h] [ebp-28h] BYREF
  _BYTE Buffer[32]; // [esp+14h] [ebp-24h] BYREF
  int v23; // [esp+34h] [ebp-4h] BYREF

  if ( a2 == -1 )
    return 0;
  v4 = **(_DWORD **)(this + 32);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD **)(this + 48);
    if ( v4 < *v5 + v4 )
    {
      --*v5;
      v6 = *(_DWORD **)(this + 32);
      v7 = (_BYTE *)(*v6)++;
      *v7 = a2;
      return a2;
    }
  }
  if ( *(_DWORD *)(this + 76) == 0 )
    return -1;
  v8 = *(_DWORD **)(this + 12);
  if ( *v8 == this + 60 )
  {
    v9 = *(_DWORD *)(this + 80);
    v10 = *(_DWORD *)(this + 84) - v9;
    *v8 = v9;
    **(_DWORD **)(this + 28) = v9;
    **(_DWORD **)(this + 44) = v10;
  }
  v11 = *(_DWORD *)(this + 56);
  if ( v11 == 0 )
  {
    v12 = fputc((char)a2, *(FILE **)(this + 76));
    v13 = -1;
    if ( v12 != -1 )
      return a2;
    return v13;
  }
  v21[0] = a2;
  v14 = (*(int (__thiscall **)(int, int, char *, char *, char **, _BYTE *, int *, _BYTE **))(*(_DWORD *)v11 + 28))(
          v11,
          this + 64,
          v21,
          &v21[1],
          &v19,
          Buffer,
          &v23,
          &v20);
  if ( v14 == 0 || (v15 = v14 - 1) == 0 )
  {
    if ( v20 == Buffer || (v18 = v20 - Buffer) == fwrite(Buffer, 1u, v20 - Buffer, *(FILE **)(this + 76)) )
    {
      *(_BYTE *)(this + 61) = 1;
      if ( v19 != v21 )
        return a2;
    }
    return -1;
  }
  if ( v15 != 2 )
    return -1;
  v16 = std::_Fputc<char>(v21[0], *(_iobuf **)(this + 76));
  v17 = -1;
  if ( v16 )
    return a2;
  return v17;
}
