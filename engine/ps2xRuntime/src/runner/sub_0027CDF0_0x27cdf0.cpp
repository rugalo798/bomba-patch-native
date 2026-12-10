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

// Function: sub_0027CDF0
// Address: 0x27cdf0 - 0x27d000
void sub_0027CDF0_0x27cdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027CDF0_0x27cdf0");
#endif

    switch (ctx->pc) {
        case 0x27ce0cu: goto label_27ce0c;
        case 0x27ce14u: goto label_27ce14;
        case 0x27ce30u: goto label_27ce30;
        case 0x27ceacu: goto label_27ceac;
        case 0x27ceccu: goto label_27cecc;
        case 0x27cf1cu: goto label_27cf1c;
        case 0x27cf24u: goto label_27cf24;
        case 0x27cf34u: goto label_27cf34;
        case 0x27cf5cu: goto label_27cf5c;
        case 0x27cf9cu: goto label_27cf9c;
        case 0x27cff0u: goto label_27cff0;
        default: break;
    }

    ctx->pc = 0x27cdf0u;

    // 0x27cdf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27cdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27cdf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27cdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27cdf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27cdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27cdfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27cdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27ce00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27ce00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce04: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x27ce04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x27ce08: 0x26101800  addiu       $s0, $s0, 0x1800
    ctx->pc = 0x27ce08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6144));
label_27ce0c:
    // 0x27ce0c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27CE0Cu;
    SET_GPR_U32(ctx, 31, 0x27CE14u);
    ctx->pc = 0x27CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CE0Cu;
    // 0x27ce10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27CE0Cu, 0x27CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CE14u;
label_27ce14:
    // 0x27ce14: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27ce14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27ce18: 0xa20208dc  sb          $v0, 0x8DC($s0)
    ctx->pc = 0x27ce18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2268), (uint8_t)GPR_U32(ctx, 2));
    // 0x27ce1c: 0x2a210021  slti        $at, $s1, 0x21
    ctx->pc = 0x27ce1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x27ce20: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27CE20u;
    {
        const bool branch_taken_0x27ce20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CE20u;
        // 0x27ce24: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ce20) {
            ctx->pc = 0x27CE0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27ce0c;
        }
    }
    ctx->pc = 0x27CE28u;
    // 0x27ce28: 0xc0996e0  jal         func_265B80
    ctx->pc = 0x27CE28u;
    SET_GPR_U32(ctx, 31, 0x27CE30u);
    ctx->pc = 0x27CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CE28u;
    // 0x27ce2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B80u, 0x27CE28u, 0x27CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CE30u;
label_27ce30:
    // 0x27ce30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ce34: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x27ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27ce38: 0x90441818  lbu         $a0, 0x1818($v0)
    ctx->pc = 0x27ce38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571818u));
    // 0x27ce3c: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27CE3Cu;
    {
        const bool branch_taken_0x27ce3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ce3c) {
            ctx->pc = 0x27CE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27CE3Cu;
            // 0x27ce40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CE50u;
            goto label_27ce50;
        }
    }
    ctx->pc = 0x27CE44u;
    // 0x27ce44: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27ce48: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x27ce48u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27ce4c: 0x2010  mfhi        $a0
    ctx->pc = 0x27ce4cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27ce50:
    // 0x27ce50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x27ce50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27ce54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ce54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ce58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27ce58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27ce5c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x27ce5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x27ce60: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x27ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x27ce64: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x27ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27ce68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ce6c: 0x24e71867  addiu       $a3, $a3, 0x1867
    ctx->pc = 0x27ce6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6247));
    // 0x27ce70: 0x90440012  lbu         $a0, 0x12($v0)
    ctx->pc = 0x27ce70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x27ce74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ce78: 0x8c63dfb4  lw          $v1, -0x204C($v1)
    ctx->pc = 0x27ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56DFB4u));
    // 0x27ce7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27ce7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ce80: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x27ce80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x27ce84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ce88: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x27ce88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x27ce8c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x27ce8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27ce90: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x27ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x27ce94: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x27ce94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x27ce98: 0xa060002c  sb          $zero, 0x2C($v1)
    ctx->pc = 0x27ce98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x27ce9c: 0x8c42dfb4  lw          $v0, -0x204C($v0)
    ctx->pc = 0x27ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56DFB4u));
    // 0x27cea0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x27cea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27cea4: 0xc068318  jal         func_1A0C60
    ctx->pc = 0x27CEA4u;
    SET_GPR_U32(ctx, 31, 0x27CEACu);
    ctx->pc = 0x27CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CEA4u;
    // 0x27cea8: 0x9045002c  lbu         $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C60u, 0x27CEA4u, 0x27CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CEACu;
