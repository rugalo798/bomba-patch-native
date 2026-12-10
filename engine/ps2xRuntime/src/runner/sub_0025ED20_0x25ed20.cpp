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

// Function: sub_0025ED20
// Address: 0x25ed20 - 0x25f020
void sub_0025ED20_0x25ed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025ED20_0x25ed20");
#endif

    switch (ctx->pc) {
        case 0x25ed54u: goto label_25ed54;
        case 0x25ed8cu: goto label_25ed8c;
        case 0x25eda8u: goto label_25eda8;
        case 0x25edd8u: goto label_25edd8;
        case 0x25ee38u: goto label_25ee38;
        case 0x25ee58u: goto label_25ee58;
        case 0x25ee70u: goto label_25ee70;
        case 0x25eea8u: goto label_25eea8;
        case 0x25eeb0u: goto label_25eeb0;
        case 0x25eeb8u: goto label_25eeb8;
        case 0x25eec0u: goto label_25eec0;
        case 0x25eec8u: goto label_25eec8;
        case 0x25eef0u: goto label_25eef0;
        case 0x25eef8u: goto label_25eef8;
        case 0x25ef20u: goto label_25ef20;
        case 0x25ef28u: goto label_25ef28;
        case 0x25ef50u: goto label_25ef50;
        case 0x25ef60u: goto label_25ef60;
        case 0x25ef70u: goto label_25ef70;
        case 0x25ef80u: goto label_25ef80;
        case 0x25efb0u: goto label_25efb0;
        case 0x25eff8u: goto label_25eff8;
        case 0x25f008u: goto label_25f008;
        default: break;
    }

    ctx->pc = 0x25ed20u;

label_25ed20:
    // 0x25ed20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ed24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ed28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ed28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ed2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ed30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ed30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ed34: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25ed38: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x25ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x25ed3c: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x25ED3Cu;
    {
        const bool branch_taken_0x25ed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x25ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED3Cu;
        // 0x25ed40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed3c) {
            ctx->pc = 0x25EDD8u;
            goto label_25edd8;
        }
    }
    ctx->pc = 0x25ED44u;
    // 0x25ed44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25ED44u;
    {
        const bool branch_taken_0x25ed44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ed44) {
            ctx->pc = 0x25ED54u;
            goto label_25ed54;
        }
    }
    ctx->pc = 0x25ED4Cu;
    // 0x25ed4c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x25ED4Cu;
    {
        const bool branch_taken_0x25ed4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ed4c) {
            ctx->pc = 0x25EE80u;
            goto label_25ee80;
        }
    }
    ctx->pc = 0x25ED54u;
label_25ed54:
    // 0x25ed54: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ed58: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x25ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x25ed5c: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25ed5cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25ed60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x25ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25ed64: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x25ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x25ed68: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x25ed68u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25ed6c: 0x2010  mfhi        $a0
    ctx->pc = 0x25ed6cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x25ed70: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ed74: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x25ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25ed78: 0xa044122a  sb          $a0, 0x122A($v0)
    ctx->pc = 0x25ed78u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x39122Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Au, _value); } while (0);
    // 0x25ed7c: 0x4163c  dsll32      $v0, $a0, 24
    ctx->pc = 0x25ed7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 24));
    // 0x25ed80: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x25ed80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x25ed84: 0x5043004c  beql        $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x25ED84u;
    {
        const bool branch_taken_0x25ed84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x25ed84) {
            ctx->pc = 0x25ED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ED84u;
            // 0x25ed88: 0x240400a9  addiu       $a0, $zero, 0xA9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EEB8u;
            goto label_25eeb8;
        }
    }
    ctx->pc = 0x25ED8Cu;
label_25ed8c:
    // 0x25ed8c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ed90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x25ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25ed94: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25ed94u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25ed98: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x25ED98u;
    {
        const bool branch_taken_0x25ed98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25ed98) {
            ctx->pc = 0x25EE80u;
            goto label_25ee80;
        }
    }
    ctx->pc = 0x25EDA0u;
    // 0x25eda0: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x25EDA0u;
    SET_GPR_U32(ctx, 31, 0x25EDA8u);
    ctx->pc = 0x25EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EDA0u;
    // 0x25eda4: 0x240400a8  addiu       $a0, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x25EDA0u, 0x25EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EDA8u;
