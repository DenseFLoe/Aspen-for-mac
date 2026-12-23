void __thiscall sub_101F9690(_DWORD *this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  unsigned int v4; // ecx
  _DWORD *v5; // eax
  unsigned int v6; // ecx
  _DWORD *v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // eax
  unsigned int v10; // ecx
  _DWORD *v11; // eax
  unsigned int v12; // ecx
  _DWORD *v13; // eax
  unsigned int v14; // ecx
  void *v15; // eax

  v2 = *(this + 45);
  if ( v2 >= 0x10 )
  {
    v3 = (_DWORD *)*(this + 40);
    if ( v2 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        goto LABEL_37;
      v3 = (_DWORD *)*(v3 - 1);
    }
    operator delete(v3);
  }
  *(this + 44) = 0;
  *(this + 45) = 15;
  *((_BYTE *)this + 160) = 0;
  v4 = *(this + 39);
  if ( v4 >= 0x10 )
  {
    v5 = (_DWORD *)*(this + 34);
    if ( v4 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v5 - *(v5 - 1) - 4 > 0x1F )
        goto LABEL_37;
      v5 = (_DWORD *)*(v5 - 1);
    }
    operator delete(v5);
  }
  *(this + 38) = 0;
  *(this + 39) = 15;
  *((_BYTE *)this + 136) = 0;
  v6 = *(this + 32);
  if ( v6 >= 0x10 )
  {
    v7 = (_DWORD *)*(this + 27);
    if ( v6 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v7 - *(v7 - 1) - 4 > 0x1F )
        goto LABEL_37;
      v7 = (_DWORD *)*(v7 - 1);
    }
    operator delete(v7);
  }
  *(this + 31) = 0;
  *(this + 32) = 15;
  *((_BYTE *)this + 108) = 0;
  v8 = *(this + 26);
  if ( v8 >= 0x10 )
  {
    v9 = (_DWORD *)*(this + 21);
    if ( v8 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v9 - *(v9 - 1) - 4 > 0x1F )
        goto LABEL_37;
      v9 = (_DWORD *)*(v9 - 1);
    }
    operator delete(v9);
  }
  *(this + 25) = 0;
  *(this + 26) = 15;
  *((_BYTE *)this + 84) = 0;
  v10 = *(this + 20);
  if ( v10 >= 0x10 )
  {
    v11 = (_DWORD *)*(this + 15);
    if ( v10 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v11 - *(v11 - 1) - 4 > 0x1F )
        goto LABEL_37;
      v11 = (_DWORD *)*(v11 - 1);
    }
    operator delete(v11);
  }
  *(this + 19) = 0;
  *(this + 20) = 15;
  *((_BYTE *)this + 60) = 0;
  v12 = *(this + 14);
  if ( v12 >= 0x10 )
  {
    v13 = (_DWORD *)*(this + 9);
    if ( v12 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v13 - *(v13 - 1) - 4 > 0x1F )
        goto LABEL_37;
      v13 = (_DWORD *)*(v13 - 1);
    }
    operator delete(v13);
  }
  *(this + 13) = 0;
  *(this + 14) = 15;
  *((_BYTE *)this + 36) = 0;
  v14 = *(this + 8);
  if ( v14 >= 0x10 )
  {
    v15 = (void *)*(this + 3);
    if ( v14 + 1 < 0x1000 )
    {
LABEL_35:
      operator delete(v15);
      goto LABEL_36;
    }
    if ( (unsigned int)v15 - *((_DWORD *)v15 - 1) - 4 <= 0x1F )
    {
      v15 = *((void **)v15 - 1);
      goto LABEL_35;
    }
LABEL_37:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_36:
  *(this + 7) = 0;
  *(this + 8) = 15;
  *((_BYTE *)this + 12) = 0;
}
