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

// Function: sub_002EEB90
// Address: 0x2eeb90 - 0x2eec20
void sub_002EEB90_0x2eeb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EEB90_0x2eeb90");
#endif

    switch (ctx->pc) {
        case 0x2eeb90u: goto label_2eeb90;
        case 0x2eeb94u: goto label_2eeb94;
        case 0x2eeb98u: goto label_2eeb98;
        case 0x2eeb9cu: goto label_2eeb9c;
        case 0x2eeba0u: goto label_2eeba0;
        case 0x2eeba4u: goto label_2eeba4;
        case 0x2eeba8u: goto label_2eeba8;
        case 0x2eebacu: goto label_2eebac;
        case 0x2eebb0u: goto label_2eebb0;
        case 0x2eebb4u: goto label_2eebb4;
        case 0x2eebb8u: goto label_2eebb8;
        case 0x2eebbcu: goto label_2eebbc;
        case 0x2eebc0u: goto label_2eebc0;
        case 0x2eebc4u: goto label_2eebc4;
        case 0x2eebc8u: goto label_2eebc8;
        case 0x2eebccu: goto label_2eebcc;
        case 0x2eebd0u: goto label_2eebd0;
        case 0x2eebd4u: goto label_2eebd4;
        case 0x2eebd8u: goto label_2eebd8;
        case 0x2eebdcu: goto label_2eebdc;
        case 0x2eebe0u: goto label_2eebe0;
        case 0x2eebe4u: goto label_2eebe4;
        case 0x2eebe8u: goto label_2eebe8;
        case 0x2eebecu: goto label_2eebec;
        case 0x2eebf0u: goto label_2eebf0;
        case 0x2eebf4u: goto label_2eebf4;
        case 0x2eebf8u: goto label_2eebf8;
        case 0x2eebfcu: goto label_2eebfc;
        case 0x2eec00u: goto label_2eec00;
        case 0x2eec04u: goto label_2eec04;
        case 0x2eec08u: goto label_2eec08;
        case 0x2eec0cu: goto label_2eec0c;
        case 0x2eec10u: goto label_2eec10;
        case 0x2eec14u: goto label_2eec14;
        case 0x2eec18u: goto label_2eec18;
        case 0x2eec1cu: goto label_2eec1c;
        default: break;
    }

    ctx->pc = 0x2eeb90u;

label_2eeb90:
    // 0x2eeb90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eeb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2eeb94:
    // 0x2eeb94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eeb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2eeb98:
    // 0x2eeb98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eeb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2eeb9c:
    // 0x2eeb9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eeb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2eeba0:
    // 0x2eeba0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eeba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2eeba4:
    // 0x2eeba4: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eeba4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2eeba8:
    // 0x2eeba8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2eeba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eebac:
    // 0x2eebac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2eebacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eebb0:
    // 0x2eebb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2eebb4:
    if (ctx->pc == 0x2EEBB4u) {
        ctx->pc = 0x2EEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBB0u;
        // 0x2eebb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBB8u;
        goto label_2eebb8;
    }
    ctx->pc = 0x2EEBB0u;
    {
        const bool branch_taken_0x2eebb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBB0u;
        // 0x2eebb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eebb0) {
            ctx->pc = 0x2EEBC0u;
            goto label_2eebc0;
        }
    }
    ctx->pc = 0x2EEBB8u;
label_2eebb8:
    // 0x2eebb8: 0x10000013  b           . + 4 + (0x13 << 2)
label_2eebbc:
    if (ctx->pc == 0x2EEBBCu) {
        ctx->pc = 0x2EEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBB8u;
        // 0x2eebbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBC0u;
        goto label_2eebc0;
    }
    ctx->pc = 0x2EEBB8u;
    {
        const bool branch_taken_0x2eebb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBB8u;
        // 0x2eebbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eebb8) {
            ctx->pc = 0x2EEC08u;
            goto label_2eec08;
        }
    }
    ctx->pc = 0x2EEBC0u;
label_2eebc0:
    // 0x2eebc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2eebc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eebc4:
    // 0x2eebc4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2eebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2eebc8:
    // 0x2eebc8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2eebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2eebcc:
    // 0x2eebcc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2eebccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eebd0:
    // 0x2eebd0: 0x40f809  jalr        $v0
label_2eebd4:
    if (ctx->pc == 0x2EEBD4u) {
        ctx->pc = 0x2EEBD8u;
        goto label_2eebd8;
    }
    ctx->pc = 0x2EEBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EEBD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEBD0u, 0x2EEBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EEBD8u;
label_2eebd8:
    // 0x2eebd8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2eebd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eebdc:
    // 0x2eebdc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2eebdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2eebe0:
    // 0x2eebe0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2eebe4:
    if (ctx->pc == 0x2EEBE4u) {
        ctx->pc = 0x2EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBE0u;
        // 0x2eebe4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBE8u;
        goto label_2eebe8;
    }
    ctx->pc = 0x2EEBE0u;
    {
        const bool branch_taken_0x2eebe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eebe0) {
            ctx->pc = 0x2EEBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EEBE0u;
            // 0x2eebe4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EEBF0u;
            goto label_2eebf0;
        }
    }
    ctx->pc = 0x2EEBE8u;
label_2eebe8:
    // 0x2eebe8: 0x10000007  b           . + 4 + (0x7 << 2)
label_2eebec:
    if (ctx->pc == 0x2EEBECu) {
        ctx->pc = 0x2EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBE8u;
        // 0x2eebec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEBF0u;
        goto label_2eebf0;
    }
    ctx->pc = 0x2EEBE8u;
    {
        const bool branch_taken_0x2eebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBE8u;
        // 0x2eebec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eebe8) {
            ctx->pc = 0x2EEC08u;
            goto label_2eec08;
        }
    }
    ctx->pc = 0x2EEBF0u;
label_2eebf0:
    // 0x2eebf0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2eebf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eebf4:
    // 0x2eebf4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2eebf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eebf8:
    // 0x2eebf8: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_2eebfc:
    if (ctx->pc == 0x2EEBFCu) {
        ctx->pc = 0x2EEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBF8u;
        // 0x2eebfc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC00u;
        goto label_2eec00;
    }
    ctx->pc = 0x2EEBF8u;
    {
        const bool branch_taken_0x2eebf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEBF8u;
        // 0x2eebfc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eebf8) {
            ctx->pc = 0x2EEBC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eebc4;
        }
    }
    ctx->pc = 0x2EEC00u;
label_2eec00:
    // 0x2eec00: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_2eec04:
    if (ctx->pc == 0x2EEC04u) {
        ctx->pc = 0x2EEC08u;
        goto label_2eec08;
    }
    ctx->pc = 0x2EEC00u;
    {
        const bool branch_taken_0x2eec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eec00) {
            ctx->pc = 0x2EEBB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eebb8;
        }
    }
    ctx->pc = 0x2EEC08u;
label_2eec08:
    // 0x2eec08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eec08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2eec0c:
    // 0x2eec0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eec0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eec10:
    // 0x2eec10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eec10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eec14:
    // 0x2eec14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eec14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2eec18:
    // 0x2eec18: 0x3e00008  jr          $ra
label_2eec1c:
    if (ctx->pc == 0x2EEC1Cu) {
        ctx->pc = 0x2EEC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC18u;
        // 0x2eec1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEC20u;
        goto label_fallthrough_0x2eec18;
    }
    ctx->pc = 0x2EEC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEC18u;
        // 0x2eec1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eec18:
    ctx->pc = 0x2EEC20u;
}
