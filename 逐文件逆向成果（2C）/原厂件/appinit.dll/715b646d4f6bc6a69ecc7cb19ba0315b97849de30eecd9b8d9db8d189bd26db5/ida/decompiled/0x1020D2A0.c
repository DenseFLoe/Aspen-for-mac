int __thiscall sub_1020D2A0(int this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  unsigned __int8 *v5; // edx
  int result; // eax
  _DWORD *v7; // ebx
  int v8; // ecx
  int v9; // edx
  FILE *v10; // eax
  int v11; // edx
  size_t v12; // ebx
  void **v13; // eax
  _DWORD *v14; // edi
  size_t v15; // esi
  size_t v16; // edx
  _DWORD *v17; // esi
  unsigned int v18; // ecx
  void **v19; // ecx
  int v20; // ebx
  void **v21; // esi
  int v22; // eax
  int v23; // eax
  void **v24; // eax
  void **v25; // edx
  size_t v26; // edi
  size_t v27; // eax
  int v28; // esi
  void *v29; // edx
  void **v30; // eax
  int v31; // ecx
  int v32; // esi
  int v33; // eax
  unsigned __int8 *v34; // [esp+10h] [ebp-40h] BYREF
  int v35; // [esp+14h] [ebp-3Ch]
  unsigned int v36; // [esp+18h] [ebp-38h]
  int v37; // [esp+1Ch] [ebp-34h] BYREF
  int v38; // [esp+20h] [ebp-30h]
  unsigned __int8 v39; // [esp+27h] [ebp-29h] BYREF
  void *Src[4]; // [esp+28h] [ebp-28h] BYREF
  size_t Size; // [esp+38h] [ebp-18h]
  size_t v42; // [esp+3Ch] [ebp-14h]
  int v43; // [esp+4Ch] [ebp-4h]

  v35 = this;
  v2 = **(_DWORD **)(this + 28);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD **)(this + 44);
    if ( v2 < *v3 + v2 )
    {
      --*v3;
      v4 = *(_DWORD **)(this + 28);
      v5 = (unsigned __int8 *)(*v4)++;
      return *v5;
    }
  }
  if ( *(_DWORD *)(this + 76) == 0 )
    return -1;
  v7 = *(_DWORD **)(this + 12);
  if ( *v7 == this + 60 )
  {
    v8 = *(_DWORD *)(this + 80);
    v9 = *(_DWORD *)(this + 84) - v8;
    *v7 = v8;
    **(_DWORD **)(this + 28) = v8;
    **(_DWORD **)(this + 44) = v9;
  }
  v10 = *(FILE **)(this + 76);
  if ( *(_DWORD *)(this + 56) != 0 )
  {
    Src[0] = nullptr;
    Size = 0;
    v42 = 15;
    v43 = 0;
    v11 = fgetc(v10);
    v38 = v11;
    if ( v11 == -1 )
    {
LABEL_42:
      v28 = -1;
    }
    else
    {
      while ( 1 )
      {
        v12 = Size;
        v36 = v42;
        if ( Size >= v42 )
        {
          if ( Size == 0x7FFFFFFF )
            unknown_libname_19();
          v15 = (Size + 1) | 0xF;
          if ( v15 <= 0x7FFFFFFF )
          {
            v16 = v42 >> 1;
            if ( v42 <= 0x7FFFFFFF - (v42 >> 1) )
            {
              if ( v15 < v16 + v42 )
                v15 = v16 + v42;
            }
            else
            {
              v15 = 0x7FFFFFFF;
            }
          }
          else
          {
            v15 = 0x7FFFFFFF;
          }
          v14 = sub_10200510(v15 + 1);
          v42 = v15;
          Size = v12 + 1;
          if ( v36 < 0x10 )
          {
            memmove(v14, Src, v12);
            *(_WORD *)((char *)v14 + v12) = (unsigned __int8)v38;
          }
          else
          {
            v17 = Src[0];
            memmove(v14, Src[0], v12);
            v18 = v36 + 1;
            *(_WORD *)((char *)v14 + v12) = (unsigned __int8)v38;
            if ( v18 >= 0x1000 )
            {
              if ( (unsigned int)v17 - *(v17 - 1) - 4 > 0x1F )
                goto LABEL_59;
              v17 = (_DWORD *)*(v17 - 1);
            }
            operator delete(v17);
          }
          Src[0] = v14;
        }
        else
        {
          ++Size;
          v13 = Src;
          if ( v42 >= 0x10 )
            v13 = (void **)Src[0];
          *((_BYTE *)v13 + v12) = v11;
          *((_BYTE *)v13 + v12 + 1) = 0;
          v14 = Src[0];
        }
        v19 = Src;
        v20 = v35;
        v21 = Src;
        if ( v42 >= 0x10 )
        {
          v19 = (void **)v14;
          v21 = (void **)v14;
        }
        v22 = (*(int (__thiscall **)(_DWORD, int, void **, size_t, int *, unsigned __int8 *, void **, unsigned __int8 **))(**(_DWORD **)(v35 + 56) + 24))(
                *(_DWORD *)(v35 + 56),
                v35 + 64,
                v21,
                (size_t)v19 + Size,
                &v37,
                &v39,
                Src,
                &v34);
        if ( v22 != 0 )
        {
          v23 = v22 - 1;
          if ( v23 != 0 )
            break;
        }
        v24 = Src;
        if ( v34 != &v39 )
        {
          if ( v42 >= 0x10 )
            v24 = (void **)Src[0];
          v31 = v37;
          v32 = (int)v24 + Size - v37;
          if ( v32 > 0 )
          {
            while ( 1 )
            {
              v33 = *(char *)(v32 + v31 - 1);
              --v32;
              ungetc(v33, *(FILE **)(v20 + 76));
              if ( v32 <= 0 )
                break;
              v31 = v37;
            }
          }
          v28 = v39;
          goto LABEL_43;
        }
        v25 = Src;
        if ( v42 >= 0x10 )
          v24 = (void **)Src[0];
        v26 = v37 - (_DWORD)v24;
        v27 = Size;
        if ( Size < v26 )
          v26 = Size;
        if ( v42 >= 0x10 )
          v25 = (void **)Src[0];
        Size -= v26;
        memmove(v25, (char *)v25 + v26, v27 - v26 + 1);
        v11 = fgetc(*(FILE **)(v20 + 76));
        v38 = v11;
        if ( v11 == -1 )
          goto LABEL_42;
      }
      if ( v23 != 2 )
        goto LABEL_42;
      v30 = Src;
      if ( v42 >= 0x10 )
        v30 = (void **)Src[0];
      v28 = *(char *)v30;
    }
LABEL_43:
    if ( v42 >= 0x10 )
    {
      v29 = Src[0];
      if ( v42 + 1 >= 0x1000 )
      {
        v29 = *((void **)Src[0] - 1);
        if ( (unsigned int)((char *)Src[0] - (char *)v29 - 4) > 0x1F )
LABEL_59:
          _invalid_parameter_noinfo_noreturn();
      }
      operator delete(v29);
    }
    return v28;
  }
  else
  {
    result = fgetc(*(FILE **)(this + 76));
    if ( result == -1 )
      return -1;
    return (unsigned __int8)result;
  }
}
