__int64 __fastcall sub_180098750(unsigned int *a1, FILE *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  int v5; // ebp
  int v6; // r10d
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // ecx
  unsigned int v13; // ecx
  _BYTE Buffer[608]; // [rsp+30h] [rbp-288h] BYREF

  v3 = 0;
  v4 = sub_1800959D0(*a1);
  if ( dword_1804A1910 != 0 )
  {
    v5 = sub_18001C970((__int64)&unk_1804A18C0, 0);
    if ( v5 < 0 )
    {
      sub_180081F10(v4, (__int64)&off_1804AAC00, 814, 2, aVendorIdNotFou);
      return 814;
    }
  }
  else
  {
    v5 = 106;
  }
  for ( ; feof(a2) == 0; v3 += ~(v5 ^ (v9 + v8 + v7)) )
  {
    v6 = fread(Buffer, 1u, 0x258u, a2);
    if ( v6 == 0 )
      break;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( v6 >= 2 )
    {
      do
      {
        v12 = (char)Buffer[v11];
        v11 += 2;
        v7 += v10 + v12;
        v13 = v10 + Buffer[v11 - 1];
        v10 += 2;
        v8 += v13 + 1;
      }
      while ( v10 < v6 - 1 );
    }
    if ( v10 < v6 )
      v9 = v10 + (char)Buffer[v11];
  }
  return v3;
}
