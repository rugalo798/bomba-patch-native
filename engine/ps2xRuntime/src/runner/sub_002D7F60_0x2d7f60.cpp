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

// Function: sub_002D7F60
// Address: 0x2d7f60 - 0x2d83b0
void sub_002D7F60_0x2d7f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7F60_0x2d7f60");
#endif

    switch (ctx->pc) {
        case 0x2d7f90u: goto label_2d7f90;
        case 0x2d7fa4u: goto label_2d7fa4;
        case 0x2d7facu: goto label_2d7fac;
        case 0x2d7fb0u: goto label_2d7fb0;
        case 0x2d7fb8u: goto label_2d7fb8;
        case 0x2d7fc4u: goto label_2d7fc4;
        case 0x2d7fecu: goto label_2d7fec;
        case 0x2d8008u: goto label_2d8008;
        case 0x2d8020u: goto label_2d8020;
        case 0x2d8050u: goto label_2d8050;
        case 0x2d8070u: goto label_2d8070;
        case 0x2d8090u: goto label_2d8090;
        case 0x2d80bcu: goto label_2d80bc;
        case 0x2d80e0u: goto label_2d80e0;
        case 0x2d80f0u: goto label_2d80f0;
        case 0x2d8114u: goto label_2d8114;
        case 0x2d8120u: goto label_2d8120;
        case 0x2d8144u: goto label_2d8144;
        case 0x2d8154u: goto label_2d8154;
        case 0x2d8178u: goto label_2d8178;
        case 0x2d8184u: goto label_2d8184;
        case 0x2d81a8u: goto label_2d81a8;
        case 0x2d81b8u: goto label_2d81b8;
        case 0x2d81dcu: goto label_2d81dc;
        case 0x2d8220u: goto label_2d8220;
        case 0x2d8230u: goto label_2d8230;
        case 0x2d8240u: goto label_2d8240;
        case 0x2d8264u: goto label_2d8264;
        case 0x2d826cu: goto label_2d826c;
        case 0x2d8274u: goto label_2d8274;
        case 0x2d82a0u: goto label_2d82a0;
        case 0x2d82a8u: goto label_2d82a8;
        case 0x2d82e4u: goto label_2d82e4;
        case 0x2d82f0u: goto label_2d82f0;
        case 0x2d8328u: goto label_2d8328;
        case 0x2d8330u: goto label_2d8330;
        case 0x2d8394u: goto label_2d8394;
        default: break;
    }

    ctx->pc = 0x2d7f60u;

    // 0x2d7f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d7f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d7f64: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d7f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d7f68: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d7f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2d7f6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d7f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d7f70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d7f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d7f74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2d7f74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7f78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d7f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d7f7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d7f7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7f80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d7f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d7f84: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2d7f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d7f88: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2D7F88u;
    SET_GPR_U32(ctx, 31, 0x2D7F90u);
    ctx->pc = 0x2D7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7F88u;
    // 0x2d7f8c: 0xac5354c0  sw          $s3, 0x54C0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 21696), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2D7F88u, 0x2D7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7F90u;
label_2d7f90:
    // 0x2d7f90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d7f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d7f94: 0xac6254c4  sw          $v0, 0x54C4($v1)
    ctx->pc = 0x2d7f94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C54C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54C4u, _value); } while (0);
    // 0x2d7f98: 0x13182a  slt         $v1, $zero, $s3
    ctx->pc = 0x2d7f98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2d7f9c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D7F9Cu;
    {
        const bool branch_taken_0x2d7f9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7F9Cu;
        // 0x2d7fa0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7f9c) {
            ctx->pc = 0x2D7FACu;
            goto label_2d7fac;
        }
    }
    ctx->pc = 0x2D7FA4u;
label_2d7fa4:
    // 0x2d7fa4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2D7FA4u;
    {
        const bool branch_taken_0x2d7fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7FA4u;
        // 0x2d7fa8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7fa4) {
            ctx->pc = 0x2D8008u;
            goto label_2d8008;
        }
    }
    ctx->pc = 0x2D7FACu;
label_2d7fac:
    // 0x2d7fac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d7facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d7fb0:
    // 0x2d7fb0: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x2D7FB0u;
    SET_GPR_U32(ctx, 31, 0x2D7FB8u);
    ctx->pc = 0x2D7FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7FB0u;
    // 0x2d7fb4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x2D7FB0u, 0x2D7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7FB8u;
