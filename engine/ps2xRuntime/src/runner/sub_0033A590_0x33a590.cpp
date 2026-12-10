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

// Function: sub_0033A590
// Address: 0x33a590 - 0x33a600
void sub_0033A590_0x33a590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A590_0x33a590");
#endif

    switch (ctx->pc) {
        case 0x33a5a4u: goto label_33a5a4;
        case 0x33a5acu: goto label_33a5ac;
        case 0x33a5b4u: goto label_33a5b4;
        case 0x33a5bcu: goto label_33a5bc;
        case 0x33a5e4u: goto label_33a5e4;
        case 0x33a5ecu: goto label_33a5ec;
        default: break;
    }

    ctx->pc = 0x33a590u;

    // 0x33a590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33a590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33a594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33a594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33a598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33a598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33a59c: 0xc2bc294  jal         func_AF0A50
    ctx->pc = 0x33A59Cu;
    SET_GPR_U32(ctx, 31, 0x33A5A4u);
    ctx->pc = 0x33A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A59Cu;
    // 0x33a5a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF0A50u, 0x33A59Cu, 0x33A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A5A4u;
label_33a5a4:
    // 0x33a5a4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A5A4u;
    {
        const bool branch_taken_0x33a5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a5a4) {
            ctx->pc = 0x33A5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A5A4u;
            // 0x33a5a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A5B4u;
            goto label_33a5b4;
        }
    }
    ctx->pc = 0x33A5ACu;
label_33a5ac:
    // 0x33a5ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x33A5ACu;
    {
        const bool branch_taken_0x33a5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5ACu;
        // 0x33a5b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5ac) {
            ctx->pc = 0x33A5ECu;
            goto label_33a5ec;
        }
    }
    ctx->pc = 0x33A5B4u;
label_33a5b4:
    // 0x33a5b4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x33A5B4u;
    SET_GPR_U32(ctx, 31, 0x33A5BCu);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x33A5B4u, 0x33A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A5BCu;
label_33a5bc:
    // 0x33a5bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x33a5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33a5c0: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x33a5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x33a5c4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x33A5C4u;
    {
        const bool branch_taken_0x33a5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a5c4) {
            ctx->pc = 0x33A5ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a5ac;
        }
    }
    ctx->pc = 0x33A5CCu;
    // 0x33a5cc: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33a5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33a5d0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33a5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33a5d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a5d8: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x33a5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x33a5dc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33A5DCu;
    SET_GPR_U32(ctx, 31, 0x33A5E4u);
    ctx->pc = 0x33A5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A5DCu;
    // 0x33a5e0: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33A5DCu, 0x33A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A5E4u;
label_33a5e4:
    // 0x33a5e4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x33A5E4u;
    {
        const bool branch_taken_0x33a5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a5e4) {
            ctx->pc = 0x33A5ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a5ac;
        }
    }
    ctx->pc = 0x33A5ECu;
label_33a5ec:
    // 0x33a5ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33a5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a5f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33a5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x33A5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5F4u;
        // 0x33a5f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A5FCu;
    // 0x33a5fc: 0x0  nop
    ctx->pc = 0x33a5fcu;
    // NOP
    ctx->pc = 0x33a600u;
}
