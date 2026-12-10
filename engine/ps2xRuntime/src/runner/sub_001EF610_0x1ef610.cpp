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

// Function: sub_001EF610
// Address: 0x1ef610 - 0x1ef740
void sub_001EF610_0x1ef610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF610_0x1ef610");
#endif

    switch (ctx->pc) {
        case 0x1ef640u: goto label_1ef640;
        case 0x1ef648u: goto label_1ef648;
        case 0x1ef650u: goto label_1ef650;
        case 0x1ef658u: goto label_1ef658;
        case 0x1ef660u: goto label_1ef660;
        case 0x1ef674u: goto label_1ef674;
        case 0x1ef688u: goto label_1ef688;
        case 0x1ef69cu: goto label_1ef69c;
        case 0x1ef6b0u: goto label_1ef6b0;
        case 0x1ef6c0u: goto label_1ef6c0;
        case 0x1ef6c8u: goto label_1ef6c8;
        case 0x1ef6d0u: goto label_1ef6d0;
        case 0x1ef6d8u: goto label_1ef6d8;
        case 0x1ef6e0u: goto label_1ef6e0;
        case 0x1ef6e8u: goto label_1ef6e8;
        case 0x1ef6f4u: goto label_1ef6f4;
        default: break;
    }

    ctx->pc = 0x1ef610u;

    // 0x1ef610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef614: 0x93839c94  lbu         $v1, -0x636C($gp)
    ctx->pc = 0x1ef614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941844)));
    // 0x1ef618: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef61c: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EF61Cu;
    {
        const bool branch_taken_0x1ef61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF61Cu;
        // 0x1ef620: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef61c) {
            ctx->pc = 0x1EF6A8u;
            goto label_1ef6a8;
        }
    }
    ctx->pc = 0x1EF624u;
    // 0x1ef624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef628: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EF628u;
    {
        const bool branch_taken_0x1ef628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef628) {
            ctx->pc = 0x1EF680u;
            goto label_1ef680;
        }
    }
    ctx->pc = 0x1EF630u;
    // 0x1ef630: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF630u;
    {
        const bool branch_taken_0x1ef630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef630) {
            ctx->pc = 0x1EF634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF630u;
            // 0x1ef634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF640u;
            goto label_1ef640;
        }
    }
    ctx->pc = 0x1EF638u;
    // 0x1ef638: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1EF638u;
    {
        const bool branch_taken_0x1ef638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF638u;
        // 0x1ef63c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef638) {
            ctx->pc = 0x1EF6F8u;
            goto label_1ef6f8;
        }
    }
    ctx->pc = 0x1EF640u;
label_1ef640:
    // 0x1ef640: 0xc05e554  jal         func_179550
    ctx->pc = 0x1EF640u;
    SET_GPR_U32(ctx, 31, 0x1EF648u);
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x1EF640u, 0x1EF648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF648u;
label_1ef648:
    // 0x1ef648: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x1EF648u;
    SET_GPR_U32(ctx, 31, 0x1EF650u);
    ctx->pc = 0x1EF64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF648u;
    // 0x1ef64c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x1EF648u, 0x1EF650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF650u;
label_1ef650:
    // 0x1ef650: 0xc2bccfc  jal         func_AF33F0
    ctx->pc = 0x1EF650u;
    SET_GPR_U32(ctx, 31, 0x1EF658u);
    ctx->pc = 0x1EF654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF650u;
    // 0x1ef654: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF33F0u, 0x1EF650u, 0x1EF658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF658u;
label_1ef658:
    // 0x1ef658: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1EF658u;
    SET_GPR_U32(ctx, 31, 0x1EF660u);
    ctx->pc = 0x1EF65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF658u;
    // 0x1ef65c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1EF658u, 0x1EF660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF660u;
label_1ef660:
    // 0x1ef660: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1ef660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1ef664: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ef664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef668: 0x2484ad20  addiu       $a0, $a0, -0x52E0
    ctx->pc = 0x1ef668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946080));
    // 0x1ef66c: 0xc0d1294  jal         func_344A50
    ctx->pc = 0x1EF66Cu;
    SET_GPR_U32(ctx, 31, 0x1EF674u);
    ctx->pc = 0x1EF670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF66Cu;
    // 0x1ef670: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344A50u, 0x1EF66Cu, 0x1EF674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF674u;
label_1ef674:
    // 0x1ef674: 0x93829c94  lbu         $v0, -0x636C($gp)
    ctx->pc = 0x1ef674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941844)));
    // 0x1ef678: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef67c: 0xa3829c94  sb          $v0, -0x636C($gp)
    ctx->pc = 0x1ef67cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941844), (uint8_t)GPR_U32(ctx, 2));
label_1ef680:
    // 0x1ef680: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1EF680u;
    SET_GPR_U32(ctx, 31, 0x1EF688u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1EF680u, 0x1EF688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF688u;
label_1ef688:
    // 0x1ef688: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EF688u;
    {
        const bool branch_taken_0x1ef688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef688) {
            ctx->pc = 0x1EF6F4u;
            goto label_1ef6f4;
        }
    }
    ctx->pc = 0x1EF690u;
    // 0x1ef690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ef690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef694: 0xc223764  jal         func_88DD90
    ctx->pc = 0x1EF694u;
    SET_GPR_U32(ctx, 31, 0x1EF69Cu);
    ctx->pc = 0x1EF698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF694u;
    // 0x1ef698: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DD90u, 0x1EF694u, 0x1EF69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF69Cu;
