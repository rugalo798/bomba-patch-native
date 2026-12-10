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

// Function: sub_00348780
// Address: 0x348780 - 0x348930
void sub_00348780_0x348780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00348780_0x348780");
#endif

    switch (ctx->pc) {
        case 0x3487a0u: goto label_3487a0;
        case 0x3487b8u: goto label_3487b8;
        case 0x3487c4u: goto label_3487c4;
        case 0x3487ccu: goto label_3487cc;
        case 0x3487d4u: goto label_3487d4;
        case 0x3487e4u: goto label_3487e4;
        case 0x3487f0u: goto label_3487f0;
        case 0x348800u: goto label_348800;
        case 0x348810u: goto label_348810;
        case 0x348830u: goto label_348830;
        case 0x34883cu: goto label_34883c;
        case 0x348844u: goto label_348844;
        case 0x348870u: goto label_348870;
        case 0x348880u: goto label_348880;
        case 0x348888u: goto label_348888;
        case 0x3488d8u: goto label_3488d8;
        case 0x3488e8u: goto label_3488e8;
        case 0x3488f0u: goto label_3488f0;
        case 0x348904u: goto label_348904;
        default: break;
    }

    ctx->pc = 0x348780u;

    // 0x348780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x348780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x348784: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x348784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x348788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x348788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x34878c: 0x248494f0  addiu       $a0, $a0, -0x6B10
    ctx->pc = 0x34878cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939888));
    // 0x348790: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348794: 0x24060144  addiu       $a2, $zero, 0x144
    ctx->pc = 0x348794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    // 0x348798: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x348798u;
    SET_GPR_U32(ctx, 31, 0x3487A0u);
    ctx->pc = 0x34879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348798u;
    // 0x34879c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x348798u, 0x3487A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3487A0u;
label_3487a0:
    // 0x3487a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x3487a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x3487a4: 0x906315ba  lbu         $v1, 0x15BA($v1)
    ctx->pc = 0x3487a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x3487a8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3487A8u;
    {
        const bool branch_taken_0x3487a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3487a8) {
            ctx->pc = 0x3487F0u;
            goto label_3487f0;
        }
    }
    ctx->pc = 0x3487B0u;
    // 0x3487b0: 0xc089ddc  jal         func_227770
    ctx->pc = 0x3487B0u;
    SET_GPR_U32(ctx, 31, 0x3487B8u);
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x3487B0u, 0x3487B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3487B8u;
label_3487b8:
    // 0x3487b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3487b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3487bc: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3487BCu;
    {
        const bool branch_taken_0x3487bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3487bc) {
            ctx->pc = 0x3487C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3487BCu;
            // 0x3487c0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3487CCu;
            goto label_3487cc;
        }
    }
    ctx->pc = 0x3487C4u;
label_3487c4:
    // 0x3487c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3487C4u;
    {
        const bool branch_taken_0x3487c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3487C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487C4u;
        // 0x3487c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3487c4) {
            ctx->pc = 0x3487F4u;
            goto label_3487f4;
        }
    }
    ctx->pc = 0x3487CCu;
label_3487cc:
    // 0x3487cc: 0xc0808ac  jal         func_2022B0
    ctx->pc = 0x3487CCu;
    SET_GPR_U32(ctx, 31, 0x3487D4u);
    ctx->pc = 0x2022B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022B0u, 0x3487CCu, 0x3487D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3487D4u;
label_3487d4:
    // 0x3487d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3487d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3487d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3487d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3487dc: 0xc080670  jal         func_2019C0
    ctx->pc = 0x3487DCu;
    SET_GPR_U32(ctx, 31, 0x3487E4u);
    ctx->pc = 0x3487E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3487DCu;
    // 0x3487e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019C0u, 0x3487DCu, 0x3487E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3487E4u;
label_3487e4:
    // 0x3487e4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3487e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3487e8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x3487E8u;
    {
        const bool branch_taken_0x3487e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3487ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487E8u;
        // 0x3487ec: 0xac7094f0  sw          $s0, -0x6B10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294939888), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3487e8) {
            ctx->pc = 0x3487C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3487c4;
        }
    }
    ctx->pc = 0x3487F0u;
label_3487f0:
    // 0x3487f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3487f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3487f4:
    // 0x3487f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3487f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3487f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3487F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3487FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487F8u;
        // 0x3487fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348800u;
label_348800:
    // 0x348800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x348804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x348808: 0xc2b6c18  jal         func_ADB060
    ctx->pc = 0x348808u;
    SET_GPR_U32(ctx, 31, 0x348810u);
    ctx->pc = 0xADB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xADB060u, 0x348808u, 0x348810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348810u;
label_348810:
    // 0x348810: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x348810u;
    {
        const bool branch_taken_0x348810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x348810) {
            ctx->pc = 0x348814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348810u;
            // 0x348814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348848u;
            goto label_348848;
        }
    }
    ctx->pc = 0x348818u;
    // 0x348818: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x348818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x34881c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34881cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348820: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x348820u;
    {
        const bool branch_taken_0x348820 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x348820) {
            ctx->pc = 0x348824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348820u;
            // 0x348824: 0xac430024  sw          $v1, 0x24($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348830u;
            goto label_348830;
        }
    }
    ctx->pc = 0x348828u;
    // 0x348828: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x348828u;
    {
        const bool branch_taken_0x348828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348828u;
        // 0x34882c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348828) {
            ctx->pc = 0x348848u;
            goto label_348848;
        }
    }
    ctx->pc = 0x348830u;
