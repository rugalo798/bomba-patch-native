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

// Function: sub_0017B650
// Address: 0x17b650 - 0x17b7d0
void sub_0017B650_0x17b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B650_0x17b650");
#endif

    switch (ctx->pc) {
        case 0x17b660u: goto label_17b660;
        case 0x17b67cu: goto label_17b67c;
        case 0x17b688u: goto label_17b688;
        case 0x17b6a4u: goto label_17b6a4;
        case 0x17b6b0u: goto label_17b6b0;
        case 0x17b6f8u: goto label_17b6f8;
        case 0x17b704u: goto label_17b704;
        case 0x17b710u: goto label_17b710;
        case 0x17b714u: goto label_17b714;
        case 0x17b720u: goto label_17b720;
        case 0x17b73cu: goto label_17b73c;
        case 0x17b74cu: goto label_17b74c;
        case 0x17b758u: goto label_17b758;
        case 0x17b768u: goto label_17b768;
        case 0x17b77cu: goto label_17b77c;
        case 0x17b784u: goto label_17b784;
        case 0x17b790u: goto label_17b790;
        case 0x17b7a8u: goto label_17b7a8;
        default: break;
    }

    ctx->pc = 0x17b650u;

    // 0x17b650: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x17b650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x17b654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17b654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b658: 0x805ec24  j           func_17B090
    ctx->pc = 0x17B658u;
    ctx->pc = 0x17B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B658u;
    // 0x17b65c: 0x24a5b550  addiu       $a1, $a1, -0x4AB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B090u;
    sub_0017B090_0x17b090(rdram, ctx, runtime); return;
    ctx->pc = 0x17B660u;
label_17b660:
    // 0x17b660: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x17b660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x17b664: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17b664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17b668: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x17b668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17b66c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b670: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x17b670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b674: 0xc05edf4  jal         func_17B7D0
    ctx->pc = 0x17B674u;
    SET_GPR_U32(ctx, 31, 0x17B67Cu);
    ctx->pc = 0x17B678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B674u;
    // 0x17b678: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B7D0u, 0x17B674u, 0x17B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B67Cu;
label_17b67c:
    // 0x17b67c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x17b67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17b680: 0xc05f1a8  jal         func_17C6A0
    ctx->pc = 0x17B680u;
    SET_GPR_U32(ctx, 31, 0x17B688u);
    ctx->pc = 0x17B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B680u;
    // 0x17b684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6A0u, 0x17B680u, 0x17B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B688u;
label_17b688:
    // 0x17b688: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17b688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b68c: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x17B68Cu;
    {
        const bool branch_taken_0x17b68c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b68c) {
            ctx->pc = 0x17B690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17B68Cu;
            // 0x17b690: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17B6B4u;
            goto label_17b6b4;
        }
    }
    ctx->pc = 0x17B694u;
    // 0x17b694: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b69c: 0xc05f154  jal         func_17C550
    ctx->pc = 0x17B69Cu;
    SET_GPR_U32(ctx, 31, 0x17B6A4u);
    ctx->pc = 0x17B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B69Cu;
    // 0x17b6a0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C550u, 0x17B69Cu, 0x17B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6A4u;
label_17b6a4:
    // 0x17b6a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17b6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b6a8: 0xc05f184  jal         func_17C610
    ctx->pc = 0x17B6A8u;
    SET_GPR_U32(ctx, 31, 0x17B6B0u);
    ctx->pc = 0x17B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B6A8u;
    // 0x17b6ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x17B6A8u, 0x17B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6B0u;
label_17b6b0:
    // 0x17b6b0: 0x1012c0  sll         $v0, $s0, 11
    ctx->pc = 0x17b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 11));
label_17b6b4:
    // 0x17b6b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17b6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b6b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b6bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x17B6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B6C0u;
        // 0x17b6c4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B6C8u;
    // 0x17b6c8: 0x0  nop
    ctx->pc = 0x17b6c8u;
    // NOP
    // 0x17b6cc: 0x0  nop
    ctx->pc = 0x17b6ccu;
    // NOP
    // 0x17b6d0: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x17b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x17b6d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17b6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17b6d8: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x17b6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x17b6dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17b6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17b6e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b6e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b6e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17b6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b6ec: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x17b6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x17b6f0: 0xc05edf4  jal         func_17B7D0
    ctx->pc = 0x17B6F0u;
    SET_GPR_U32(ctx, 31, 0x17B6F8u);
    ctx->pc = 0x17B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B6F0u;
    // 0x17b6f4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B7D0u, 0x17B6F0u, 0x17B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6F8u;
