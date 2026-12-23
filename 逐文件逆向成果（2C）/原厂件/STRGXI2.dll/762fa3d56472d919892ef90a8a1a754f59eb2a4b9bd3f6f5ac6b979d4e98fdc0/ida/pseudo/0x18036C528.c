PVOID __fastcall onexit_nolock(PVOID Ptr)
{
  _BYTE *v2; // rbp
  PVOID *v3; // rax
  PVOID *v4; // rsi
  __int64 v5; // rbx
  unsigned __int64 v6; // r14
  size_t v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  size_t v10; // rdx
  char *v11; // rax

  v2 = DecodePointer(::Ptr);
  v3 = (PVOID *)DecodePointer(qword_18057C2A8);
  v4 = v3;
  if ( v3 >= (PVOID *)v2 )
  {
    v5 = (char *)v3 - v2;
    v6 = (char *)v3 - v2 + 8;
    if ( (unsigned __int64)((char *)v3 - v2) < 0xFFFFFFFFFFFFFFF8uLL )
    {
      v7 = msize(v2);
      v8 = v7;
      if ( v7 >= v6 )
      {
LABEL_11:
        *v4 = EncodePointer(Ptr);
        qword_18057C2A8 = EncodePointer(v4 + 1);
        return Ptr;
      }
      v9 = 4096;
      if ( v7 < 0x1000 )
        v9 = v7;
      v10 = v7 + v9;
      if ( v10 >= v7 && (v11 = (char *)realloc_crt(v2, v10)) != nullptr
        || v8 + 32 >= v8 && (v11 = (char *)realloc_crt(v2, v8 + 32)) != nullptr )
      {
        v4 = (PVOID *)&v11[8 * (v5 >> 3)];
        ::Ptr = EncodePointer(v11);
        goto LABEL_11;
      }
    }
  }
  return nullptr;
}
