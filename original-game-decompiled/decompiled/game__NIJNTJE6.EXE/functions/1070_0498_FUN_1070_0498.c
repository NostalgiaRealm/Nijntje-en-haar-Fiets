
/* ==== FUN_1070_0498 @ 1070:0498 ==== 
 * signature: undefined __stdcall16far FUN_1070_0498(undefined2 param_1, undefined2 param_2)
 * body: 1070:0498-1070:04fa
 */

void __stdcall16far FUN_1070_0498(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_1070_25cc();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *puVar3 = DAT_1078_0b22;
  puVar1[1] = DAT_1078_0b24;
  puVar1[2] = DAT_1078_0c3c;
  puVar1[3] = DAT_1078_0c3e;
  puVar1[4] = param_1;
  puVar1[5] = param_2;
  DAT_1078_0b22 = puVar1;
  DAT_1078_0b24 = uVar2;
  DAT_1078_0c3c = 0x441;
  DAT_1078_0c3e = 0x1070;
  return;
}


