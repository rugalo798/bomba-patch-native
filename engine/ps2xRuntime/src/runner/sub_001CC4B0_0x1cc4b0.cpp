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

// Function: sub_001CC4B0
// Address: 0x1cc4b0 - 0x1cc590
void sub_001CC4B0_0x1cc4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC4B0_0x1cc4b0");
#endif

    switch (ctx->pc) {
        case 0x1cc4e8u: goto label_1cc4e8;
        case 0x1cc500u: goto label_1cc500;
        case 0x1cc508u: goto label_1cc508;
        case 0x1cc514u: goto label_1cc514;
        case 0x1cc530u: goto label_1cc530;
        case 0x1cc540u: goto label_1cc540;
        case 0x1cc54cu: goto label_1cc54c;
        case 0x1cc570u: goto label_1cc570;
        default: break;
    }

    ctx->pc = 0x1cc4b0u;

    // 0x1cc4b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cc4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cc4b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1cc4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1cc4b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cc4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cc4bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cc4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cc4c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc4c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cc4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc4c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc4cc: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CC4CCu;
    {
        const bool branch_taken_0x1cc4cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC4CCu;
        // 0x1cc4d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc4cc) {
            ctx->pc = 0x1CC570u;
            goto label_1cc570;
        }
    }
    ctx->pc = 0x1CC4D4u;
    // 0x1cc4d4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1cc4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1cc4d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC4D8u;
    {
        const bool branch_taken_0x1cc4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc4d8) {
            ctx->pc = 0x1CC4E8u;
            goto label_1cc4e8;
        }
    }
    ctx->pc = 0x1CC4E0u;
    // 0x1cc4e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC4E0u;
    SET_GPR_U32(ctx, 31, 0x1CC4E8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC4E0u, 0x1CC4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC4E8u;
label_1cc4e8:
    // 0x1cc4e8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1cc4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cc4ec: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1cc4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cc4f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1cc4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cc4f4: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC4F4u;
    {
        const bool branch_taken_0x1cc4f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc4f4) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC4FCu;
    // 0x1cc4fc: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x1cc4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_1cc500:
    // 0x1cc500: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CC500u;
    {
        const bool branch_taken_0x1cc500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC500u;
        // 0x1cc504: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc500) {
            ctx->pc = 0x1CC574u;
            goto label_1cc574;
        }
    }
    ctx->pc = 0x1CC508u;
label_1cc508:
    // 0x1cc508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cc508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc50c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1CC50Cu;
    SET_GPR_U32(ctx, 31, 0x1CC514u);
    ctx->pc = 0x1CC510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC50Cu;
    // 0x1cc510: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1CC50Cu, 0x1CC514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC514u;
label_1cc514:
    // 0x1cc514: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x1cc514u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x1cc518: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1cc518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cc51c: 0x8e520014  lw          $s2, 0x14($s2)
    ctx->pc = 0x1cc51cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1cc520: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cc520u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cc524: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CC524u;
    {
        const bool branch_taken_0x1cc524 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC524u;
        // 0x1cc528: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc524) {
            ctx->pc = 0x1CC570u;
            goto label_1cc570;
        }
    }
    ctx->pc = 0x1CC52Cu;
    // 0x1cc52c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cc52cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc530:
    // 0x1cc530: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1cc530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc534: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cc534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cc538: 0xc0772d0  jal         func_1DCB40
    ctx->pc = 0x1CC538u;
    SET_GPR_U32(ctx, 31, 0x1CC540u);
    ctx->pc = 0x1CC53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC538u;
    // 0x1cc53c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB40u, 0x1CC538u, 0x1CC540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC540u;
label_1cc540:
    // 0x1cc540: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1cc540u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1cc544: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1CC544u;
    SET_GPR_U32(ctx, 31, 0x1CC54Cu);
    ctx->pc = 0x1CC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC544u;
    // 0x1cc548: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1CC544u, 0x1CC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC54Cu;
label_1cc54c:
    // 0x1cc54c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1cc54cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x1cc550: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cc550u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cc554: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1cc554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cc558: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cc558u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cc55c: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x1cc55cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cc560: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CC560u;
    {
        const bool branch_taken_0x1cc560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC560u;
        // 0x1cc564: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc560) {
            ctx->pc = 0x1CC530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc530;
        }
    }
    ctx->pc = 0x1CC568u;
    // 0x1cc568: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CC568u;
    {
        const bool branch_taken_0x1cc568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc568) {
            ctx->pc = 0x1CC500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc500;
        }
    }
    ctx->pc = 0x1CC570u;
label_1cc570:
    // 0x1cc570: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cc570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1cc574:
    // 0x1cc574: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cc574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc578: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc57c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc580: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc584: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC584u;
        // 0x1cc588: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC58Cu;
    // 0x1cc58c: 0x0  nop
    ctx->pc = 0x1cc58cu;
    // NOP
    ctx->pc = 0x1cc590u;
}
