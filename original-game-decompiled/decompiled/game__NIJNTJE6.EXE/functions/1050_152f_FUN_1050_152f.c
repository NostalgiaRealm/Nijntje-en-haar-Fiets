
/* ==== FUN_1050_152f @ 1050:152f ==== 
 * signature: undefined4 __stdcall16far FUN_1050_152f(undefined4 param_1, char param_2)
 * body: 1050:152f-1050:1571
 */

undefined4 __stdcall16far FUN_1050_152f(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  puVar2 = FUN_1050_0a26(DAT_1078_101c,(byte *)0x10780684);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0xc) = (undefined2 *)puVar2;
  *(undefined2 *)((int)param_1 + 0xe) = (int)((ulong)puVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


