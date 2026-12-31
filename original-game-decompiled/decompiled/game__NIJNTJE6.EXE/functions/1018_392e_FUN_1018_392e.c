
/* ==== FUN_1018_392e @ 1018:392e ==== 
 * signature: undefined4 __stdcall16far FUN_1018_392e(undefined4 param_1, char param_2, byte * param_3)
 * body: 1018:392e-1018:398b
 */

undefined4 __stdcall16far FUN_1018_392e(undefined4 param_1,char param_2,byte *param_3)

{
  byte *pbVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar3 = CONCAT22(in_DX,*param_3 + 1);
  if (SCARRY2((uint)*param_3,1)) {
    uVar3 = FUN_1070_2888(0x1070);
  }
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  pbVar1 = (byte *)FUN_1070_0bba((int)uVar3);
  pbVar4 = FUN_1070_0a77(param_3,(byte *)CONCAT22(uVar2,pbVar1));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (byte *)pbVar4;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)pbVar4 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