label_25eda8:
    // 0x25eda8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x25EDA8u;
    {
        const bool branch_taken_0x25eda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25eda8) {
            ctx->pc = 0x25EE80u;
            goto label_25ee80;
        }
    }
    ctx->pc = 0x25EDB0u;
    // 0x25edb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25edb4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x25edb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x25edb8: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25edb8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25edbc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x25edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25edc0: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x25edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x25edc4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x25edc4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25edc8: 0x1810  mfhi        $v1
    ctx->pc = 0x25edc8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x25edcc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25edccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25edd0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x25EDD0u;
    {
        const bool branch_taken_0x25edd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDD0u;
        // 0x25edd4: 0xa043122a  sb          $v1, 0x122A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4650), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25edd0) {
            ctx->pc = 0x25EE80u;
            goto label_25ee80;
        }
    }
    ctx->pc = 0x25EDD8u;
label_25edd8:
    // 0x25edd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25eddc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x25eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x25ede0: 0x8042122b  lb          $v0, 0x122B($v0)
    ctx->pc = 0x25ede0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Bu));
    // 0x25ede4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x25ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25ede8: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x25ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x25edec: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x25edecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25edf0: 0x2010  mfhi        $a0
    ctx->pc = 0x25edf0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x25edf4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25edf8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x25edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25edfc: 0xa044122b  sb          $a0, 0x122B($v0)
    ctx->pc = 0x25edfcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x39122Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Bu, _value); } while (0);
    // 0x25ee00: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x25ee00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x25ee04: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x25ee04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x25ee08: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x25EE08u;
    {
        const bool branch_taken_0x25ee08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25ee08) {
            ctx->pc = 0x25EE80u;
            goto label_25ee80;
        }
    }
    ctx->pc = 0x25EE10u;
    // 0x25ee10: 0x4800043  bltz        $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x25EE10u;
    {
        const bool branch_taken_0x25ee10 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x25ee10) {
            ctx->pc = 0x25EF20u;
            goto label_25ef20;
        }
    }
    ctx->pc = 0x25EE18u;
    // 0x25ee18: 0x28810008  slti        $at, $a0, 0x8
    ctx->pc = 0x25ee18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x25ee1c: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x25EE1Cu;
    {
        const bool branch_taken_0x25ee1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ee1c) {
            ctx->pc = 0x25EF20u;
            goto label_25ef20;
        }
    }
    ctx->pc = 0x25EE24u;
    // 0x25ee24: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25ee24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25ee28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25ee28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee2c: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x25ee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
    // 0x25ee30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x25ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25ee34: 0x0  nop
    ctx->pc = 0x25ee34u;
    // NOP
label_25ee38:
    // 0x25ee38: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x25ee38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ee3c: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25EE3Cu;
    {
        const bool branch_taken_0x25ee3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x25ee3c) {
            ctx->pc = 0x25EE58u;
            goto label_25ee58;
        }
    }
    ctx->pc = 0x25EE44u;
    // 0x25ee44: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x25ee44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x25ee48: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25EE48u;
    {
        const bool branch_taken_0x25ee48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x25ee48) {
            ctx->pc = 0x25EE58u;
            goto label_25ee58;
        }
    }
    ctx->pc = 0x25EE50u;
    // 0x25ee50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25EE50u;
    {
        const bool branch_taken_0x25ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE50u;
        // 0x25ee54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee50) {
            ctx->pc = 0x25EE70u;
            goto label_25ee70;
        }
    }
    ctx->pc = 0x25EE58u;
label_25ee58:
    // 0x25ee58: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x25ee58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x25ee5c: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x25ee5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x25ee60: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x25EE60u;
    {
        const bool branch_taken_0x25ee60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE60u;
        // 0x25ee64: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee60) {
            ctx->pc = 0x25EE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ee38;
        }
    }
    ctx->pc = 0x25EE68u;
    // 0x25ee68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25ee68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee6c: 0x0  nop
    ctx->pc = 0x25ee6cu;
    // NOP
label_25ee70:
    // 0x25ee70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x25ee70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25ee74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x25ee74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x25ee78: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x25EE78u;
    {
        const bool branch_taken_0x25ee78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ee78) {
            ctx->pc = 0x25EDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25edd8;
        }
    }
    ctx->pc = 0x25EE80u;
