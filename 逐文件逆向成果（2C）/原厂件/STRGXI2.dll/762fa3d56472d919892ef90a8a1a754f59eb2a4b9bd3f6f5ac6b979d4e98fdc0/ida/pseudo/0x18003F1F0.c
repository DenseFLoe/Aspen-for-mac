__int64 __fastcall sub_18003F1F0(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, _QWORD),
        unsigned int a4,
        unsigned int a5,
        int (__fastcall *a6)(_QWORD, __int64))
{
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  char v9; // al
  unsigned int v10; // ebx

  if ( a3 != nullptr && (v7 = (_BYTE *)a3(a1, a4), v8 = v7, v7 != nullptr) && (v9 = *v7) != 0 )
  {
    v10 = a5;
    while ( a6((unsigned int)v9, a2) >= 0 )
    {
      if ( *v8 == 10 )
      {
        v10 = 0;
      }
      else if ( *v8 == 9 )
      {
        v10 = v10 + 8 - (int)(v10 + 8) % 8;
      }
      else
      {
        ++v10;
      }
      v9 = *++v8;
      if ( v9 == 0 )
        return v10;
    }
    return 0xFFFFFFFFLL;
  }
  else
  {
    return a5;
  }
}