label_2d7fb8:
    // 0x2d7fb8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2d7fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d7fbc: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2D7FBCu;
    SET_GPR_U32(ctx, 31, 0x2D7FC4u);
    ctx->pc = 0x2D7FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7FBCu;
    // 0x2d7fc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2D7FBCu, 0x2D7FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7FC4u;
label_2d7fc4:
    // 0x2d7fc4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2d7fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2d7fc8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d7fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d7fcc: 0x8c8454c4  lw          $a0, 0x54C4($a0)
    ctx->pc = 0x2d7fccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C54C4u));
    // 0x2d7fd0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2d7fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d7fd4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2d7fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2d7fd8: 0x8c6254c4  lw          $v0, 0x54C4($v1)
    ctx->pc = 0x2d7fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54C4u));
    // 0x2d7fdc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d7fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d7fe0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2d7fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7fe4: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D7FE4u;
    SET_GPR_U32(ctx, 31, 0x2D7FECu);
    ctx->pc = 0x2D7FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7FE4u;
    // 0x2d7fe8: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D7FE4u, 0x2D7FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7FECu;
label_2d7fec:
    // 0x2d7fec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d7fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d7ff0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d7ff0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d7ff4: 0x233182a  slt         $v1, $s1, $s3
    ctx->pc = 0x2d7ff4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2d7ff8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2D7FF8u;
    {
        const bool branch_taken_0x2d7ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7FF8u;
        // 0x2d7ffc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7ff8) {
            ctx->pc = 0x2D7FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7fb0;
        }
    }
    ctx->pc = 0x2D8000u;
    // 0x2d8000: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2D8000u;
    {
        const bool branch_taken_0x2d8000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8000) {
            ctx->pc = 0x2D7FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7fa4;
        }
    }
    ctx->pc = 0x2D8008u;
label_2d8008:
    // 0x2d8008: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d8008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d800c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d800cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d8010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d8010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8018: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8018u;
        // 0x2d801c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8020u;
label_2d8020:
    // 0x2d8020: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d8020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2d8024: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2d8024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2d8028: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d8028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d802c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d802cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d8030: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2d8030u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8034: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d8034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d8038: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2d8038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d803c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d8040: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d8044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d8044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8048: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D8048u;
    SET_GPR_U32(ctx, 31, 0x2D8050u);
    ctx->pc = 0x2D804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8048u;
    // 0x2d804c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D8048u, 0x2D8050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8050u;
label_2d8050:
    // 0x2d8050: 0x28430124  slti        $v1, $v0, 0x124
    ctx->pc = 0x2d8050u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8054: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8054u;
    {
        const bool branch_taken_0x2d8054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8054) {
            ctx->pc = 0x2D8070u;
            goto label_2d8070;
        }
    }
    ctx->pc = 0x2D805Cu;
    // 0x2d805c: 0x28410156  slti        $at, $v0, 0x156
    ctx->pc = 0x2d805cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8060: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8060u;
    {
        const bool branch_taken_0x2d8060 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8060) {
            ctx->pc = 0x2D8070u;
            goto label_2d8070;
        }
    }
    ctx->pc = 0x2D8068u;
    // 0x2d8068: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D8068u;
    {
        const bool branch_taken_0x2d8068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8068u;
        // 0x2d806c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8068) {
            ctx->pc = 0x2D80A4u;
            goto label_2d80a4;
        }
    }
    ctx->pc = 0x2D8070u;
label_2d8070:
    // 0x2d8070: 0x28430156  slti        $v1, $v0, 0x156
    ctx->pc = 0x2d8070u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8074: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8074u;
    {
        const bool branch_taken_0x2d8074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8074) {
            ctx->pc = 0x2D8090u;
            goto label_2d8090;
        }
    }
    ctx->pc = 0x2D807Cu;
    // 0x2d807c: 0x284101ba  slti        $at, $v0, 0x1BA
    ctx->pc = 0x2d807cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8080: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8080u;
    {
        const bool branch_taken_0x2d8080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8080) {
            ctx->pc = 0x2D8090u;
            goto label_2d8090;
        }
    }
    ctx->pc = 0x2D8088u;
    // 0x2d8088: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8088u;
    {
        const bool branch_taken_0x2d8088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8088u;
        // 0x2d808c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8088) {
            ctx->pc = 0x2D80A4u;
            goto label_2d80a4;
        }
    }
    ctx->pc = 0x2D8090u;
