
/* ==== FUN_1060_16ad @ 1060:16ad ==== 
 * signature: uint __stdcall16far FUN_1060_16ad(byte * param_1, undefined1 param_2)
 * body: 1060:16ad-1060:171e
 */

uint __stdcall16far FUN_1060_16ad(byte *param_1,undefined1 param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte *pbVar4;
  byte local_206 [256];
  byte local_106 [256];
  byte *local_6;
  
  local_6 = FUN_1070_3520(param_1,(byte *)CONCAT22(unaff_CS,(byte *)0x16ab));
  uVar2 = 0;
  if ((local_6 != (byte *)0x0) && (uVar2 = (uint)*param_1, (int)local_6 < (int)uVar2)) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_106);
    pbVar1 = local_6 + 1;
    if (SCARRY2((int)local_6,1)) {
      pbVar1 = (byte *)FUN_1070_2888(0x1070);
    }
    FUN_1070_3591(((byte *)param_1)[(int)pbVar1],pbVar4);
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_3591(param_2,pbVar3);
    uVar2 = FUN_1070_0678(pbVar3,pbVar4);
    if (uVar2 == 0) {
      return 1;
    }
  }
  return uVar2 & 0xff00;
}


