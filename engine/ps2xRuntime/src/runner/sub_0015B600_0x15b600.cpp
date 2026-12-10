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

// Function: sub_0015B600
// Address: 0x15b600 - 0x15b6d0
void sub_0015B600_0x15b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B600_0x15b600");
#endif

    switch (ctx->pc) {
        case 0x15b650u: goto label_15b650;
        case 0x15b660u: goto label_15b660;
        case 0x15b668u: goto label_15b668;
        case 0x15b670u: goto label_15b670;
        default: break;
    }

    ctx->pc = 0x15b600u;

    // 0x15b600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b604: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15b604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15b608: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b608u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x15b60c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15b60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15b610: 0x26c3e170  addiu       $v1, $s6, -0x1E90
    ctx->pc = 0x15b610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959472));
    // 0x15b614: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15b618: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15b618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15b61c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15b61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15b620: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15b620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15b624: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15b624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15b628: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b62c: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15b62cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E170u));
    // 0x15b630: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15B630u;
    {
        const bool branch_taken_0x15b630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B630u;
        // 0x15b634: 0x3c150036  lui         $s5, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b630) {
            ctx->pc = 0x15B688u;
            goto label_15b688;
        }
    }
    ctx->pc = 0x15B638u;
    // 0x15b638: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b638u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b63c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x15b63cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b640: 0x26b2e168  addiu       $s2, $s5, -0x1E98
    ctx->pc = 0x15b640u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959464));
    // 0x15b644: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15b644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b648: 0x2690e11c  addiu       $s0, $s4, -0x1EE4
    ctx->pc = 0x15b648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959388));
    // 0x15b64c: 0x0  nop
    ctx->pc = 0x15b64cu;
    // NOP
label_15b650:
    // 0x15b650: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x15b650u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x15b654: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15b654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b658: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B658u;
    SET_GPR_U32(ctx, 31, 0x15B660u);
    ctx->pc = 0x15B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B658u;
    // 0x15b65c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B658u, 0x15B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B660u;
label_15b660:
    // 0x15b660: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15B660u;
    SET_GPR_U32(ctx, 31, 0x15B668u);
    ctx->pc = 0x15B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B660u;
    // 0x15b664: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15B660u, 0x15B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B668u;
label_15b668:
    // 0x15b668: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15B668u;
    SET_GPR_U32(ctx, 31, 0x15B670u);
    ctx->pc = 0x15B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B668u;
    // 0x15b66c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15B668u, 0x15B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B670u;
label_15b670:
    // 0x15b670: 0xde630000  ld          $v1, 0x0($s3)
    ctx->pc = 0x15b670u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15b674: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x15B674u;
    {
        const bool branch_taken_0x15b674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B674u;
        // 0x15b678: 0x26c2e170  addiu       $v0, $s6, -0x1E90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b674) {
            ctx->pc = 0x15B650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b650;
        }
    }
    ctx->pc = 0x15B67Cu;
    // 0x15b67c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15B67Cu;
    {
        const bool branch_taken_0x15b67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B67Cu;
        // 0x15b680: 0xdfb60030  ld          $s6, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b67c) {
            ctx->pc = 0x15B694u;
            goto label_15b694;
        }
    }
    ctx->pc = 0x15B684u;
    // 0x15b684: 0x0  nop
    ctx->pc = 0x15b684u;
    // NOP
label_15b688:
    // 0x15b688: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b688u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b68c: 0x26c2e170  addiu       $v0, $s6, -0x1E90
    ctx->pc = 0x15b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959472));
    // 0x15b690: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15b690u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15b694:
    // 0x15b694: 0x26a3e168  addiu       $v1, $s5, -0x1E98
    ctx->pc = 0x15b694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959464));
    // 0x15b698: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15b698u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15b69c: 0x2684e11c  addiu       $a0, $s4, -0x1EE4
    ctx->pc = 0x15b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959388));
    // 0x15b6a0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15b6a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b6a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15b6a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b6a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15b6a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15b6ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15b6acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b6b0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15b6b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b6b4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b6b8: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x15b6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x15b6bc: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x15b6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x15b6c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x15b6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x15b6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x15B6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B6C4u;
        // 0x15b6c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B6CCu;
    // 0x15b6cc: 0x0  nop
    ctx->pc = 0x15b6ccu;
    // NOP
    ctx->pc = 0x15b6d0u;
}