label_2d8090:
    // 0x2d8090: 0x2442fe46  addiu       $v0, $v0, -0x1BA
    ctx->pc = 0x2d8090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966854));
    // 0x2d8094: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2d8094u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d8098: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8098u;
    {
        const bool branch_taken_0x2d8098 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8098) {
            ctx->pc = 0x2D809Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8098u;
            // 0x2d809c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D80A4u;
            goto label_2d80a4;
        }
    }
    ctx->pc = 0x2D80A0u;
    // 0x2d80a0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2d80a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d80a4:
    // 0x2d80a4: 0x12400071  beqz        $s2, . + 4 + (0x71 << 2)
    ctx->pc = 0x2D80A4u;
    {
        const bool branch_taken_0x2d80a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d80a4) {
            ctx->pc = 0x2D826Cu;
            goto label_2d826c;
        }
    }
    ctx->pc = 0x2D80ACu;
    // 0x2d80ac: 0x1200006f  beqz        $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2D80ACu;
    {
        const bool branch_taken_0x2d80ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d80ac) {
            ctx->pc = 0x2D826Cu;
            goto label_2d826c;
        }
    }
    ctx->pc = 0x2D80B4u;
    // 0x2d80b4: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D80B4u;
    SET_GPR_U32(ctx, 31, 0x2D80BCu);
    ctx->pc = 0x2D80B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D80B4u;
    // 0x2d80b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D80B4u, 0x2D80BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D80BCu;
label_2d80bc:
    // 0x2d80bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d80bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d80c0: 0x2a220124  slti        $v0, $s1, 0x124
    ctx->pc = 0x2d80c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d80c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D80C4u;
    {
        const bool branch_taken_0x2d80c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D80C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D80C4u;
        // 0x2d80c8: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d80c4) {
            ctx->pc = 0x2D80F0u;
            goto label_2d80f0;
        }
    }
    ctx->pc = 0x2D80CCu;
    // 0x2d80cc: 0x2a2101ba  slti        $at, $s1, 0x1BA
    ctx->pc = 0x2d80ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d80d0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D80D0u;
    {
        const bool branch_taken_0x2d80d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d80d0) {
            ctx->pc = 0x2D80F0u;
            goto label_2d80f0;
        }
    }
    ctx->pc = 0x2D80D8u;
    // 0x2d80d8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D80D8u;
    SET_GPR_U32(ctx, 31, 0x2D80E0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D80D8u, 0x2D80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D80E0u;
label_2d80e0:
    // 0x2d80e0: 0x2623fedc  addiu       $v1, $s1, -0x124
    ctx->pc = 0x2d80e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967004));
    // 0x2d80e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d80e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D80E8u;
    {
        const bool branch_taken_0x2d80e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D80E8u;
        // 0x2d80ec: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d80e8) {
            ctx->pc = 0x2D810Cu;
            goto label_2d810c;
        }
    }
    ctx->pc = 0x2D80F0u;
label_2d80f0:
    // 0x2d80f0: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d80f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d80f4: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D80F4u;
    {
        const bool branch_taken_0x2d80f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d80f4) {
            ctx->pc = 0x2D80F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D80F4u;
            // 0x2d80f8: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D810Cu;
            goto label_2d810c;
        }
    }
    ctx->pc = 0x2D80FCu;
    // 0x2d80fc: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8100: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8100u;
    {
        const bool branch_taken_0x2d8100 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8100) {
            ctx->pc = 0x2D810Cu;
            goto label_2d810c;
        }
    }
    ctx->pc = 0x2D8108u;
    // 0x2d8108: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d8108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d810c:
    // 0x2d810c: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D810Cu;
    SET_GPR_U32(ctx, 31, 0x2D8114u);
    ctx->pc = 0x2D8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D810Cu;
    // 0x2d8110: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D810Cu, 0x2D8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8114u;
label_2d8114:
    // 0x2d8114: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2d8114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2d8118: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D8118u;
    SET_GPR_U32(ctx, 31, 0x2D8120u);
    ctx->pc = 0x2D811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8118u;
    // 0x2d811c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D8118u, 0x2D8120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8120u;