label_348830:
    // 0x348830: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x348830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x348834: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x348834u;
    SET_GPR_U32(ctx, 31, 0x34883Cu);
    ctx->pc = 0x348838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348834u;
    // 0x348838: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x348834u, 0x34883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34883Cu;
label_34883c:
    // 0x34883c: 0xc0b0548  jal         func_2C1520
    ctx->pc = 0x34883Cu;
    SET_GPR_U32(ctx, 31, 0x348844u);
    ctx->pc = 0x348840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34883Cu;
    // 0x348840: 0x24040052  addiu       $a0, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1520u, 0x34883Cu, 0x348844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348844u;
label_348844:
    // 0x348844: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x348844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348848:
    // 0x348848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34884c: 0x3e00008  jr          $ra
    ctx->pc = 0x34884Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34884Cu;
        // 0x348850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34884Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348854u;
    // 0x348854: 0x0  nop
    ctx->pc = 0x348854u;
    // NOP
    // 0x348858: 0x0  nop
    ctx->pc = 0x348858u;
    // NOP
    // 0x34885c: 0x0  nop
    ctx->pc = 0x34885cu;
    // NOP
    // 0x348860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x348864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x348868: 0xc2b6c18  jal         func_ADB060
    ctx->pc = 0x348868u;
    SET_GPR_U32(ctx, 31, 0x348870u);
    ctx->pc = 0xADB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xADB060u, 0x348868u, 0x348870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348870u;
label_348870:
    // 0x348870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x348870u;
    {
        const bool branch_taken_0x348870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x348870) {
            ctx->pc = 0x348888u;
            goto label_348888;
        }
    }
    ctx->pc = 0x348878u;
    // 0x348878: 0xc06deec  jal         func_1B7BB0
    ctx->pc = 0x348878u;
    SET_GPR_U32(ctx, 31, 0x348880u);
    ctx->pc = 0x1B7BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BB0u, 0x348878u, 0x348880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348880u;
label_348880:
    // 0x348880: 0xc06dec4  jal         func_1B7B10
    ctx->pc = 0x348880u;
    SET_GPR_U32(ctx, 31, 0x348888u);
    ctx->pc = 0x1B7B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B10u, 0x348880u, 0x348888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348888u;
label_348888:
    // 0x348888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34888c: 0x3e00008  jr          $ra
    ctx->pc = 0x34888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34888Cu;
        // 0x348890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34888Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348894u;
    // 0x348894: 0x0  nop
    ctx->pc = 0x348894u;
    // NOP
    // 0x348898: 0x0  nop
    ctx->pc = 0x348898u;
    // NOP
    // 0x34889c: 0x0  nop
    ctx->pc = 0x34889cu;
    // NOP
    // 0x3488a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3488a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3488a4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3488a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3488a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3488a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3488ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3488acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3488b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3488b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3488b4: 0xc44202e0  lwc1        $f2, 0x2E0($v0)
    ctx->pc = 0x3488b4u;
    { uint32_t bits = FAST_READ32(0x3A02E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3488b8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3488b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3488bc: 0xc44102e4  lwc1        $f1, 0x2E4($v0)
    ctx->pc = 0x3488bcu;
    { uint32_t bits = FAST_READ32(0x3A02E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3488c0: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x3488c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x3488c4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3488c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3488c8: 0xc44002e8  lwc1        $f0, 0x2E8($v0)
    ctx->pc = 0x3488c8u;
    { uint32_t bits = FAST_READ32(0x3A02E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3488cc: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x3488ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x3488d0: 0xc2b6c18  jal         func_ADB060
    ctx->pc = 0x3488D0u;
    SET_GPR_U32(ctx, 31, 0x3488D8u);
    ctx->pc = 0x3488D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3488D0u;
    // 0x3488d4: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xADB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xADB060u, 0x3488D0u, 0x3488D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3488D8u;
label_3488d8:
    // 0x3488d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3488D8u;
    {
        const bool branch_taken_0x3488d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3488d8) {
            ctx->pc = 0x348910u;
            goto label_348910;
        }
    }
    ctx->pc = 0x3488E0u;
    // 0x3488e0: 0xc06ded8  jal         func_1B7B60
    ctx->pc = 0x3488E0u;
    SET_GPR_U32(ctx, 31, 0x3488E8u);
    ctx->pc = 0x1B7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B60u, 0x3488E0u, 0x3488E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3488E8u;
label_3488e8:
    // 0x3488e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3488e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3488ec: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3488ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3488f0:
    // 0x3488f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3488f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3488f4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3488f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3488f8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x3488f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3488fc: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x3488FCu;
    SET_GPR_U32(ctx, 31, 0x348904u);
    ctx->pc = 0x348900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3488FCu;
    // 0x348900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x3488FCu, 0x348904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348904u;
label_348904:
    // 0x348904: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x348904u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x348908: 0x1220fff9  beqz        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x348908u;
    {
        const bool branch_taken_0x348908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348908u;
        // 0x34890c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348908) {
            ctx->pc = 0x3488F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3488f0;
        }
    }
    ctx->pc = 0x348910u;
label_348910:
    // 0x348910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x348910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x348914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x348914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x348918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x348918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34891c: 0x3e00008  jr          $ra
    ctx->pc = 0x34891Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34891Cu;
        // 0x348920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34891Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348924u;
    // 0x348924: 0x0  nop
    ctx->pc = 0x348924u;
    // NOP
    // 0x348928: 0x0  nop
    ctx->pc = 0x348928u;
    // NOP
    // 0x34892c: 0x0  nop
    ctx->pc = 0x34892cu;
    // NOP
    ctx->pc = 0x348930u;
}
