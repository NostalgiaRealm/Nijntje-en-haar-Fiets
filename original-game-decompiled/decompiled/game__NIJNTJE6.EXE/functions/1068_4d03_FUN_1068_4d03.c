
/* ==== FUN_1068_4d03 @ 1068:4d03 ==== 
 * signature: undefined __stdcall16far FUN_1068_4d03(undefined4 * param_1, undefined4 param_2)
 * body: 1068:4d03-1068:4d65
 */

void __stdcall16far FUN_1068_4d03(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar4 = param_2;
  puVar2 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_5234(param_2,'\0');
  FUN_1068_4c43(param_1,param_2);
  FUN_1068_51ca(param_2,'\0');
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)(0x1068,param_1,0x4d02,0x1068,(int)*(undefined4 *)((int)param_2 + 8),
                     (int)((ulong)*(undefined4 *)((int)param_2 + 8) >> 0x10),(int)param_2,
                     (char)((ulong)param_2 >> 0x10),puVar2,uVar3,uVar4);
  return;
}


