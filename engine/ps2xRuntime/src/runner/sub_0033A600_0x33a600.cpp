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

// Function: sub_0033A600
// Address: 0x33a600 - 0x33a6b0
void sub_0033A600_0x33a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A600_0x33a600");
#endif

    switch (ctx->pc) {
        case 0x33a618u: goto label_33a618;
        case 0x33a630u: goto label_33a630;
        case 0x33a638u: goto label_33a638;
        case 0x33a644u: goto label_33a644;
        case 0x33a64cu: goto label_33a64c;
        case 0x33a654u: goto label_33a654;
        case 0x33a674u: goto label_33a674;
        case 0x33a680u: goto label_33a680;
        case 0x33a698u: goto label_33a698;
        default: break;
    }

    ctx->pc = 0x33a600u;

    // 0x33a600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33a600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33a604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33a608: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33a60c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a610: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x33A610u;
    SET_GPR_U32(ctx, 31, 0x33A618u);
    ctx->pc = 0x33A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A610u;
    // 0x33a614: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x33A610u, 0x33A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A618u;
label_33a618:
    // 0x33a618: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x33a618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33a61c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x33a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33a620: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A620u;
    {
        const bool branch_taken_0x33a620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a620) {
            ctx->pc = 0x33A630u;
            goto label_33a630;
        }
    }
    ctx->pc = 0x33A628u;
    // 0x33a628: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x33A628u;
    {
        const bool branch_taken_0x33a628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A628u;
        // 0x33a62c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a628) {
            ctx->pc = 0x33A69Cu;
            goto label_33a69c;
        }
    }
    ctx->pc = 0x33A630u;
label_33a630:
    // 0x33a630: 0xc06e6f8  jal         func_1B9BE0
    ctx->pc = 0x33A630u;
    SET_GPR_U32(ctx, 31, 0x33A638u);
    ctx->pc = 0x1B9BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BE0u, 0x33A630u, 0x33A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A638u;
label_33a638:
    // 0x33a638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33a638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a63c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A63Cu;
    {
        const bool branch_taken_0x33a63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x33a63c) {
            ctx->pc = 0x33A64Cu;
            goto label_33a64c;
        }
    }
    ctx->pc = 0x33A644u;
label_33a644:
    // 0x33a644: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x33A644u;
    {
        const bool branch_taken_0x33a644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A644u;
        // 0x33a648: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a644) {
            ctx->pc = 0x33A69Cu;
            goto label_33a69c;
        }
    }
    ctx->pc = 0x33A64Cu;
label_33a64c:
    // 0x33a64c: 0xc07bc0c  jal         func_1EF030
    ctx->pc = 0x33A64Cu;
    SET_GPR_U32(ctx, 31, 0x33A654u);
    ctx->pc = 0x1EF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF030u, 0x33A64Cu, 0x33A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A654u;
label_33a654:
    // 0x33a654: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x33A654u;
    {
        const bool branch_taken_0x33a654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a654) {
            ctx->pc = 0x33A644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a644;
        }
    }
    ctx->pc = 0x33A65Cu;
    // 0x33a65c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33a660: 0x90421911  lbu         $v0, 0x1911($v0)
    ctx->pc = 0x33a660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571911u));
    // 0x33a664: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A664u;
    {
        const bool branch_taken_0x33a664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a664) {
            ctx->pc = 0x33A668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A664u;
            // 0x33a668: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A674u;
            goto label_33a674;
        }
    }
    ctx->pc = 0x33A66Cu;
    // 0x33a66c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x33A66Cu;
    {
        const bool branch_taken_0x33a66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A66Cu;
        // 0x33a670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a66c) {
            ctx->pc = 0x33A69Cu;
            goto label_33a69c;
        }
    }
    ctx->pc = 0x33A674u;
label_33a674:
    // 0x33a674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a678: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33A678u;
    SET_GPR_U32(ctx, 31, 0x33A680u);
    ctx->pc = 0x33A67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A678u;
    // 0x33a67c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33A678u, 0x33A680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A680u;
label_33a680:
    // 0x33a680: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33a680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33a684: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33a684u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33a688: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a68c: 0x24a5a590  addiu       $a1, $a1, -0x5A70
    ctx->pc = 0x33a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944144));
    // 0x33a690: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33A690u;
    SET_GPR_U32(ctx, 31, 0x33A698u);
    ctx->pc = 0x33A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A690u;
    // 0x33a694: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33A690u, 0x33A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A698u;
label_33a698:
    // 0x33a698: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x33a698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a69c:
    // 0x33a69c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33a69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a6a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33a6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x33A6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6A4u;
        // 0x33a6a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A6ACu;
    // 0x33a6ac: 0x0  nop
    ctx->pc = 0x33a6acu;
    // NOP
    ctx->pc = 0x33a6b0u;
}
