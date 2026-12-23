int __cdecl fp_format_a(
        double *a1,
        char *Str,
        unsigned int a3,
        char *const a4,
        unsigned int a5,
        signed int Size,
        bool a7,
        unsigned int a8,
        __crt_locale_pointers *const a9,
        __acrt_rounding_mode a10)
{
  int v10; // edi
  char *v11; // esi
  int v12; // edi
  __int64 v13; // rcx
  char *v14; // eax
  _BYTE *v15; // edx
  char *v16; // esi
  char v17; // al
  unsigned int v18; // edx
  int v19; // ecx
  int v20; // eax
  unsigned __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  char *i; // eax
  char v25; // cl
  char v26; // cl
  int v27; // esi
  char *v28; // edx
  char *v29; // edi
  signed __int64 v31; // [esp-1Ch] [ebp-58h]
  signed __int64 v32; // [esp-1Ch] [ebp-58h]
  signed __int64 v33; // [esp-1Ch] [ebp-58h]
  _DWORD v34[3]; // [esp+4h] [ebp-38h] BYREF
  char v35; // [esp+10h] [ebp-2Ch]
  char *v36; // [esp+18h] [ebp-24h]
  int v37; // [esp+20h] [ebp-1Ch]
  int v38; // [esp+28h] [ebp-14h]
  unsigned int v39; // [esp+2Ch] [ebp-10h]
  int v40; // [esp+30h] [ebp-Ch]
  int v41; // [esp+34h] [ebp-8h]
  bool v42; // [esp+3Bh] [ebp-1h]

  v10 = Size;
  if ( Size < 0 )
    v10 = 0;
  v11 = Str;
  *Str = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v34, a9);
  if ( a3 > v10 + 11 )
  {
    HIDWORD(v13) = a1;
    LODWORD(v13) = *((_DWORD *)a1 + 1);
    if ( (((unsigned int)v13 >> 20) & 0x7FF) == 0x7FF )
    {
      v12 = fp_format_e(a1, Str, a3, a4, a5, v10, false, a8, nullptr, a10);
      if ( v12 != 0 )
      {
        *Str = 0;
      }
      else
      {
        v14 = strrchr(Str, 101);
        if ( v14 != nullptr )
        {
          *v14 = 32 * !a7 + 80;
          v14[3] = 0;
        }
        v12 = 0;
      }
    }
    else
    {
      if ( (int)v13 < 0 )
      {
        *Str = 45;
        v11 = Str + 1;
        LODWORD(v13) = *((_DWORD *)a1 + 1);
      }
      v15 = v11 + 1;
      v40 = 1023;
      v42 = !a7;
      v36 = v11 + 1;
      v37 = 32 * !a7 + 7;
      if ( (v13 & 0x7FF00000) != 0 )
      {
        *v11 = 49;
      }
      else
      {
        *v11 = 48;
        if ( (*((_DWORD *)a1 + 1) & 0xFFFFF | *(_DWORD *)a1) != 0 )
          v40 = 1022;
        else
          v40 = 0;
      }
      v16 = v11 + 2;
      v41 = (int)(v15 + 1);
      if ( v10 != 0 )
        v17 = ***(_BYTE ***)(v34[1] + 136);
      else
        v17 = 0;
      *v15 = v17;
      v38 = *((_DWORD *)a1 + 1) & 0xFFFFF;
      if ( v38 != 0 || *(_DWORD *)a1 != 0 )
      {
        v18 = 0;
        v19 = 983040;
        LOWORD(v20) = 48;
        v41 = 48;
        v39 = 0;
        v38 = 983040;
        do
        {
          if ( v10 <= 0 )
            break;
          LODWORD(v21) = v18 & *(_DWORD *)a1;
          HIDWORD(v21) = v19 & *((_DWORD *)a1 + 1) & 0xFFFFF;
          v22 = (unsigned __int16)((v21 >> v41) + 48);
          if ( v22 > 0x39 )
            LOBYTE(v22) = v37 + v22;
          v23 = v38;
          v18 = __PAIR64__(v38, v39) >> 4;
          *v16++ = v22;
          v19 = v23 >> 4;
          v20 = v41 - 4;
          --v10;
          v39 = v18;
          v38 = v19;
          v41 = v20;
        }
        while ( (v20 & 0x8000u) == 0 );
        v41 = (int)v16;
        if ( (v20 & 0x8000u) == 0 && should_round_up(a1, __PAIR64__(v19, v18), v20, a10) )
        {
          for ( i = v16 - 1; ; --i )
          {
            v25 = *i;
            if ( *i != 102 && v25 != 70 )
              break;
            *i = 48;
          }
          HIDWORD(v13) = a1;
          if ( i == v36 )
          {
            ++*(i - 1);
          }
          else
          {
            if ( v25 == 57 )
              v26 = v37 + 58;
            else
              v26 = v25 + 1;
            *i = v26;
          }
        }
      }
      if ( v10 > 0 )
      {
        memset(v16, 48, v10);
        v16 += v10;
        v41 = (int)v16;
      }
      if ( *v36 == 0 )
      {
        v16 = v36;
        v41 = (int)v36;
      }
      *v16 = 32 * v42 + 80;
      v27 = (((*(_QWORD *)HIDWORD(v13) >> 52) & 0x7FFLL) - (unsigned __int64)(unsigned int)v40) >> 32;
      LODWORD(v13) = ((*(_QWORD *)HIDWORD(v13) >> 52) & 0x7FF) - v40;
      v28 = (char *)(v41 + 2);
      v36 = (char *)(v41 + 2);
      if ( v27 < 0 )
      {
        LODWORD(v13) = -(int)v13;
        v27 = (unsigned __int64)-__SPAIR64__(v27, v13) >> 32;
        BYTE4(v13) = 45;
      }
      else
      {
        BYTE4(v13) = 43;
      }
      *(_BYTE *)(v41 + 1) = BYTE4(v13);
      v29 = v28;
      *v28 = 48;
      if ( v27 >= 0 && (v27 > 0 || (unsigned int)v13 >= 0x3E8) )
      {
        v31 = __PAIR64__(v27, v13);
        v13 = __SPAIR64__(v27, v13) % 1000;
        v27 = HIDWORD(v13);
        v37 = (unsigned __int64)(v31 / 1000) >> 32;
        v28 = v36;
        *v36 = v31 / 1000 + 48;
        v29 = v28 + 1;
      }
      if ( v29 != v28 || v27 >= 0 && (v27 > 0 || (unsigned int)v13 >= 0x64) )
      {
        v32 = __PAIR64__(v27, v13);
        v13 = __SPAIR64__(v27, v13) % 100;
        v27 = HIDWORD(v13);
        v37 = (unsigned __int64)(v32 / 100) >> 32;
        v28 = v36;
        *v29++ = v32 / 100 + 48;
      }
      if ( v29 != v28 || v27 >= 0 && (v27 > 0 || (unsigned int)v13 >= 0xA) )
      {
        v33 = __PAIR64__(v27, v13);
        v13 = __SPAIR64__(v27, v13) % 10;
        v36 = (char *)((unsigned __int64)(v33 / 10) >> 32);
        *v29++ = v33 / 10 + 48;
      }
      *v29 = v13 + 48;
      v29[1] = 0;
      v12 = 0;
    }
  }
  else
  {
    v12 = 34;
    *_errno() = 34;
    _invalid_parameter_noinfo();
  }
  if ( v35 != 0 )
    *(_DWORD *)(v34[0] + 848) &= ~2u;
  return v12;
}
