int __thiscall sub_1020CAC0(int this)
{
  _DWORD **v2; // eax
  int v3; // ecx
  int v4; // edx
  bool v5; // al
  int v6; // ecx
  bool v7; // zf
  int v8; // eax
  int v10; // edx
  _DWORD *v11; // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h]
  int v13; // [esp+10h] [ebp-4h]

  v2 = (_DWORD **)(this + 12);
  v11 = (_DWORD *)(this + 12);
  if ( *(_DWORD *)(this + 76) != 0 )
  {
    if ( **v2 == this + 60 )
    {
      v3 = *(_DWORD *)(this + 80);
      v4 = *(_DWORD *)(this + 84) - v3;
      **v2 = v3;
      **(_DWORD **)(this + 28) = v3;
      **(_DWORD **)(this + 44) = v4;
    }
    v5 = sub_1020C810((void *)this);
    v6 = this;
    if ( !v5 )
      v6 = 0;
    v12 = v6;
    v7 = fclose(*(FILE **)(this + 76)) == 0;
    v8 = v12;
    if ( !v7 )
      v8 = 0;
    v13 = v8;
  }
  else
  {
    v13 = 0;
    v11 = (_DWORD *)(this + 12);
  }
  *(_BYTE *)(this + 72) = 0;
  *(_BYTE *)(this + 61) = 0;
  *(_DWORD *)(this + 16) = this + 8;
  *v11 = this + 4;
  *(_DWORD *)(this + 28) = this + 20;
  *(_DWORD *)(this + 32) = this + 24;
  *(_DWORD *)(this + 44) = this + 36;
  *(_DWORD *)(this + 48) = this + 40;
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 24) = 0;
  *(_DWORD *)(this + 40) = 0;
  *(_DWORD *)*v11 = 0;
  **(_DWORD **)(this + 28) = 0;
  **(_DWORD **)(this + 44) = 0;
  *(_DWORD *)(this + 76) = 0;
  v10 = dword_1040F8B8;
  *(_DWORD *)(this + 64) = dword_1040F8B4;
  *(_DWORD *)(this + 68) = v10;
  *(_DWORD *)(this + 56) = 0;
  return v13;
}
