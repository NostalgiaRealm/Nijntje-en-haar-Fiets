
/* ==== FUN_1048_1e4d @ 1048:1e4d ==== 
 * signature: undefined __stdcall16far FUN_1048_1e4d(undefined4 * param_1, uint param_2, undefined4 param_3)
 * body: 1048:1e4d-1048:1f19
 */

void __stdcall16far FUN_1048_1e4d(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char *pcVar4;
  char local_102;
  char local_101;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1058_1daf(param_1);
  if (((param_2 & 0x400) != 0) &&
     ((local_102 == '\0' ||
      (((*(char *)((int)puVar2 + 0x95) != '\0' && (local_102 == '&')) && (local_101 == '\0')))))) {
    FUN_1070_0a0a((char *)0x1078034a,(char *)CONCAT22(unaff_SS,&local_102));
  }
  if (*(char *)((int)puVar2 + 0x95) == '\0') {
    param_2 = param_2 | 0x800;
  }
  FUN_1050_2057(*(undefined4 *)((int)puVar2 + 0x8a));
  if (*(char *)((int)puVar2 + 0x2a) == '\0') {
    FUN_1050_1007(*(undefined4 *)((int)*(undefined4 *)((int)puVar2 + 0x8a) + 7),-0x12,-1);
  }
  FUN_1050_216c((undefined4 *)*(undefined4 *)((int)puVar2 + 0x8a));
  pcVar4 = &local_102;
  iVar1 = FUN_1070_09b7((char *)CONCAT22(unaff_SS,&local_102));
  DRAWTEXT(0x1070,param_2,param_3,iVar1,pcVar4);
  return;
}


