
/* ==== FUN_1050_4cd5 @ 1050:4cd5 ==== 
 * signature: undefined __stdcall16far FUN_1050_4cd5(undefined4 param_1)
 * body: 1050:4cd5-1050:4d0f
 */

void __stdcall16far FUN_1050_4cd5(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1050_4b28((undefined4 *)*(undefined4 *)(iVar1 + 0xe));
  uVar3 = FUN_1070_3995(0x71a,0x1050,'\x01');
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar3 >> 0x10);
  FUN_1050_4b1a(*(undefined4 *)(iVar1 + 0xe));
  return;
}


