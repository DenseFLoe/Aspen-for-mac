// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_931(const void **Src, unsigned __int64 a2, const void *a3)
{
  const void *v3; // r14
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // r15
  const void *v10; // rdx
  void *v11; // rax
  unsigned __int64 v12; // rcx
  void *v16; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = Src;
  v5 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v6 = (unsigned __int64)Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  else
  {
    v5 = a2;
  }
  try
  {
    v8 = v5 + 1;
    v9 = nullptr;
    if ( v5 != -1 && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = operator new(2 * v8)) == nullptr) )
      std::_Xbad_alloc();
  }
  catch ( ... )
  {
    try
    {
      v11 = nullptr;
      v12 = a2 + 1;
      if ( a2 != -1 && (v12 > 0x7FFFFFFFFFFFFFFFLL || (v11 = operator new(2 * v12)) == nullptr) )
        std::_Xbad_alloc();
      v16 = v11;
    }
    catch ( ... )
    {
      if ( (unsigned __int64)Src[3] >= 8 )
        j_free((void *)*Src);
      Src[3] = (const void *)7;
      Src[2] = nullptr;
      *(_WORD *)Src = 0;
      throw;
    }
    v4 = Src;
    v3 = a3;
    v5 = a2;
    v9 = v16;
  }
  if ( v3 != nullptr )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v10 = v4;
    else
      v10 = *v4;
    memmove(v9, v10, 2LL * (_QWORD)v3);
  }
  if ( (unsigned __int64)v4[3] >= 8 )
    j_free((void *)*v4);
  *v4 = v9;
  v4[3] = (const void *)v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (const void **)v9;
  *((_WORD *)v4 + (_QWORD)v3) = 0;
}
