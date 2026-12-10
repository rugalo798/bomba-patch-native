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

// Function: sub_0034E590
// Address: 0x34e590 - 0x34e630
void sub_0034E590_0x34e590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E590_0x34e590");
#endif

    switch (ctx->pc) {
        case 0x34e5a4u: goto label_34e5a4;
        case 0x34e5b4u: goto label_34e5b4;
        case 0x34e5c4u: goto label_34e5c4;
        case 0x34e5ccu: goto label_34e5cc;
        case 0x34e5d4u: goto label_34e5d4;
        case 0x34e5dcu: goto label_34e5dc;
        case 0x34e5e4u: goto label_34e5e4;
        case 0x34e5ecu: goto label_34e5ec;
        case 0x34e5f4u: goto label_34e5f4;
        case 0x34e5fcu: goto label_34e5fc;
        case 0x34e614u: goto label_34e614;
        case 0x34e61cu: goto label_34e61c;
        default: break;
    }

    ctx->pc = 0x34e590u;

    // 0x34e590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x34e594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34e594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x34e598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34e598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34e59c: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x34E59Cu;
    SET_GPR_U32(ctx, 31, 0x34E5A4u);
    ctx->pc = 0x34E5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E59Cu;
    // 0x34e5a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x34E59Cu, 0x34E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5A4u;
label_34e5a4:
    // 0x34e5a4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x34E5A4u;
    {
        const bool branch_taken_0x34e5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e5a4) {
            ctx->pc = 0x34E5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E5A4u;
            // 0x34e5a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E5C4u;
            goto label_34e5c4;
        }
    }
    ctx->pc = 0x34E5ACu;
    // 0x34e5ac: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x34E5ACu;
    SET_GPR_U32(ctx, 31, 0x34E5B4u);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x34E5ACu, 0x34E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5B4u;
label_34e5b4:
    // 0x34e5b4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x34E5B4u;
    {
        const bool branch_taken_0x34e5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e5b4) {
            ctx->pc = 0x34E5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E5B4u;
            // 0x34e5b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E5E4u;
            goto label_34e5e4;
        }
    }
    ctx->pc = 0x34E5BCu;
    // 0x34e5bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x34E5BCu;
    {
        const bool branch_taken_0x34e5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5BCu;
        // 0x34e5c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e5bc) {
            ctx->pc = 0x34E61Cu;
            goto label_34e61c;
        }
    }
    ctx->pc = 0x34E5C4u;
label_34e5c4:
    // 0x34e5c4: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x34E5C4u;
    SET_GPR_U32(ctx, 31, 0x34E5CCu);
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x34E5C4u, 0x34E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5CCu;
label_34e5cc:
    // 0x34e5cc: 0xc0c7144  jal         func_31C510
    ctx->pc = 0x34E5CCu;
    SET_GPR_U32(ctx, 31, 0x34E5D4u);
    ctx->pc = 0x34E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5CCu;
    // 0x34e5d0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C510u, 0x34E5CCu, 0x34E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5D4u;
label_34e5d4:
    // 0x34e5d4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x34E5D4u;
    SET_GPR_U32(ctx, 31, 0x34E5DCu);
    ctx->pc = 0x34E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5D4u;
    // 0x34e5d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x34E5D4u, 0x34E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5DCu;
label_34e5dc:
    // 0x34e5dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x34E5DCu;
    {
        const bool branch_taken_0x34e5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5DCu;
        // 0x34e5e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e5dc) {
            ctx->pc = 0x34E61Cu;
            goto label_34e61c;
        }
    }
    ctx->pc = 0x34E5E4u;
label_34e5e4:
    // 0x34e5e4: 0xc0c7100  jal         func_31C400
    ctx->pc = 0x34E5E4u;
    SET_GPR_U32(ctx, 31, 0x34E5ECu);
    ctx->pc = 0x31C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C400u, 0x34E5E4u, 0x34E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5ECu;
label_34e5ec:
    // 0x34e5ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E5ECu;
    {
        const bool branch_taken_0x34e5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e5ec) {
            ctx->pc = 0x34E5FCu;
            goto label_34e5fc;
        }
    }
    ctx->pc = 0x34E5F4u;
label_34e5f4:
    // 0x34e5f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x34E5F4u;
    {
        const bool branch_taken_0x34e5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5F4u;
        // 0x34e5f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e5f4) {
            ctx->pc = 0x34E61Cu;
            goto label_34e61c;
        }
    }
    ctx->pc = 0x34E5FCu;
label_34e5fc:
    // 0x34e5fc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34e5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34e600: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x34e600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x34e604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e608: 0x24a5e3f0  addiu       $a1, $a1, -0x1C10
    ctx->pc = 0x34e608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960112));
    // 0x34e60c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x34E60Cu;
    SET_GPR_U32(ctx, 31, 0x34E614u);
    ctx->pc = 0x34E610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E60Cu;
    // 0x34e610: 0x24c67990  addiu       $a2, $a2, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x34E60Cu, 0x34E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E614u;
label_34e614:
    // 0x34e614: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x34E614u;
    {
        const bool branch_taken_0x34e614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e614) {
            ctx->pc = 0x34E5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e5f4;
        }
    }
    ctx->pc = 0x34E61Cu;
label_34e61c:
    // 0x34e61c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34e61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34e620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34e620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e624: 0x3e00008  jr          $ra
    ctx->pc = 0x34E624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E624u;
        // 0x34e628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E62Cu;
    // 0x34e62c: 0x0  nop
    ctx->pc = 0x34e62cu;
    // NOP
    ctx->pc = 0x34e630u;
}
