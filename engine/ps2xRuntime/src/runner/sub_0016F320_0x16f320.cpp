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

// Function: sub_0016F320
// Address: 0x16f320 - 0x16f3a8
void sub_0016F320_0x16f320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F320_0x16f320");
#endif

    switch (ctx->pc) {
        case 0x16f348u: goto label_16f348;
        default: break;
    }

    ctx->pc = 0x16f320u;

    // 0x16f320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16f324: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x16f324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16f328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16f32c: 0x14e00006  bnez        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x16F32Cu;
    {
        const bool branch_taken_0x16f32c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F32Cu;
        // 0x16f330: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f32c) {
            ctx->pc = 0x16F348u;
            goto label_16f348;
        }
    }
    ctx->pc = 0x16F334u;
    // 0x16f334: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f33c: 0x2484dbc0  addiu       $a0, $a0, -0x2440
    ctx->pc = 0x16f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958016));
    // 0x16f340: 0x805bac8  j           func_16EB20
    ctx->pc = 0x16F340u;
    ctx->pc = 0x16F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F340u;
    // 0x16f344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB20u;
    sub_0016EB20_0x16eb20(rdram, ctx, runtime); return;
    ctx->pc = 0x16F348u;
label_16f348:
    // 0x16f348: 0x1c800007  bgtz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16F348u;
    {
        const bool branch_taken_0x16f348 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x16F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F348u;
        // 0x16f34c: 0x240302ee  addiu       $v1, $zero, 0x2EE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f348) {
            ctx->pc = 0x16F368u;
            goto label_16f368;
        }
    }
    ctx->pc = 0x16F350u;
    // 0x16f350: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f358: 0x2484dbe8  addiu       $a0, $a0, -0x2418
    ctx->pc = 0x16f358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958056));
    // 0x16f35c: 0x805bac8  j           func_16EB20
    ctx->pc = 0x16F35Cu;
    ctx->pc = 0x16F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F35Cu;
    // 0x16f360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB20u;
    sub_0016EB20_0x16eb20(rdram, ctx, runtime); return;
    ctx->pc = 0x16F364u;
    // 0x16f364: 0x0  nop
    ctx->pc = 0x16f364u;
    // NOP
label_16f368:
    // 0x16f368: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16f368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16f36c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x16f36cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16f370: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16F370u;
    {
        const bool branch_taken_0x16f370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f370) {
            ctx->pc = 0x16F374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F370u;
            // 0x16f374: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F378u;
            goto label_16f378;
        }
    }
    ctx->pc = 0x16F378u;
label_16f378:
    // 0x16f378: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x16f378u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 4));
    // 0x16f37c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x16f37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x16f380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f384: 0x1012  mflo        $v0
    ctx->pc = 0x16f384u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x16f388: 0x28430061  slti        $v1, $v0, 0x61
    ctx->pc = 0x16f388u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x16f38c: 0x2202a  slt         $a0, $zero, $v0
    ctx->pc = 0x16f38cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16f390: 0xa4100a  movz        $v0, $a1, $a0
    ctx->pc = 0x16f390u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x16f394: 0x38630000  xori        $v1, $v1, 0x0
    ctx->pc = 0x16f394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)0);
    // 0x16f398: 0xc3100a  movz        $v0, $a2, $v1
    ctx->pc = 0x16f398u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x16f39c: 0xace20018  sw          $v0, 0x18($a3)
    ctx->pc = 0x16f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
    // 0x16f3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x16F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3A0u;
        // 0x16f3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F3A8u;
}
