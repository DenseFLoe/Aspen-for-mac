_DWORD *__thiscall sub_101F87C0(_DWORD *this, int a2)
{
  char *v3; // edi
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int **v6; // edx
  int *i; // ecx
  int v8; // ecx
  int j; // eax

  *(_BYTE *)this = *(_BYTE *)a2;
  *(this + 1) = *(_DWORD *)(a2 + 4);
  sub_101F8270(this + 2, (_DWORD *)(a2 + 8));
  v3 = (char *)(this + 8);
  *(this + 8) = 0;
  *(this + 9) = 0;
  v4 = operator new(0x40u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 6) = 257;
  *(this + 8) = v4;
  *(_DWORD *)(*(this + 8) + 4) = sub_101F69B0(this + 8, *(void ***)(*(_DWORD *)(a2 + 32) + 4), (int)v4, (int)(this + 8));
  v5 = (_DWORD *)*(this + 8);
  *(this + 9) = *(_DWORD *)(a2 + 36);
  v6 = (int **)v5[1];
  if ( *((_BYTE *)v6 + 13) != 0 )
  {
    *v5 = v5;
    *(_DWORD *)(*(_DWORD *)v3 + 8) = *(_DWORD *)v3;
  }
  else
  {
    for ( i = *v6; *((_BYTE *)i + 13) == 0; i = (int *)*i )
      v6 = (int **)i;
    *v5 = v6;
    v8 = *(_DWORD *)(*(_DWORD *)v3 + 4);
    for ( j = *(_DWORD *)(v8 + 8); *(_BYTE *)(j + 13) == 0; j = *(_DWORD *)(j + 8) )
      v8 = j;
    *(_DWORD *)(*(_DWORD *)v3 + 8) = v8;
  }
  return this;
}
