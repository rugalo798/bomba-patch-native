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

// Function: sub_001771A0
// Address: 0x1771a0 - 0x177270
void sub_001771A0_0x1771a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001771A0_0x1771a0");
#endif

    switch (ctx->pc) {
        case 0x1771dcu: goto label_1771dc;
        case 0x1771e4u: goto label_1771e4;
        case 0x1771ecu: goto label_1771ec;
        case 0x1771fcu: goto label_1771fc;
        case 0x177208u: goto label_177208;
        case 0x177228u: goto label_177228;
        case 0x177240u: goto label_177240;
        case 0x177248u: goto label_177248;
        default: break;
    }

    ctx->pc = 0x1771a0u;

    // 0x1771a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1771a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1771a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1771a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1771a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1771a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1771ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1771acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1771b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1771b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1771b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1771b8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1771b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1771bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1771c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1771c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1771c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1771c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1771c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1771cc: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x1771ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1771d0: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1771d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1771d4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1771D4u;
    {
        const bool branch_taken_0x1771d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1771D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1771D4u;
        // 0x1771d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1771d4) {
            ctx->pc = 0x1771E4u;
            goto label_1771e4;
        }
    }
    ctx->pc = 0x1771DCu;
label_1771dc:
    // 0x1771dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1771DCu;
    {
        const bool branch_taken_0x1771dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1771dc) {
            ctx->pc = 0x177248u;
            goto label_177248;
        }
    }
    ctx->pc = 0x1771E4u;
label_1771e4:
    // 0x1771e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1771e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1771e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1771e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1771ec:
    // 0x1771ec: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1771ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1771f0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1771f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1771f4: 0xc04f1f8  jal         func_13C7E0
    ctx->pc = 0x1771F4u;
    SET_GPR_U32(ctx, 31, 0x1771FCu);
    ctx->pc = 0x1771F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1771F4u;
    // 0x1771f8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7E0u, 0x1771F4u, 0x1771FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1771FCu;
label_1771fc:
    // 0x1771fc: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x1771fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177200: 0x54200009  bnel        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x177200u;
    {
        const bool branch_taken_0x177200 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x177200) {
            ctx->pc = 0x177204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x177200u;
            // 0x177204: 0x8ea30014  lw          $v1, 0x14($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x177228u;
            goto label_177228;
        }
    }
    ctx->pc = 0x177208u;
label_177208:
    // 0x177208: 0x82a30004  lb          $v1, 0x4($s5)
    ctx->pc = 0x177208u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x17720c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x17720cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x177210: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x177210u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x177214: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x177214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177218: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x177218u;
    {
        const bool branch_taken_0x177218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177218u;
        // 0x17721c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177218) {
            ctx->pc = 0x1771ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1771ec;
        }
    }
    ctx->pc = 0x177220u;
    // 0x177220: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x177220u;
    {
        const bool branch_taken_0x177220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177220) {
            ctx->pc = 0x1771DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1771dc;
        }
    }
    ctx->pc = 0x177228u;
label_177228:
    // 0x177228: 0x2131007  srav        $v0, $s3, $s0
    ctx->pc = 0x177228u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), GPR_U32(ctx, 16) & 0x1F));
    // 0x17722c: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x17722cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x177230: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x177230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x177234: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x177234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x177238: 0xc04f528  jal         func_13D4A0
    ctx->pc = 0x177238u;
    SET_GPR_U32(ctx, 31, 0x177240u);
    ctx->pc = 0x17723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177238u;
    // 0x17723c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4A0u, 0x177238u, 0x177240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177240u;
label_177240:
    // 0x177240: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x177240u;
    {
        const bool branch_taken_0x177240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177240) {
            ctx->pc = 0x177208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177208;
        }
    }
    ctx->pc = 0x177248u;
label_177248:
    // 0x177248: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x177248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17724c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17724cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177250: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x177250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177254: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x177254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177258: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x177258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17725c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17725cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177264: 0x3e00008  jr          $ra
    ctx->pc = 0x177264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177264u;
        // 0x177268: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17726Cu;
    // 0x17726c: 0x0  nop
    ctx->pc = 0x17726cu;
    // NOP
    ctx->pc = 0x177270u;
}
