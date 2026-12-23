_DWORD *__cdecl sub_1025C140(int a1)
{
  _DWORD *result; // eax
  _DWORD *v2; // esi
  _DWORD *v3; // ebx
  const char *v4; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  unsigned int v7; // esi
  __int16 *v8; // ecx
  _WORD *v9; // edx
  __int16 v10; // ax
  WCHAR *v11; // eax
  WCHAR *v12; // edi
  WCHAR *v13; // edx
  WCHAR *v14; // ecx
  WCHAR v15; // ax
  const char *v16; // eax
  CHAR *v17; // esi
  WCHAR *v18; // eax
  __int16 v19; // cx
  int v20; // [esp+8h] [ebp-Ch]
  _DWORD *v21; // [esp+Ch] [ebp-8h]
  unsigned int v22; // [esp+10h] [ebp-4h]

  result = malloc(0x10u);
  v2 = result;
  v20 = (int)result;
  if ( result != nullptr )
  {
    if ( sub_10235970(result) != 0 )
    {
      v3 = malloc(0x10u);
      if ( sub_10235970(v3) != 0 )
      {
        if ( v3 != nullptr && a1 == 0 )
        {
          v4 = sub_1023A990("x{w~");
          sub_102353C0((int)v3, (int)v4);
        }
        v5 = (_DWORD *)sub_1025C320(&unk_102DCC94);
        v6 = v5;
        v21 = v5;
        if ( v5 != nullptr )
        {
          v7 = 0;
          v22 = 0;
          if ( v5[1] != 0 )
          {
            do
            {
              v8 = *(__int16 **)(*v6 + 4 * v7);
              v9 = v8 + 1;
              do
                v10 = *v8++;
              while ( v10 != 0 );
              v11 = (WCHAR *)malloc(2 * (v8 - v9 + (a1 != 0 ? 0 : 7)) + 2);
              v12 = v11;
              if ( v11 != nullptr )
              {
                v13 = v11;
                v14 = *(WCHAR **)(*v21 + 4 * v7);
                do
                {
                  v15 = *v14++;
                  *v13++ = v15;
                }
                while ( v15 != 0 );
                v16 = "E`hyfit";
                if ( a1 != 0 )
                  v16 = &byte_102D48B1;
                sub_1023B370((int)v12, v16);
              }
              v17 = sub_1023A8D0(v12);
              sub_1025DB10(v17, (int)v3, v20, a1, 2);
              if ( v17 != nullptr )
              {
                memset(v17, 0, strlen(v17));
                free(v17);
              }
              sub_10235710((int)v3, 1);
              if ( v3 != nullptr )
              {
                free(v3);
                v3 = nullptr;
              }
              if ( v12 != nullptr )
              {
                v18 = v12;
                do
                  v19 = *v18++;
                while ( v19 != 0 );
                memset(v12, 0, 2 * (v18 - (v12 + 1)));
                free(v12);
              }
              v6 = v21;
              v7 = v22 + 1;
              v22 = v7;
            }
            while ( v7 < v21[1] );
          }
          sub_10235710((int)v6, 1);
          free(v6);
          return (_DWORD *)v20;
        }
        else
        {
          return v2;
        }
      }
      else
      {
        return v2;
      }
    }
    else
    {
      return v2;
    }
  }
  return result;
}