label_25ee80:
    // 0x25ee80: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ee84: 0x8c461270  lw          $a2, 0x1270($v0)
    ctx->pc = 0x25ee84u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x391270u));
    // 0x25ee88: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x25ee88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ee8c: 0x3c038400  lui         $v1, 0x8400
    ctx->pc = 0x25ee8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33792 << 16));
    // 0x25ee90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25ee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ee94: 0x3464f803  ori         $a0, $v1, 0xF803
    ctx->pc = 0x25ee94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63491);
    // 0x25ee98: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ee9c: 0xa0c700c5  sb          $a3, 0xC5($a2)
    ctx->pc = 0x25ee9cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 197), (uint8_t)GPR_U32(ctx, 7));
    // 0x25eea0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25EEA0u;
    SET_GPR_U32(ctx, 31, 0x25EEA8u);
    ctx->pc = 0x25EEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEA0u;
    // 0x25eea4: 0xa045122d  sb          $a1, 0x122D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4653), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25EEA0u, 0x25EEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEA8u;
label_25eea8:
    // 0x25eea8: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25EEA8u;
    SET_GPR_U32(ctx, 31, 0x25EEB0u);
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25EEA8u, 0x25EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEB0u;
label_25eeb0:
    // 0x25eeb0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25EEB0u;
    {
        const bool branch_taken_0x25eeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25eeb0) {
            ctx->pc = 0x25EF28u;
            goto label_25ef28;
        }
    }
    ctx->pc = 0x25EEB8u;
label_25eeb8:
    // 0x25eeb8: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x25EEB8u;
    SET_GPR_U32(ctx, 31, 0x25EEC0u);
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x25EEB8u, 0x25EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEC0u;
label_25eec0:
    // 0x25eec0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25EEC0u;
    {
        const bool branch_taken_0x25eec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25eec0) {
            ctx->pc = 0x25EEF0u;
            goto label_25eef0;
        }
    }
    ctx->pc = 0x25EEC8u;
label_25eec8:
    // 0x25eec8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25eec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25eecc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x25eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x25eed0: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25eed0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25eed4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x25eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25eed8: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x25eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x25eedc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x25eedcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25eee0: 0x1810  mfhi        $v1
    ctx->pc = 0x25eee0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x25eee4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25eee8: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x25EEE8u;
    {
        const bool branch_taken_0x25eee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEE8u;
        // 0x25eeec: 0xa043122a  sb          $v1, 0x122A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4650), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eee8) {
            ctx->pc = 0x25ED8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ed8c;
        }
    }
    ctx->pc = 0x25EEF0u;
label_25eef0:
    // 0x25eef0: 0xc0981bc  jal         func_2606F0
    ctx->pc = 0x25EEF0u;
    SET_GPR_U32(ctx, 31, 0x25EEF8u);
    ctx->pc = 0x2606F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F0u, 0x25EEF0u, 0x25EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEF8u;
label_25eef8:
    // 0x25eef8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25eef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25eefc: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x25EEFCu;
    {
        const bool branch_taken_0x25eefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25eefc) {
            ctx->pc = 0x25EEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25eec8;
        }
    }
    ctx->pc = 0x25EF04u;
    // 0x25ef04: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ef08: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25ef0c: 0x804200c0  lb          $v0, 0xC0($v0)
    ctx->pc = 0x25ef0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x25ef10: 0x1040ff9e  beqz        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x25EF10u;
    {
        const bool branch_taken_0x25ef10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ef10) {
            ctx->pc = 0x25ED8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ed8c;
        }
    }
    ctx->pc = 0x25EF18u;
    // 0x25ef18: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x25EF18u;
    {
        const bool branch_taken_0x25ef18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ef18) {
            ctx->pc = 0x25EEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25eec8;
        }
    }
    ctx->pc = 0x25EF20u;
label_25ef20:
    // 0x25ef20: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x25EF20u;
    {
        const bool branch_taken_0x25ef20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF20u;
        // 0x25ef24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef20) {
            ctx->pc = 0x25EE70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ee70;
        }
    }
    ctx->pc = 0x25EF28u;