label_2d8120:
    // 0x2d8120: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d8120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8124: 0x2a220124  slti        $v0, $s1, 0x124
    ctx->pc = 0x2d8124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8128: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8128u;
    {
        const bool branch_taken_0x2d8128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8128u;
        // 0x2d812c: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8128) {
            ctx->pc = 0x2D8154u;
            goto label_2d8154;
        }
    }
    ctx->pc = 0x2D8130u;
    // 0x2d8130: 0x2a2101ba  slti        $at, $s1, 0x1BA
    ctx->pc = 0x2d8130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8134: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8134u;
    {
        const bool branch_taken_0x2d8134 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8134) {
            ctx->pc = 0x2D8154u;
            goto label_2d8154;
        }
    }
    ctx->pc = 0x2D813Cu;
    // 0x2d813c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D813Cu;
    SET_GPR_U32(ctx, 31, 0x2D8144u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D813Cu, 0x2D8144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8144u;
label_2d8144:
    // 0x2d8144: 0x2623fedc  addiu       $v1, $s1, -0x124
    ctx->pc = 0x2d8144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967004));
    // 0x2d8148: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d814c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D814Cu;
    {
        const bool branch_taken_0x2d814c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D814Cu;
        // 0x2d8150: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d814c) {
            ctx->pc = 0x2D8170u;
            goto label_2d8170;
        }
    }
    ctx->pc = 0x2D8154u;
label_2d8154:
    // 0x2d8154: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8158: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8158u;
    {
        const bool branch_taken_0x2d8158 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8158) {
            ctx->pc = 0x2D815Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8158u;
            // 0x2d815c: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8170u;
            goto label_2d8170;
        }
    }
    ctx->pc = 0x2D8160u;
    // 0x2d8160: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8164: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8164u;
    {
        const bool branch_taken_0x2d8164 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8164) {
            ctx->pc = 0x2D8170u;
            goto label_2d8170;
        }
    }
    ctx->pc = 0x2D816Cu;
    // 0x2d816c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d816cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d8170:
    // 0x2d8170: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D8170u;
    SET_GPR_U32(ctx, 31, 0x2D8178u);
    ctx->pc = 0x2D8174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8170u;
    // 0x2d8174: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D8170u, 0x2D8178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8178u;
label_2d8178:
    // 0x2d8178: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d8178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d817c: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D817Cu;
    SET_GPR_U32(ctx, 31, 0x2D8184u);
    ctx->pc = 0x2D8180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D817Cu;
    // 0x2d8180: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D817Cu, 0x2D8184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8184u;
label_2d8184:
    // 0x2d8184: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d8184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8188: 0x2a220124  slti        $v0, $s1, 0x124
    ctx->pc = 0x2d8188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d818c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D818Cu;
    {
        const bool branch_taken_0x2d818c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D818Cu;
        // 0x2d8190: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d818c) {
            ctx->pc = 0x2D81B8u;
            goto label_2d81b8;
        }
    }
    ctx->pc = 0x2D8194u;
    // 0x2d8194: 0x2a2101ba  slti        $at, $s1, 0x1BA
    ctx->pc = 0x2d8194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8198: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8198u;
    {
        const bool branch_taken_0x2d8198 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8198) {
            ctx->pc = 0x2D81B8u;
            goto label_2d81b8;
        }
    }
    ctx->pc = 0x2D81A0u;
    // 0x2d81a0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D81A0u;
    SET_GPR_U32(ctx, 31, 0x2D81A8u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D81A0u, 0x2D81A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D81A8u;
label_2d81a8:
    // 0x2d81a8: 0x2623fedc  addiu       $v1, $s1, -0x124
    ctx->pc = 0x2d81a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967004));
    // 0x2d81ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d81acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d81b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D81B0u;
    {
        const bool branch_taken_0x2d81b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D81B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D81B0u;
        // 0x2d81b4: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d81b0) {
            ctx->pc = 0x2D81D4u;
            goto label_2d81d4;
        }
    }
    ctx->pc = 0x2D81B8u;
label_2d81b8:
    // 0x2d81b8: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d81b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d81bc: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D81BCu;
    {
        const bool branch_taken_0x2d81bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d81bc) {
            ctx->pc = 0x2D81C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D81BCu;
            // 0x2d81c0: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D81D4u;
            goto label_2d81d4;
        }
    }
    ctx->pc = 0x2D81C4u;
    // 0x2d81c4: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d81c8: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D81C8u;
    {
        const bool branch_taken_0x2d81c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d81c8) {
            ctx->pc = 0x2D81D4u;
            goto label_2d81d4;
        }
    }
    ctx->pc = 0x2D81D0u;
    // 0x2d81d0: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d81d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d81d4:
    // 0x2d81d4: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D81D4u;
    SET_GPR_U32(ctx, 31, 0x2D81DCu);
    ctx->pc = 0x2D81D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D81D4u;
    // 0x2d81d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D81D4u, 0x2D81DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D81DCu;
