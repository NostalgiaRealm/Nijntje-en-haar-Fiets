
/* ==== FUN_1028_1993 @ 1028:1993 ==== 
 * signature: undefined __stdcall16far FUN_1028_1993(undefined4 param_1)
 * body: 1028:1993-1028:19d5
 */

void __stdcall16far FUN_1028_1993(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x199e;
  FUN_1070_288e();
  if (*(char *)((int)param_1 + 0x19e) == '\0') {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_07eb(0xf0b0,pbVar2);
    puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1028_01aa,'\x01',pbVar2);
    FUN_1070_3041(0x1070,puVar1);
  }
  return;
}