label_25ef28:
    // 0x25ef28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ef28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ef2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25ef2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ef30: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF30u;
        // 0x25ef34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF38u;
    // 0x25ef38: 0x0  nop
    ctx->pc = 0x25ef38u;
    // NOP
    // 0x25ef3c: 0x0  nop
    ctx->pc = 0x25ef3cu;
    // NOP
    // 0x25ef40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ef40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ef44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ef44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ef48: 0xc097b48  jal         func_25ED20
    ctx->pc = 0x25EF48u;
    SET_GPR_U32(ctx, 31, 0x25EF50u);
    ctx->pc = 0x25EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EF48u;
    // 0x25ef4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ED20u;
    goto label_25ed20;
    ctx->pc = 0x25EF50u;
label_25ef50:
    // 0x25ef50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ef50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ef54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25ef54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef58: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF58u;
        // 0x25ef5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF60u;
label_25ef60:
    // 0x25ef60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ef64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ef64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ef68: 0xc097b48  jal         func_25ED20
    ctx->pc = 0x25EF68u;
    SET_GPR_U32(ctx, 31, 0x25EF70u);
    ctx->pc = 0x25EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EF68u;
    // 0x25ef6c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ED20u;
    goto label_25ed20;
    ctx->pc = 0x25EF70u;
label_25ef70:
    // 0x25ef70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ef74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25ef74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef78: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF78u;
        // 0x25ef7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF80u;
label_25ef80:
    // 0x25ef80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ef80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ef84: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ef88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ef88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ef8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ef90: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25ef90u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25ef94: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x25ef94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x25ef98: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x25ef98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x25ef9c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x25ef9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x25efa0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25EFA0u;
    {
        const bool branch_taken_0x25efa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFA0u;
        // 0x25efa4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25efa0) {
            ctx->pc = 0x25EFB4u;
            goto label_25efb4;
        }
    }
    ctx->pc = 0x25EFA8u;
    // 0x25efa8: 0xc0981bc  jal         func_2606F0
    ctx->pc = 0x25EFA8u;
    SET_GPR_U32(ctx, 31, 0x25EFB0u);
    ctx->pc = 0x2606F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F0u, 0x25EFA8u, 0x25EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EFB0u;
label_25efb0:
    // 0x25efb0: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x25efb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_25efb4:
    // 0x25efb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25EFB4u;
    {
        const bool branch_taken_0x25efb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25efb4) {
            ctx->pc = 0x25EFD0u;
            goto label_25efd0;
        }
    }
    ctx->pc = 0x25EFBCu;
    // 0x25efbc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25efc0: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25efc4: 0x804200c0  lb          $v0, 0xC0($v0)
    ctx->pc = 0x25efc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x25efc8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x25efc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25efcc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x25efccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_25efd0:
    // 0x25efd0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25EFD0u;
    {
        const bool branch_taken_0x25efd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25efd0) {
            ctx->pc = 0x25F008u;
            goto label_25f008;
        }
    }
    ctx->pc = 0x25EFD8u;
    // 0x25efd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25efd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25efdc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x25efdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25efe0: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25efe0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25efe4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25efe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25efe8: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x25efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x25efec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25efecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25eff0: 0xc317398  jal         func_C5CE60
    ctx->pc = 0x25EFF0u;
    SET_GPR_U32(ctx, 31, 0x25EFF8u);
    ctx->pc = 0x25EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EFF0u;
    // 0x25eff4: 0x50300b  movn        $a2, $v0, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CE60u, 0x25EFF0u, 0x25EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EFF8u;
label_25eff8:
    // 0x25eff8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25effc: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25effcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f000: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25F000u;
    SET_GPR_U32(ctx, 31, 0x25F008u);
    ctx->pc = 0x25F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F000u;
    // 0x25f004: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25F000u, 0x25F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F008u;
label_25f008:
    // 0x25f008: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25f008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f00c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25f00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f010: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f014: 0x3e00008  jr          $ra
    ctx->pc = 0x25F014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F014u;
        // 0x25f018: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F01Cu;
    // 0x25f01c: 0x0  nop
    ctx->pc = 0x25f01cu;
    // NOP
    ctx->pc = 0x25f020u;
}
