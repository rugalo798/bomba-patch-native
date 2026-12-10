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

// Function: sub_00328140
// Address: 0x328140 - 0x3281c0
void sub_00328140_0x328140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328140_0x328140");
#endif

    switch (ctx->pc) {
        case 0x32816cu: goto label_32816c;
        case 0x328178u: goto label_328178;
        case 0x328180u: goto label_328180;
        case 0x328188u: goto label_328188;
        case 0x328190u: goto label_328190;
        case 0x328198u: goto label_328198;
        case 0x3281a4u: goto label_3281a4;
        default: break;
    }

    ctx->pc = 0x328140u;

    // 0x328140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x328140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x328144: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x328144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x328148: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x328148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32814c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x328150: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x328150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x328154: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x328154u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x328158: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x328158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32815c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32815Cu;
    {
        const bool branch_taken_0x32815c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x328160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32815Cu;
        // 0x328160: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32815c) {
            ctx->pc = 0x32816Cu;
            goto label_32816c;
        }
    }
    ctx->pc = 0x328164u;
    // 0x328164: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x328164u;
    {
        const bool branch_taken_0x328164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328164u;
        // 0x328168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328164) {
            ctx->pc = 0x3281A4u;
            goto label_3281a4;
        }
    }
    ctx->pc = 0x32816Cu;
label_32816c:
    // 0x32816c: 0x92300078  lbu         $s0, 0x78($s1)
    ctx->pc = 0x32816cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x328170: 0xc0bcc1c  jal         func_2F3070
    ctx->pc = 0x328170u;
    SET_GPR_U32(ctx, 31, 0x328178u);
    ctx->pc = 0x328174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328170u;
    // 0x328174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3070u, 0x328170u, 0x328178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328178u;
label_328178:
    // 0x328178: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x328178u;
    {
        const bool branch_taken_0x328178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328178) {
            ctx->pc = 0x32817Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328178u;
            // 0x32817c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328190u;
            goto label_328190;
        }
    }
    ctx->pc = 0x328180u;
label_328180:
    // 0x328180: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x328180u;
    SET_GPR_U32(ctx, 31, 0x328188u);
    ctx->pc = 0x328184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328180u;
    // 0x328184: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x328180u, 0x328188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328188u;
label_328188:
    // 0x328188: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x328188u;
    {
        const bool branch_taken_0x328188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328188u;
        // 0x32818c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328188) {
            ctx->pc = 0x3281A4u;
            goto label_3281a4;
        }
    }
    ctx->pc = 0x328190u;
label_328190:
    // 0x328190: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x328190u;
    SET_GPR_U32(ctx, 31, 0x328198u);
    ctx->pc = 0x328194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328190u;
    // 0x328194: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x328190u, 0x328198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328198u;
label_328198:
    // 0x328198: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x328198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x32819c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x32819Cu;
    {
        const bool branch_taken_0x32819c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3281A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32819Cu;
        // 0x3281a0: 0xa0500326  sb          $s0, 0x326($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 806), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32819c) {
            ctx->pc = 0x328180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_328180;
        }
    }
    ctx->pc = 0x3281A4u;
label_3281a4:
    // 0x3281a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3281a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3281a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3281a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3281ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3281acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3281b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3281b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3281b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3281B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3281B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281B4u;
        // 0x3281b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3281B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3281BCu;
    // 0x3281bc: 0x0  nop
    ctx->pc = 0x3281bcu;
    // NOP
    ctx->pc = 0x3281c0u;
}
