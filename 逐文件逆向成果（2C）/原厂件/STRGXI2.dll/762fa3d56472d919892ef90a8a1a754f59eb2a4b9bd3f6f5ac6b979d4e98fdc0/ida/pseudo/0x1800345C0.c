__int64 __fastcall sub_1800345C0(void **a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  void *v7; // rax
  unsigned int v8; // r8d
  _QWORD *v9; // rdx
  _DWORD *v10; // rax

  v2 = dword_1804F68BC + 1;
  if ( dword_1804F68BC == -2 )
    v2 = 1;
  v3 = sub_180025470(0xA00u);
  *a1 = v3;
  if ( v3 == nullptr )
    return 3355447303LL;
  memset(v3, 0, 0xA00u);
  v5 = qword_1804F68C0;
  v6 = nullptr;
  if ( qword_1804F68C0 == nullptr )
    goto LABEL_8;
  while ( *((_DWORD *)v5 + 21) < v2 )
  {
    v6 = v5;
    v5 = (_QWORD *)v5[319];
    if ( v5 == nullptr )
      goto LABEL_8;
  }
  if ( *((_DWORD *)v5 + 21) > v2 )
  {
LABEL_8:
    *((_QWORD *)*a1 + 319) = v5;
    v7 = *a1;
    if ( v6 != nullptr )
    {
      v6[319] = v7;
LABEL_27:
      v10 = *a1;
      dword_1804F68BC = v2;
      v10[21] = v2;
      memset((char *)*a1 + 104, 0, 0x64u);
      *((_QWORD *)*a1 + 11) = 0;
      *((_QWORD *)*a1 + 215) = 0;
      *((_DWORD *)*a1 + 51) = 0;
      *((_QWORD *)*a1 + 216) = 0;
      *((_DWORD *)*a1 + 439) = 0;
      *((_QWORD *)*a1 + 220) = 0;
      *((_DWORD *)*a1 + 428) = 0;
      *((_BYTE *)*a1 + 1768) = 0;
      *((_QWORD *)*a1 + 309) = 0;
      *((_DWORD *)*a1 + 620) = 0;
      *((_DWORD *)*a1 + 621) = 0;
      return 0;
    }
LABEL_26:
    qword_1804F68C0 = v7;
    goto LABEL_27;
  }
  v8 = v2++;
  if ( v2 == -1 )
  {
    v2 = 1;
    v5 = nullptr;
    v9 = qword_1804F68C0;
  }
  else
  {
    v9 = (_QWORD *)v5[319];
  }
  if ( v2 != v8 )
  {
    while ( v9 != nullptr && *((_DWORD *)v9 + 21) <= v2 )
    {
      if ( ++v2 == -1 )
      {
        v2 = 1;
        v5 = nullptr;
        v9 = qword_1804F68C0;
      }
      else
      {
        v5 = v9;
        v9 = (_QWORD *)v9[319];
      }
      if ( v2 == v8 )
        goto LABEL_21;
    }
    *((_QWORD *)*a1 + 319) = v9;
    v7 = *a1;
    if ( v5 != nullptr )
    {
      v5[319] = v7;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
LABEL_21:
  if ( *a1 != nullptr )
  {
    free(*a1);
    *a1 = nullptr;
  }
  return 3355447303LL;
}
