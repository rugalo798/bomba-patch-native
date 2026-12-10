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

// Function: sub_001B6150
// Address: 0x1b6150 - 0x1b61f0
void sub_001B6150_0x1b6150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6150_0x1b6150");
#endif

    switch (ctx->pc) {
        case 0x1b61b4u: goto label_1b61b4;
        case 0x1b61d0u: goto label_1b61d0;
        default: break;
    }

    ctx->pc = 0x1b6150u;

    // 0x1b6150: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6154: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b6154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b6158: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b615c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b615cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6164: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B6164u;
    {
        const bool branch_taken_0x1b6164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6164u;
        // 0x1b6168: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6164) {
            ctx->pc = 0x1B61D0u;
            goto label_1b61d0;
        }
    }
    ctx->pc = 0x1B616Cu;
    // 0x1b616c: 0x18a00018  blez        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B616Cu;
    {
        const bool branch_taken_0x1b616c = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1b616c) {
            ctx->pc = 0x1B61D0u;
            goto label_1b61d0;
        }
    }
    ctx->pc = 0x1B6174u;
    // 0x1b6174: 0x2ca10281  sltiu       $at, $a1, 0x281
    ctx->pc = 0x1b6174u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6178: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B6178u;
    {
        const bool branch_taken_0x1b6178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6178) {
            ctx->pc = 0x1B61D0u;
            goto label_1b61d0;
        }
    }
    ctx->pc = 0x1B6180u;
    // 0x1b6180: 0x18a00010  blez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B6180u;
    {
        const bool branch_taken_0x1b6180 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1B6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6180u;
        // 0x1b6184: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6180) {
            ctx->pc = 0x1B61C4u;
            goto label_1b61c4;
        }
    }
    ctx->pc = 0x1B6188u;
    // 0x1b6188: 0x2ca10281  sltiu       $at, $a1, 0x281
    ctx->pc = 0x1b6188u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b618c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B618Cu;
    {
        const bool branch_taken_0x1b618c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b618c) {
            ctx->pc = 0x1B61C4u;
            goto label_1b61c4;
        }
    }
    ctx->pc = 0x1B6194u;
    // 0x1b6194: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1b6194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b6198: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b619c: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b61a0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b61a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b61a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b61a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b61a8: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1b61a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b61ac: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B61ACu;
    SET_GPR_U32(ctx, 31, 0x1B61B4u);
    ctx->pc = 0x1B61B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61ACu;
    // 0x1b61b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B61ACu, 0x1B61B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61B4u;
label_1b61b4:
    // 0x1b61b4: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b61b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b61b8: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B61B8u;
    {
        const bool branch_taken_0x1b61b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b61b8) {
            ctx->pc = 0x1B61C4u;
            goto label_1b61c4;
        }
    }
    ctx->pc = 0x1B61C0u;
    // 0x1b61c0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b61c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b61c4:
    // 0x1b61c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b61c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b61c8: 0xc06db8c  jal         func_1B6E30
    ctx->pc = 0x1B61C8u;
    SET_GPR_U32(ctx, 31, 0x1B61D0u);
    ctx->pc = 0x1B61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61C8u;
    // 0x1b61cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E30u, 0x1B61C8u, 0x1B61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61D0u;
label_1b61d0:
    // 0x1b61d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b61d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b61d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b61d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b61d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b61d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b61dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b61dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b61e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B61E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61E0u;
        // 0x1b61e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B61E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B61E8u;
    // 0x1b61e8: 0x0  nop
    ctx->pc = 0x1b61e8u;
    // NOP
    // 0x1b61ec: 0x0  nop
    ctx->pc = 0x1b61ecu;
    // NOP
    ctx->pc = 0x1b61f0u;
}