label_17b6f8:
    // 0x17b6f8: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x17b6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x17b6fc: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x17B6FCu;
    SET_GPR_U32(ctx, 31, 0x17B704u);
    ctx->pc = 0x17B700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B6FCu;
    // 0x17b700: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x17B6FCu, 0x17B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B704u;
label_17b704:
    // 0x17b704: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17b704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b708: 0x620001e  bltz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x17B708u;
    {
        const bool branch_taken_0x17b708 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x17b708) {
            ctx->pc = 0x17B784u;
            goto label_17b784;
        }
    }
    ctx->pc = 0x17B710u;
label_17b710:
    // 0x17b710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17b714:
    // 0x17b714: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b718: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x17B718u;
    SET_GPR_U32(ctx, 31, 0x17B720u);
    ctx->pc = 0x17B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B718u;
    // 0x17b71c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x17B718u, 0x17B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B720u;
label_17b720:
    // 0x17b720: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x17b720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b724: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B724u;
    {
        const bool branch_taken_0x17b724 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x17b724) {
            ctx->pc = 0x17B710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b710;
        }
    }
    ctx->pc = 0x17B72Cu;
    // 0x17b72c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b734: 0xc05ea64  jal         func_17A990
    ctx->pc = 0x17B734u;
    SET_GPR_U32(ctx, 31, 0x17B73Cu);
    ctx->pc = 0x17B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B734u;
    // 0x17b738: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A990u, 0x17B734u, 0x17B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B73Cu;
label_17b73c:
    // 0x17b73c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b744: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x17B744u;
    SET_GPR_U32(ctx, 31, 0x17B74Cu);
    ctx->pc = 0x17B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B744u;
    // 0x17b748: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x17B744u, 0x17B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B74Cu;
label_17b74c:
    // 0x17b74c: 0x0  nop
    ctx->pc = 0x17b74cu;
    // NOP
    // 0x17b750: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B750u;
    {
        const bool branch_taken_0x17b750 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x17b750) {
            ctx->pc = 0x17B73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b73c;
        }
    }
    ctx->pc = 0x17B758u;
label_17b758:
    // 0x17b758: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x17b758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x17b75c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b760: 0xc042b4c  jal         func_10AD30
    ctx->pc = 0x17B760u;
    SET_GPR_U32(ctx, 31, 0x17B768u);
    ctx->pc = 0x17B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B760u;
    // 0x17b764: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD30u, 0x17B760u, 0x17B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B768u;
label_17b768:
    // 0x17b768: 0x0  nop
    ctx->pc = 0x17b768u;
    // NOP
    // 0x17b76c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B76Cu;
    {
        const bool branch_taken_0x17b76c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x17b76c) {
            ctx->pc = 0x17B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b758;
        }
    }
    ctx->pc = 0x17B774u;
    // 0x17b774: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x17B774u;
    SET_GPR_U32(ctx, 31, 0x17B77Cu);
    ctx->pc = 0x17B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B774u;
    // 0x17b778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x17B774u, 0x17B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B77Cu;
label_17b77c:
    // 0x17b77c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17B77Cu;
    {
        const bool branch_taken_0x17b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B77Cu;
        // 0x17b780: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b77c) {
            ctx->pc = 0x17B7A8u;
            goto label_17b7a8;
        }
    }
    ctx->pc = 0x17B784u;
label_17b784:
    // 0x17b784: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17b784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17b788: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x17B788u;
    SET_GPR_U32(ctx, 31, 0x17B790u);
    ctx->pc = 0x17B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B788u;
    // 0x17b78c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x17B788u, 0x17B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B790u;
label_17b790:
    // 0x17b790: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17b790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b794: 0x0  nop
    ctx->pc = 0x17b794u;
    // NOP
    // 0x17b798: 0x620fffa  bltz        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B798u;
    {
        const bool branch_taken_0x17b798 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x17b798) {
            ctx->pc = 0x17B784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b784;
        }
    }
    ctx->pc = 0x17B7A0u;
    // 0x17b7a0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x17B7A0u;
    {
        const bool branch_taken_0x17b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B7A0u;
        // 0x17b7a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b7a0) {
            ctx->pc = 0x17B714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b714;
        }
    }
    ctx->pc = 0x17B7A8u;
label_17b7a8:
    // 0x17b7a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b7a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b7ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b7b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x17B7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B7B4u;
        // 0x17b7b8: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B7BCu;
    // 0x17b7bc: 0x0  nop
    ctx->pc = 0x17b7bcu;
    // NOP
    // 0x17b7c0: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x17b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x17b7c4: 0x24630200  addiu       $v1, $v1, 0x200
    ctx->pc = 0x17b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 512));
    // 0x17b7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x17B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B7C8u;
        // 0x17b7cc: 0xaf839b80  sw          $v1, -0x6480($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941568), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B7D0u;
}