label_2d81dc:
    // 0x2d81dc: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x2d81dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x2d81e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d81e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d81e4: 0x52420023  beql        $s2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2D81E4u;
    {
        const bool branch_taken_0x2d81e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d81e4) {
            ctx->pc = 0x2D81E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D81E4u;
            // 0x2d81e8: 0x26020040  addiu       $v0, $s0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8274u;
            goto label_2d8274;
        }
    }
    ctx->pc = 0x2D81ECu;
    // 0x2d81ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d81f0: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D81F0u;
    {
        const bool branch_taken_0x2d81f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d81f0) {
            ctx->pc = 0x2D8220u;
            goto label_2d8220;
        }
    }
    ctx->pc = 0x2D81F8u;
    // 0x2d81f8: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x2d81f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x2d81fc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x2d81fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d8200: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x2d8200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x2d8204: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x2d8204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x2d8208: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x2d8208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x2d820c: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x2d820cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x2d8210: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x2d8210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d8214: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x2d8214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x2d8218: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x2d8218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x2d821c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x2d821cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_2d8220:
    // 0x2d8220: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d8220u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8224: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x2d8224u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d8228: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2d8228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2d822c: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x2d822cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2d8230:
    // 0x2d8230: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d8230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d8234: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2d8234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d8238: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8238u;
    SET_GPR_U32(ctx, 31, 0x2D8240u);
    ctx->pc = 0x2D823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8238u;
    // 0x2d823c: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8238u, 0x2D8240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8240u;
label_2d8240:
    // 0x2d8240: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2d8240u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2d8244: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d8244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d8248: 0x2a820003  slti        $v0, $s4, 0x3
    ctx->pc = 0x2d8248u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d824c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2d824cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2d8250: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D8250u;
    {
        const bool branch_taken_0x2d8250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8250u;
        // 0x2d8254: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8250) {
            ctx->pc = 0x2D8230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8230;
        }
    }
    ctx->pc = 0x2D8258u;
    // 0x2d8258: 0x240201ca  addiu       $v0, $zero, 0x1CA
    ctx->pc = 0x2d8258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
    // 0x2d825c: 0x56620010  bnel        $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D825Cu;
    {
        const bool branch_taken_0x2d825c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d825c) {
            ctx->pc = 0x2D8260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D825Cu;
            // 0x2d8260: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D82A0u;
            goto label_2d82a0;
        }
    }
    ctx->pc = 0x2D8264u;
label_2d8264:
    // 0x2d8264: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2D8264u;
    {
        const bool branch_taken_0x2d8264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8264u;
        // 0x2d8268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8264) {
            ctx->pc = 0x2D82A8u;
            goto label_2d82a8;
        }
    }
    ctx->pc = 0x2D826Cu;
label_2d826c:
    // 0x2d826c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D826Cu;
    {
        const bool branch_taken_0x2d826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D826Cu;
        // 0x2d8270: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d826c) {
            ctx->pc = 0x2D82A8u;
            goto label_2d82a8;
        }
    }
    ctx->pc = 0x2D8274u;
label_2d8274:
    // 0x2d8274: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x2d8274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x2d8278: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x2d8278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x2d827c: 0x26020440  addiu       $v0, $s0, 0x440
    ctx->pc = 0x2d827cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x2d8280: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x2d8280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x2d8284: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2d8284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d8288: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2d8288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x2d828c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x2d828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2d8290: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x2d8290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x2d8294: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x2d8294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2d8298: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2D8298u;
    {
        const bool branch_taken_0x2d8298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8298u;
        // 0x2d829c: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8298) {
            ctx->pc = 0x2D8220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8220;
        }
    }
    ctx->pc = 0x2D82A0u;
label_2d82a0:
    // 0x2d82a0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D82A0u;
    {
        const bool branch_taken_0x2d82a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82A0u;
        // 0x2d82a4: 0xac530004  sw          $s3, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d82a0) {
            ctx->pc = 0x2D8264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8264;
        }
    }
    ctx->pc = 0x2D82A8u;
