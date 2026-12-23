int __thiscall sub_101F5420(volatile signed __int32 *this, _DWORD *a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // ebx
  _DWORD *v4; // edx
  _DWORD *v5; // esi
  unsigned int v6; // edi
  int result; // eax
  _DWORD *v8; // edx
  _DWORD *v9; // ecx
  unsigned int v10; // esi
  _DWORD *v11; // ecx
  _DWORD *v12; // edx
  unsigned int v13; // esi
  int v14; // edx
  _DWORD *v15; // ecx
  unsigned int v16; // esi
  _DWORD *v17; // ecx
  IID *v18; // edx
  unsigned int v19; // esi
  int v20; // eax
  int v21; // eax
  bool v22; // cf
  unsigned __int8 v23; // al
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al
  volatile signed __int32 v26; // edx
  int v27; // eax

  v3 = this;
  v4 = a2;
  v5 = &unk_103CAC6C;
  v6 = 12;
  while ( *v4 == *v5 )
  {
    ++v4;
    ++v5;
    v22 = v6 < 4;
    v6 -= 4;
    if ( v22 )
    {
LABEL_4:
      *a3 = (*(int (__fastcall **)(volatile signed __int32 *, _DWORD *))(*v3 + 12))(this, v4);
      sub_101F5320(v3);
      return 0;
    }
  }
  v8 = &unk_103CAC4C;
  v9 = a2;
  v10 = 12;
  while ( *v9 == *v8 )
  {
    ++v9;
    ++v8;
    v22 = v10 < 4;
    v10 -= 4;
    if ( v22 )
    {
      *a3 = (*(int (__fastcall **)(volatile signed __int32 *, _DWORD *))(*v3 + 28))(v3, v8);
      sub_101F5320(v3);
      return 0;
    }
  }
  v11 = a2;
  v12 = &unk_103CAC9C;
  v13 = 12;
  while ( *v11 == *v12 )
  {
    ++v11;
    ++v12;
    v22 = v13 < 4;
    v13 -= 4;
    if ( v22 )
    {
      v14 = sub_101F55E0();
      result = -2147024882;
      *a3 = v14;
      if ( v14 != 0 )
        return 0;
      return result;
    }
  }
  v15 = a2;
  v4 = &unk_103CAC5C;
  v16 = 12;
  while ( *v15 == *v4 )
  {
    ++v15;
    ++v4;
    v22 = v16 < 4;
    v16 -= 4;
    if ( v22 )
    {
      this = v3;
      goto LABEL_4;
    }
  }
  v17 = a2;
  v18 = &stru_103CAC7C;
  v19 = 12;
  while ( 1 )
  {
    v20 = *v17;
    if ( *v17 != v18->Data1 )
      break;
    ++v17;
    v18 = (IID *)((char *)v18 + 4);
    v22 = v19 < 4;
    v19 -= 4;
    if ( v22 )
    {
      v21 = 0;
      goto LABEL_29;
    }
  }
  v22 = (unsigned __int8)v20 < LOBYTE(v18->Data1);
  if ( (_BYTE)v20 == LOBYTE(v18->Data1)
    && (v23 = *((_BYTE *)v17 + 1), v22 = v23 < BYTE1(v18->Data1), v23 == BYTE1(v18->Data1))
    && (v24 = *((_BYTE *)v17 + 2), v22 = v24 < BYTE2(v18->Data1), v24 == BYTE2(v18->Data1))
    && (v25 = *((_BYTE *)v17 + 3), v22 = v25 < HIBYTE(v18->Data1), v25 == HIBYTE(v18->Data1)) )
  {
    v21 = 0;
  }
  else
  {
    v21 = v22 ? -1 : 1;
  }
LABEL_29:
  v26 = *v3;
  if ( v21 != 0 )
    return (*(int (__thiscall **)(volatile signed __int32 *, _DWORD *, _DWORD *))v26)(v3, a2, a3);
  v27 = (*(int (__thiscall **)(volatile signed __int32 *))(v26 + 12))(v3);
  return sub_101F2EF0(v27, a3);
}
