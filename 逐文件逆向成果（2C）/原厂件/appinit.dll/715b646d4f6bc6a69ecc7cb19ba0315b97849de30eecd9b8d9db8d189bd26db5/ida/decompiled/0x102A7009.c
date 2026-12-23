SLD_STATUS __cdecl __crt_strtox::assemble_floating_point_value_from_big_integer(
        __crt_strtox *this,
        const struct __crt_strtox::big_integer *a2,
        __crt_strtox *a3,
        bool a4,
        __crt_strtox::floating_point_value *a5)
{
  int v5; // edx
  __crt_strtox *v6; // esi
  unsigned int v7; // ecx
  char v9; // cl
  unsigned int v10; // esi
  char v11; // cl
  _DWORD *v12; // edx
  bool v13; // zf
  char v14; // bl
  __crt_strtox *v15; // ecx
  unsigned __int64 v16; // kr18_8
  _DWORD *v17; // ecx
  int v18; // [esp+14h] [ebp-18h]
  unsigned int v19; // [esp+18h] [ebp-14h]
  int v20; // [esp+18h] [ebp-14h]
  __crt_strtox *v21; // [esp+1Ch] [ebp-10h]
  bool v22; // [esp+20h] [ebp-Ch]
  bool v23; // [esp+20h] [ebp-Ch]
  unsigned int v24; // [esp+24h] [ebp-8h]

  v5 = *((_BYTE *)a5 + 4) == 0 ? 23 : 52;
  if ( (unsigned int)a2 > 0x40 )
  {
    v9 = (unsigned __int8)a2 & 0x1F;
    v10 = ((unsigned int)a2 >> 5) - 2;
    v18 = *((_DWORD *)this + v10 + 1);
    v24 = *((_DWORD *)this + ((unsigned int)a2 >> 5));
    if ( ((unsigned __int8)a2 & 0x1F) != 0 )
    {
      v14 = 1;
      v20 = (1 << v9) - 1;
      v16 = ((unsigned __int64)(v18 & (unsigned int)~v20) >> ((unsigned __int8)a2 & 0x1F))
          + ((unsigned __int64)((unsigned int)v20 & *((_DWORD *)this + ((unsigned int)a2 >> 5) + 1)) << (64 - v9))
          + ((unsigned __int64)v24 << (64 - v9 - 32));
      v15 = (__crt_strtox *)v16;
      if ( a4 || (v18 & v20) != 0 )
        v14 = 0;
      v23 = v14;
      if ( (unsigned int)a2 >> 5 != 2 )
      {
        v17 = (_DWORD *)((char *)this + 4);
        do
        {
          v13 = *v17++ == 0;
          v14 = !v13 ? 0 : v14;
          v23 = v14;
          --v10;
        }
        while ( v10 != 0 );
        v15 = (__crt_strtox *)v16;
      }
      return __crt_strtox::assemble_floating_point_value(
               v15,
               __PAIR64__(*((_DWORD *)this + ((unsigned int)a2 >> 5)), HIDWORD(v16)),
               a3,
               v23,
               a5);
    }
    else
    {
      v19 = v5 + 32 * (((unsigned int)a2 >> 5) - 2);
      v21 = *((__crt_strtox **)this + v10 + 1);
      v11 = !a4;
      v22 = !a4;
      if ( (unsigned int)a2 >> 5 != 2 )
      {
        v12 = (_DWORD *)((char *)this + 4);
        do
        {
          v13 = *v12++ == 0;
          v11 = !v13 ? 0 : v11;
          --v10;
        }
        while ( v10 != 0 );
        v22 = v11;
      }
      return __crt_strtox::assemble_floating_point_value(v21, __PAIR64__(v19, v24), a3, v22, a5);
    }
  }
  else
  {
    if ( *(_DWORD *)this != 0 )
      v6 = *((__crt_strtox **)this + 1);
    else
      v6 = nullptr;
    if ( *(_DWORD *)this <= 1u )
      v7 = 0;
    else
      v7 = *((_DWORD *)this + 2);
    return __crt_strtox::assemble_floating_point_value(v6, __PAIR64__(v5, v7), a3, !a4, a5);
  }
}
