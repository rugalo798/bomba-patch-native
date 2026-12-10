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

// Function: sub_002E55C0
// Address: 0x2e55c0 - 0x2e56c0
void sub_002E55C0_0x2e55c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E55C0_0x2e55c0");
#endif

    switch (ctx->pc) {
        case 0x2e55dcu: goto label_2e55dc;
        case 0x2e5604u: goto label_2e5604;
        case 0x2e560cu: goto label_2e560c;
        case 0x2e5630u: goto label_2e5630;
        case 0x2e5638u: goto label_2e5638;
        case 0x2e5640u: goto label_2e5640;
        case 0x2e5668u: goto label_2e5668;
        case 0x2e5670u: goto label_2e5670;
        case 0x2e5678u: goto label_2e5678;
        case 0x2e5680u: goto label_2e5680;
        case 0x2e5688u: goto label_2e5688;
        case 0x2e5690u: goto label_2e5690;
        case 0x2e56a0u: goto label_2e56a0;
        case 0x2e56a8u: goto label_2e56a8;
        default: break;
    }

    ctx->pc = 0x2e55c0u;

    // 0x2e55c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e55c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e55c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e55c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e55c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e55c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e55cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e55ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e55d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e55d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e55d4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E55D4u;
    SET_GPR_U32(ctx, 31, 0x2E55DCu);
    ctx->pc = 0x2E55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E55D4u;
    // 0x2e55d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E55D4u, 0x2E55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E55DCu;
label_2e55dc:
    // 0x2e55dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e55dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e55e0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2e55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2e55e4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E55E4u;
    {
        const bool branch_taken_0x2e55e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e55e4) {
            ctx->pc = 0x2E560Cu;
            goto label_2e560c;
        }
    }
    ctx->pc = 0x2E55ECu;
    // 0x2e55ec: 0x9383a0fc  lbu         $v1, -0x5F04($gp)
    ctx->pc = 0x2e55ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942972)));
    // 0x2e55f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e55f4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2E55F4u;
    {
        const bool branch_taken_0x2e55f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E55F4u;
        // 0x2e55f8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e55f4) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E55FCu;
    // 0x2e55fc: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E55FCu;
    SET_GPR_U32(ctx, 31, 0x2E5604u);
    ctx->pc = 0x2E5600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E55FCu;
    // 0x2e5600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E55FCu, 0x2E5604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5604u;
label_2e5604:
    // 0x2e5604: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E5604u;
    {
        const bool branch_taken_0x2e5604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5604u;
        // 0x2e5608: 0xa380a0fc  sb          $zero, -0x5F04($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942972), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5604) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E560Cu;
label_2e560c:
    // 0x2e560c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e560cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5610: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2e5610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2e5614: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5614u;
    {
        const bool branch_taken_0x2e5614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5614) {
            ctx->pc = 0x2E5630u;
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E561Cu;
    // 0x2e561c: 0x9383a0fc  lbu         $v1, -0x5F04($gp)
    ctx->pc = 0x2e561cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942972)));
    // 0x2e5620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5624: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5624u;
    {
        const bool branch_taken_0x2e5624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e5624) {
            ctx->pc = 0x2E5638u;
            goto label_2e5638;
        }
    }
    ctx->pc = 0x2E562Cu;
    // 0x2e562c: 0x2410003d  addiu       $s0, $zero, 0x3D
    ctx->pc = 0x2e562cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_2e5630:
    // 0x2e5630: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2E5630u;
    {
        const bool branch_taken_0x2e5630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5630u;
        // 0x2e5634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5630) {
            ctx->pc = 0x2E56A8u;
            goto label_2e56a8;
        }
    }
    ctx->pc = 0x2E5638u;
label_2e5638:
    // 0x2e5638: 0xc2d1140  jal         func_B44500
    ctx->pc = 0x2E5638u;
    SET_GPR_U32(ctx, 31, 0x2E5640u);
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2E5638u, 0x2E5640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5640u;
label_2e5640:
    // 0x2e5640: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e5640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e5644: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E5644u;
    {
        const bool branch_taken_0x2e5644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5644) {
            ctx->pc = 0x2E5648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5644u;
            // 0x2e5648: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5688u;
            goto label_2e5688;
        }
    }
    ctx->pc = 0x2E564Cu;
    // 0x2e564c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e564cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5650: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E5650u;
    {
        const bool branch_taken_0x2e5650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5650) {
            ctx->pc = 0x2E5654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5650u;
            // 0x2e5654: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5678u;
            goto label_2e5678;
        }
    }
    ctx->pc = 0x2E5658u;
    // 0x2e5658: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5658u;
    {
        const bool branch_taken_0x2e5658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5658) {
            ctx->pc = 0x2E565Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5658u;
            // 0x2e565c: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5668u;
            goto label_2e5668;
        }
    }
    ctx->pc = 0x2E5660u;
    // 0x2e5660: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E5660u;
    {
        const bool branch_taken_0x2e5660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5660u;
        // 0x2e5664: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5660) {
            ctx->pc = 0x2E5698u;
            goto label_2e5698;
        }
    }
    ctx->pc = 0x2E5668u;
label_2e5668:
    // 0x2e5668: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5668u;
    SET_GPR_U32(ctx, 31, 0x2E5670u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5668u, 0x2E5670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5670u;
label_2e5670:
    // 0x2e5670: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E5670u;
    {
        const bool branch_taken_0x2e5670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5670u;
        // 0x2e5674: 0x2410003e  addiu       $s0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5670) {
            ctx->pc = 0x2E5694u;
            goto label_2e5694;
        }
    }
    ctx->pc = 0x2E5678u;
label_2e5678:
    // 0x2e5678: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5678u;
    SET_GPR_U32(ctx, 31, 0x2E5680u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5678u, 0x2E5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5680u;
label_2e5680:
    // 0x2e5680: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5680u;
    {
        const bool branch_taken_0x2e5680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5680u;
        // 0x2e5684: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5680) {
            ctx->pc = 0x2E5694u;
            goto label_2e5694;
        }
    }
    ctx->pc = 0x2E5688u;
label_2e5688:
    // 0x2e5688: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5688u;
    SET_GPR_U32(ctx, 31, 0x2E5690u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5688u, 0x2E5690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5690u;
label_2e5690:
    // 0x2e5690: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x2e5690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2e5694:
    // 0x2e5694: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e5694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e5698:
    // 0x2e5698: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E5698u;
    SET_GPR_U32(ctx, 31, 0x2E56A0u);
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E5698u, 0x2E56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E56A0u;
label_2e56a0:
    // 0x2e56a0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2E56A0u;
    {
        const bool branch_taken_0x2e56a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56A0u;
        // 0x2e56a4: 0xa380a0fc  sb          $zero, -0x5F04($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942972), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e56a0) {
            ctx->pc = 0x2E5630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5630;
        }
    }
    ctx->pc = 0x2E56A8u;
label_2e56a8:
    // 0x2e56a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e56a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e56ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e56acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e56b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e56b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e56b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E56B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56B4u;
        // 0x2e56b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E56B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E56BCu;
    // 0x2e56bc: 0x0  nop
    ctx->pc = 0x2e56bcu;
    // NOP
    ctx->pc = 0x2e56c0u;
}
