int __usercall sub_100626C0@<eax>(const char *a1@<edx>, int a2@<ecx>, char *a3@<edi>, rsize_t SizeInBytes)
{
  _DWORD *v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  __int16 v11; // bx
  int v12; // esi
  const void *v13; // eax
  const char *v14; // eax
  const void *v15; // eax
  _DWORD v16[3]; // [esp+8h] [ebp-58h] BYREF
  int v17; // [esp+14h] [ebp-4Ch]
  char Destination[64]; // [esp+1Ch] [ebp-44h] BYREF

  if ( a3 != nullptr && a1 != nullptr && a2 >= 0 )
  {
    if ( sub_100631C0(a1) != -1 )
    {
      strcpy_s(a3, SizeInBytes, a1);
      return 0;
    }
    strcpy_s(a3, SizeInBytes, "127.0.0.1");
    sub_100A8F90(a1, Destination, 0x40u);
    v7 = (_DWORD *)sub_10063450(Destination);
    if ( v7 != nullptr )
    {
      v8 = v7[1];
      v16[1] = *v7;
      v9 = v7[2];
      v10 = v7[3];
      v16[2] = v8;
      v17 = v9;
      if ( a2 != 0 )
      {
        v15 = *(const void **)(v10 + 4 * a2 - 4);
        if ( v15 != nullptr )
        {
          v16[0] = 0;
          memmove(v16, v15, SHIWORD(v17));
          v14 = (const char *)sub_100631F0(v16[0]);
          if ( v14 != nullptr )
          {
LABEL_11:
            strcpy_s(a3, SizeInBytes, v14);
            return 0;
          }
        }
      }
      else
      {
        v11 = HIWORD(v17);
        v12 = v10 - 4;
        while ( 1 )
        {
          v13 = *(const void **)(v12 + 4);
          v12 += 4;
          if ( v13 == nullptr )
            break;
          v16[0] = 0;
          memmove(v16, v13, v11);
          v14 = (const char *)sub_100631F0(v16[0]);
          if ( v14 != nullptr )
            goto LABEL_11;
        }
      }
    }
  }
  return 1;
}
