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

// Function: sub_00152EA0
// Address: 0x152ea0 - 0x152f38
void sub_00152EA0_0x152ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152EA0_0x152ea0");
#endif

    switch (ctx->pc) {
        case 0x152ea0u: goto label_152ea0;
        case 0x152ea4u: goto label_152ea4;
        case 0x152ea8u: goto label_152ea8;
        case 0x152eacu: goto label_152eac;
        case 0x152eb0u: goto label_152eb0;
        case 0x152eb4u: goto label_152eb4;
        case 0x152eb8u: goto label_152eb8;
        case 0x152ebcu: goto label_152ebc;
        case 0x152ec0u: goto label_152ec0;
        case 0x152ec4u: goto label_152ec4;
        case 0x152ec8u: goto label_152ec8;
        case 0x152eccu: goto label_152ecc;
        case 0x152ed0u: goto label_152ed0;
        case 0x152ed4u: goto label_152ed4;
        case 0x152ed8u: goto label_152ed8;
        case 0x152edcu: goto label_152edc;
        case 0x152ee0u: goto label_152ee0;
        case 0x152ee4u: goto label_152ee4;
        case 0x152ee8u: goto label_152ee8;
        case 0x152eecu: goto label_152eec;
        case 0x152ef0u: goto label_152ef0;
        case 0x152ef4u: goto label_152ef4;
        case 0x152ef8u: goto label_152ef8;
        case 0x152efcu: goto label_152efc;
        case 0x152f00u: goto label_152f00;
        case 0x152f04u: goto label_152f04;
        case 0x152f08u: goto label_152f08;
        case 0x152f0cu: goto label_152f0c;
        case 0x152f10u: goto label_152f10;
        case 0x152f14u: goto label_152f14;
        case 0x152f18u: goto label_152f18;
        case 0x152f1cu: goto label_152f1c;
        case 0x152f20u: goto label_152f20;
        case 0x152f24u: goto label_152f24;
        case 0x152f28u: goto label_152f28;
        case 0x152f2cu: goto label_152f2c;
        case 0x152f30u: goto label_152f30;
        case 0x152f34u: goto label_152f34;
        default: break;
    }

    ctx->pc = 0x152ea0u;

label_152ea0:
    // 0x152ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_152ea4:
    // 0x152ea4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152ea8:
    // 0x152ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x152ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_152eac:
    // 0x152eac: 0x8483009c  lh          $v1, 0x9C($a0)
    ctx->pc = 0x152eacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 156)));
label_152eb0:
    // 0x152eb0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_152eb4:
    if (ctx->pc == 0x152EB4u) {
        ctx->pc = 0x152EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EB0u;
        // 0x152eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EB8u;
        goto label_152eb8;
    }
    ctx->pc = 0x152EB0u;
    {
        const bool branch_taken_0x152eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EB0u;
        // 0x152eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152eb0) {
            ctx->pc = 0x152EC8u;
            goto label_152ec8;
        }
    }
    ctx->pc = 0x152EB8u;
label_152eb8:
    // 0x152eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152ebc:
    // 0x152ebc: 0x8054b3e  j           func_152CF8
label_152ec0:
    if (ctx->pc == 0x152EC0u) {
        ctx->pc = 0x152EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EBCu;
        // 0x152ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EC4u;
        goto label_152ec4;
    }
    ctx->pc = 0x152EBCu;
    ctx->pc = 0x152EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152EBCu;
    // 0x152ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152CF8u, 0x152EBCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x152EC4u;
label_152ec4:
    // 0x152ec4: 0x0  nop
    ctx->pc = 0x152ec4u;
    // NOP
label_152ec8:
    // 0x152ec8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_152ecc:
    if (ctx->pc == 0x152ECCu) {
        ctx->pc = 0x152ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EC8u;
        // 0x152ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152ED0u;
        goto label_152ed0;
    }
    ctx->pc = 0x152EC8u;
    {
        const bool branch_taken_0x152ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EC8u;
        // 0x152ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ec8) {
            ctx->pc = 0x152ED8u;
            goto label_152ed8;
        }
    }
    ctx->pc = 0x152ED0u;
