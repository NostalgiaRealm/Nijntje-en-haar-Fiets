
/* ==== FUN_1050_237b @ 1050:237b ==== 
 * signature: undefined __stdcall16far FUN_1050_237b(undefined4 param_1)
 * body: 1050:237b-1050:23b6
 */

void __stdcall16far FUN_1050_237b(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1050_1414(*(undefined4 *)((int)param_1 + 0xb));
  SELECTOBJECT(0x1050,uVar2);
  uVar1 = *(undefined4 *)((int)param_1 + 0xb);
  SETROP2((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(*(char *)((int)uVar1 + 0x10) * 2 + 0x694));
  return;
}


