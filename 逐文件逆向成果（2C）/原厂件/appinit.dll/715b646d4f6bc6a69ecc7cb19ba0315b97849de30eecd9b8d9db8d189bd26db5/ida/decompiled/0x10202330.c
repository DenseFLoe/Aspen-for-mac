unsigned __int64 __thiscall sub_10202330(_DWORD **this, unsigned __int8 *Src, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rax
  size_t v5; // esi
  bool v6; // cf
  unsigned int v8; // [esp+8h] [ebp-Ch]
  _DWORD **v9; // [esp+10h] [ebp-4h]
  unsigned int v10; // [esp+24h] [ebp+10h]
  __int64 v11; // 0:edi.4,4:ebx.4

  v11 = a3;
  v9 = this;
  v8 = HIDWORD(a3);
  v3 = a3;
  if ( a3 > 0 )
  {
    do
    {
      v4 = unknown_libname_8(this);
      v10 = HIDWORD(v4);
      v5 = v4;
      if ( v4 <= 0 )
      {
        if ( ((int (__thiscall *)(_DWORD **, _DWORD))(*v9)[3])(v9, *Src) == -1 )
          break;
        this = v9;
        v6 = (_DWORD)v11 != 0;
        LODWORD(v11) = v11 - 1;
        v5 = 1;
        HIDWORD(v11) = v6 + HIDWORD(v11) - 1;
      }
      else
      {
        if ( v11 < v4 )
        {
          v5 = v11;
          v10 = HIDWORD(v11);
        }
        memmove((void *)*v9[8], Src, v5);
        this = v9;
        v11 -= __PAIR64__(v10, v5);
        *v9[12] -= v5;
        *v9[8] += v5;
      }
      Src += v5;
    }
    while ( SHIDWORD(v11) > 0 || v11 >= 0 && (_DWORD)v11 != 0 );
    v3 = __PAIR64__(v8, a3);
  }
  return v3 - v11;
}
