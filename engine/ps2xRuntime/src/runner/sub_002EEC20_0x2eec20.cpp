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

// Function: sub_002EEC20
// Address: 0x2eec20 - 0x2eecc0
void sub_002EEC20_0x2eec20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EEC20_0x2eec20");
#endif

    switch (ctx->pc) {
        case 0x2eec20u: goto label_2eec20;
        case 0x2eec24u: goto label_2eec24;
        case 0x2eec28u: goto label_2eec28;
        case 0x2eec2cu: goto label_2eec2c;
        case 0x2eec30u: goto label_2eec30;
        case 0x2eec34u: goto label_2eec34;
        case 0x2eec38u: goto label_2eec38;
        case 0x2eec3cu: goto label_2eec3c;
        case 0x2eec40u: goto label_2eec40;
        case 0x2eec44u: goto label_2eec44;
        case 0x2eec48u: goto label_2eec48;
        case 0x2eec4cu: goto label_2eec4c;
        case 0x2eec50u: goto label_2eec50;
        case 0x2eec54u: goto label_2eec54;
        case 0x2eec58u: goto label_2eec58;
        case 0x2eec5cu: goto label_2eec5c;
        case 0x2eec60u: goto label_2eec60;
        case 0x2eec64u: goto label_2eec64;
        case 0x2eec68u: goto label_2eec68;
        case 0x2eec6cu: goto label_2eec6c;
        case 0x2eec70u: goto label_2eec70;
        case 0x2eec74u: goto label_2eec74;
        case 0x2eec78u: goto label_2eec78;
        case 0x2eec7cu: goto label_2eec7c;
        case 0x2eec80u: goto label_2eec80;
        case 0x2eec84u: goto label_2eec84;
        case 0x2eec88u: goto label_2eec88;
        case 0x2eec8cu: goto label_2eec8c;
        case 0x2eec90u: goto label_2eec90;
        case 0x2eec94u: goto label_2eec94;
        case 0x2eec98u: goto label_2eec98;
        case 0x2eec9cu: goto label_2eec9c;
        case 0x2eeca0u: goto label_2eeca0;
        case 0x2eeca4u: goto label_2eeca4;
        case 0x2eeca8u: goto label_2eeca8;
        case 0x2eecacu: goto label_2eecac;
        case 0x2eecb0u: goto label_2eecb0;
        case 0x2eecb4u: goto label_2eecb4;
        case 0x2eecb8u: goto label_2eecb8;
        case 0x2eecbcu: goto label_2eecbc;
        default: break;
    }

    ctx->pc = 0x2eec20u;

label_2eec20:
    // 0x2eec20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eec20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2eec24:
    // 0x2eec24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eec24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2eec28:
    // 0x2eec28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eec28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2eec2c:
    // 0x2eec2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eec2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2eec30:
    // 0x2eec30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eec30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2eec34:
    // 0x2eec34: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eec34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2eec38:
    // 0x2eec38: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eec38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eec3c:
    // 0x2eec3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2eec3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eec40:
    // 0x2eec40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2eec44:
    if (ctx->pc == 0x2EEC44u) {
        ctx->pc = 0x2EEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC40u;
        // 0x2eec44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC48u;
        goto label_2eec48;
    }
    ctx->pc = 0x2EEC40u;
    {
        const bool branch_taken_0x2eec40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC40u;
        // 0x2eec44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec40) {
            ctx->pc = 0x2EEC50u;
            goto label_2eec50;
        }
    }
    ctx->pc = 0x2EEC48u;
label_2eec48:
    // 0x2eec48: 0x10000014  b           . + 4 + (0x14 << 2)
label_2eec4c:
    if (ctx->pc == 0x2EEC4Cu) {
        ctx->pc = 0x2EEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC48u;
        // 0x2eec4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC50u;
        goto label_2eec50;
    }
    ctx->pc = 0x2EEC48u;
    {
        const bool branch_taken_0x2eec48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC48u;
        // 0x2eec4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec48) {
            ctx->pc = 0x2EEC9Cu;
            goto label_2eec9c;
        }
    }
    ctx->pc = 0x2EEC50u;
