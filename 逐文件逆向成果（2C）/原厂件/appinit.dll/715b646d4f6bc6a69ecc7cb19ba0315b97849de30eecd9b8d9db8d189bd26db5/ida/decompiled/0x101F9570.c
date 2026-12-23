void __thiscall sub_101F9570(_DWORD *this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  unsigned int v4; // ecx
  void *v5; // eax

  v2 = *(this + 12);
  if ( v2 >= 0x10 )
  {
    v3 = (_DWORD *)*(this + 7);
    if ( v2 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        goto LABEL_12;
      v3 = (_DWORD *)*(v3 - 1);
    }
    operator delete(v3);
  }
  *(this + 11) = 0;
  *(this + 12) = 15;
  *((_BYTE *)this + 28) = 0;
  v4 = *(this + 6);
  if ( v4 >= 0x10 )
  {
    v5 = (void *)*(this + 1);
    if ( v4 + 1 < 0x1000 )
    {
LABEL_10:
      operator delete(v5);
      goto LABEL_11;
    }
    if ( (unsigned int)v5 - *((_DWORD *)v5 - 1) - 4 <= 0x1F )
    {
      v5 = *((void **)v5 - 1);
      goto LABEL_10;
    }
LABEL_12:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_11:
  *(this + 5) = 0;
  *(this + 6) = 15;
  *((_BYTE *)this + 4) = 0;
}