label_2d82a8:
    // 0x2d82a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2d82a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d82ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d82acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d82b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d82b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d82b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d82b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d82b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d82b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d82bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d82bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d82c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D82C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82C0u;
        // 0x2d82c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D82C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D82C8u;
    // 0x2d82c8: 0x0  nop
    ctx->pc = 0x2d82c8u;
    // NOP
    // 0x2d82cc: 0x0  nop
    ctx->pc = 0x2d82ccu;
    // NOP
    // 0x2d82d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d82d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d82d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d82d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d82d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d82dc: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D82DCu;
    SET_GPR_U32(ctx, 31, 0x2D82E4u);
    ctx->pc = 0x2D82E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D82DCu;
    // 0x2d82e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D82DCu, 0x2D82E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D82E4u;
label_2d82e4:
    // 0x2d82e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d82e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d82e8: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D82E8u;
    SET_GPR_U32(ctx, 31, 0x2D82F0u);
    ctx->pc = 0x2D82ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D82E8u;
    // 0x2d82ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D82E8u, 0x2D82F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D82F0u;
label_2d82f0:
    // 0x2d82f0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D82F0u;
    {
        const bool branch_taken_0x2d82f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d82f0) {
            ctx->pc = 0x2D82F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D82F0u;
            // 0x2d82f4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D82FCu;
            goto label_2d82fc;
        }
    }
    ctx->pc = 0x2D82F8u;
    // 0x2d82f8: 0x240201ca  addiu       $v0, $zero, 0x1CA
    ctx->pc = 0x2d82f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
label_2d82fc:
    // 0x2d82fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d82fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8300: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8304: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8304u;
        // 0x2d8308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D830Cu;
    // 0x2d830c: 0x0  nop
    ctx->pc = 0x2d830cu;
    // NOP
    // 0x2d8310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d8310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d8314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d8314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d8318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d8318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d831c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d831cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d8320: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8320u;
    SET_GPR_U32(ctx, 31, 0x2D8328u);
    ctx->pc = 0x2D8324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8320u;
    // 0x2d8324: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8320u, 0x2D8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8328u;
label_2d8328:
    // 0x2d8328: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8328u;
    SET_GPR_U32(ctx, 31, 0x2D8330u);
    ctx->pc = 0x2D832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8328u;
    // 0x2d832c: 0x90510004  lbu         $s1, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8328u, 0x2D8330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8330u;
label_2d8330:
    // 0x2d8330: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x2d8330u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d8334: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2d8334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2d8338: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2d8338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d833c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d833cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d8340: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2d8340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d8344: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2d8344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2d8348: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2d8348u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d834c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D834Cu;
    {
        const bool branch_taken_0x2d834c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D834Cu;
        // 0x2d8350: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d834c) {
            ctx->pc = 0x2D8360u;
            goto label_2d8360;
        }
    }
    ctx->pc = 0x2D8354u;
    // 0x2d8354: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2d8354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2d8358: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x2d8358u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2d835c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2d835cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2d8360:
    // 0x2d8360: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d8360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d8364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d8364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d836c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D836Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D836Cu;
        // 0x2d8370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D836Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8374u;
    // 0x2d8374: 0x0  nop
    ctx->pc = 0x2d8374u;
    // NOP
    // 0x2d8378: 0x0  nop
    ctx->pc = 0x2d8378u;
    // NOP
    // 0x2d837c: 0x0  nop
    ctx->pc = 0x2d837cu;
    // NOP
    // 0x2d8380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d8380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d8384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d8388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d838c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D838Cu;
    SET_GPR_U32(ctx, 31, 0x2D8394u);
    ctx->pc = 0x2D8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D838Cu;
    // 0x2d8390: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D838Cu, 0x2D8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8394u;
label_2d8394:
    // 0x2d8394: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8394u;
    {
        const bool branch_taken_0x2d8394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8394) {
            ctx->pc = 0x2D8398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8394u;
            // 0x2d8398: 0x90420005  lbu         $v0, 0x5($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D83A0u;
            goto label_2d83a0;
        }
    }
    ctx->pc = 0x2D839Cu;
    // 0x2d839c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2d839cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_2d83a0:
    // 0x2d83a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d83a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d83a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d83a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d83a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D83A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D83ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83A8u;
        // 0x2d83ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D83A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D83B0u;
}