label_1ef69c:
    // 0x1ef69c: 0x93829c94  lbu         $v0, -0x636C($gp)
    ctx->pc = 0x1ef69cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941844)));
    // 0x1ef6a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef6a4: 0xa3829c94  sb          $v0, -0x636C($gp)
    ctx->pc = 0x1ef6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941844), (uint8_t)GPR_U32(ctx, 2));
label_1ef6a8:
    // 0x1ef6a8: 0xc2239f0  jal         func_88E7C0
    ctx->pc = 0x1EF6A8u;
    SET_GPR_U32(ctx, 31, 0x1EF6B0u);
    ctx->pc = 0x88E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7C0u, 0x1EF6A8u, 0x1EF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6B0u;
label_1ef6b0:
    // 0x1ef6b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EF6B0u;
    {
        const bool branch_taken_0x1ef6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef6b0) {
            ctx->pc = 0x1EF6F4u;
            goto label_1ef6f4;
        }
    }
    ctx->pc = 0x1EF6B8u;
    // 0x1ef6b8: 0xc2236ec  jal         func_88DBB0
    ctx->pc = 0x1EF6B8u;
    SET_GPR_U32(ctx, 31, 0x1EF6C0u);
    ctx->pc = 0x88DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DBB0u, 0x1EF6B8u, 0x1EF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6C0u;
label_1ef6c0:
    // 0x1ef6c0: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x1EF6C0u;
    SET_GPR_U32(ctx, 31, 0x1EF6C8u);
    ctx->pc = 0x1EF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6C0u;
    // 0x1ef6c4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x1EF6C0u, 0x1EF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6C8u;
label_1ef6c8:
    // 0x1ef6c8: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x1EF6C8u;
    SET_GPR_U32(ctx, 31, 0x1EF6D0u);
    ctx->pc = 0x1EF6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6C8u;
    // 0x1ef6cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x1EF6C8u, 0x1EF6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6D0u;
label_1ef6d0:
    // 0x1ef6d0: 0xc05e554  jal         func_179550
    ctx->pc = 0x1EF6D0u;
    SET_GPR_U32(ctx, 31, 0x1EF6D8u);
    ctx->pc = 0x1EF6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6D0u;
    // 0x1ef6d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x1EF6D0u, 0x1EF6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6D8u;
label_1ef6d8:
    // 0x1ef6d8: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x1EF6D8u;
    SET_GPR_U32(ctx, 31, 0x1EF6E0u);
    ctx->pc = 0x1EF6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6D8u;
    // 0x1ef6dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x1EF6D8u, 0x1EF6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6E0u;
label_1ef6e0:
    // 0x1ef6e0: 0xc2bccfc  jal         func_AF33F0
    ctx->pc = 0x1EF6E0u;
    SET_GPR_U32(ctx, 31, 0x1EF6E8u);
    ctx->pc = 0x1EF6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6E0u;
    // 0x1ef6e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF33F0u, 0x1EF6E0u, 0x1EF6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6E8u;
label_1ef6e8:
    // 0x1ef6e8: 0xa3809c94  sb          $zero, -0x636C($gp)
    ctx->pc = 0x1ef6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941844), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ef6ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF6ECu;
    {
        const bool branch_taken_0x1ef6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF6ECu;
        // 0x1ef6f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef6ec) {
            ctx->pc = 0x1EF6F8u;
            goto label_1ef6f8;
        }
    }
    ctx->pc = 0x1EF6F4u;
label_1ef6f4:
    // 0x1ef6f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef6f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef6f8:
    // 0x1ef6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ef6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF6FCu;
        // 0x1ef700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF704u;
    // 0x1ef704: 0x0  nop
    ctx->pc = 0x1ef704u;
    // NOP
    // 0x1ef708: 0x0  nop
    ctx->pc = 0x1ef708u;
    // NOP
    // 0x1ef70c: 0x0  nop
    ctx->pc = 0x1ef70cu;
    // NOP
    // 0x1ef710: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef714: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ef714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ef718: 0xac601ea0  sw          $zero, 0x1EA0($v1)
    ctx->pc = 0x1ef718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571EA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571EA0u, _value); } while (0);
    // 0x1ef71c: 0x2484f610  addiu       $a0, $a0, -0x9F0
    ctx->pc = 0x1ef71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964752));
    // 0x1ef720: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef724: 0xac601ea4  sw          $zero, 0x1EA4($v1)
    ctx->pc = 0x1ef724u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571EA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571EA4u, _value); } while (0);
    // 0x1ef728: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef72c: 0xac601ea8  sw          $zero, 0x1EA8($v1)
    ctx->pc = 0x1ef72cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571EA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571EA8u, _value); } while (0);
    // 0x1ef730: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef734: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF734u;
        // 0x1ef738: 0xac641eac  sw          $a0, 0x1EAC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7852), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF73Cu;
    // 0x1ef73c: 0x0  nop
    ctx->pc = 0x1ef73cu;
    // NOP
    ctx->pc = 0x1ef740u;
}
