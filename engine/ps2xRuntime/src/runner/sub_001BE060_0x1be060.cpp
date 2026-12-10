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

// Function: sub_001BE060
// Address: 0x1be060 - 0x1be0c0
void sub_001BE060_0x1be060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE060_0x1be060");
#endif

    switch (ctx->pc) {
        case 0x1be090u: goto label_1be090;
        default: break;
    }

    ctx->pc = 0x1be060u;

    // 0x1be060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1be064: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x1be064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1be068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1be06c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be070: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1be070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1be074: 0x245198e0  addiu       $s1, $v0, -0x6720
    ctx->pc = 0x1be074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940896));
    // 0x1be078: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1be078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be07c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1be07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be080: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1be080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be084: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1be088: 0xc041696  jal         func_105A58
    ctx->pc = 0x1BE088u;
    SET_GPR_U32(ctx, 31, 0x1BE090u);
    ctx->pc = 0x1BE08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE088u;
    // 0x1be08c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105A58u, 0x1BE088u, 0x1BE090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE090u;
label_1be090:
    // 0x1be090: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be094: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1be094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1be098: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE098u;
    {
        const bool branch_taken_0x1be098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be098) {
            ctx->pc = 0x1BE09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE098u;
            // 0x1be09c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE0B0u;
            goto label_1be0b0;
        }
    }
    ctx->pc = 0x1BE0A0u;
    // 0x1be0a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1be0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1be0a4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BE0A4u;
    {
        const bool branch_taken_0x1be0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be0a4) {
            ctx->pc = 0x1BE0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE0A4u;
            // 0x1be0a8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE0ACu;
            goto label_1be0ac;
        }
    }
    ctx->pc = 0x1BE0ACu;
label_1be0ac:
    // 0x1be0ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1be0acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be0b0:
    // 0x1be0b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1be0b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1be0b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0B8u;
        // 0x1be0bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE0C0u;
}
