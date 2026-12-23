_onexit_t __cdecl onexit(_onexit_t Func)
{
  PVOID *v2; // r14
  PVOID *v3; // rax
  PVOID *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  size_t v7; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx
  size_t v10; // rdx
  char *v11; // rax
  int (__cdecl *v12)(); // rbx

  lockexit();
  v2 = (PVOID *)DecodePointer(Ptr);
  v3 = (PVOID *)DecodePointer(qword_18057C2A8);
  v4 = v3;
  if ( v3 < v2
    || (v5 = (char *)v3 - (char *)v2,
        v6 = (char *)v3 - (char *)v2 + 8,
        (unsigned __int64)((char *)v3 - (char *)v2) >= 0xFFFFFFFFFFFFFFF8uLL) )
  {
    v12 = nullptr;
    goto LABEL_15;
  }
  v7 = msize(v2);
  v8 = v7;
  if ( v7 >= v6 )
    goto LABEL_13;
  v9 = 4096;
  if ( v7 < 0x1000 )
    v9 = v7;
  v10 = v7 + v9;
  if ( v10 < v7 )
  {
    v12 = nullptr;
  }
  else
  {
    v11 = (char *)realloc_crt(v2, v10);
    v12 = nullptr;
    if ( v11 != nullptr )
    {
LABEL_12:
      v4 = (PVOID *)&v11[8 * (v5 >> 3)];
      Ptr = EncodePointer(v11);
LABEL_13:
      *v4 = EncodePointer(Func);
      qword_18057C2A8 = EncodePointer(v4 + 1);
      v12 = Func;
      goto LABEL_15;
    }
  }
  if ( v8 + 32 >= v8 )
  {
    v11 = (char *)realloc_crt(v2, v8 + 32);
    if ( v11 != nullptr )
      goto LABEL_12;
  }
LABEL_15:
  unlockexit();
  return v12;
}
