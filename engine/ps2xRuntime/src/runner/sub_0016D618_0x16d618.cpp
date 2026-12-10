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

// Function: sub_0016D618
// Address: 0x16d618 - 0x16d680
void sub_0016D618_0x16d618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D618_0x16d618");
#endif

    switch (ctx->pc) {
        case 0x16d65cu: goto label_16d65c;
        default: break;
    }

    ctx->pc = 0x16d618u;

    // 0x16d618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d61c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16d620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d624: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16D624u;
    {
        const bool branch_taken_0x16d624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D624u;
        // 0x16d628: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d624) {
            ctx->pc = 0x16D648u;
            goto label_16d648;
        }
    }
    ctx->pc = 0x16D62Cu;
    // 0x16d62c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d62cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d634: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d638: 0x2484d088  addiu       $a0, $a0, -0x2F78
    ctx->pc = 0x16d638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955144));
    // 0x16d63c: 0x805b700  j           func_16DC00
    ctx->pc = 0x16D63Cu;
    ctx->pc = 0x16D640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D63Cu;
    // 0x16d640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16D644u;
    // 0x16d644: 0x0  nop
    ctx->pc = 0x16d644u;
    // NOP
label_16d648:
    // 0x16d648: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x16d648u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x16d64c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D64Cu;
    {
        const bool branch_taken_0x16d64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d64c) {
            ctx->pc = 0x16D650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D64Cu;
            // 0x16d650: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D660u;
            goto label_16d660;
        }
    }
    ctx->pc = 0x16D654u;
    // 0x16d654: 0xc05b5a0  jal         func_16D680
    ctx->pc = 0x16D654u;
    SET_GPR_U32(ctx, 31, 0x16D65Cu);
    ctx->pc = 0x16D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D680u, 0x16D654u, 0x16D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D65Cu;
label_16d65c:
    // 0x16d65c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x16d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_16d660:
    // 0x16d660: 0x58400002  blezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16D660u;
    {
        const bool branch_taken_0x16d660 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16d660) {
            ctx->pc = 0x16D664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D660u;
            // 0x16d664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D66Cu;
            goto label_16d66c;
        }
    }
    ctx->pc = 0x16D668u;
    // 0x16d668: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16d668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16d66c:
    // 0x16d66c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x16d66cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x16d670: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d670u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d674: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d678: 0x3e00008  jr          $ra
    ctx->pc = 0x16D678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D678u;
        // 0x16d67c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D680u;
}
