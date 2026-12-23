int __thiscall sub_1020D760(int this, char *Buffer, __int64 ElementCount)
{
  __int64 v5; // rax
  int v6; // ecx
  char *v7; // eax
  int v8; // eax
  char v9; // cl
  bool v10; // cf
  unsigned int v11; // eax
  size_t v12; // esi
  char *v13; // esi
  int v14; // ecx
  int v15; // edx
  size_t v16; // eax
  _DWORD **v17; // [esp+4h] [ebp-8h]
  void *Srcb; // [esp+8h] [ebp-4h]
  signed __int64 Src; // 0:edi.4,4:^20.4
  signed __int64 v21; // 0:esi.4,4:^1C.4

  if ( ElementCount <= 0 )
    return 0;
  LODWORD(Src) = ElementCount;
  if ( *(_DWORD *)(this + 56) != 0 )
  {
    HIDWORD(Src) = HIDWORD(ElementCount);
    while ( 1 )
    {
      do
      {
        v5 = unknown_libname_7((_DWORD **)this);
        v21 = v5;
        if ( v5 <= 0 )
        {
          v8 = (*(int (__thiscall **)(int))(*(_DWORD *)this + 28))(this);
          v9 = v8;
          if ( v8 == -1 )
            return ElementCount - Src;
          v7 = Buffer;
          v10 = (_DWORD)Src != 0;
          LODWORD(Src) = Src - 1;
          LODWORD(v21) = 1;
          *Buffer = v9;
          v6 = v10 + HIDWORD(Src) - 1;
        }
        else
        {
          if ( Src < v5 )
            v21 = Src;
          memmove(Buffer, **(const void ***)(this + 28), v21);
          v6 = (unsigned __int64)(Src - v21) >> 32;
          LODWORD(Src) = Src - v21;
          **(_DWORD **)(this + 44) -= v21;
          **(_DWORD **)(this + 28) += v21;
          v7 = Buffer;
        }
        HIDWORD(Src) = v6;
        Buffer = &v7[v21];
      }
      while ( v6 > 0 );
      if ( v6 < 0 )
        break;
      if ( (_DWORD)Src == 0 )
        return ElementCount;
    }
    return ElementCount - Src;
  }
  else
  {
    Srcb = **(void ***)(this + 28);
    if ( Srcb != nullptr )
    {
      v17 = (_DWORD **)(this + 44);
      v11 = **(_DWORD **)(this + 44);
      if ( v11 != 0 )
      {
        v12 = ElementCount;
        if ( v11 < (unsigned int)ElementCount )
          v12 = **(_DWORD **)(this + 44);
        memmove(Buffer, Srcb, v12);
        Buffer += v12;
        LODWORD(Src) = ElementCount - v12;
        **(_DWORD **)(this + 44) -= v12;
        **(_DWORD **)(this + 28) += v12;
      }
    }
    else
    {
      v17 = (_DWORD **)(this + 44);
    }
    v13 = Buffer;
    if ( *(_DWORD *)(this + 76) != 0 )
    {
      if ( **(_DWORD **)(this + 12) == this + 60 )
      {
        v14 = *(_DWORD *)(this + 80);
        v15 = *(_DWORD *)(this + 84) - v14;
        **(_DWORD **)(this + 12) = v14;
        **(_DWORD **)(this + 28) = v14;
        **v17 = v15;
      }
      if ( (unsigned int)Src <= 0xFFF )
      {
LABEL_28:
        if ( (_DWORD)Src != 0 )
          LODWORD(Src) = Src - fread(v13, 1u, Src, *(FILE **)(this + 76));
      }
      else
      {
        while ( 1 )
        {
          v16 = fread(v13, 1u, 0xFFFu, *(FILE **)(this + 76));
          v13 += v16;
          LODWORD(Src) = Src - v16;
          if ( v16 != 4095 )
            break;
          if ( (unsigned int)Src <= 0xFFF )
            goto LABEL_28;
        }
      }
    }
    return ElementCount - Src;
  }
}
