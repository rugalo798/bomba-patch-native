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

// Function: sub_002EB3E0
// Address: 0x2eb3e0 - 0x2eb4e0
void sub_002EB3E0_0x2eb3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EB3E0_0x2eb3e0");
#endif

    switch (ctx->pc) {
        case 0x2eb430u: goto label_2eb430;
        case 0x2eb46cu: goto label_2eb46c;
        case 0x2eb484u: goto label_2eb484;
        case 0x2eb494u: goto label_2eb494;
        case 0x2eb49cu: goto label_2eb49c;
        case 0x2eb4a4u: goto label_2eb4a4;
        case 0x2eb4b4u: goto label_2eb4b4;
        case 0x2eb4bcu: goto label_2eb4bc;
        default: break;
    }

    ctx->pc = 0x2eb3e0u;

    // 0x2eb3e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eb3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2eb3e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eb3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2eb3e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eb3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2eb3ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eb3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eb3f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eb3f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb3f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eb3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eb3f8: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eb3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eb3fc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2eb400: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB400u;
    {
        const bool branch_taken_0x2eb400 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2EB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB400u;
        // 0x2eb404: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb400) {
            ctx->pc = 0x2EB410u;
            goto label_2eb410;
        }
    }
    ctx->pc = 0x2EB408u;
    // 0x2eb408: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2eb40c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb40cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2eb410:
    // 0x2eb410: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb414: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2eb414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2eb418: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2EB418u;
    {
        const bool branch_taken_0x2eb418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb418) {
            ctx->pc = 0x2EB49Cu;
            goto label_2eb49c;
        }
    }
    ctx->pc = 0x2EB420u;
    // 0x2eb420: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2eb420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb424: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2EB424u;
    {
        const bool branch_taken_0x2eb424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb424) {
            ctx->pc = 0x2EB49Cu;
            goto label_2eb49c;
        }
    }
    ctx->pc = 0x2EB42Cu;
    // 0x2eb42c: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2eb42cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2eb430:
    // 0x2eb430: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2eb434: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EB434u;
    {
        const bool branch_taken_0x2eb434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb434) {
            ctx->pc = 0x2EB440u;
            goto label_2eb440;
        }
    }
    ctx->pc = 0x2EB43Cu;
    // 0x2eb43c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2eb43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eb440:
    // 0x2eb440: 0x5220001e  beql        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2EB440u;
    {
        const bool branch_taken_0x2eb440 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb440) {
            ctx->pc = 0x2EB444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB440u;
            // 0x2eb444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB4BCu;
            goto label_2eb4bc;
        }
    }
    ctx->pc = 0x2EB448u;
    // 0x2eb448: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb44c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2eb44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2eb450: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EB450u;
    {
        const bool branch_taken_0x2eb450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb450) {
            ctx->pc = 0x2EB46Cu;
            goto label_2eb46c;
        }
    }
    ctx->pc = 0x2EB458u;
    // 0x2eb458: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2eb458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb45c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB45Cu;
    {
        const bool branch_taken_0x2eb45c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb45c) {
            ctx->pc = 0x2EB46Cu;
            goto label_2eb46c;
        }
    }
    ctx->pc = 0x2EB464u;
    // 0x2eb464: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2EB464u;
    {
        const bool branch_taken_0x2eb464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb464) {
            ctx->pc = 0x2EB484u;
            goto label_2eb484;
        }
    }
    ctx->pc = 0x2EB46Cu;
label_2eb46c:
    // 0x2eb46c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eb46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eb470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eb474: 0x24426e40  addiu       $v0, $v0, 0x6E40
    ctx->pc = 0x2eb474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28224));
    // 0x2eb478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eb478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb47c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EB47Cu;
    SET_GPR_U32(ctx, 31, 0x2EB484u);
    ctx->pc = 0x2EB480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB47Cu;
    // 0x2eb480: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EB47Cu, 0x2EB484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB484u;
label_2eb484:
    // 0x2eb484: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eb484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eb488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eb488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb48c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EB48Cu;
    SET_GPR_U32(ctx, 31, 0x2EB494u);
    ctx->pc = 0x2EB490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB48Cu;
    // 0x2eb490: 0x24a5b4e0  addiu       $a1, $a1, -0x4B20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EB48Cu, 0x2EB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB494u;
label_2eb494:
    // 0x2eb494: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2EB494u;
    {
        const bool branch_taken_0x2eb494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB494u;
        // 0x2eb498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb494) {
            ctx->pc = 0x2EB4BCu;
            goto label_2eb4bc;
        }
    }
    ctx->pc = 0x2EB49Cu;
label_2eb49c:
    // 0x2eb49c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2EB49Cu;
    SET_GPR_U32(ctx, 31, 0x2EB4A4u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2EB49Cu, 0x2EB4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB4A4u;
label_2eb4a4:
    // 0x2eb4a4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2EB4A4u;
    {
        const bool branch_taken_0x2eb4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb4a4) {
            ctx->pc = 0x2EB430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb430;
        }
    }
    ctx->pc = 0x2EB4ACu;
    // 0x2eb4ac: 0xc2e9264  jal         func_BA4990
    ctx->pc = 0x2EB4ACu;
    SET_GPR_U32(ctx, 31, 0x2EB4B4u);
    ctx->pc = 0xBA4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4990u, 0x2EB4ACu, 0x2EB4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB4B4u;
label_2eb4b4:
    // 0x2eb4b4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x2EB4B4u;
    {
        const bool branch_taken_0x2eb4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB4B4u;
        // 0x2eb4b8: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb4b4) {
            ctx->pc = 0x2EB430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb430;
        }
    }
    ctx->pc = 0x2EB4BCu;
label_2eb4bc:
    // 0x2eb4bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eb4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2eb4c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eb4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eb4c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eb4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eb4c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eb4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eb4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB4CCu;
        // 0x2eb4d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB4D4u;
    // 0x2eb4d4: 0x0  nop
    ctx->pc = 0x2eb4d4u;
    // NOP
    // 0x2eb4d8: 0x0  nop
    ctx->pc = 0x2eb4d8u;
    // NOP
    // 0x2eb4dc: 0x0  nop
    ctx->pc = 0x2eb4dcu;
    // NOP
    ctx->pc = 0x2eb4e0u;
}
