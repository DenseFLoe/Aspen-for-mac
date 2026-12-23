__int64 __fastcall sub_180134D50(int a1, int a2, int a3, _QWORD *a4)
{
  int v9; // eax
  int v10; // edi
  _QWORD *v11; // rbx
  unsigned int v12; // edi

  if ( a4 == nullptr )
    return 3501;
  v9 = sub_180139E70();
  v10 = v9;
  if ( v9 < 16 )
    return 3501;
  v11 = sub_180025470((unsigned int)(v9 + 2));
  if ( v11 != nullptr )
  {
    *v11 = *a4;
    v11[1] = a4[1];
    v12 = sub_180139EB0(a1, a2, a3, (_DWORD)v11, v10, (__int64)(a4 + 2), 24);
    if ( v12 != 0 )
      v12 = 3508;
    free(v11);
    return v12;
  }
  else
  {
    free(nullptr);
    return 3509;
  }
}
