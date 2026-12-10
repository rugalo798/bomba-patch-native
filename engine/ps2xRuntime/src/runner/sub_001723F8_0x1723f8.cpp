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

// Function: sub_001723F8
// Address: 0x1723f8 - 0x1724f8
void sub_001723F8_0x1723f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001723F8_0x1723f8");
#endif

    switch (ctx->pc) {
        case 0x1724c8u: goto label_1724c8;
        case 0x172430u: goto label_172430;
        case 0x1724b0u: goto label_1724b0;
        case 0x1724dcu: goto label_1724dc;
        case 0x1724e4u: goto label_1724e4;
        default: break;
    }

    ctx->pc = 0x1723f8u;

    // 0x1723f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1723f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1723fc: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x1723fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x172400: 0x24e23bc0  addiu       $v0, $a3, 0x3BC0
    ctx->pc = 0x172400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 15296));
    // 0x172404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172408: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17240c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x17240cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x172410: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x172410u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x172414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172418: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x172418u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x373BC4u));
    // 0x17241c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x17241cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172420: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x172420u;
    {
        const bool branch_taken_0x172420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172420u;
        // 0x172424: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172420) {
            ctx->pc = 0x172454u;
            goto label_172454;
        }
    }
    ctx->pc = 0x172428u;
    // 0x172428: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x172428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x17242c: 0x0  nop
    ctx->pc = 0x17242cu;
    // NOP
label_172430:
    // 0x172430: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x172430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x172434: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x172434u;
    {
        const bool branch_taken_0x172434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172434u;
        // 0x172438: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172434) {
            ctx->pc = 0x172454u;
            goto label_172454;
        }
    }
    ctx->pc = 0x17243Cu;
    // 0x17243c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17243cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x172440: 0x0  nop
    ctx->pc = 0x172440u;
    // NOP
    // 0x172444: 0x0  nop
    ctx->pc = 0x172444u;
    // NOP
    // 0x172448: 0x0  nop
    ctx->pc = 0x172448u;
    // NOP
    // 0x17244c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x17244Cu;
    {
        const bool branch_taken_0x17244c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17244c) {
            ctx->pc = 0x172450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17244Cu;
            // 0x172450: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172430;
        }
    }
    ctx->pc = 0x172454u;
label_172454:
    // 0x172454: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x172454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x172458: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x172458u;
    {
        const bool branch_taken_0x172458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172458u;
        // 0x17245c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172458) {
            ctx->pc = 0x1724B0u;
            goto label_1724b0;
        }
    }
    ctx->pc = 0x172460u;
    // 0x172460: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x172460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x172464: 0x24e23bc0  addiu       $v0, $a3, 0x3BC0
    ctx->pc = 0x172464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 15296));
    // 0x172468: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x172468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x17246c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17246cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x172470: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x172470u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x172474: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x172474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x172478: 0x24633b88  addiu       $v1, $v1, 0x3B88
    ctx->pc = 0x172478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15240));
    // 0x17247c: 0x24a5e3e0  addiu       $a1, $a1, -0x1C20
    ctx->pc = 0x17247cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960096));
    // 0x172480: 0x24c62238  addiu       $a2, $a2, 0x2238
    ctx->pc = 0x172480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
    // 0x172484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x172484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172488: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x172488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x17248c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17248cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172490: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x172490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x172494: 0xae0a001c  sw          $t2, 0x1C($s0)
    ctx->pc = 0x172494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 10));
    // 0x172498: 0xae090020  sw          $t1, 0x20($s0)
    ctx->pc = 0x172498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 9));
    // 0x17249c: 0xae080024  sw          $t0, 0x24($s0)
    ctx->pc = 0x17249cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 8));
    // 0x1724a0: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1724a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1724a4: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x1724a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x1724a8: 0xc05c972  jal         func_1725C8
    ctx->pc = 0x1724A8u;
    SET_GPR_U32(ctx, 31, 0x1724B0u);
    ctx->pc = 0x1724ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1724A8u;
    // 0x1724ac: 0xae10003c  sw          $s0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1725C8u, 0x1724A8u, 0x1724B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1724B0u;
label_1724b0:
    // 0x1724b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1724b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1724b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1724b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1724b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1724b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1724bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1724BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1724C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1724BCu;
        // 0x1724c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1724BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1724C4u;
    // 0x1724c4: 0x0  nop
    ctx->pc = 0x1724c4u;
    // NOP
label_1724c8:
    // 0x1724c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1724c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1724cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1724ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1724d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1724d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1724d4: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1724D4u;
    SET_GPR_U32(ctx, 31, 0x1724DCu);
    ctx->pc = 0x1724D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1724D4u;
    // 0x1724d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1724D4u, 0x1724DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1724DCu;
label_1724dc:
    // 0x1724dc: 0xc05c93e  jal         func_1724F8
    ctx->pc = 0x1724DCu;
    SET_GPR_U32(ctx, 31, 0x1724E4u);
    ctx->pc = 0x1724E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1724DCu;
    // 0x1724e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1724F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1724F8u, 0x1724DCu, 0x1724E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1724E4u;
label_1724e4:
    // 0x1724e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1724e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1724e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1724e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1724ec: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x1724ECu;
    ctx->pc = 0x1724F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1724ECu;
    // 0x1724f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1724F4u;
    // 0x1724f4: 0x0  nop
    ctx->pc = 0x1724f4u;
    // NOP
    ctx->pc = 0x1724f8u;
}