label_2eec50:
    // 0x2eec50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2eec50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eec54:
    // 0x2eec54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2eec54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2eec58:
    // 0x2eec58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2eec58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2eec5c:
    // 0x2eec5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2eec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eec60:
    // 0x2eec60: 0x40f809  jalr        $v0
label_2eec64:
    if (ctx->pc == 0x2EEC64u) {
        ctx->pc = 0x2EEC68u;
        goto label_2eec68;
    }
    ctx->pc = 0x2EEC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEC68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEC60u, 0x2EEC68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEC68u;
label_2eec68:
    // 0x2eec68: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2eec68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eec6c:
    // 0x2eec6c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2eec6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_2eec70:
    // 0x2eec70: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
label_2eec74:
    if (ctx->pc == 0x2EEC74u) {
        ctx->pc = 0x2EEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC70u;
        // 0x2eec74: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC78u;
        goto label_2eec78;
    }
    ctx->pc = 0x2EEC70u;
    {
        const bool branch_taken_0x2eec70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eec70) {
            ctx->pc = 0x2EEC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEC70u;
            // 0x2eec74: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEC84u;
            goto label_2eec84;
        }
    }
    ctx->pc = 0x2EEC78u;
label_2eec78:
    // 0x2eec78: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2eec78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_2eec7c:
    // 0x2eec7c: 0x10000007  b           . + 4 + (0x7 << 2)
label_2eec80:
    if (ctx->pc == 0x2EEC80u) {
        ctx->pc = 0x2EEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC7Cu;
        // 0x2eec80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC84u;
        goto label_2eec84;
    }
    ctx->pc = 0x2EEC7Cu;
    {
        const bool branch_taken_0x2eec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC7Cu;
        // 0x2eec80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec7c) {
            ctx->pc = 0x2EEC9Cu;
            goto label_2eec9c;
        }
    }
    ctx->pc = 0x2EEC84u;
label_2eec84:
    // 0x2eec84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2eec84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eec88:
    // 0x2eec88: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2eec88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eec8c:
    // 0x2eec8c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_2eec90:
    if (ctx->pc == 0x2EEC90u) {
        ctx->pc = 0x2EEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC8Cu;
        // 0x2eec90: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC94u;
        goto label_2eec94;
    }
    ctx->pc = 0x2EEC8Cu;
    {
        const bool branch_taken_0x2eec8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC8Cu;
        // 0x2eec90: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eec8c) {
            ctx->pc = 0x2EEC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eec54;
        }
    }
    ctx->pc = 0x2EEC94u;
label_2eec94:
    // 0x2eec94: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_2eec98:
    if (ctx->pc == 0x2EEC98u) {
        ctx->pc = 0x2EEC9Cu;
        goto label_2eec9c;
    }
    ctx->pc = 0x2EEC94u;
    {
        const bool branch_taken_0x2eec94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eec94) {
            ctx->pc = 0x2EEC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eec48;
        }
    }
    ctx->pc = 0x2EEC9Cu;
label_2eec9c:
    // 0x2eec9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eec9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2eeca0:
    // 0x2eeca0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eeca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eeca4:
    // 0x2eeca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eeca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eeca8:
    // 0x2eeca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eeca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2eecac:
    // 0x2eecac: 0x3e00008  jr          $ra
label_2eecb0:
    if (ctx->pc == 0x2EECB0u) {
        ctx->pc = 0x2EECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECACu;
        // 0x2eecb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EECB4u;
        goto label_2eecb4;
    }
    ctx->pc = 0x2EECACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EECACu;
        // 0x2eecb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EECACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EECB4u;
label_2eecb4:
    // 0x2eecb4: 0x0  nop
    ctx->pc = 0x2eecb4u;
    // NOP
label_2eecb8:
    // 0x2eecb8: 0x0  nop
    ctx->pc = 0x2eecb8u;
    // NOP
label_2eecbc:
    // 0x2eecbc: 0x0  nop
    ctx->pc = 0x2eecbcu;
    // NOP
    ctx->pc = 0x2eecc0u;
}
