
/* ==== FUN_1070_13a3 @ 1070:13a3 ==== 
 * signature: undefined4 __stdcall16far FUN_1070_13a3(undefined4 param_1, char param_2, byte * param_3)
 * body: 1070:13a3-1070:13df
 */

undefined4 __stdcall16far FUN_1070_13a3(undefined4 param_1,char param_2,byte *param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  pbVar2 = FUN_1070_04fb(param_3);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (byte *)pbVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)pbVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


