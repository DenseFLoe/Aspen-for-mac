__int64 __fastcall sub_1801055B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  int v9; // eax
  __int64 v10; // rcx

  if ( a2 != 0 && a3 != 0 )
  {
    v6 = sub_180025470(0x440u);
    v7 = v6;
    if ( v6 == nullptr )
    {
      sub_180081F10(a1, (__int64)&off_1804ABC30, 14, 2);
      return 14;
    }
    *(_DWORD *)v6 = 0;
    v6[1] = 0;
    *((_BYTE *)v6 + 16) = 0;
    v6[132] = 0;
    *((_DWORD *)v6 + 268) = 0;
    v6[135] = 0;
    v9 = sub_1800D0A70(a1, 0, v6 + 133);
    v10 = a1;
    if ( v9 == 0 )
    {
      if ( (unsigned int)sub_1800D0B60(a1, 0, *((_QWORD *)v7 + 133), (__int64)sub_180106BB0) == 0 )
      {
        *((_DWORD *)v7 + 268) = 0;
        *a5 = v7;
        return 0;
      }
      v10 = a1;
    }
    sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
    free(v7);
    return 11;
  }
  else
  {
    sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
