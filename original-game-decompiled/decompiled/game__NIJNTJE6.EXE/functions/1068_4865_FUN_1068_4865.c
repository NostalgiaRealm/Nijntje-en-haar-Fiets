
/* ==== FUN_1068_4865 @ 1068:4865 ==== 
 * signature: undefined __stdcall16near FUN_1068_4865(int param_1)
 * body: 1068:4865-1068:495d
 */

void FUN_1068_4865(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_108 [256];
  undefined4 *local_8;
  uint local_4;
  
  local_8 = (undefined4 *)
            FUN_1028_3b1c(CONCAT22(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 10)),
                          (undefined4 *)
                          CONCAT22(*(undefined2 *)(param_1 + 0x10),
                                   (undefined4 *)*(undefined2 *)(param_1 + 0xe)));
  iVar1 = FUN_1070_3c9a(0x2a0,0x1068,local_8);
  if ((char)iVar1 != '\0') {
    iVar1 = FUN_1070_3c9a(0x5a9,0x1068,local_8);
    if ((char)iVar1 == '\0') {
      local_4 = (uint)*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x16);
      pbVar2 = (byte *)CONCAT22(unaff_SS,local_108);
      FUN_1070_3475((byte *)CONCAT22((int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(param_1 + 6) + 0x16)),pbVar2);
      FUN_1070_34f4((byte *)CONCAT22((int)((ulong)*(undefined4 *)(param_1 + 10) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(param_1 + 10) + 0x18)),pbVar2);
      FUN_1070_34f4((byte *)0x10704863,pbVar2);
      FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(param_1 + 6) + 0x16)),pbVar2
                   );
      FUN_1068_4474(*(undefined4 *)(param_1 + 6),local_8);
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 6) + 0x16) = (undefined1)local_4;
    }
    else {
      FUN_1068_458b(param_1);
      pbVar2 = (byte *)CONCAT22(unaff_SS,local_108);
      FUN_1068_504d(local_8,pbVar2);
      FUN_1068_4346(*(undefined4 *)(param_1 + 6),pbVar2);
    }
  }
  return;
}


