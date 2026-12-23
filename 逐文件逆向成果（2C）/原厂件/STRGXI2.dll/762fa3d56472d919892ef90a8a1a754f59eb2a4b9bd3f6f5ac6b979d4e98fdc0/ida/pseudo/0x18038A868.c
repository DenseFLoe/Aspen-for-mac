__int64 __fastcall wsetlocale_set_cat(int *a1, int a2, wchar_t *a3)
{
  __int64 v4; // r12
  __int64 v6; // r14
  __int64 v8; // rbx
  size_t v9; // r15
  void *v10; // rax
  _DWORD *v11; // r13
  bool v12; // zf
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  unsigned __int16 *v18; // rcx
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh]
  const wchar_t *v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  wchar_t String[136]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Buf1[128]; // [rsp+170h] [rbp+70h] BYREF
  wchar_t Source[88]; // [rsp+270h] [rbp+170h] BYREF

  v4 = a2;
  v6 = getptd() + 880;
  if ( expandlocale(a3, String, 0x83u, Source, 0x55u, &v19) == nullptr )
    return 0;
  v8 = 8 * v4;
  if ( wcscmp(String, *(const wchar_t **)&a1[8 * v4 + 6]) != 0 )
  {
    v9 = wcslen(String);
    v10 = malloc_crt(2 * v9 + 6);
    v11 = v10;
    if ( v10 != nullptr )
    {
      v21 = *(const wchar_t **)&a1[v8 + 6];
      v22 = *(_QWORD *)&a1[2 * v4 + 74];
      v20 = a1[1];
      if ( wcscpy_s((wchar_t *)v10 + 2, v9 + 1, String) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v12 = String[0] == 67;
      *(_QWORD *)&a1[v8 + 6] = v11 + 1;
      if ( !v12 || String[1] != 0 )
        *(_QWORD *)&a1[2 * v4 + 74] = _copy_locale_name(Source);
      else
        *(_QWORD *)&a1[2 * v4 + 74] = 0;
      switch ( (_DWORD)v4 )
      {
        case 2:
          v13 = 0;
          v14 = 0;
          a1[1] = v19;
          v15 = *(_QWORD *)(v6 + 32);
          while ( a1[1] != *(_DWORD *)(v6 + 8 * v14) )
          {
            v16 = *(_QWORD *)(v6 + 8 * v14);
            *(_QWORD *)(v6 + 8 * v14++) = v15;
            ++v13;
            v15 = v16;
            if ( v14 >= 5 )
              goto LABEL_18;
          }
          if ( v13 != 0 )
          {
            *(_QWORD *)v6 = *(_QWORD *)(v6 + 8LL * v13);
            *(_QWORD *)(v6 + 8LL * v13) = v15;
          }
LABEL_18:
          if ( v13 == 5 )
          {
            if ( (unsigned int)_crtGetStringTypeA(nullptr, 1u, (char *)&byte_1803FEB40, 127, Buf1, a1[1], 1) != 0 )
            {
              v17 = 0;
              v18 = Buf1;
              do
              {
                ++v17;
                *v18++ &= 0x1FFu;
              }
              while ( (unsigned __int64)v17 < 0x7F );
              *(_DWORD *)(v6 + 4) = memcmp(Buf1, Buf2, 0xFEu) == 0;
            }
            else
            {
              *(_DWORD *)(v6 + 4) = 0;
            }
            *(_DWORD *)v6 = a1[1];
          }
          a1[52] = *(_DWORD *)(v6 + 4);
          break;
        case 1:
          a1[2] = v19;
          break;
        case 5:
          a1[3] = v19;
          break;
        default:
          break;
      }
      if ( (unsigned int)(*(&funcs_18038AACA + 3 * v4))() == 0 )
      {
        if ( v21 != aC_1 && _InterlockedDecrement(*(volatile signed __int32 **)&a1[v8 + 10]) == 0 )
        {
          free(*(void **)&a1[v8 + 10]);
          free(*(void **)&a1[v8 + 8]);
          free(*(void **)&a1[2 * v4 + 74]);
          *(_QWORD *)&a1[v8 + 6] = 0;
          *(_QWORD *)&a1[2 * v4 + 74] = 0;
        }
        *v11 = 1;
        *(_QWORD *)&a1[v8 + 10] = v11;
        return *(_QWORD *)&a1[v8 + 6];
      }
      *(_QWORD *)&a1[v8 + 6] = v21;
      free(*(void **)&a1[2 * v4 + 74]);
      *(_QWORD *)&a1[2 * v4 + 74] = v22;
      free(v11);
      a1[1] = v20;
    }
    return 0;
  }
  return *(_QWORD *)&a1[v8 + 6];
}
