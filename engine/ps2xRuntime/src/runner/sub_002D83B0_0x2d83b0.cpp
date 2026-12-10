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

// Function: sub_002D83B0
// Address: 0x2d83b0 - 0x2d84a0
void sub_002D83B0_0x2d83b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D83B0_0x2d83b0");
#endif

    switch (ctx->pc) {
        case 0x2d83e0u: goto label_2d83e0;
        case 0x2d83f0u: goto label_2d83f0;
        case 0x2d8440u: goto label_2d8440;
        case 0x2d8460u: goto label_2d8460;
        case 0x2d8480u: goto label_2d8480;
        default: break;
    }

    ctx->pc = 0x2d83b0u;

    // 0x2d83b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d83b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d83b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d83b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d83b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d83b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d83bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d83bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d83c0: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d83c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d83c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D83C4u;
    {
        const bool branch_taken_0x2d83c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83C4u;
        // 0x2d83c8: 0x24030099  addiu       $v1, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d83c4) {
            ctx->pc = 0x2D83F0u;
            goto label_2d83f0;
        }
    }
    ctx->pc = 0x2D83CCu;
    // 0x2d83cc: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d83ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d83d0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D83D0u;
    {
        const bool branch_taken_0x2d83d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d83d0) {
            ctx->pc = 0x2D83F0u;
            goto label_2d83f0;
        }
    }
    ctx->pc = 0x2D83D8u;
    // 0x2d83d8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D83D8u;
    SET_GPR_U32(ctx, 31, 0x2D83E0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D83D8u, 0x2D83E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D83E0u;
label_2d83e0:
    // 0x2d83e0: 0x2603fedc  addiu       $v1, $s0, -0x124
    ctx->pc = 0x2d83e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967004));
    // 0x2d83e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d83e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d83e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D83E8u;
    {
        const bool branch_taken_0x2d83e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83E8u;
        // 0x2d83ec: 0x90430006  lbu         $v1, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d83e8) {
            ctx->pc = 0x2D840Cu;
            goto label_2d840c;
        }
    }
    ctx->pc = 0x2D83F0u;
label_2d83f0:
    // 0x2d83f0: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d83f4: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D83F4u;
    {
        const bool branch_taken_0x2d83f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d83f4) {
            ctx->pc = 0x2D83F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D83F4u;
            // 0x2d83f8: 0x24030097  addiu       $v1, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D840Cu;
            goto label_2d840c;
        }
    }
    ctx->pc = 0x2D83FCu;
    // 0x2d83fc: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d83fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8400: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8400u;
    {
        const bool branch_taken_0x2d8400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8400) {
            ctx->pc = 0x2D840Cu;
            goto label_2d840c;
        }
    }
    ctx->pc = 0x2D8408u;
    // 0x2d8408: 0x24030098  addiu       $v1, $zero, 0x98
    ctx->pc = 0x2d8408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d840c:
    // 0x2d840c: 0x38620099  xori        $v0, $v1, 0x99
    ctx->pc = 0x2d840cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)153);
    // 0x2d8410: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d8410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d8414: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d8414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8418: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d841c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D841Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D841Cu;
        // 0x2d8420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D841Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8424u;
    // 0x2d8424: 0x0  nop
    ctx->pc = 0x2d8424u;
    // NOP
    // 0x2d8428: 0x0  nop
    ctx->pc = 0x2d8428u;
    // NOP
    // 0x2d842c: 0x0  nop
    ctx->pc = 0x2d842cu;
    // NOP
    // 0x2d8430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d8430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d8434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d8438: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D8438u;
    SET_GPR_U32(ctx, 31, 0x2D8440u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D8438u, 0x2D8440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8440u;
label_2d8440:
    // 0x2d8440: 0x28430124  slti        $v1, $v0, 0x124
    ctx->pc = 0x2d8440u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8444: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8444u;
    {
        const bool branch_taken_0x2d8444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8444) {
            ctx->pc = 0x2D8460u;
            goto label_2d8460;
        }
    }
    ctx->pc = 0x2D844Cu;
    // 0x2d844c: 0x28410156  slti        $at, $v0, 0x156
    ctx->pc = 0x2d844cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8450: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8450u;
    {
        const bool branch_taken_0x2d8450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8450) {
            ctx->pc = 0x2D8460u;
            goto label_2d8460;
        }
    }
    ctx->pc = 0x2D8458u;
    // 0x2d8458: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D8458u;
    {
        const bool branch_taken_0x2d8458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8458u;
        // 0x2d845c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8458) {
            ctx->pc = 0x2D8494u;
            goto label_2d8494;
        }
    }
    ctx->pc = 0x2D8460u;
label_2d8460:
    // 0x2d8460: 0x28430156  slti        $v1, $v0, 0x156
    ctx->pc = 0x2d8460u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8464: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8464u;
    {
        const bool branch_taken_0x2d8464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8464) {
            ctx->pc = 0x2D8480u;
            goto label_2d8480;
        }
    }
    ctx->pc = 0x2D846Cu;
    // 0x2d846c: 0x284101ba  slti        $at, $v0, 0x1BA
    ctx->pc = 0x2d846cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8470: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8470u;
    {
        const bool branch_taken_0x2d8470 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8470) {
            ctx->pc = 0x2D8480u;
            goto label_2d8480;
        }
    }
    ctx->pc = 0x2D8478u;
    // 0x2d8478: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8478u;
    {
        const bool branch_taken_0x2d8478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8478u;
        // 0x2d847c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8478) {
            ctx->pc = 0x2D8494u;
            goto label_2d8494;
        }
    }
    ctx->pc = 0x2D8480u;
label_2d8480:
    // 0x2d8480: 0x2442fe46  addiu       $v0, $v0, -0x1BA
    ctx->pc = 0x2d8480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966854));
    // 0x2d8484: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2d8484u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d8488: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8488u;
    {
        const bool branch_taken_0x2d8488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8488) {
            ctx->pc = 0x2D848Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8488u;
            // 0x2d848c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8494u;
            goto label_2d8494;
        }
    }
    ctx->pc = 0x2D8490u;
    // 0x2d8490: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d8490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d8494:
    // 0x2d8494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8498: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8498u;
        // 0x2d849c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D84A0u;
}
