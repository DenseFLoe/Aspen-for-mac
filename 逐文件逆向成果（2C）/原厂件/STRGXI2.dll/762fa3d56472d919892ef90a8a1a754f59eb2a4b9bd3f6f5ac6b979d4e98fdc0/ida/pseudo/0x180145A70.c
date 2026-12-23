__int64 __fastcall sub_180145A70(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // r8

  v1 = a1;
  if ( (unsigned int)(a1 - 1) > 1 && (_DWORD)a1 != 8 )
    return 11;
  if ( (_DWORD)a1 == 1 )
  {
    v3 = 15000;
  }
  else if ( (_DWORD)a1 == 2 )
  {
    v3 = 20000;
  }
  else
  {
    v3 = 15000;
  }
  if ( (unsigned int)sub_180148A00(a1, 0, v3) != 0 )
    return 133;
  if ( v1 == 1 || v1 == 8 )
  {
    dword_18053E68C = 0;
    return 0;
  }
  else
  {
    if ( v1 != 2 )
      return 11;
    dword_18053E688 = 0;
    dword_18053E690 = GetCurrentThreadId();
    return 0;
  }
}
