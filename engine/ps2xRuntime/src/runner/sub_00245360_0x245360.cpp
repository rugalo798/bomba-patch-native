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

// Function: sub_00245360
// Address: 0x245360 - 0x245480
void sub_00245360_0x245360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245360_0x245360");
#endif

    switch (ctx->pc) {
        case 0x2453d0u: goto label_2453d0;
        case 0x2453d8u: goto label_2453d8;
        case 0x245404u: goto label_245404;
        case 0x24540cu: goto label_24540c;
        case 0x245414u: goto label_245414;
        case 0x245440u: goto label_245440;
        case 0x245448u: goto label_245448;
        case 0x24545cu: goto label_24545c;
        default: break;
    }

    ctx->pc = 0x245360u;

    // 0x245360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x245360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x245364: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x245364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x245368: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x245368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24536c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24536cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x245370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x245370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x245374: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x245374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24537c: 0x131f42  srl         $v1, $s3, 29
    ctx->pc = 0x24537cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 29));
    // 0x245380: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x245380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x245384: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x245384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x245388: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x245388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24538c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24538cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245390: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x245390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245394: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x245394u;
    {
        const bool branch_taken_0x245394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x245398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245394u;
        // 0x245398: 0xaf809e34  sw          $zero, -0x61CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245394) {
            ctx->pc = 0x245448u;
            goto label_245448;
        }
    }
    ctx->pc = 0x24539Cu;
    // 0x24539c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2453a0: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2453A0u;
    {
        const bool branch_taken_0x2453a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2453a0) {
            ctx->pc = 0x245448u;
            goto label_245448;
        }
    }
    ctx->pc = 0x2453A8u;
    // 0x2453a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2453a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2453ac: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2453ACu;
    {
        const bool branch_taken_0x2453ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2453ac) {
            ctx->pc = 0x245448u;
            goto label_245448;
        }
    }
    ctx->pc = 0x2453B4u;
    // 0x2453b4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2453B4u;
    {
        const bool branch_taken_0x2453b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2453b4) {
            ctx->pc = 0x24540Cu;
            goto label_24540c;
        }
    }
    ctx->pc = 0x2453BCu;
    // 0x2453bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2453bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2453c0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2453C0u;
    {
        const bool branch_taken_0x2453c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2453c0) {
            ctx->pc = 0x2453D0u;
            goto label_2453d0;
        }
    }
    ctx->pc = 0x2453C8u;
    // 0x2453c8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2453C8u;
    {
        const bool branch_taken_0x2453c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2453CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2453C8u;
        // 0x2453cc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2453c8) {
            ctx->pc = 0x245460u;
            goto label_245460;
        }
    }
    ctx->pc = 0x2453D0u;
label_2453d0:
    // 0x2453d0: 0xc092dc0  jal         func_24B700
    ctx->pc = 0x2453D0u;
    SET_GPR_U32(ctx, 31, 0x2453D8u);
    ctx->pc = 0x24B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B700u, 0x2453D0u, 0x2453D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453D8u;
label_2453d8:
    // 0x2453d8: 0x0  nop
    ctx->pc = 0x2453d8u;
    // NOP
    // 0x2453dc: 0x0  nop
    ctx->pc = 0x2453dcu;
    // NOP
    // 0x2453e0: 0x0  nop
    ctx->pc = 0x2453e0u;
    // NOP
    // 0x2453e4: 0x0  nop
    ctx->pc = 0x2453e4u;
    // NOP
    // 0x2453e8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2453E8u;
    {
        const bool branch_taken_0x2453e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2453e8) {
            ctx->pc = 0x2453D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2453d0;
        }
    }
    ctx->pc = 0x2453F0u;
    // 0x2453f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2453f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2453f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2453f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2453f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2453f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2453fc: 0xc092d58  jal         func_24B560
    ctx->pc = 0x2453FCu;
    SET_GPR_U32(ctx, 31, 0x245404u);
    ctx->pc = 0x245400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2453FCu;
    // 0x245400: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B560u, 0x2453FCu, 0x245404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245404u;
label_245404:
    // 0x245404: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x245404u;
    {
        const bool branch_taken_0x245404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245404u;
        // 0x245408: 0xaf829e34  sw          $v0, -0x61CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245404) {
            ctx->pc = 0x24545Cu;
            goto label_24545c;
        }
    }
    ctx->pc = 0x24540Cu;
label_24540c:
    // 0x24540c: 0xc092dc0  jal         func_24B700
    ctx->pc = 0x24540Cu;
    SET_GPR_U32(ctx, 31, 0x245414u);
    ctx->pc = 0x24B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B700u, 0x24540Cu, 0x245414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245414u;
label_245414:
    // 0x245414: 0x0  nop
    ctx->pc = 0x245414u;
    // NOP
    // 0x245418: 0x0  nop
    ctx->pc = 0x245418u;
    // NOP
    // 0x24541c: 0x0  nop
    ctx->pc = 0x24541cu;
    // NOP
    // 0x245420: 0x0  nop
    ctx->pc = 0x245420u;
    // NOP
    // 0x245424: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x245424u;
    {
        const bool branch_taken_0x245424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245424) {
            ctx->pc = 0x24540Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24540c;
        }
    }
    ctx->pc = 0x24542Cu;
    // 0x24542c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24542cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245430: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x245430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245434: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x245434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245438: 0xc092d90  jal         func_24B640
    ctx->pc = 0x245438u;
    SET_GPR_U32(ctx, 31, 0x245440u);
    ctx->pc = 0x24543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245438u;
    // 0x24543c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B640u, 0x245438u, 0x245440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245440u;
label_245440:
    // 0x245440: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x245440u;
    {
        const bool branch_taken_0x245440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245440) {
            ctx->pc = 0x24545Cu;
            goto label_24545c;
        }
    }
    ctx->pc = 0x245448u;
label_245448:
    // 0x245448: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x245448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24544c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24544cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245450: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x245450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245454: 0xc0913c4  jal         func_244F10
    ctx->pc = 0x245454u;
    SET_GPR_U32(ctx, 31, 0x24545Cu);
    ctx->pc = 0x245458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245454u;
    // 0x245458: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F10u, 0x245454u, 0x24545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24545Cu;
label_24545c:
    // 0x24545c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24545cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_245460:
    // 0x245460: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x245460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x245464: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x245464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245468: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24546c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24546cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245470: 0x8f829e34  lw          $v0, -0x61CC($gp)
    ctx->pc = 0x245470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942260)));
    // 0x245474: 0x3e00008  jr          $ra
    ctx->pc = 0x245474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245474u;
        // 0x245478: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24547Cu;
    // 0x24547c: 0x0  nop
    ctx->pc = 0x24547cu;
    // NOP
    ctx->pc = 0x245480u;
}
