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

// Function: sub_002EB960
// Address: 0x2eb960 - 0x2eba40
void sub_002EB960_0x2eb960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EB960_0x2eb960");
#endif

    switch (ctx->pc) {
        case 0x2eb97cu: goto label_2eb97c;
        case 0x2eb998u: goto label_2eb998;
        case 0x2eb9b4u: goto label_2eb9b4;
        case 0x2eb9d0u: goto label_2eb9d0;
        case 0x2eb9fcu: goto label_2eb9fc;
        case 0x2eba28u: goto label_2eba28;
        default: break;
    }

    ctx->pc = 0x2eb960u;

    // 0x2eb960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eb960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eb964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eb964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eb968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eb968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eb96c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eb96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eb970: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eb970u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eb974: 0xc0bad84  jal         func_2EB610
    ctx->pc = 0x2EB974u;
    SET_GPR_U32(ctx, 31, 0x2EB97Cu);
    ctx->pc = 0x2EB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB974u;
    // 0x2eb978: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EB610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EB610u, 0x2EB974u, 0x2EB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB97Cu;
label_2eb97c:
    // 0x2eb97c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2eb97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2eb980: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb984: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eb984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eb988: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB988u;
    {
        const bool branch_taken_0x2eb988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2eb988) {
            ctx->pc = 0x2EB998u;
            goto label_2eb998;
        }
    }
    ctx->pc = 0x2EB990u;
    // 0x2eb990: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2EB990u;
    {
        const bool branch_taken_0x2eb990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB990u;
        // 0x2eb994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb990) {
            ctx->pc = 0x2EBA2Cu;
            goto label_2eba2c;
        }
    }
    ctx->pc = 0x2EB998u;
label_2eb998:
    // 0x2eb998: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eb998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eb99c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eb9a0: 0x24426e28  addiu       $v0, $v0, 0x6E28
    ctx->pc = 0x2eb9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28200));
    // 0x2eb9a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eb9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb9a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2eb9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eb9ac: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EB9ACu;
    SET_GPR_U32(ctx, 31, 0x2EB9B4u);
    ctx->pc = 0x2EB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB9ACu;
    // 0x2eb9b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EB9ACu, 0x2EB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB9B4u;
label_2eb9b4:
    // 0x2eb9b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eb9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb9b8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EB9B8u;
    {
        const bool branch_taken_0x2eb9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eb9b8) {
            ctx->pc = 0x2EB9D0u;
            goto label_2eb9d0;
        }
    }
    ctx->pc = 0x2EB9C0u;
    // 0x2eb9c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2eb9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eb9c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eb9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb9c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2EB9C8u;
    {
        const bool branch_taken_0x2eb9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB9C8u;
        // 0x2eb9cc: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb9c8) {
            ctx->pc = 0x2EBA2Cu;
            goto label_2eba2c;
        }
    }
    ctx->pc = 0x2EB9D0u;
label_2eb9d0:
    // 0x2eb9d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eb9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eb9d4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2eb9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2eb9d8: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2eb9d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2eb9dc: 0x24636e28  addiu       $v1, $v1, 0x6E28
    ctx->pc = 0x2eb9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28200));
    // 0x2eb9e0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2eb9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2eb9e4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2eb9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x2eb9e8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2eb9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb9ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eb9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2eb9f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2eb9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2eb9f4: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EB9F4u;
    SET_GPR_U32(ctx, 31, 0x2EB9FCu);
    ctx->pc = 0x2EB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB9F4u;
    // 0x2eb9f8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EB9F4u, 0x2EB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB9FCu;
label_2eb9fc:
    // 0x2eb9fc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eba00: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eba00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eba04: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eba04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eba08: 0x24426e28  addiu       $v0, $v0, 0x6E28
    ctx->pc = 0x2eba08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28200));
    // 0x2eba0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eba0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eba10: 0x24a5b7a0  addiu       $a1, $a1, -0x4860
    ctx->pc = 0x2eba10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948768));
    // 0x2eba14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eba14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eba18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eba18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eba1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2eba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eba20: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EBA20u;
    SET_GPR_U32(ctx, 31, 0x2EBA28u);
    ctx->pc = 0x2EBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBA20u;
    // 0x2eba24: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EBA20u, 0x2EBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBA28u;
label_2eba28:
    // 0x2eba28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eba28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eba2c:
    // 0x2eba2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eba2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eba30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eba30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eba34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eba34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eba38: 0x3e00008  jr          $ra
    ctx->pc = 0x2EBA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA38u;
        // 0x2eba3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EBA40u;
}
