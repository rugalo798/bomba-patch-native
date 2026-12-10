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

// Function: sub_001CB2F0
// Address: 0x1cb2f0 - 0x1cb3a0
void sub_001CB2F0_0x1cb2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB2F0_0x1cb2f0");
#endif

    switch (ctx->pc) {
        case 0x1cb304u: goto label_1cb304;
        case 0x1cb31cu: goto label_1cb31c;
        case 0x1cb328u: goto label_1cb328;
        case 0x1cb330u: goto label_1cb330;
        case 0x1cb340u: goto label_1cb340;
        case 0x1cb350u: goto label_1cb350;
        case 0x1cb368u: goto label_1cb368;
        case 0x1cb370u: goto label_1cb370;
        case 0x1cb37cu: goto label_1cb37c;
        default: break;
    }

    ctx->pc = 0x1cb2f0u;

    // 0x1cb2f0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1cb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1cb2f4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB2F4u;
    {
        const bool branch_taken_0x1cb2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2F4u;
        // 0x1cb2f8: 0x8c860024  lw          $a2, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2f4) {
            ctx->pc = 0x1CB31Cu;
            goto label_1cb31c;
        }
    }
    ctx->pc = 0x1CB2FCu;
    // 0x1cb2fc: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x1cb2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x1cb300: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x1cb300u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
label_1cb304:
    // 0x1cb304: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x1cb304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x1cb308: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x1cb308u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x1cb30c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1cb30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1cb310: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cb310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cb314: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB314u;
    {
        const bool branch_taken_0x1cb314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB314u;
        // 0x1cb318: 0xac83001c  sw          $v1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb314) {
            ctx->pc = 0x1CB328u;
            goto label_1cb328;
        }
    }
    ctx->pc = 0x1CB31Cu;
label_1cb31c:
    // 0x1cb31c: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1cb31cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x1cb320: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CB320u;
    {
        const bool branch_taken_0x1cb320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB320u;
        // 0x1cb324: 0xaca00008  sw          $zero, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb320) {
            ctx->pc = 0x1CB304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb304;
        }
    }
    ctx->pc = 0x1CB328u;
label_1cb328:
    // 0x1cb328: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB330u;
label_1cb330:
    // 0x1cb330: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB330u;
    {
        const bool branch_taken_0x1cb330 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb330) {
            ctx->pc = 0x1CB334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB330u;
            // 0x1cb334: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB340u;
            goto label_1cb340;
        }
    }
    ctx->pc = 0x1CB338u;
    // 0x1cb338: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB338u;
    {
        const bool branch_taken_0x1cb338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB338u;
        // 0x1cb33c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb338) {
            ctx->pc = 0x1CB348u;
            goto label_1cb348;
        }
    }
    ctx->pc = 0x1CB340u;
label_1cb340:
    // 0x1cb340: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1cb340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cb344: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cb344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1cb348:
    // 0x1cb348: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB350u;
label_1cb350:
    // 0x1cb350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cb350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cb354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cb354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cb358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb35c: 0x8f909c4c  lw          $s0, -0x63B4($gp)
    ctx->pc = 0x1cb35cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cb360: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB360u;
    {
        const bool branch_taken_0x1cb360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb360) {
            ctx->pc = 0x1CB388u;
            goto label_1cb388;
        }
    }
    ctx->pc = 0x1CB368u;
label_1cb368:
    // 0x1cb368: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1CB368u;
    SET_GPR_U32(ctx, 31, 0x1CB370u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1CB368u, 0x1CB370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB370u;
label_1cb370:
    // 0x1cb370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cb370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb374: 0xc07312c  jal         func_1CC4B0
    ctx->pc = 0x1CB374u;
    SET_GPR_U32(ctx, 31, 0x1CB37Cu);
    ctx->pc = 0x1CB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB374u;
    // 0x1cb378: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC4B0u, 0x1CB374u, 0x1CB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB37Cu;
label_1cb37c:
    // 0x1cb37c: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1cb37cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cb380: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CB380u;
    {
        const bool branch_taken_0x1cb380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb380) {
            ctx->pc = 0x1CB368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb368;
        }
    }
    ctx->pc = 0x1CB388u;
label_1cb388:
    // 0x1cb388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cb388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb38c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb390: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB390u;
        // 0x1cb394: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB398u;
    // 0x1cb398: 0x0  nop
    ctx->pc = 0x1cb398u;
    // NOP
    // 0x1cb39c: 0x0  nop
    ctx->pc = 0x1cb39cu;
    // NOP
    ctx->pc = 0x1cb3a0u;
}
