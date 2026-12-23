unsigned __int8 **__cdecl sub_1006873A(int a1, unsigned __int8 **a2, unsigned __int8 *a3, _WORD **a4, _WORD *a5)
{
  unsigned __int8 **result; // eax
  _DWORD *v6; // ebp
  unsigned __int8 *v7; // edx
  _WORD *v8; // esi
  _WORD *v9; // edi
  signed __int8 v10; // bl
  __int16 v11; // cx

  result = a2;
  v6 = a4;
  v7 = *a2;
  v8 = *a4;
  if ( *a2 != a3 )
  {
    v9 = v8 + 1;
    do
    {
      if ( v8 == a5 )
        break;
      v10 = *v7;
      switch ( *(_BYTE *)(*v7 + a1 + 72) )
      {
        case 5:
          *v8++ = v7[1] & 0x3F | ((v10 & 0x1F) << 6);
          ++v9;
          v7 += 2;
          break;
        case 6:
          *v8++ = v7[2] & 0x3F | (((unsigned __int16)(v10 << 6) | v7[1] & 0x3F) << 6);
          ++v9;
          v7 += 3;
          break;
        case 7:
          if ( v9 == a5 )
            goto LABEL_13;
          v11 = v7[3] & 0x3F | ((v7[2] & 0x3F | ((v7[1] & 0x3F | ((v10 & 7) << 6)) << 6)) << 6) & 0x3FF | 0xDC00;
          *v8 = (((v7[3] & 0x3F | ((v7[2] & 0x3F | ((v7[1] & 0x3F | ((v10 & 7u) << 6)) << 6)) << 6)) - 0x10000) >> 10)
              | 0xD800;
          *v9 = v11;
          v8 += 2;
          v9 += 2;
          v7 += 4;
          break;
        default:
          *v8++ = v10;
          ++v9;
          ++v7;
          break;
      }
    }
    while ( v7 != a3 );
LABEL_13:
    v6 = a4;
    result = a2;
  }
  *result = v7;
  *v6 = v8;
  return result;
}
