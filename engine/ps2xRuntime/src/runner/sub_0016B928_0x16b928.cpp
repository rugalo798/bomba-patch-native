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

// Function: sub_0016B928
// Address: 0x16b928 - 0x16b9f0
void sub_0016B928_0x16b928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B928_0x16b928");
#endif

    switch (ctx->pc) {
        case 0x16b94cu: goto label_16b94c;
        case 0x16b954u: goto label_16b954;
        case 0x16b990u: goto label_16b990;
        case 0x16b9c8u: goto label_16b9c8;
        default: break;
    }

    ctx->pc = 0x16b928u;

    // 0x16b928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b92c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b934: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16b934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16b938: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x16b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x16b93c: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x16B93Cu;
    {
        const bool branch_taken_0x16b93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b93c) {
            ctx->pc = 0x16B940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B93Cu;
            // 0x16b940: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B9E0u;
            goto label_16b9e0;
        }
    }
    ctx->pc = 0x16B944u;
    // 0x16b944: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x16B944u;
    SET_GPR_U32(ctx, 31, 0x16B94Cu);
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x16B944u, 0x16B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B94Cu;
label_16b94c:
    // 0x16b94c: 0xc059f4e  jal         func_167D38
    ctx->pc = 0x16B94Cu;
    SET_GPR_U32(ctx, 31, 0x16B954u);
    ctx->pc = 0x16B950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B94Cu;
    // 0x16b950: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D38u, 0x16B94Cu, 0x16B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B954u;
label_16b954:
    // 0x16b954: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16b954u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b958: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x16b958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x16b95c: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x16B95Cu;
    {
        const bool branch_taken_0x16b95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b95c) {
            ctx->pc = 0x16B960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B95Cu;
            // 0x16b960: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B9D0u;
            goto label_16b9d0;
        }
    }
    ctx->pc = 0x16B964u;
    // 0x16b964: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x16b964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16b968: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x16b968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x16b96c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16b96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16b970: 0x8c63cac0  lw          $v1, -0x3540($v1)
    ctx->pc = 0x16b970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953664)));
    // 0x16b974: 0x600008  jr          $v1
    ctx->pc = 0x16B974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16B980u: goto label_16b980;
            case 0x16B990u: goto label_16b990;
            case 0x16B9B8u: goto label_16b9b8;
            case 0x16B9CCu: goto label_16b9cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B974u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16B97Cu;
    // 0x16b97c: 0x0  nop
    ctx->pc = 0x16b97cu;
    // NOP
label_16b980:
    // 0x16b980: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16b980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16b984: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x16b984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x16b988: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16B988u;
    {
        const bool branch_taken_0x16b988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B988u;
        // 0x16b98c: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b988) {
            ctx->pc = 0x16B9C0u;
            goto label_16b9c0;
        }
    }
    ctx->pc = 0x16B990u;
label_16b990:
    // 0x16b990: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x16b990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x16b994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16b994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b998: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x16b998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x16b99c: 0xae040028  sw          $a0, 0x28($s0)
    ctx->pc = 0x16b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 4));
    // 0x16b9a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16b9a4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x16b9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x16b9a8: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x16b9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x16b9ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16B9ACu;
    {
        const bool branch_taken_0x16b9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9ACu;
        // 0x16b9b0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b9ac) {
            ctx->pc = 0x16B9C0u;
            goto label_16b9c0;
        }
    }
    ctx->pc = 0x16B9B4u;
    // 0x16b9b4: 0x0  nop
    ctx->pc = 0x16b9b4u;
    // NOP
label_16b9b8:
    // 0x16b9b8: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x16b9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16b9bc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x16b9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_16b9c0:
    // 0x16b9c0: 0xc059ebe  jal         func_167AF8
    ctx->pc = 0x16B9C0u;
    SET_GPR_U32(ctx, 31, 0x16B9C8u);
    ctx->pc = 0x167AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167AF8u, 0x16B9C0u, 0x16B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B9C8u;
label_16b9c8:
    // 0x16b9c8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x16b9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_16b9cc:
    // 0x16b9cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b9d0:
    // 0x16b9d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16b9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b9d4: 0x805d28e  j           func_174A38
    ctx->pc = 0x16B9D4u;
    ctx->pc = 0x16B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9D4u;
    // 0x16b9d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A38u;
    sub_00174A38_0x174a38(rdram, ctx, runtime); return;
    ctx->pc = 0x16B9DCu;
    // 0x16b9dc: 0x0  nop
    ctx->pc = 0x16b9dcu;
    // NOP
label_16b9e0:
    // 0x16b9e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16b9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x16B9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9E4u;
        // 0x16b9e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B9ECu;
    // 0x16b9ec: 0x0  nop
    ctx->pc = 0x16b9ecu;
    // NOP
    ctx->pc = 0x16b9f0u;
}
