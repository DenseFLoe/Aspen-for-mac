int __thiscall sub_1020D0D0(int this, int a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  _DWORD *v8; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // esi
  int v13; // edi
  fpos_t v14; // kr00_8
  fpos_t Position; // [esp+4h] [ebp-8h] BYREF

  Position = a4 + a3;
  if ( *(_DWORD *)(this + 76) != 0 && sub_1020C810((void *)this) && fsetpos(*(FILE **)(this + 76), &Position) == 0 )
  {
    v8 = *(_DWORD **)(this + 12);
    *(_DWORD *)(this + 64) = a5;
    *(_DWORD *)(this + 68) = a6;
    if ( *v8 == this + 60 )
    {
      v9 = *(_DWORD *)(this + 80);
      v10 = *(_DWORD *)(this + 84) - v9;
      *v8 = v9;
      **(_DWORD **)(this + 28) = v9;
      **(_DWORD **)(this + 44) = v10;
    }
    v11 = *(_DWORD *)(this + 64);
    v13 = *(_DWORD *)(this + 68);
    v14 = Position;
    *(_DWORD *)(a2 + 16) = v11;
    *(_DWORD *)(a2 + 20) = v13;
    *(_QWORD *)a2 = v14;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = 0;
    return a2;
  }
  else
  {
    *(_DWORD *)a2 = -1;
    *(_DWORD *)(a2 + 4) = -1;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    return a2;
  }
}
