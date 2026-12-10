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

// Function: sub_001BDF60
// Address: 0x1bdf60 - 0x1be040
void sub_001BDF60_0x1bdf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDF60_0x1bdf60");
#endif

    switch (ctx->pc) {
        case 0x1bdf78u: goto label_1bdf78;
        case 0x1bdfb0u: goto label_1bdfb0;
        case 0x1bdfc8u: goto label_1bdfc8;
        case 0x1be008u: goto label_1be008;
        default: break;
    }

    ctx->pc = 0x1bdf60u;

    // 0x1bdf60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bdf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bdf64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bdf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bdf68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bdf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdf6c: 0x80703cc  j           func_1C0F30
    ctx->pc = 0x1BDF6Cu;
    ctx->pc = 0x1BDF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF6Cu;
    // 0x1bdf70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0F30u;
    strchr_0x1c0f30(rdram, ctx, runtime); return;
    ctx->pc = 0x1BDF74u;
    // 0x1bdf74: 0x0  nop
    ctx->pc = 0x1bdf74u;
    // NOP
label_1bdf78:
    // 0x1bdf78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bdf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bdf7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bdf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bdf80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1bdf80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bdf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bdf88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bdf88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bdf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bdf90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bdf90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bdf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bdf98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bdf98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf9c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BDF9Cu;
    {
        const bool branch_taken_0x1bdf9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF9Cu;
        // 0x1bdfa0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdf9c) {
            ctx->pc = 0x1BDFE0u;
            goto label_1bdfe0;
        }
    }
    ctx->pc = 0x1BDFA4u;
    // 0x1bdfa4: 0x3c13003b  lui         $s3, 0x3B
    ctx->pc = 0x1bdfa4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)59 << 16));
    // 0x1bdfa8: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1BDFA8u;
    SET_GPR_U32(ctx, 31, 0x1BDFB0u);
    ctx->pc = 0x1BDFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDFA8u;
    // 0x1bdfac: 0x266540b0  addiu       $a1, $s3, 0x40B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1BDFA8u, 0x1BDFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFB0u;
label_1bdfb0:
    // 0x1bdfb0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1bdfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1bdfb4: 0x24a540a0  addiu       $a1, $a1, 0x40A0
    ctx->pc = 0x1bdfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16544));
    // 0x1bdfb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDFB8u;
    {
        const bool branch_taken_0x1bdfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDFB8u;
        // 0x1bdfbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdfb8) {
            ctx->pc = 0x1BDFD0u;
            goto label_1bdfd0;
        }
    }
    ctx->pc = 0x1BDFC0u;
    // 0x1bdfc0: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1BDFC0u;
    SET_GPR_U32(ctx, 31, 0x1BDFC8u);
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1BDFC0u, 0x1BDFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFC8u;
label_1bdfc8:
    // 0x1bdfc8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BDFC8u;
    {
        const bool branch_taken_0x1bdfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDFC8u;
        // 0x1bdfcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdfc8) {
            ctx->pc = 0x1BDFE8u;
            goto label_1bdfe8;
        }
    }
    ctx->pc = 0x1BDFD0u;
label_1bdfd0:
    // 0x1bdfd0: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x1bdfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x1bdfd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BDFD4u;
    {
        const bool branch_taken_0x1bdfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDFD4u;
        // 0x1bdfd8: 0xae320030  sw          $s2, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdfd4) {
            ctx->pc = 0x1BDFE4u;
            goto label_1bdfe4;
        }
    }
    ctx->pc = 0x1BDFDCu;
    // 0x1bdfdc: 0x0  nop
    ctx->pc = 0x1bdfdcu;
    // NOP
label_1bdfe0:
    // 0x1bdfe0: 0x3c13003b  lui         $s3, 0x3B
    ctx->pc = 0x1bdfe0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)59 << 16));
label_1bdfe4:
    // 0x1bdfe4: 0x266240b0  addiu       $v0, $s3, 0x40B0
    ctx->pc = 0x1bdfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16560));
label_1bdfe8:
    // 0x1bdfe8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bdfe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdfec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bdfecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bdff0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bdff0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bdff4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bdff4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bdff8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bdff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bdffc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDFFCu;
        // 0x1be000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE004u;
    // 0x1be004: 0x0  nop
    ctx->pc = 0x1be004u;
    // NOP
label_1be008:
    // 0x1be008: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1be008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1be00c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE00Cu;
        // 0x1be010: 0x24424070  addiu       $v0, $v0, 0x4070 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE014u;
    // 0x1be014: 0x0  nop
    ctx->pc = 0x1be014u;
    // NOP
    // 0x1be018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be01c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1be01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1be020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be024: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1be024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be028: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1be028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be02c: 0x8c44b1a8  lw          $a0, -0x4E58($v0)
    ctx->pc = 0x1be02cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1be030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be034: 0x806f7de  j           func_1BDF78
    ctx->pc = 0x1BE034u;
    ctx->pc = 0x1BE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE034u;
    // 0x1be038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDF78u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1bdf78;
    ctx->pc = 0x1BE03Cu;
    // 0x1be03c: 0x0  nop
    ctx->pc = 0x1be03cu;
    // NOP
    ctx->pc = 0x1be040u;
}
