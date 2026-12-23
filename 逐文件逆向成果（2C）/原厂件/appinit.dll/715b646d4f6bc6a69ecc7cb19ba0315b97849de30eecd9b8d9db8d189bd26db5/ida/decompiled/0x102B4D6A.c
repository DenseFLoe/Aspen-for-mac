int __cdecl _strupr_s_l_stat(char *const Destination, rsize_t SizeInBytes, __crt_locale_pointers *const a3)
{
  char *v3; // esi
  int *v4; // eax
  errno_t v5; // esi
  wchar_t *v6; // ecx
  char *v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edx
  char v11; // cl
  unsigned int v12; // eax
  void *v13; // esp
  char *v14; // eax
  int v15; // [esp-4h] [ebp-14h]
  _DWORD v16[2]; // [esp+0h] [ebp-10h] BYREF
  unsigned int v17; // [esp+8h] [ebp-8h]

  v3 = Destination;
  if ( Destination == nullptr )
    goto LABEL_2;
  if ( strnlen(Destination, SizeInBytes) >= SizeInBytes )
  {
    *Destination = 0;
LABEL_2:
    v4 = _errno();
    v15 = 22;
LABEL_3:
    v5 = v15;
    *v4 = v15;
    _invalid_parameter_noinfo();
    return v5;
  }
  v6 = *((wchar_t **)a3->locinfo + 42);
  if ( v6 != nullptr )
  {
    v7 = nullptr;
    v8 = __acrt_LCMapStringA(a3, v6, 0x200u, Destination, 0xFFFFFFFF, nullptr, 0, *((_DWORD *)a3->locinfo + 2), 1);
    v9 = v8;
    v17 = v8;
    if ( v8 == 0 )
    {
      *_errno() = 42;
      return *_errno();
    }
    if ( SizeInBytes < v8 )
    {
      *Destination = 0;
      v4 = _errno();
      v15 = 34;
      goto LABEL_3;
    }
    v12 = v8 < v8 + 8 ? v8 + 8 : 0;
    if ( (v9 < v9 + 8 ? v9 + 8 : 0) == 0 )
    {
LABEL_24:
      if ( v7 != nullptr )
      {
        if ( __acrt_LCMapStringA(
               a3,
               *((wchar_t **)a3->locinfo + 42),
               0x200u,
               Destination,
               0xFFFFFFFF,
               (LPWSTR)v7,
               v9,
               *((_DWORD *)a3->locinfo + 2),
               1) != 0 )
        {
          v5 = strcpy_s(Destination, SizeInBytes, v7);
        }
        else
        {
          v5 = 42;
          *_errno() = 42;
        }
      }
      else
      {
        *_errno() = 12;
        v5 = *_errno();
      }
      _freea_crt((int)v7);
      return v5;
    }
    if ( v12 > 0x400 )
    {
      v14 = (char *)_malloc_base(v9 < v9 + 8 ? v9 + 8 : 0);
      v7 = v14;
      if ( v14 != nullptr )
      {
        *(_DWORD *)v14 = 56797;
        goto LABEL_22;
      }
    }
    else
    {
      v13 = alloca(v12);
      v7 = (char *)v16;
      if ( v16 != nullptr )
      {
        v16[0] = 52428;
LABEL_22:
        v7 += 8;
      }
    }
    v9 = v17;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v11 = *v3;
    if ( *v3 == 0 )
      break;
    if ( (unsigned __int8)(v11 - 97) <= 0x19u )
      *v3 = v11 - 32;
    ++v3;
  }
  return 0;
}