label_27ceac:
    // 0x27ceac: 0x240300e0  addiu       $v1, $zero, 0xE0
    ctx->pc = 0x27ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x27ceb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ceb4: 0xa043dfc6  sb          $v1, -0x203A($v0)
    ctx->pc = 0x27ceb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56DFC6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56DFC6u, _value); } while (0);
    // 0x27ceb8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27ceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27cebc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27cec0: 0x2484e1f0  addiu       $a0, $a0, -0x1E10
    ctx->pc = 0x27cec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959600));
    // 0x27cec4: 0xa440dfc8  sh          $zero, -0x2038($v0)
    ctx->pc = 0x27cec4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56DFC8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56DFC8u, _value); } while (0);
    // 0x27cec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27cec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27cecc:
    // 0x27cecc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x27ceccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x27ced0: 0x24a20002  addiu       $v0, $a1, 0x2
    ctx->pc = 0x27ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x27ced4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x27ced4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x27ced8: 0xa0820240  sb          $v0, 0x240($a0)
    ctx->pc = 0x27ced8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 576), (uint8_t)GPR_U32(ctx, 2));
    // 0x27cedc: 0x24a30003  addiu       $v1, $a1, 0x3
    ctx->pc = 0x27cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x27cee0: 0xa0830480  sb          $v1, 0x480($a0)
    ctx->pc = 0x27cee0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1152), (uint8_t)GPR_U32(ctx, 3));
    // 0x27cee4: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x27cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x27cee8: 0xa08206c0  sb          $v0, 0x6C0($a0)
    ctx->pc = 0x27cee8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1728), (uint8_t)GPR_U32(ctx, 2));
    // 0x27ceec: 0x24a30005  addiu       $v1, $a1, 0x5
    ctx->pc = 0x27ceecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x27cef0: 0x24a20006  addiu       $v0, $a1, 0x6
    ctx->pc = 0x27cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x27cef4: 0xa0830900  sb          $v1, 0x900($a0)
    ctx->pc = 0x27cef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2304), (uint8_t)GPR_U32(ctx, 3));
    // 0x27cef8: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x27cef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x27cefc: 0xa0820b40  sb          $v0, 0xB40($a0)
    ctx->pc = 0x27cefcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2880), (uint8_t)GPR_U32(ctx, 2));
    // 0x27cf00: 0xa0850d80  sb          $a1, 0xD80($a0)
    ctx->pc = 0x27cf00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3456), (uint8_t)GPR_U32(ctx, 5));
    // 0x27cf04: 0x28a2000f  slti        $v0, $a1, 0xF
    ctx->pc = 0x27cf04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x27cf08: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x27CF08u;
    {
        const bool branch_taken_0x27cf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CF08u;
        // 0x27cf0c: 0x24840fc0  addiu       $a0, $a0, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cf08) {
            ctx->pc = 0x27CECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27cecc;
        }
    }
    ctx->pc = 0x27CF10u;
    // 0x27cf10: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x27cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x27cf14: 0xc09f1a8  jal         func_27C6A0
    ctx->pc = 0x27CF14u;
    SET_GPR_U32(ctx, 31, 0x27CF1Cu);
    ctx->pc = 0x27CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CF14u;
    // 0x27cf18: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C6A0u, 0x27CF14u, 0x27CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF1Cu;
label_27cf1c:
    // 0x27cf1c: 0xc09c940  jal         func_272500
    ctx->pc = 0x27CF1Cu;
    SET_GPR_U32(ctx, 31, 0x27CF24u);
    ctx->pc = 0x272500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272500u, 0x27CF1Cu, 0x27CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF24u;
label_27cf24:
    // 0x27cf24: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27cf28: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x27cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27cf2c: 0xc09c8e0  jal         func_272380
    ctx->pc = 0x27CF2Cu;
    SET_GPR_U32(ctx, 31, 0x27CF34u);
    ctx->pc = 0x27CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CF2Cu;
    // 0x27cf30: 0xa0431484  sb          $v1, 0x1484($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5252), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272380u, 0x27CF2Cu, 0x27CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF34u;
