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

// Function: sub_0012A420
// Address: 0x12a420 - 0x12a540
void sub_0012A420_0x12a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A420_0x12a420");
#endif

    switch (ctx->pc) {
        case 0x12a454u: goto label_12a454;
        case 0x12a4acu: goto label_12a4ac;
        case 0x12a4f4u: goto label_12a4f4;
        case 0x12a4fcu: goto label_12a4fc;
        case 0x12a504u: goto label_12a504;
        case 0x12a50cu: goto label_12a50c;
        case 0x12a514u: goto label_12a514;
        case 0x12a51cu: goto label_12a51c;
        default: break;
    }

    ctx->pc = 0x12a420u;

    // 0x12a420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12a424: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a428: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12a428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12a42c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a430: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12a430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12a434: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12a434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12a438: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x12a438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a43c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12a43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12a440: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12a444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a448: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a448u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a44c: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x12A44Cu;
    {
        const bool branch_taken_0x12a44c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x12A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A44Cu;
        // 0x12a450: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a44c) {
            ctx->pc = 0x12A4FCu;
            goto label_12a4fc;
        }
    }
    ctx->pc = 0x12A454u;
label_12a454:
    // 0x12a454: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a458: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x12a458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x12a45c: 0x8c42b1c0  lw          $v0, -0x4E40($v0)
    ctx->pc = 0x12a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947264)));
    // 0x12a460: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x12a460u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x12a464: 0x380c0  sll         $s0, $v1, 3
    ctx->pc = 0x12a464u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12a468: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12a468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12a46c: 0x24510028  addiu       $s1, $v0, 0x28
    ctx->pc = 0x12a46cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x12a470: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12A470u;
    {
        const bool branch_taken_0x12a470 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A470u;
        // 0x12a474: 0x8c430020  lw          $v1, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a470) {
            ctx->pc = 0x12A488u;
            goto label_12a488;
        }
    }
    ctx->pc = 0x12A478u;
    // 0x12a478: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12a478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12a47c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12a480: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12a480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a484: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x12a484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_12a488:
    // 0x12a488: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x12A488u;
    {
        const bool branch_taken_0x12a488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a488) {
            ctx->pc = 0x12A4E0u;
            goto label_12a4e0;
        }
    }
    ctx->pc = 0x12A490u;
    // 0x12a490: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12a490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12a494: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12A494u;
    {
        const bool branch_taken_0x12a494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a494) {
            ctx->pc = 0x12A4E0u;
            goto label_12a4e0;
        }
    }
    ctx->pc = 0x12A49Cu;
    // 0x12a49c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12a49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a4a0: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x12a4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x12a4a4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x12A4A4u;
    SET_GPR_U32(ctx, 31, 0x12A4ACu);
    ctx->pc = 0x12A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A4A4u;
    // 0x12a4a8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x12A4A4u, 0x12A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A4ACu;
label_12a4ac:
    // 0x12a4ac: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x12a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x12a4b0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a4b4: 0x8c42b1c0  lw          $v0, -0x4E40($v0)
    ctx->pc = 0x12a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DB1C0u));
    // 0x12a4b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12a4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12a4bc: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x12a4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x12a4c0: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x12a4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x12a4c4: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x12a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x12a4c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x12a4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12a4cc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x12a4ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12a4d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12A4D0u;
    {
        const bool branch_taken_0x12a4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A4D0u;
        // 0x12a4d4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a4d0) {
            ctx->pc = 0x12A4DCu;
            goto label_12a4dc;
        }
    }
    ctx->pc = 0x12A4D8u;
    // 0x12a4d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x12a4d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12a4dc:
    // 0x12a4dc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x12a4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_12a4e0:
    // 0x12a4e0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a4e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a4e8: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a4ec: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12A4ECu;
    {
        const bool branch_taken_0x12a4ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12a4ec) {
            ctx->pc = 0x12A50Cu;
            goto label_12a50c;
        }
    }
    ctx->pc = 0x12A4F4u;
label_12a4f4:
    // 0x12a4f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12A4F4u;
    {
        const bool branch_taken_0x12a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A4F4u;
        // 0x12a4f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a4f4) {
            ctx->pc = 0x12A51Cu;
            goto label_12a51c;
        }
    }
    ctx->pc = 0x12A4FCu;
label_12a4fc:
    // 0x12a4fc: 0xc049884  jal         func_126210
    ctx->pc = 0x12A4FCu;
    SET_GPR_U32(ctx, 31, 0x12A504u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x12A4FCu, 0x12A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A504u;
label_12a504:
    // 0x12a504: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x12A504u;
    {
        const bool branch_taken_0x12a504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a504) {
            ctx->pc = 0x12A454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a454;
        }
    }
    ctx->pc = 0x12A50Cu;
label_12a50c:
    // 0x12a50c: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12A50Cu;
    SET_GPR_U32(ctx, 31, 0x12A514u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12A50Cu, 0x12A514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A514u;
label_12a514:
    // 0x12a514: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12A514u;
    {
        const bool branch_taken_0x12a514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a514) {
            ctx->pc = 0x12A4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a4f4;
        }
    }
    ctx->pc = 0x12A51Cu;
label_12a51c:
    // 0x12a51c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12a51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12a520: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12a520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a524: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12a524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12a528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a52c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a530: 0x3e00008  jr          $ra
    ctx->pc = 0x12A530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A530u;
        // 0x12a534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A538u;
    // 0x12a538: 0x0  nop
    ctx->pc = 0x12a538u;
    // NOP
    // 0x12a53c: 0x0  nop
    ctx->pc = 0x12a53cu;
    // NOP
    ctx->pc = 0x12a540u;
}