label_152ed0:
    // 0x152ed0: 0x8054ade  j           func_152B78
label_152ed4:
    if (ctx->pc == 0x152ED4u) {
        ctx->pc = 0x152ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ED0u;
        // 0x152ed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152ED8u;
        goto label_152ed8;
    }
    ctx->pc = 0x152ED0u;
    ctx->pc = 0x152ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152ED0u;
    // 0x152ed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152B78u, 0x152ED0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x152ED8u;
label_152ed8:
    // 0x152ed8: 0x8054a78  j           func_1529E0
label_152edc:
    if (ctx->pc == 0x152EDCu) {
        ctx->pc = 0x152EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ED8u;
        // 0x152edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EE0u;
        goto label_152ee0;
    }
    ctx->pc = 0x152ED8u;
    ctx->pc = 0x152EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152ED8u;
    // 0x152edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1529E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1529E0u, 0x152ED8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x152EE0u;
label_152ee0:
    // 0x152ee0: 0x3e00008  jr          $ra
label_152ee4:
    if (ctx->pc == 0x152EE4u) {
        ctx->pc = 0x152EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EE0u;
        // 0x152ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EE8u;
        goto label_152ee8;
    }
    ctx->pc = 0x152EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EE0u;
        // 0x152ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152EE8u;
label_152ee8:
    // 0x152ee8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x152ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_152eec:
    // 0x152eec: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x152eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_152ef0:
    // 0x152ef0: 0xac449740  sw          $a0, -0x68C0($v0)
    ctx->pc = 0x152ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294940480), GPR_U32(ctx, 4));
label_152ef4:
    // 0x152ef4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x152ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152ef8:
    // 0x152ef8: 0x3e00008  jr          $ra
label_152efc:
    if (ctx->pc == 0x152EFCu) {
        ctx->pc = 0x152EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EF8u;
        // 0x152efc: 0xac659744  sw          $a1, -0x68BC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294940484), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F00u;
        goto label_152f00;
    }
    ctx->pc = 0x152EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EF8u;
        // 0x152efc: 0xac659744  sw          $a1, -0x68BC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294940484), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152F00u;
label_152f00:
    // 0x152f00: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x152f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_152f04:
    // 0x152f04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_152f08:
    // 0x152f08: 0x8c439740  lw          $v1, -0x68C0($v0)
    ctx->pc = 0x152f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940480)));
label_152f0c:
    // 0x152f0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x152f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152f10:
    // 0x152f10: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_152f14:
    if (ctx->pc == 0x152F14u) {
        ctx->pc = 0x152F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F10u;
        // 0x152f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F18u;
        goto label_152f18;
    }
    ctx->pc = 0x152F10u;
    {
        const bool branch_taken_0x152f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x152F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F10u;
        // 0x152f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f10) {
            ctx->pc = 0x152F24u;
            goto label_152f24;
        }
    }
    ctx->pc = 0x152F18u;
label_152f18:
    // 0x152f18: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x152f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_152f1c:
    // 0x152f1c: 0x60f809  jalr        $v1
label_152f20:
    if (ctx->pc == 0x152F20u) {
        ctx->pc = 0x152F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F1Cu;
        // 0x152f20: 0x8c449744  lw          $a0, -0x68BC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F24u;
        goto label_152f24;
    }
    ctx->pc = 0x152F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x152F24u);
        ctx->pc = 0x152F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F1Cu;
        // 0x152f20: 0x8c449744  lw          $a0, -0x68BC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940484)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152F1Cu, 0x152F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152F24u;
label_152f24:
    // 0x152f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152f28:
    // 0x152f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x152f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152f2c:
    // 0x152f2c: 0x3e00008  jr          $ra
label_152f30:
    if (ctx->pc == 0x152F30u) {
        ctx->pc = 0x152F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F2Cu;
        // 0x152f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F34u;
        goto label_152f34;
    }
    ctx->pc = 0x152F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F2Cu;
        // 0x152f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152F34u;
label_152f34:
    // 0x152f34: 0x0  nop
    ctx->pc = 0x152f34u;
    // NOP
    ctx->pc = 0x152f38u;
}