label_27cf34:
    // 0x27cf34: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27cf34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27cf38: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x27cf38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
    // 0x27cf3c: 0x8c635cf0  lw          $v1, 0x5CF0($v1)
    ctx->pc = 0x27cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x27cf40: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x27cf40u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x27cf44: 0x908817cd  lbu         $t0, 0x17CD($a0)
    ctx->pc = 0x27cf44u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x27cf48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27cf48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cf4c: 0x254a1800  addiu       $t2, $t2, 0x1800
    ctx->pc = 0x27cf4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6144));
    // 0x27cf50: 0x246702fc  addiu       $a3, $v1, 0x2FC
    ctx->pc = 0x27cf50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 764));
    // 0x27cf54: 0x24660008  addiu       $a2, $v1, 0x8
    ctx->pc = 0x27cf54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x27cf58: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x27cf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_27cf5c:
    // 0x27cf5c: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27CF5Cu;
    {
        const bool branch_taken_0x27cf5c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x27cf5c) {
            ctx->pc = 0x27CF80u;
            goto label_27cf80;
        }
    }
    ctx->pc = 0x27CF64u;
    // 0x27cf64: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x27cf64u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x27cf68: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x27cf68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27cf6c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x27cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x27cf70: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27CF70u;
    {
        const bool branch_taken_0x27cf70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27cf70) {
            ctx->pc = 0x27CF80u;
            goto label_27cf80;
        }
    }
    ctx->pc = 0x27CF78u;
    // 0x27cf78: 0xa14000f2  sb          $zero, 0xF2($t2)
    ctx->pc = 0x27cf78u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 242), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cf7c: 0xa14400ee  sb          $a0, 0xEE($t2)
    ctx->pc = 0x27cf7cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 238), (uint8_t)GPR_U32(ctx, 4));
label_27cf80:
    // 0x27cf80: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x27cf80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x27cf84: 0x29230002  slti        $v1, $t1, 0x2
    ctx->pc = 0x27cf84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x27cf88: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x27CF88u;
    {
        const bool branch_taken_0x27cf88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CF88u;
        // 0x27cf8c: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cf88) {
            ctx->pc = 0x27CF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27cf5c;
        }
    }
    ctx->pc = 0x27CF90u;
    // 0x27cf90: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x27cf90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x27cf94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27cf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cf98: 0x24a57c20  addiu       $a1, $a1, 0x7C20
    ctx->pc = 0x27cf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31776));
label_27cf9c:
    // 0x27cf9c: 0xa0a0001f  sb          $zero, 0x1F($a1)
    ctx->pc = 0x27cf9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cfa0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x27cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x27cfa4: 0xa0a00020  sb          $zero, 0x20($a1)
    ctx->pc = 0x27cfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cfa8: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x27cfa8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x27cfac: 0xa0a00021  sb          $zero, 0x21($a1)
    ctx->pc = 0x27cfacu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cfb0: 0xa0a00022  sb          $zero, 0x22($a1)
    ctx->pc = 0x27cfb0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cfb4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27CFB4u;
    {
        const bool branch_taken_0x27cfb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CFB4u;
        // 0x27cfb8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cfb4) {
            ctx->pc = 0x27CF9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27cf9c;
        }
    }
    ctx->pc = 0x27CFBCu;
    // 0x27cfbc: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x27cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27cfc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27cfc4: 0xac641938  sw          $a0, 0x1938($v1)
    ctx->pc = 0x27cfc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571938u, _value); } while (0);
    // 0x27cfc8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27cfcc: 0xac641930  sw          $a0, 0x1930($v1)
    ctx->pc = 0x27cfccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571930u, _value); } while (0);
    // 0x27cfd0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27cfd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27cfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27cfd8: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x27cfd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x27cfdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27cfdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27cfe0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27cfe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27cfe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27cfe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27cfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x27CFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CFE8u;
        // 0x27cfec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CFF0u;
label_27cff0:
    // 0x27cff0: 0x3e00008  jr          $ra
    ctx->pc = 0x27CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CFF8u;
    // 0x27cff8: 0x0  nop
    ctx->pc = 0x27cff8u;
    // NOP
    // 0x27cffc: 0x0  nop
    ctx->pc = 0x27cffcu;
    // NOP
    ctx->pc = 0x27d000u;
}
