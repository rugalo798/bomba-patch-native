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

// Function: sub_00160020
// Address: 0x160020 - 0x160128
void sub_00160020_0x160020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160020_0x160020");
#endif

    switch (ctx->pc) {
        case 0x160044u: goto label_160044;
        case 0x160060u: goto label_160060;
        case 0x1600a4u: goto label_1600a4;
        case 0x1600b8u: goto label_1600b8;
        case 0x1600c0u: goto label_1600c0;
        case 0x16010cu: goto label_16010c;
        case 0x160114u: goto label_160114;
        default: break;
    }

    ctx->pc = 0x160020u;

    // 0x160020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160024: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x160024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160028: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x160028u;
    {
        const bool branch_taken_0x160028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160028u;
        // 0x16002c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160028) {
            ctx->pc = 0x160050u;
            goto label_160050;
        }
    }
    ctx->pc = 0x160030u;
    // 0x160030: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x160030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x160034: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x160034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x160038: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x160038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x16003c: 0xc05b3dc  jal         func_16CF70
    ctx->pc = 0x16003Cu;
    SET_GPR_U32(ctx, 31, 0x160044u);
    ctx->pc = 0x160040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16003Cu;
    // 0x160040: 0x8c46000c  lw          $a2, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CF70u, 0x16003Cu, 0x160044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160044u;
label_160044:
    // 0x160044: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x160044u;
    {
        const bool branch_taken_0x160044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160044u;
        // 0x160048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160044) {
            ctx->pc = 0x160064u;
            goto label_160064;
        }
    }
    ctx->pc = 0x16004Cu;
    // 0x16004c: 0x0  nop
    ctx->pc = 0x16004cu;
    // NOP
label_160050:
    // 0x160050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160054: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160058: 0xc05b3dc  jal         func_16CF70
    ctx->pc = 0x160058u;
    SET_GPR_U32(ctx, 31, 0x160060u);
    ctx->pc = 0x16005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160058u;
    // 0x16005c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CF70u, 0x160058u, 0x160060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160060u;
label_160060:
    // 0x160060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160064:
    // 0x160064: 0x3e00008  jr          $ra
    ctx->pc = 0x160064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160064u;
        // 0x160068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16006Cu;
    // 0x16006c: 0x0  nop
    ctx->pc = 0x16006cu;
    // NOP
    // 0x160070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x160074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x160078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16007c: 0x805b432  j           func_16D0C8
    ctx->pc = 0x16007Cu;
    ctx->pc = 0x160080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16007Cu;
    // 0x160080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D0C8u, 0x16007Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x160084u;
    // 0x160084: 0x0  nop
    ctx->pc = 0x160084u;
    // NOP
    // 0x160088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16008c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16008cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160090: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160094: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x160094u;
    {
        const bool branch_taken_0x160094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x160098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160094u;
        // 0x160098: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160094) {
            ctx->pc = 0x1600B8u;
            goto label_1600b8;
        }
    }
    ctx->pc = 0x16009Cu;
    // 0x16009c: 0xc05b43c  jal         func_16D0F0
    ctx->pc = 0x16009Cu;
    SET_GPR_U32(ctx, 31, 0x1600A4u);
    ctx->pc = 0x1600A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16009Cu;
    // 0x1600a0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D0F0u, 0x16009Cu, 0x1600A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1600A4u;
label_1600a4:
    // 0x1600a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1600a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1600a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1600a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1600ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1600acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1600b0: 0x805b448  j           func_16D120
    ctx->pc = 0x1600B0u;
    ctx->pc = 0x1600B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1600B0u;
    // 0x1600b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D120u;
    sub_0016D120_0x16d120(rdram, ctx, runtime); return;
    ctx->pc = 0x1600B8u;
label_1600b8:
    // 0x1600b8: 0xc05b43c  jal         func_16D0F0
    ctx->pc = 0x1600B8u;
    SET_GPR_U32(ctx, 31, 0x1600C0u);
    ctx->pc = 0x16D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D0F0u, 0x1600B8u, 0x1600C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1600C0u;
label_1600c0:
    // 0x1600c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1600c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1600c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1600c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1600c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1600c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1600cc: 0x805b448  j           func_16D120
    ctx->pc = 0x1600CCu;
    ctx->pc = 0x1600D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1600CCu;
    // 0x1600d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D120u;
    sub_0016D120_0x16d120(rdram, ctx, runtime); return;
    ctx->pc = 0x1600D4u;
    // 0x1600d4: 0x0  nop
    ctx->pc = 0x1600d4u;
    // NOP
    // 0x1600d8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1600d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1600dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1600DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1600E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1600DCu;
        // 0x1600e0: 0x8c627398  lw          $v0, 0x7398($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29592)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1600DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1600E4u;
    // 0x1600e4: 0x0  nop
    ctx->pc = 0x1600e4u;
    // NOP
    // 0x1600e8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1600e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1600ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1600ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1600F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1600ECu;
        // 0x1600f0: 0xac447398  sw          $a0, 0x7398($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29592), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1600ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1600F4u;
    // 0x1600f4: 0x0  nop
    ctx->pc = 0x1600f4u;
    // NOP
    // 0x1600f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1600f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1600fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1600fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160100: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160104: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160104u;
    SET_GPR_U32(ctx, 31, 0x16010Cu);
    ctx->pc = 0x160108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160104u;
    // 0x160108: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160104u, 0x16010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16010Cu;
label_16010c:
    // 0x16010c: 0xc05804a  jal         func_160128
    ctx->pc = 0x16010Cu;
    SET_GPR_U32(ctx, 31, 0x160114u);
    ctx->pc = 0x160110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16010Cu;
    // 0x160110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160128u, 0x16010Cu, 0x160114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160114u;
label_160114:
    // 0x160114: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160114u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160118: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16011c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16011Cu;
    ctx->pc = 0x160120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16011Cu;
    // 0x160120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160124u;
    // 0x160124: 0x0  nop
    ctx->pc = 0x160124u;
    // NOP
    ctx->pc = 0x160128u;
}
