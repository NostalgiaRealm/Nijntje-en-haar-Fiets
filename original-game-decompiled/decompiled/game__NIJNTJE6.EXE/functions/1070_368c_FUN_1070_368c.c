
/* ==== FUN_1070_368c @ 1070:368c ==== 
 * signature: int __stdcall16far FUN_1070_368c(uint param_1)
 * body: 1070:368c-1070:36a8
 */

int __stdcall16far FUN_1070_368c(uint param_1)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = FUN_1070_36e9();
  lVar1 = (uVar2 >> 0x10) * (ulong)param_1;
  return (int)((ulong)lVar1 >> 0x10) +
         (uint)CARRY2((uint)lVar1,(uint)((uVar2 & 0xffff) * (ulong)param_1 >> 0x10));
}


