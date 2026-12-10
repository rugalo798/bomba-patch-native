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

// Function: sub_001441A0
// Address: 0x1441a0 - 0x1442d0
void sub_001441A0_0x1441a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001441A0_0x1441a0");
#endif

    switch (ctx->pc) {
        case 0x1441d8u: goto label_1441d8;
        case 0x1441e8u: goto label_1441e8;
        case 0x144208u: goto label_144208;
        case 0x144218u: goto label_144218;
        case 0x144230u: goto label_144230;
        case 0x14424cu: goto label_14424c;
        case 0x144254u: goto label_144254;
        case 0x144260u: goto label_144260;
        case 0x144288u: goto label_144288;
        case 0x144294u: goto label_144294;
        default: break;
    }

    ctx->pc = 0x1441a0u;

    // 0x1441a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1441a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1441a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1441a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1441a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1441a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1441ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1441acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1441b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1441b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1441b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1441b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1441b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1441b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1441bc: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x1441BCu;
    {
        const bool branch_taken_0x1441bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1441C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441BCu;
        // 0x1441c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441bc) {
            ctx->pc = 0x144230u;
            goto label_144230;
        }
    }
    ctx->pc = 0x1441C4u;
    // 0x1441c4: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1441C4u;
    {
        const bool branch_taken_0x1441c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1441c4) {
            ctx->pc = 0x144230u;
            goto label_144230;
        }
    }
    ctx->pc = 0x1441CCu;
    // 0x1441cc: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1441ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1441d0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1441D0u;
    {
        const bool branch_taken_0x1441d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1441D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441D0u;
        // 0x1441d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441d0) {
            ctx->pc = 0x1441F8u;
            goto label_1441f8;
        }
    }
    ctx->pc = 0x1441D8u;
label_1441d8:
    // 0x1441d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1441d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1441dc: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x1441dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1441e0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1441E0u;
    {
        const bool branch_taken_0x1441e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1441e0) {
            ctx->pc = 0x144254u;
            goto label_144254;
        }
    }
    ctx->pc = 0x1441E8u;
label_1441e8:
    // 0x1441e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1441e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1441ec: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x1441ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1441f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1441F0u;
    {
        const bool branch_taken_0x1441f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441F0u;
        // 0x1441f4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441f0) {
            ctx->pc = 0x1441D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1441d8;
        }
    }
    ctx->pc = 0x1441F8u;
label_1441f8:
    // 0x1441f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1441f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1441fc: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x1441fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144200: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x144200u;
    {
        const bool branch_taken_0x144200 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x144200) {
            ctx->pc = 0x144228u;
            goto label_144228;
        }
    }
    ctx->pc = 0x144208u;
label_144208:
    // 0x144208: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x144208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14420c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x14420cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144210: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x144210u;
    {
        const bool branch_taken_0x144210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144210) {
            ctx->pc = 0x144288u;
            goto label_144288;
        }
    }
    ctx->pc = 0x144218u;
label_144218:
    // 0x144218: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x144218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14421c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x14421cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144220: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x144220u;
    {
        const bool branch_taken_0x144220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144220) {
            ctx->pc = 0x144208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144208;
        }
    }
    ctx->pc = 0x144228u;
label_144228:
    // 0x144228: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x144228u;
    {
        const bool branch_taken_0x144228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144228u;
        // 0x14422c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144228) {
            ctx->pc = 0x1442B0u;
            goto label_1442b0;
        }
    }
    ctx->pc = 0x144230u;
label_144230:
    // 0x144230: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x144230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x144234: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x144234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144238: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x144238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14423c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x14423cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144240: 0x248491f0  addiu       $a0, $a0, -0x6E10
    ctx->pc = 0x144240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939120));
    // 0x144244: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144244u;
    SET_GPR_U32(ctx, 31, 0x14424Cu);
    ctx->pc = 0x144248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144244u;
    // 0x144248: 0x24a58c10  addiu       $a1, $a1, -0x73F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144244u, 0x14424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14424Cu;
label_14424c:
    // 0x14424c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14424Cu;
    {
        const bool branch_taken_0x14424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14424Cu;
        // 0x144250: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14424c) {
            ctx->pc = 0x1442B0u;
            goto label_1442b0;
        }
    }
    ctx->pc = 0x144254u;
label_144254:
    // 0x144254: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x144254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x144258: 0xc05121c  jal         func_144870
    ctx->pc = 0x144258u;
    SET_GPR_U32(ctx, 31, 0x144260u);
    ctx->pc = 0x14425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144258u;
    // 0x14425c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x144258u, 0x144260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144260u;
label_144260:
    // 0x144260: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144260u;
    {
        const bool branch_taken_0x144260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144260) {
            ctx->pc = 0x144270u;
            goto label_144270;
        }
    }
    ctx->pc = 0x144268u;
    // 0x144268: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x144268u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x14426c: 0x0  nop
    ctx->pc = 0x14426cu;
    // NOP
label_144270:
    // 0x144270: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x144270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x144274: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x144274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144278: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x144278u;
    {
        const bool branch_taken_0x144278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144278) {
            ctx->pc = 0x144254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144254;
        }
    }
    ctx->pc = 0x144280u;
    // 0x144280: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x144280u;
    {
        const bool branch_taken_0x144280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144280) {
            ctx->pc = 0x1441E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1441e8;
        }
    }
    ctx->pc = 0x144288u;
label_144288:
    // 0x144288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x144288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14428c: 0xc0511b8  jal         func_1446E0
    ctx->pc = 0x14428Cu;
    SET_GPR_U32(ctx, 31, 0x144294u);
    ctx->pc = 0x144290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14428Cu;
    // 0x144290: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1446E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1446E0u, 0x14428Cu, 0x144294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144294u;
label_144294:
    // 0x144294: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x144294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x144298: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x144298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14429c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14429Cu;
    {
        const bool branch_taken_0x14429c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14429c) {
            ctx->pc = 0x144288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144288;
        }
    }
    ctx->pc = 0x1442A4u;
    // 0x1442a4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1442A4u;
    {
        const bool branch_taken_0x1442a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1442a4) {
            ctx->pc = 0x144218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144218;
        }
    }
    ctx->pc = 0x1442ACu;
    // 0x1442ac: 0x0  nop
    ctx->pc = 0x1442acu;
    // NOP
label_1442b0:
    // 0x1442b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1442b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1442b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1442b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1442b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1442b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1442bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1442bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1442c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1442c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1442c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1442C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1442C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442C4u;
        // 0x1442c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1442C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1442CCu;
    // 0x1442cc: 0x0  nop
    ctx->pc = 0x1442ccu;
    // NOP
    ctx->pc = 0x1442d0u;
}
