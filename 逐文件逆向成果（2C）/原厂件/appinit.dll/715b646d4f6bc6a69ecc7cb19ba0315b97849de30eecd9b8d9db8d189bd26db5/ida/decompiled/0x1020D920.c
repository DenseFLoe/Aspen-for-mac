unsigned __int64 __thiscall sub_1020D920(int this, unsigned __int8 *Src, __int64 ElementCount)
{
  int v3; // ebx
  unsigned int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // rax
  bool v7; // cf
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // kr10_8
  char *v12; // ebx
  void *v13; // [esp+14h] [ebp-10h]
  _DWORD **v14; // [esp+18h] [ebp-Ch]
  int v15; // [esp+1Ch] [ebp-8h]
  int v16; // [esp+20h] [ebp-4h]
  __int64 v17; // 0:esi.4,4:edi.4

  v16 = this;
  if ( *(_DWORD *)(this + 56) == 0 )
  {
    v17 = ElementCount;
    v13 = **(void ***)(this + 32);
    v14 = (_DWORD **)(this + 48);
    if ( v13 != nullptr )
    {
      v9 = **(_DWORD **)(this + 48);
    }
    else
    {
      v9 = 0;
      v14 = (_DWORD **)(this + 48);
    }
    v10 = v9;
    v11 = v10;
    if ( ElementCount <= 0 )
    {
      v12 = (char *)Src;
    }
    else
    {
      if ( v10 < 0 || (_DWORD)v10 == 0 )
      {
        v12 = (char *)Src;
        goto LABEL_29;
      }
      if ( SHIDWORD(ElementCount) <= SHIDWORD(v10) && (unsigned int)ElementCount < (unsigned int)v10 )
      {
        LODWORD(v10) = ElementCount;
        v11 = ElementCount;
      }
      memmove(v13, Src, v10);
      v12 = (char *)&Src[v11];
      this = v16;
      v17 = ElementCount - v11;
      **v14 -= v11;
      **(_DWORD **)(v16 + 32) += v11;
    }
    if ( v17 < 0 || SHIDWORD(v17) <= 0 && (_DWORD)v17 == 0 )
      return ElementCount - v17;
LABEL_29:
    if ( *(_DWORD *)(this + 76) != 0 )
      v17 -= fwrite(v12, 1u, v17, *(FILE **)(this + 76));
    return ElementCount - v17;
  }
  v3 = HIDWORD(ElementCount);
  v4 = ElementCount;
  v5 = ElementCount;
  if ( ElementCount > 0 )
  {
    do
    {
      v6 = unknown_libname_8((_DWORD **)this);
      v15 = HIDWORD(v6);
      HIDWORD(v5) = v6;
      if ( v6 <= 0 )
      {
        if ( (*(int (__thiscall **)(int, _DWORD))(*(_DWORD *)v16 + 12))(v16, *Src) == -1 )
          break;
        this = v16;
        v7 = (_DWORD)v5 != 0;
        LODWORD(v5) = v5 - 1;
        HIDWORD(v5) = 1;
        v3 = v7 + v3 - 1;
      }
      else
      {
        if ( __SPAIR64__(v3, v5) < v6 )
        {
          HIDWORD(v5) = v5;
          v15 = v3;
        }
        memmove(**(void ***)(v16 + 32), Src, HIDWORD(v5));
        this = v16;
        v3 = (__PAIR64__(v3, v5) - __PAIR64__(v15, HIDWORD(v5))) >> 32;
        LODWORD(v5) = v5 - HIDWORD(v5);
        **(_DWORD **)(v16 + 48) -= HIDWORD(v5);
        **(_DWORD **)(v16 + 32) += HIDWORD(v5);
      }
      Src += HIDWORD(v5);
    }
    while ( v3 > 0 || v3 >= 0 && (_DWORD)v5 != 0 );
    HIDWORD(v5) = HIDWORD(ElementCount);
    v4 = ElementCount;
  }
  return __PAIR64__(HIDWORD(v5), v4) - __PAIR64__(v3, v5);
}
