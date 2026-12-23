int __thiscall sub_10204A40(signed int *this, void *Src, signed int Size)
{
  signed int v4; // ecx
  signed int v5; // eax
  LPVOID v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // eax

  v4 = *this + Size + 1;
  if ( v4 > *this && v4 > Size )
  {
    v5 = *(this + 1);
    if ( v4 < v5 )
    {
LABEL_8:
      v7 = *this;
      if ( *this >= 0 )
      {
        v8 = *(this + 1);
        if ( v7 < v8 && v8 - v7 <= v8 )
        {
          sub_10207630((void *)(v7 + *(this + 2)), v8 - v7, Src, Size);
          v9 = *(this + 2);
          *this += Size;
          *(_BYTE *)(*this + v9) = 0;
          return 1;
        }
      }
    }
    else
    {
      while ( v5 <= 0x3FFFFFFF )
      {
        v5 *= 2;
        *(this + 1) = v5;
        if ( v4 < v5 )
        {
          v6 = CoTaskMemRealloc((LPVOID)*(this + 2), v5);
          if ( v6 == nullptr )
            return 0;
          *(this + 2) = (signed int)v6;
          goto LABEL_8;
        }
      }
    }
  }
  return 0;
}
