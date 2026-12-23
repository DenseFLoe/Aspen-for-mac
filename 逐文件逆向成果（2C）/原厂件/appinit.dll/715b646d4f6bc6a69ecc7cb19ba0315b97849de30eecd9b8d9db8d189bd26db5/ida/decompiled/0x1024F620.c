void *__cdecl sub_1024F620(__int16 ****a1)
{
  char v1; // bl
  int v2; // edx
  __int16 ***v3; // esi
  __int16 ***v4; // edi
  __int16 *v5; // ecx
  __int16 v6; // ax
  __int16 ****v7; // esi
  void *result; // eax
  __int16 ***v9; // edi
  int v10; // ebx
  __int16 **v11; // eax
  CHAR *v12; // esi
  int v13; // eax
  _BYTE *v14; // ebx
  __int16 ***v15; // [esp+Ch] [ebp-8h]
  __int16 *v16; // [esp+Ch] [ebp-8h]
  _WORD *v17; // [esp+10h] [ebp-4h]
  void *v18; // [esp+10h] [ebp-4h]

  if ( a1 != nullptr )
  {
    v15 = a1[1];
    if ( v15 != nullptr )
    {
      v1 = 0;
      v2 = 1;
      v3 = *a1;
      v4 = a1[1];
      do
      {
        if ( (*v3)[1] != nullptr )
        {
          v5 = **v3;
          v17 = v5 + 1;
          do
            v6 = *v5++;
          while ( v6 != 0 );
          v2 += v5 - v17 + 20;
        }
        else
        {
          v1 = 1;
        }
        v2 += 2;
        ++v3;
        v4 = (__int16 ***)((char *)v4 - 1);
      }
      while ( v4 != nullptr );
      if ( v1 == 0 )
      {
        v7 = a1;
        result = malloc((size_t)v15 + v2);
        v18 = result;
        if ( result != nullptr )
        {
          v9 = nullptr;
          v10 = (int)result;
          if ( a1[1] == nullptr )
            return result;
          while ( 1 )
          {
            v11 = (*v7)[(_DWORD)v9];
            v16 = v11[1];
            v12 = sub_1023A8D0((LPCWCH)*v11);
            if ( v16 != nullptr )
            {
              if ( v12 != nullptr )
              {
                v13 = sub_10245710(v10, (int)"%s %lld", v12, *(_QWORD *)v16);
                if ( v13 > 0 )
                {
                  v14 = (_BYTE *)(v13 + v10);
                  if ( v9 != (__int16 ***)((char *)a1[1] - 1) )
                    *v14 = 32;
                  v10 = (int)(v14 + 1);
                }
LABEL_20:
                memset(v12, 0, strlen(v12));
                free(v12);
              }
            }
            else if ( v12 != nullptr )
            {
              goto LABEL_20;
            }
            v7 = a1;
            v9 = (__int16 ***)((char *)v9 + 1);
            if ( v9 >= a1[1] )
              return v18;
          }
        }
      }
    }
  }
  return nullptr;
}
