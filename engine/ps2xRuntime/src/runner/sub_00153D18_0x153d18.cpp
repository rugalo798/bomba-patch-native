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

// Function: sub_00153D18
// Address: 0x153d18 - 0x153d98
void sub_00153D18_0x153d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153D18_0x153d18");
#endif

    switch (ctx->pc) {
        case 0x153d48u: goto label_153d48;
        default: break;
    }

    ctx->pc = 0x153d18u;

    // 0x153d18: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x153d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153d1c: 0x84e20098  lh          $v0, 0x98($a3)
    ctx->pc = 0x153d1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 152)));
    // 0x153d20: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x153D20u;
    {
        const bool branch_taken_0x153d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D20u;
        // 0x153d24: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153d20) {
            ctx->pc = 0x153D48u;
            goto label_153d48;
        }
    }
    ctx->pc = 0x153D28u;
    // 0x153d28: 0x80e2000f  lb          $v0, 0xF($a3)
    ctx->pc = 0x153d28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 15)));
    // 0x153d2c: 0xace80048  sw          $t0, 0x48($a3)
    ctx->pc = 0x153d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 8));
    // 0x153d30: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x153d30u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x153d34: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x153D34u;
    {
        const bool branch_taken_0x153d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153d34) {
            ctx->pc = 0x153D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153D34u;
            // 0x153d38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x153D3Cu;
            goto label_153d3c;
        }
    }
    ctx->pc = 0x153D3Cu;
label_153d3c:
    // 0x153d3c: 0x1812  mflo        $v1
    ctx->pc = 0x153d3cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x153d40: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x153D40u;
    {
        const bool branch_taken_0x153d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D40u;
        // 0x153d44: 0xace00074  sw          $zero, 0x74($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153d40) {
            ctx->pc = 0x153D7Cu;
            goto label_153d7c;
        }
    }
    ctx->pc = 0x153D48u;
label_153d48:
    // 0x153d48: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x153d48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 13)));
    // 0x153d4c: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x153d4cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 14)));
    // 0x153d50: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x153d50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x153d54: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x153d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x153d58: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x153d58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x153d5c: 0xace80048  sw          $t0, 0x48($a3)
    ctx->pc = 0x153d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 8));
    // 0x153d60: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x153d60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x153d64: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x153d64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x153d68: 0x70c2001a  div1        $zero, $a2, $v0
    ctx->pc = 0x153d68u;
    { int32_t divisor = GPR_S32(ctx, 2); int32_t dividend = GPR_S32(ctx, 6); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x153d6c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x153D6Cu;
    {
        const bool branch_taken_0x153d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153d6c) {
            ctx->pc = 0x153D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153D6Cu;
            // 0x153d70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x153D74u;
            goto label_153d74;
        }
    }
    ctx->pc = 0x153D74u;
label_153d74:
    // 0x153d74: 0xace00074  sw          $zero, 0x74($a3)
    ctx->pc = 0x153d74u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 0));
    // 0x153d78: 0x70001812  mflo1       $v1
    ctx->pc = 0x153d78u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
label_153d7c:
    // 0x153d7c: 0xace3004c  sw          $v1, 0x4C($a3)
    ctx->pc = 0x153d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 76), GPR_U32(ctx, 3));
    // 0x153d80: 0xace000f4  sw          $zero, 0xF4($a3)
    ctx->pc = 0x153d80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 244), GPR_U32(ctx, 0));
    // 0x153d84: 0xace00090  sw          $zero, 0x90($a3)
    ctx->pc = 0x153d84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 144), GPR_U32(ctx, 0));
    // 0x153d88: 0xace00094  sw          $zero, 0x94($a3)
    ctx->pc = 0x153d88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 148), GPR_U32(ctx, 0));
    // 0x153d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x153D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D8Cu;
        // 0x153d90: 0xace000f8  sw          $zero, 0xF8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153D94u;
    // 0x153d94: 0x0  nop
    ctx->pc = 0x153d94u;
    // NOP
    ctx->pc = 0x153d98u;
}
