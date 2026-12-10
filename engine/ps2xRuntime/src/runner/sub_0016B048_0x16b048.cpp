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

// Function: sub_0016B048
// Address: 0x16b048 - 0x16b110
void sub_0016B048_0x16b048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B048_0x16b048");
#endif

    switch (ctx->pc) {
        case 0x16b090u: goto label_16b090;
        case 0x16b0b8u: goto label_16b0b8;
        default: break;
    }

    ctx->pc = 0x16b048u;

    // 0x16b048: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16b048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16b04c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16b04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16b050: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x16b050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b054: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b058: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16b058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b05c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16b060: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16b060u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b064: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16b064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16b068: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16b068u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b06c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16b06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x16b070: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x16b070u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b074: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16b078: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16b078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16b07c: 0x1a800018  blez        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x16B07Cu;
    {
        const bool branch_taken_0x16b07c = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x16B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B07Cu;
        // 0x16b080: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b07c) {
            ctx->pc = 0x16B0E0u;
            goto label_16b0e0;
        }
    }
    ctx->pc = 0x16B084u;
    // 0x16b084: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16b088: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x16b088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b08c: 0x24559980  addiu       $s5, $v0, -0x6680
    ctx->pc = 0x16b08cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941056));
label_16b090:
    // 0x16b090: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x16b090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x16b094: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16b094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b098: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x16b098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x16b09c: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x16b09cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16b0a0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16b0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x16b0a4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x16b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x16b0a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16b0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16b0ac: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x16b0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16b0b0: 0xc05aac0  jal         func_16AB00
    ctx->pc = 0x16B0B0u;
    SET_GPR_U32(ctx, 31, 0x16B0B8u);
    ctx->pc = 0x16B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0B0u;
    // 0x16b0b4: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AB00u, 0x16B0B0u, 0x16B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0B8u;
label_16b0b8:
    // 0x16b0b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16B0B8u;
    {
        const bool branch_taken_0x16b0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B0B8u;
        // 0x16b0bc: 0x214182a  slt         $v1, $s0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b0b8) {
            ctx->pc = 0x16B0D8u;
            goto label_16b0d8;
        }
    }
    ctx->pc = 0x16B0C0u;
    // 0x16b0c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x16b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16b0c4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x16b0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x16b0c8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x16b0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16b0cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16B0CCu;
    {
        const bool branch_taken_0x16b0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B0CCu;
        // 0x16b0d0: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b0cc) {
            ctx->pc = 0x16B0E8u;
            goto label_16b0e8;
        }
    }
    ctx->pc = 0x16B0D4u;
    // 0x16b0d4: 0x0  nop
    ctx->pc = 0x16b0d4u;
    // NOP
label_16b0d8:
    // 0x16b0d8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x16B0D8u;
    {
        const bool branch_taken_0x16b0d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B0D8u;
        // 0x16b0dc: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b0d8) {
            ctx->pc = 0x16B090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b090;
        }
    }
    ctx->pc = 0x16B0E0u;
label_16b0e0:
    // 0x16b0e0: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x16b0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x16b0e4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x16b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_16b0e8:
    // 0x16b0e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b0e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b0ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b0ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b0f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b0f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b0f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16b0f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b0f8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16b0f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b0fc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16b0fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16b100: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16b100u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16b104: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x16b104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16b108: 0x3e00008  jr          $ra
    ctx->pc = 0x16B108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B108u;
        // 0x16b10c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B110u;
}
