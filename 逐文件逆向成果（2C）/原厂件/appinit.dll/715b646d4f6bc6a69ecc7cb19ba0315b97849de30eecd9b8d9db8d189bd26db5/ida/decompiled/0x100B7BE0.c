int __usercall sub_100B7BE0@<eax>(char *a1@<edi>)
{
  int i; // esi
  _DWORD *v2; // ebp
  char v3; // cl
  unsigned __int8 v4; // al
  unsigned __int8 v5; // al
  char v6; // dl
  bool v7; // zf
  int v8; // ecx
  int v9; // edx
  int result; // eax
  int v11; // [esp+Ch] [ebp-20h]
  char v12; // [esp+10h] [ebp-1Ch]
  _DWORD v13[4]; // [esp+18h] [ebp-14h] BYREF

  for ( i = 0; i < 4; ++i )
  {
    v2 = &v13[i];
    v3 = -2;
    v11 = 4;
    do
    {
      v4 = *((_BYTE *)v2 + a1 - (char *)v13);
      if ( v4 != 0 )
        v12 = byte_1040AA60[((unsigned __int8)byte_1040A962 + (unsigned __int8)byte_1040A960[v4]) % 255];
      else
        v12 = 0;
      v5 = a1[i * 4 + ((v3 - 1) & 3)];
      if ( v5 != 0 )
        v6 = byte_1040AA60[((unsigned __int8)byte_1040A963 + (unsigned __int8)byte_1040A960[v5]) % 255];
      else
        v6 = 0;
      v2 = (_DWORD *)((char *)v2 + 1);
      v7 = v11-- == 1;
      *((_BYTE *)v2 - 1) = v12 ^ v6 ^ a1[i * 4 + (v3 & 3)] ^ a1[i * 4 + ((v3 + 1) & 3)];
      ++v3;
    }
    while ( !v7 );
  }
  v8 = v13[1];
  v9 = v13[2];
  *(_DWORD *)a1 = v13[0];
  result = v13[3];
  *((_DWORD *)a1 + 1) = v8;
  *((_DWORD *)a1 + 2) = v9;
  *((_DWORD *)a1 + 3) = result;
  return result;
}
