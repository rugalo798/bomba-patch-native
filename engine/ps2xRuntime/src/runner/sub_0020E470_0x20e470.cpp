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

// Function: sub_0020E470
// Address: 0x20e470 - 0x20e4f0
void sub_0020E470_0x20e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E470_0x20e470");
#endif

    switch (ctx->pc) {
        case 0x20e4a8u: goto label_20e4a8;
        case 0x20e4b0u: goto label_20e4b0;
        case 0x20e4e0u: goto label_20e4e0;
        case 0x20e4e8u: goto label_20e4e8;
        default: break;
    }

    ctx->pc = 0x20e470u;

    // 0x20e470: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20e470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20e474: 0x8085280  j           func_214A00
    ctx->pc = 0x20E474u;
    ctx->pc = 0x20E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E474u;
    // 0x20e478: 0x24a5bd30  addiu       $a1, $a1, -0x42D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A00u, 0x20E474u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20E47Cu;
    // 0x20e47c: 0x0  nop
    ctx->pc = 0x20e47cu;
    // NOP
    // 0x20e480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20e480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20e484: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x20e484u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20e488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20e48c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e490: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x20e490u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C50u));
    // 0x20e494: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20e494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20e498: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x20e498u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e49c: 0x24847c50  addiu       $a0, $a0, 0x7C50
    ctx->pc = 0x20e49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
    // 0x20e4a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E4A0u;
    {
        const bool branch_taken_0x20e4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4A0u;
        // 0x20e4a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4a0) {
            ctx->pc = 0x20E4B0u;
            goto label_20e4b0;
        }
    }
    ctx->pc = 0x20E4A8u;
label_20e4a8:
    // 0x20e4a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20E4A8u;
    {
        const bool branch_taken_0x20e4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4A8u;
        // 0x20e4ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4a8) {
            ctx->pc = 0x20E4E8u;
            goto label_20e4e8;
        }
    }
    ctx->pc = 0x20E4B0u;
label_20e4b0:
    // 0x20e4b0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20E4B0u;
    {
        const bool branch_taken_0x20e4b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e4b0) {
            ctx->pc = 0x20E4C4u;
            goto label_20e4c4;
        }
    }
    ctx->pc = 0x20E4B8u;
    // 0x20e4b8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x20e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x20e4bc: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x20e4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x20e4c0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_20e4c4:
    // 0x20e4c4: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x20e4c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x20e4c8: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x20e4c8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x20e4cc: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20e4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20e4d0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x20e4d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x20e4d4: 0x24a5e470  addiu       $a1, $a1, -0x1B90
    ctx->pc = 0x20e4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960240));
    // 0x20e4d8: 0xc085264  jal         func_214990
    ctx->pc = 0x20E4D8u;
    SET_GPR_U32(ctx, 31, 0x20E4E0u);
    ctx->pc = 0x20E4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E4D8u;
    // 0x20e4dc: 0x254abd30  addiu       $t2, $t2, -0x42D0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294950192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x20E4D8u, 0x20E4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E4E0u;
label_20e4e0:
    // 0x20e4e0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x20E4E0u;
    {
        const bool branch_taken_0x20e4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4E0u;
        // 0x20e4e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4e0) {
            ctx->pc = 0x20E4A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e4a8;
        }
    }
    ctx->pc = 0x20E4E8u;
label_20e4e8:
    // 0x20e4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20E4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4E8u;
        // 0x20e4ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E4F0u;
}
