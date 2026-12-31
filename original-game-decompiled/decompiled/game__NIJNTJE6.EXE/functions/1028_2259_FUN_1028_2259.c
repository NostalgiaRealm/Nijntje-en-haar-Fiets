
/* ==== FUN_1028_2259 @ 1028:2259 ==== 
 * signature: undefined __stdcall16far FUN_1028_2259(undefined4 * param_1)
 * body: 1028:2259-1028:22cd
 */

void __stdcall16far FUN_1028_2259(undefined4 *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2264;
  FUN_1070_288e();
  if (*(char *)((int)(undefined4 *)param_1 + 0x19e) == '\0') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_07eb(0xf0b0,pbVar3);
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1028_01aa,'\x01',pbVar3);
    FUN_1070_3041(0x1070,puVar2);
  }
  iVar1 = FUN_1028_3315(param_1);
  if ((char)iVar1 == '\x02') {
    FUN_1028_22ce(param_1);
  }
  else {
    iVar1 = FUN_1028_3315(param_1);
    if ((char)iVar1 == '\x05') {
      FUN_1028_23a8(param_1);
    }
  }
  return;
}


