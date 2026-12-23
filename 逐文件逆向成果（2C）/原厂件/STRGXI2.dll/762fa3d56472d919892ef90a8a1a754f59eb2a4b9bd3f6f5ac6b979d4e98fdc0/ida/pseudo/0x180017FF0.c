__int64 __fastcall sub_180017FF0(void *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  void *v5; // rdi
  void *v7; // rax
  unsigned int v8; // ebp

  v2 = 0;
  v5 = nullptr;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    sub_180025630(2, off_1804770A0[0], 782, "( %p, %lu )", a1, (_DWORD)a2);
    if ( a2 != nullptr )
    {
      if ( a1 != nullptr )
      {
        v7 = (void *)sub_180025470((unsigned int)(4 * *a2));
        v5 = v7;
        if ( v7 == nullptr )
        {
          v2 = sub_180026340(3355447303LL, 0);
          goto LABEL_20;
        }
        memset(v7, 0, 4LL * (unsigned int)*a2);
      }
      v8 = sub_1800341F0(v5, a2);
      if ( v8 != 0 )
      {
        if ( v5 != nullptr )
          free(v5);
        v2 = 130;
        if ( v8 != 130 )
          v2 = sub_180026340(v8, 0);
      }
      else
      {
        if ( a1 != nullptr )
          memmove(a1, v5, 4LL * (unsigned int)*a2);
        if ( v5 != nullptr )
          free(v5);
      }
      goto LABEL_20;
    }
    v2 = sub_180026340(11, 0);
  }
  else
  {
    v2 = sub_180026340(131, 0);
  }
LABEL_20:
  if ( dword_1804F2CF0 != 0 )
    v2 = 0xC8001007;
  sub_180025580(1);
  return v2;
}
