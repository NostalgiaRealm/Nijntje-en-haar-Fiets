
/* ==== FUN_1050_1f4b @ 1050:1f4b ==== 
 * signature: undefined __stdcall16far FUN_1050_1f4b(undefined4 * param_1, undefined1 * param_2, undefined2 param_3, int param_4)
 * body: 1050:1f4b-1050:1fc0
 */

void __stdcall16far
FUN_1050_1f4b(undefined4 *param_1,undefined1 *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,0xb);
  TEXTOUT(0x1050,*param_2,(undefined1 *)param_2 + 1,(int)((ulong)param_2 >> 0x10),param_3,param_4);
  iVar2 = FUN_1050_1fc1(param_1,param_2);
  iVar3 = iVar2 + param_4;
  if (SCARRY2(iVar2,param_4)) {
    iVar3 = FUN_1070_2888(0x1050);
  }
  FUN_1050_1e4b(param_1,param_3,iVar3);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)();
  return;
}


