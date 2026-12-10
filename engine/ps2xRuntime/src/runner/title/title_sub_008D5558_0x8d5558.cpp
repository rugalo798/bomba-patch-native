#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D5558
// Address: 0x8d5558 - 0x8d5630
void title_sub_008D5558_0x8d5558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D5558_0x8d5558");
#endif

    switch (ctx->pc) {
        case 0x8d557cu: goto label_8d557c;
        case 0x8d5588u: goto label_8d5588;
        case 0x8d55e0u: goto label_8d55e0;
        case 0x8d5614u: goto label_8d5614;
        default: break;
    }

    ctx->pc = 0x8d5558u;

    // 0x8d5558: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x8d5558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x8d555c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x8d555cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5560: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x8d5560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x8d5564: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8d5564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8d5568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d556c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x8d556cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8d5570: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x8d5570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x8d5574: 0xc041fe4  jal         func_107F90
    ctx->pc = 0x8D5574u;
    SET_GPR_U32(ctx, 31, 0x8D557Cu);
    ctx->pc = 0x8D5578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5574u;
    // 0x8d5578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107F90u, 0x8D5574u, 0x8D557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D557Cu;
label_8d557c:
    // 0x8d557c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d557cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5580: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D5580u;
    SET_GPR_U32(ctx, 31, 0x8D5588u);
    ctx->pc = 0x8D5584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5580u;
    // 0x8d5584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D5580u, 0x8D5588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5588u;
label_8d5588:
    // 0x8d5588: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x8d5588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x8d558c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x8d558cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x8d5590: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5590u;
        // 0x8d5594: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5598u;
    // 0x8d5598: 0x0  nop
    ctx->pc = 0x8d5598u;
    // NOP
    // 0x8d559c: 0x0  nop
    ctx->pc = 0x8d559cu;
    // NOP
    // 0x8d55a0: 0x8f84a668  lw          $a0, -0x5998($gp)
    ctx->pc = 0x8d55a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944360)));
    // 0x8d55a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d55a8: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x8d55a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x8d55ac: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x8d55acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x8d55b0: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x8d55b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x8d55b4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D55B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D55B4u;
        // 0x8d55b8: 0xa062bd08  sb          $v0, -0x42F8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294950152), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D55B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D55BCu;
    // 0x8d55bc: 0x0  nop
    ctx->pc = 0x8d55bcu;
    // NOP
    // 0x8d55c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d55c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d55c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d55c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d55c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8d55c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8d55cc: 0x8f84a668  lw          $a0, -0x5998($gp)
    ctx->pc = 0x8d55ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944360)));
    // 0x8d55d0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D55D0u;
    {
        const bool branch_taken_0x8d55d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D55D0u;
        // 0x8d55d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d55d0) {
            ctx->pc = 0x8D55E4u;
            goto label_8d55e4;
        }
    }
    ctx->pc = 0x8D55D8u;
    // 0x8d55d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x8D55D8u;
    SET_GPR_U32(ctx, 31, 0x8D55E0u);
    ctx->pc = 0x8D55DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D55D8u;
    // 0x8d55dc: 0x8c900010  lw          $s0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x8D55D8u, 0x8D55E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D55E0u;
label_8d55e0:
    // 0x8d55e0: 0xaf80a668  sw          $zero, -0x5998($gp)
    ctx->pc = 0x8d55e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944360), GPR_U32(ctx, 0));
label_8d55e4:
    // 0x8d55e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8d55e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d55e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8d55e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d55ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8d55ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d55f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D55F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D55F0u;
        // 0x8d55f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D55F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D55F8u;
    // 0x8d55f8: 0x0  nop
    ctx->pc = 0x8d55f8u;
    // NOP
    // 0x8d55fc: 0x0  nop
    ctx->pc = 0x8d55fcu;
    // NOP
    // 0x8d5600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d5600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d5604: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8d5604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d5608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d5608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d560c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x8D560Cu;
    SET_GPR_U32(ctx, 31, 0x8D5614u);
    ctx->pc = 0x8D5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D560Cu;
    // 0x8d5610: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x8D560Cu, 0x8D5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5614u;
label_8d5614:
    // 0x8d5614: 0xaf82a668  sw          $v0, -0x5998($gp)
    ctx->pc = 0x8d5614u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944360), GPR_U32(ctx, 2));
    // 0x8d5618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d5618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d561c: 0x3e00008  jr          $ra
    ctx->pc = 0x8D561Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D561Cu;
        // 0x8d5620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D561Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5624u;
    // 0x8d5624: 0x0  nop
    ctx->pc = 0x8d5624u;
    // NOP
    // 0x8d5628: 0x0  nop
    ctx->pc = 0x8d5628u;
    // NOP
    // 0x8d562c: 0x0  nop
    ctx->pc = 0x8d562cu;
    // NOP
    ctx->pc = 0x8d5630u;
}
