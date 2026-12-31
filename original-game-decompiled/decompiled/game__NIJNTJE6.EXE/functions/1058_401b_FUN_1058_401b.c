
/* ==== FUN_1058_401b @ 1058:401b ==== 
 * signature: int __stdcall16far FUN_1058_401b(undefined4 param_1, int param_2, int param_3)
 * body: 1058:401b-1058:409d
 */

int __stdcall16far FUN_1058_401b(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined4 uVar5;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = *(int *)((int)*(undefined4 *)(iVar3 + 0x96) + 8);
  iVar1 = iVar2 + -1;
  if (SBORROW2(iVar2,1)) {
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  iVar2 = FUN_1068_0e79(*(undefined4 *)(iVar3 + 0x96),param_2,param_3);
  local_6 = iVar2 + 1;
  if (SCARRY2(iVar2,1)) {
    local_6 = FUN_1070_2888(0x1068);
  }
  if (iVar1 < local_6) {
LAB_1058_4092:
    local_4 = 0;
  }
  else {
    while( true ) {
      uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0x96),local_6);
      local_4 = *(int *)((int)uVar5 + 0xa2);
      if (local_4 != 0) break;
      if (local_6 == iVar1) goto LAB_1058_4092;
      local_6 = local_6 + 1;
    }
  }
  return local_4;
}


