void __cdecl sub_102CD020(char *Block)
{
  int v1; // eax
  __int16 v2; // dx
  volatile signed __int32 *v3; // ecx
  volatile signed __int32 **v4; // ebx
  volatile signed __int32 *v5; // edi
  int *v6; // eax
  int v7; // edx
  int (__stdcall *v8)(int, char *); // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  _DWORD v12[7]; // [esp+0h] [ebp-44h] BYREF
  int v13; // [esp+1Ch] [ebp-28h]
  int v14; // [esp+20h] [ebp-24h]
  __int16 v15; // [esp+26h] [ebp-1Eh]
  volatile signed __int32 *v16; // [esp+28h] [ebp-1Ch]
  int v17; // [esp+2Ch] [ebp-18h]
  _DWORD *v18; // [esp+34h] [ebp-10h]
  int v19; // [esp+40h] [ebp-4h]

  v18 = v12;
  v1 = 0;
  v12[6] = Block;
  v19 = 0;
  v15 = *((_WORD *)Block + 2);
  v2 = v15 + 1;
  if ( (unsigned __int16)(v15 + 1) > 4u )
  {
LABEL_18:
    __debugbreak();
  }
  else
  {
    if ( v15 != 2 )
    {
      v1 = *((_DWORD *)Block + 5);
      v14 = v1;
      v19 = v1;
    }
    *((_DWORD *)Block + 5) = v1;
    switch ( v2 )
    {
      case 0:
      case 4:
        goto LABEL_16;
      case 1:
      case 2:
        goto LABEL_18;
      case 3:
        v3 = *(volatile signed __int32 **)(Block + 25);
        v4 = (volatile signed __int32 **)(Block + 8);
        v5 = nullptr;
        *((_DWORD *)Block + 2) = 0;
        if ( v3 != nullptr )
        {
          v5 = v3;
          *v4 = v3;
          sub_101F5320(v3);
        }
        LOBYTE(v19) = 1;
        *((_DWORD *)Block + 5) = v19;
        v6 = *(int **)(Block + 33);
        *((_DWORD *)Block + 4) = 0;
        v7 = *v6;
        v8 = *(int (__stdcall **)(int, char *))(*(_DWORD *)*v6 + 24);
        v14 = *((_DWORD *)Block + 5);
        v19 = v14;
        v9 = v8(v7, Block + 16);
        if ( v9 < 0 )
        {
          v14 = *((_DWORD *)Block + 5);
          v19 = v14;
          sub_101F2A30(v9);
        }
        v17 = *((_DWORD *)Block + 4);
        if ( v17 == 3 )
        {
          v10 = *(_DWORD *)(Block + 25);
          *((_DWORD *)Block + 3) = 0;
          LOBYTE(v19) = 2;
          v11 = v19;
          *((_DWORD *)Block + 5) = v19;
          v14 = v11;
          v19 = v11;
          sub_101F41B0(v10, (int *)Block + 3);
          v13 = *((_DWORD *)Block + 3);
          if ( v13 != 0 )
            sub_101F2080((int *)Block + 3);
          v4 = (volatile signed __int32 **)(Block + 8);
        }
        v16 = v5;
        if ( v5 != nullptr )
          sub_101F5240(v4);
LABEL_16:
        if ( *((_WORD *)Block + 3) != 0 )
          operator delete(Block);
        break;
      default:
        abort();
    }
  }
}
