unsigned __int64 __thiscall sub_10202260(_DWORD **this, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rax
  size_t v5; // esi
  _BYTE *v6; // eax
  int v7; // eax
  char v8; // cl
  bool v9; // cf
  unsigned int v11; // [esp+8h] [ebp-Ch]
  _DWORD **v12; // [esp+10h] [ebp-4h]
  unsigned int v13; // [esp+24h] [ebp+10h]
  __int64 v14; // 0:edi.4,4:ebx.4

  v14 = a3;
  v12 = this;
  v11 = HIDWORD(a3);
  v3 = a3;
  if ( a3 > 0 )
  {
    do
    {
      v4 = unknown_libname_7(this);
      v13 = HIDWORD(v4);
      v5 = v4;
      if ( v4 <= 0 )
      {
        v7 = ((int (__thiscall *)(_DWORD **))(*v12)[7])(v12);
        v8 = v7;
        if ( v7 == -1 )
          break;
        v6 = a2;
        v9 = (_DWORD)v14 != 0;
        LODWORD(v14) = v14 - 1;
        v5 = 1;
        HIDWORD(v14) = v9 + HIDWORD(v14) - 1;
        *a2 = v8;
        this = v12;
      }
      else
      {
        if ( v14 < v4 )
        {
          v5 = v14;
          v13 = HIDWORD(v14);
        }
        memmove(a2, (const void *)*v12[7], v5);
        this = v12;
        v14 -= __PAIR64__(v13, v5);
        *v12[11] -= v5;
        *v12[7] += v5;
        v6 = a2;
      }
      a2 = &v6[v5];
    }
    while ( SHIDWORD(v14) > 0 || v14 >= 0 && (_DWORD)v14 != 0 );
    v3 = __PAIR64__(v11, a3);
  }
  return v3 - v14;
}
