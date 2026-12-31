
/* ==== FUN_1060_733b @ 1060:733b ==== 
 * signature: undefined __stdcall16far FUN_1060_733b(undefined4 param_1, undefined4 param_2)
 * body: 1060:733b-1060:739c
 */

void __stdcall16far FUN_1060_733b(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_244 [256];
  byte local_144 [258];
  byte local_42 [64];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_42);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_244);
  FUN_1060_6cfb(param_1,pbVar1);
  FUN_1070_0a95(0x3f,pbVar1,pbVar2);
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_144);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_244);
  FUN_1070_14a3(param_2,pbVar1);
  pbVar1 = FUN_1070_0a77(pbVar1,pbVar2);
  FUN_1070_0aba((char *)0xad8,0x1078,(char *)(byte *)pbVar1,(int)((ulong)pbVar1 >> 0x10));
  FUN_1060_72cf(param_1,0x10,local_42,unaff_SS,local_144,unaff_SS);
  return;
}


