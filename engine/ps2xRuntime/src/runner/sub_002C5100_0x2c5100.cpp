#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002C5100
// Address: 0x2c5100 - 0x2c5250
void sub_002C5100_0x2c5100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5100_0x2c5100");
#endif

    switch (ctx->pc) {
        case 0x2c5114u: goto label_2c5114;
        case 0x2c511cu: goto label_2c511c;
        default: break;
    }

    ctx->pc = 0x2c5100u;

    // 0x2c5100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c5100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c5104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c5104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c510c: 0xc061528  jal         func_1854A0
    ctx->pc = 0x2C510Cu;
    SET_GPR_U32(ctx, 31, 0x2C5114u);
    ctx->pc = 0x2C5110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C510Cu;
    // 0x2c5110: 0xaf80a060  sw          $zero, -0x5FA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942816), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1854A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854A0u, 0x2C510Cu, 0x2C5114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5114u;
label_2c5114:
    // 0x2c5114: 0xc060614  jal         func_181850
    ctx->pc = 0x2C5114u;
    SET_GPR_U32(ctx, 31, 0x2C511Cu);
    ctx->pc = 0x2C5118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5114u;
    // 0x2c5118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181850u, 0x2C5114u, 0x2C511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C511Cu;
label_2c511c:
    // 0x2c511c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c511cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c5120: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2c5120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2c5124: 0xa0605250  sb          $zero, 0x5250($v1)
    ctx->pc = 0x2c5124u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5250u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5250u, _value); } while (0);
    // 0x2c5128: 0x3c0c005c  lui         $t4, 0x5C
    ctx->pc = 0x2c5128u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)92 << 16));
    // 0x2c512c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c512cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c5130: 0x8c8e4730  lw          $t6, 0x4730($a0)
    ctx->pc = 0x2c5130u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x394730u));
    // 0x2c5134: 0xa0605253  sb          $zero, 0x5253($v1)
    ctx->pc = 0x2c5134u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5253u, _value); } while (0);
    // 0x2c5138: 0x3c0b005c  lui         $t3, 0x5C
    ctx->pc = 0x2c5138u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)92 << 16));
    // 0x2c513c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x2c513cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5140: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c5140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c5144: 0xa06d5252  sb          $t5, 0x5252($v1)
    ctx->pc = 0x2c5144u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x5C5252u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5252u, _value); } while (0);
    // 0x2c5148: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x2c5148u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x2c514c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c514cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c5150: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2c5150u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2c5154: 0xa0605254  sb          $zero, 0x5254($v1)
    ctx->pc = 0x2c5154u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5254u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5254u, _value); } while (0);
    // 0x2c5158: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c5158u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c515c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x2c515cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x2c5160: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c5160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c5164: 0x9069f9c0  lbu         $t1, -0x640($v1)
    ctx->pc = 0x2c5164u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x2c5168: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c5168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c516c: 0x258c525c  addiu       $t4, $t4, 0x525C
    ctx->pc = 0x2c516cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 21084));
    // 0x2c5170: 0x256b5268  addiu       $t3, $t3, 0x5268
    ctx->pc = 0x2c5170u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 21096));
    // 0x2c5174: 0x254a5274  addiu       $t2, $t2, 0x5274
    ctx->pc = 0x2c5174u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 21108));
    // 0x2c5178: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2c5178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c517c: 0x25085250  addiu       $t0, $t0, 0x5250
    ctx->pc = 0x2c517cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 21072));
    // 0x2c5180: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x2c5180u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2c5184: 0xa0c35255  sb          $v1, 0x5255($a2)
    ctx->pc = 0x2c5184u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5255u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5255u, _value); } while (0);
    // 0x2c5188: 0xaca05258  sw          $zero, 0x5258($a1)
    ctx->pc = 0x2c5188u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5258u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5258u, _value); } while (0);
    // 0x2c518c: 0xa0805251  sb          $zero, 0x5251($a0)
    ctx->pc = 0x2c518cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5251u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5251u, _value); } while (0);
    // 0x2c5190: 0xa1800000  sb          $zero, 0x0($t4)
    ctx->pc = 0x2c5190u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C525Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Cu, _value); } while (0);
    // 0x2c5194: 0xa1800003  sb          $zero, 0x3($t4)
    ctx->pc = 0x2c5194u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C525Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Fu, _value); } while (0);
    // 0x2c5198: 0xa18d0002  sb          $t5, 0x2($t4)
    ctx->pc = 0x2c5198u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x5C525Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Eu, _value); } while (0);
    // 0x2c519c: 0xa1800004  sb          $zero, 0x4($t4)
    ctx->pc = 0x2c519cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5260u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5260u, _value); } while (0);
    // 0x2c51a0: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x2c51a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2c51a4: 0xa1830005  sb          $v1, 0x5($t4)
    ctx->pc = 0x2c51a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5261u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5261u, _value); } while (0);
    // 0x2c51a8: 0xad800008  sw          $zero, 0x8($t4)
    ctx->pc = 0x2c51a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5264u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5264u, _value); } while (0);
    // 0x2c51ac: 0xa1800001  sb          $zero, 0x1($t4)
    ctx->pc = 0x2c51acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C525Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Du, _value); } while (0);
    // 0x2c51b0: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x2c51b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5268u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5268u, _value); } while (0);
    // 0x2c51b4: 0xa1600003  sb          $zero, 0x3($t3)
    ctx->pc = 0x2c51b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C526Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Bu, _value); } while (0);
    // 0x2c51b8: 0xa16d0002  sb          $t5, 0x2($t3)
    ctx->pc = 0x2c51b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x5C526Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Au, _value); } while (0);
    // 0x2c51bc: 0xa1600004  sb          $zero, 0x4($t3)
    ctx->pc = 0x2c51bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C526Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Cu, _value); } while (0);
    // 0x2c51c0: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x2c51c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2c51c4: 0xa1630005  sb          $v1, 0x5($t3)
    ctx->pc = 0x2c51c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C526Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Du, _value); } while (0);
    // 0x2c51c8: 0xa14d0002  sb          $t5, 0x2($t2)
    ctx->pc = 0x2c51c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x5C5276u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5276u, _value); } while (0);
    // 0x2c51cc: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x2c51ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5270u, _value); } while (0);
    // 0x2c51d0: 0xa1600001  sb          $zero, 0x1($t3)
    ctx->pc = 0x2c51d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5269u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5269u, _value); } while (0);
    // 0x2c51d4: 0xa1400000  sb          $zero, 0x0($t2)
    ctx->pc = 0x2c51d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5274u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5274u, _value); } while (0);
    // 0x2c51d8: 0xa1400003  sb          $zero, 0x3($t2)
    ctx->pc = 0x2c51d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5277u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5277u, _value); } while (0);
    // 0x2c51dc: 0xa1400004  sb          $zero, 0x4($t2)
    ctx->pc = 0x2c51dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5278u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5278u, _value); } while (0);
    // 0x2c51e0: 0x91c30000  lbu         $v1, 0x0($t6)
    ctx->pc = 0x2c51e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2c51e4: 0xa1430005  sb          $v1, 0x5($t2)
    ctx->pc = 0x2c51e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5279u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5279u, _value); } while (0);
    // 0x2c51e8: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2c51e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C527Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C527Cu, _value); } while (0);
    // 0x2c51ec: 0xa1400001  sb          $zero, 0x1($t2)
    ctx->pc = 0x2c51ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5275u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5275u, _value); } while (0);
    // 0x2c51f0: 0x127001a  div         $zero, $t1, $a3
    ctx->pc = 0x2c51f0u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c51f4: 0x2010  mfhi        $a0
    ctx->pc = 0x2c51f4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2c51f8: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x2c51f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2c51fc: 0xa1000007  sb          $zero, 0x7($t0)
    ctx->pc = 0x2c51fcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c5200: 0xa1040006  sb          $a0, 0x6($t0)
    ctx->pc = 0x2c5200u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c5204: 0x67001a  div         $zero, $v1, $a3
    ctx->pc = 0x2c5204u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c5208: 0x2010  mfhi        $a0
    ctx->pc = 0x2c5208u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2c520c: 0x25230002  addiu       $v1, $t1, 0x2
    ctx->pc = 0x2c520cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x2c5210: 0xa1000013  sb          $zero, 0x13($t0)
    ctx->pc = 0x2c5210u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c5214: 0xa1040012  sb          $a0, 0x12($t0)
    ctx->pc = 0x2c5214u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c5218: 0x67001a  div         $zero, $v1, $a3
    ctx->pc = 0x2c5218u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c521c: 0x2010  mfhi        $a0
    ctx->pc = 0x2c521cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2c5220: 0x25230003  addiu       $v1, $t1, 0x3
    ctx->pc = 0x2c5220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 3));
    // 0x2c5224: 0xa100001f  sb          $zero, 0x1F($t0)
    ctx->pc = 0x2c5224u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c5228: 0xa104001e  sb          $a0, 0x1E($t0)
    ctx->pc = 0x2c5228u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 30), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c522c: 0x67001a  div         $zero, $v1, $a3
    ctx->pc = 0x2c522cu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c5230: 0x1810  mfhi        $v1
    ctx->pc = 0x2c5230u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2c5234: 0xa100002b  sb          $zero, 0x2B($t0)
    ctx->pc = 0x2c5234u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c5238: 0xa103002a  sb          $v1, 0x2A($t0)
    ctx->pc = 0x2c5238u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c523c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c523cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5240: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5240u;
        // 0x2c5244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5248u;
    // 0x2c5248: 0x0  nop
    ctx->pc = 0x2c5248u;
    // NOP
    // 0x2c524c: 0x0  nop
    ctx->pc = 0x2c524cu;
    // NOP
    ctx->pc = 0x2c5250u;
}
