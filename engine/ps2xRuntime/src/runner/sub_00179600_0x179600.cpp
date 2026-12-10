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

// Function: sub_00179600
// Address: 0x179600 - 0x1796c0
void sub_00179600_0x179600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179600_0x179600");
#endif

    switch (ctx->pc) {
        case 0x179628u: goto label_179628;
        case 0x179634u: goto label_179634;
        case 0x17963cu: goto label_17963c;
        case 0x179644u: goto label_179644;
        case 0x17964cu: goto label_17964c;
        case 0x179654u: goto label_179654;
        case 0x179670u: goto label_179670;
        case 0x179690u: goto label_179690;
        default: break;
    }

    ctx->pc = 0x179600u;

    // 0x179600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x179600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x179604: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x179604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x179608: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17960c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179610: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x179610u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179614: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x179614u;
    {
        const bool branch_taken_0x179614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x179618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179614u;
        // 0x179618: 0x8c910044  lw          $s1, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179614) {
            ctx->pc = 0x179644u;
            goto label_179644;
        }
    }
    ctx->pc = 0x17961Cu;
    // 0x17961c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17961cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179620: 0xc053190  jal         func_14C640
    ctx->pc = 0x179620u;
    SET_GPR_U32(ctx, 31, 0x179628u);
    ctx->pc = 0x179624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179620u;
    // 0x179624: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C640u, 0x179620u, 0x179628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179628u;
label_179628:
    // 0x179628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17962c: 0xc05311c  jal         func_14C470
    ctx->pc = 0x17962Cu;
    SET_GPR_U32(ctx, 31, 0x179634u);
    ctx->pc = 0x179630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17962Cu;
    // 0x179630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x17962Cu, 0x179634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179634u;
label_179634:
    // 0x179634: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x179634u;
    SET_GPR_U32(ctx, 31, 0x17963Cu);
    ctx->pc = 0x179638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179634u;
    // 0x179638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x179634u, 0x17963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17963Cu;
label_17963c:
    // 0x17963c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17963Cu;
    {
        const bool branch_taken_0x17963c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17963Cu;
        // 0x179640: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17963c) {
            ctx->pc = 0x179654u;
            goto label_179654;
        }
    }
    ctx->pc = 0x179644u;
label_179644:
    // 0x179644: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x179644u;
    SET_GPR_U32(ctx, 31, 0x17964Cu);
    ctx->pc = 0x179648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179644u;
    // 0x179648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x179644u, 0x17964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17964Cu;
label_17964c:
    // 0x17964c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x17964Cu;
    {
        const bool branch_taken_0x17964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17964c) {
            ctx->pc = 0x17963Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17963c;
        }
    }
    ctx->pc = 0x179654u;
label_179654:
    // 0x179654: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179658: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17965c: 0x3e00008  jr          $ra
    ctx->pc = 0x17965Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17965Cu;
        // 0x179660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17965Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179664u;
    // 0x179664: 0x0  nop
    ctx->pc = 0x179664u;
    // NOP
    // 0x179668: 0x0  nop
    ctx->pc = 0x179668u;
    // NOP
    // 0x17966c: 0x0  nop
    ctx->pc = 0x17966cu;
    // NOP
label_179670:
    // 0x179670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x179670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x179674: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x179674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x179678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17967c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179680: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x179680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179684: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x179684u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x179688: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x179688u;
    SET_GPR_U32(ctx, 31, 0x179690u);
    ctx->pc = 0x17968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179688u;
    // 0x17968c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x179688u, 0x179690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179690u;
label_179690:
    // 0x179690: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x179690u;
    {
        const bool branch_taken_0x179690 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x179690) {
            ctx->pc = 0x1796A8u;
            goto label_1796a8;
        }
    }
    ctx->pc = 0x179698u;
    // 0x179698: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x179698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17969c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x17969Cu;
    {
        const bool branch_taken_0x17969c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17969c) {
            ctx->pc = 0x1796A8u;
            goto label_1796a8;
        }
    }
    ctx->pc = 0x1796A4u;
    // 0x1796a4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1796a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_1796a8:
    // 0x1796a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1796a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1796ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1796acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1796b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1796b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1796b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1796B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1796B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1796B4u;
        // 0x1796b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1796B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1796BCu;
    // 0x1796bc: 0x0  nop
    ctx->pc = 0x1796bcu;
    // NOP
    ctx->pc = 0x1796c0u;
}
