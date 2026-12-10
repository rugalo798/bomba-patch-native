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

// Function: sub_002238B0
// Address: 0x2238b0 - 0x223c20
void sub_002238B0_0x2238b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002238B0_0x2238b0");
#endif

    switch (ctx->pc) {
        case 0x2238c8u: goto label_2238c8;
        case 0x2238dcu: goto label_2238dc;
        case 0x2238f4u: goto label_2238f4;
        case 0x223920u: goto label_223920;
        case 0x223978u: goto label_223978;
        case 0x22398cu: goto label_22398c;
        case 0x2239a4u: goto label_2239a4;
        case 0x2239b8u: goto label_2239b8;
        case 0x2239c0u: goto label_2239c0;
        case 0x2239d4u: goto label_2239d4;
        case 0x2239ecu: goto label_2239ec;
        case 0x223a00u: goto label_223a00;
        case 0x223a14u: goto label_223a14;
        case 0x223a50u: goto label_223a50;
        case 0x223a58u: goto label_223a58;
        case 0x223a70u: goto label_223a70;
        case 0x223a78u: goto label_223a78;
        case 0x223ab0u: goto label_223ab0;
        case 0x223ac0u: goto label_223ac0;
        case 0x223ae8u: goto label_223ae8;
        case 0x223af0u: goto label_223af0;
        case 0x223b20u: goto label_223b20;
        case 0x223b28u: goto label_223b28;
        case 0x223b68u: goto label_223b68;
        case 0x223bb8u: goto label_223bb8;
        case 0x223bc0u: goto label_223bc0;
        case 0x223bc8u: goto label_223bc8;
        case 0x223bd0u: goto label_223bd0;
        case 0x223bd8u: goto label_223bd8;
        case 0x223bf4u: goto label_223bf4;
        default: break;
    }

    ctx->pc = 0x2238b0u;

    // 0x2238b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2238b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2238b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2238b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2238b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2238b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2238bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2238bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2238C0u;
    SET_GPR_U32(ctx, 31, 0x2238C8u);
    ctx->pc = 0x2238C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2238C0u;
    // 0x2238c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2238C0u, 0x2238C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238C8u;
label_2238c8:
    // 0x2238c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2238c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2238cc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2238CCu;
    {
        const bool branch_taken_0x2238cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2238cc) {
            ctx->pc = 0x2238D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2238CCu;
            // 0x2238d0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238DCu;
            goto label_2238dc;
        }
    }
    ctx->pc = 0x2238D4u;
    // 0x2238d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2238D4u;
    {
        const bool branch_taken_0x2238d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2238D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238D4u;
        // 0x2238d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2238d4) {
            ctx->pc = 0x2238ECu;
            goto label_2238ec;
        }
    }
    ctx->pc = 0x2238DCu;
label_2238dc:
    // 0x2238dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2238DCu;
    {
        const bool branch_taken_0x2238dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2238dc) {
            ctx->pc = 0x2238E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2238DCu;
            // 0x2238e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238ECu;
            goto label_2238ec;
        }
    }
    ctx->pc = 0x2238E4u;
    // 0x2238e4: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2238e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2238e8: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x2238e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2238ec:
    // 0x2238ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x2238ECu;
    SET_GPR_U32(ctx, 31, 0x2238F4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2238ECu, 0x2238F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238F4u;
label_2238f4:
    // 0x2238f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2238f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2238f8: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2238F8u;
    {
        const bool branch_taken_0x2238f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2238f8) {
            ctx->pc = 0x2238FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2238F8u;
            // 0x2238fc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223924u;
            goto label_223924;
        }
    }
    ctx->pc = 0x223900u;
    // 0x223900: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x223900u;
    {
        const bool branch_taken_0x223900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x223900) {
            ctx->pc = 0x223904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223900u;
            // 0x223904: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223924u;
            goto label_223924;
        }
    }
    ctx->pc = 0x223908u;
    // 0x223908: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x223908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22390c: 0x28620060  slti        $v0, $v1, 0x60
    ctx->pc = 0x22390cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x223910: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223910u;
    {
        const bool branch_taken_0x223910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223910) {
            ctx->pc = 0x223914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223910u;
            // 0x223914: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223920u;
            goto label_223920;
        }
    }
    ctx->pc = 0x223918u;
    // 0x223918: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x223918u;
    {
        const bool branch_taken_0x223918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223918u;
        // 0x22391c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223918) {
            ctx->pc = 0x223924u;
            goto label_223924;
        }
    }
    ctx->pc = 0x223920u;
label_223920:
    // 0x223920: 0x904200c4  lbu         $v0, 0xC4($v0)
    ctx->pc = 0x223920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_223924:
    // 0x223924: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x223924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22392c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22392cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223930: 0x3e00008  jr          $ra
    ctx->pc = 0x223930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223930u;
        // 0x223934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223938u;
    // 0x223938: 0x0  nop
    ctx->pc = 0x223938u;
    // NOP
    // 0x22393c: 0x0  nop
    ctx->pc = 0x22393cu;
    // NOP
    // 0x223940: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x223940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x223944: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x223944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x223948: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x223948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22394c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x223950: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x223950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x223954: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x223954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x223958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x223958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22395c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22395cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x223960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x223960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x223964: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x223964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223968: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x223968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22396c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22396cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223970: 0xc08a010  jal         func_228040
    ctx->pc = 0x223970u;
    SET_GPR_U32(ctx, 31, 0x223978u);
    ctx->pc = 0x223974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223970u;
    // 0x223974: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223970u, 0x223978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223978u;
label_223978:
    // 0x223978: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22397c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22397Cu;
    {
        const bool branch_taken_0x22397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22397c) {
            ctx->pc = 0x223980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22397Cu;
            // 0x223980: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22398Cu;
            goto label_22398c;
        }
    }
    ctx->pc = 0x223984u;
    // 0x223984: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223984u;
    {
        const bool branch_taken_0x223984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223984u;
        // 0x223988: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223984) {
            ctx->pc = 0x22399Cu;
            goto label_22399c;
        }
    }
    ctx->pc = 0x22398Cu;
label_22398c:
    // 0x22398c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22398Cu;
    {
        const bool branch_taken_0x22398c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22398c) {
            ctx->pc = 0x223990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22398Cu;
            // 0x223990: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22399Cu;
            goto label_22399c;
        }
    }
    ctx->pc = 0x223994u;
    // 0x223994: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223994u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223998: 0x41a021  addu        $s4, $v0, $at
    ctx->pc = 0x223998u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_22399c:
    // 0x22399c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22399Cu;
    SET_GPR_U32(ctx, 31, 0x2239A4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22399Cu, 0x2239A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239A4u;
label_2239a4:
    // 0x2239a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2239a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2239a8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2239A8u;
    {
        const bool branch_taken_0x2239a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2239a8) {
            ctx->pc = 0x2239B8u;
            goto label_2239b8;
        }
    }
    ctx->pc = 0x2239B0u;
    // 0x2239b0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x2239B0u;
    {
        const bool branch_taken_0x2239b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2239B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2239B0u;
        // 0x2239b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2239b0) {
            ctx->pc = 0x223BF4u;
            goto label_223bf4;
        }
    }
    ctx->pc = 0x2239B8u;
label_2239b8:
    // 0x2239b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2239B8u;
    SET_GPR_U32(ctx, 31, 0x2239C0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2239B8u, 0x2239C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239C0u;
label_2239c0:
    // 0x2239c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2239c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2239c4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2239C4u;
    {
        const bool branch_taken_0x2239c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2239c4) {
            ctx->pc = 0x2239C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2239C4u;
            // 0x2239c8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2239D4u;
            goto label_2239d4;
        }
    }
    ctx->pc = 0x2239CCu;
    // 0x2239cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2239CCu;
    {
        const bool branch_taken_0x2239cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2239D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2239CCu;
        // 0x2239d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2239cc) {
            ctx->pc = 0x2239E4u;
            goto label_2239e4;
        }
    }
    ctx->pc = 0x2239D4u;
label_2239d4:
    // 0x2239d4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2239D4u;
    {
        const bool branch_taken_0x2239d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2239d4) {
            ctx->pc = 0x2239D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2239D4u;
            // 0x2239d8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2239E4u;
            goto label_2239e4;
        }
    }
    ctx->pc = 0x2239DCu;
    // 0x2239dc: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2239dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2239e0: 0x419821  addu        $s3, $v0, $at
    ctx->pc = 0x2239e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2239e4:
    // 0x2239e4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2239E4u;
    SET_GPR_U32(ctx, 31, 0x2239ECu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2239E4u, 0x2239ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239ECu;
label_2239ec:
    // 0x2239ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2239ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2239f0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2239F0u;
    {
        const bool branch_taken_0x2239f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2239f0) {
            ctx->pc = 0x2239F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2239F0u;
            // 0x2239f4: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223A00u;
            goto label_223a00;
        }
    }
    ctx->pc = 0x2239F8u;
    // 0x2239f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2239F8u;
    {
        const bool branch_taken_0x2239f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2239FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2239F8u;
        // 0x2239fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2239f8) {
            ctx->pc = 0x223A30u;
            goto label_223a30;
        }
    }
    ctx->pc = 0x223A00u;
label_223a00:
    // 0x223a00: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x223a00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x223a04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223A04u;
    {
        const bool branch_taken_0x223a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223a04) {
            ctx->pc = 0x223A14u;
            goto label_223a14;
        }
    }
    ctx->pc = 0x223A0Cu;
    // 0x223a0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223A0Cu;
    {
        const bool branch_taken_0x223a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223A0Cu;
        // 0x223a10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223a0c) {
            ctx->pc = 0x223A30u;
            goto label_223a30;
        }
    }
    ctx->pc = 0x223A14u;
label_223a14:
    // 0x223a14: 0x52600006  beql        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x223A14u;
    {
        const bool branch_taken_0x223a14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x223a14) {
            ctx->pc = 0x223A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223A14u;
            // 0x223a18: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223A30u;
            goto label_223a30;
        }
    }
    ctx->pc = 0x223A1Cu;
    // 0x223a1c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x223a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x223a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223a24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x223a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223a28: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x223a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x223a2c: 0x24530a3e  addiu       $s3, $v0, 0xA3E
    ctx->pc = 0x223a2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_223a30:
    // 0x223a30: 0x52800070  beql        $s4, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x223A30u;
    {
        const bool branch_taken_0x223a30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x223a30) {
            ctx->pc = 0x223A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223A30u;
            // 0x223a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223BF4u;
            goto label_223bf4;
        }
    }
    ctx->pc = 0x223A38u;
    // 0x223a38: 0x5260006e  beql        $s3, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x223A38u;
    {
        const bool branch_taken_0x223a38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x223a38) {
            ctx->pc = 0x223A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223A38u;
            // 0x223a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223BF4u;
            goto label_223bf4;
        }
    }
    ctx->pc = 0x223A40u;
    // 0x223a40: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x223a40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x223a44: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x223a44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x223a48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223A48u;
    {
        const bool branch_taken_0x223a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x223A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223A48u;
        // 0x223a4c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223a48) {
            ctx->pc = 0x223A58u;
            goto label_223a58;
        }
    }
    ctx->pc = 0x223A50u;
label_223a50:
    // 0x223a50: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x223A50u;
    {
        const bool branch_taken_0x223a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223A50u;
        // 0x223a54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223a50) {
            ctx->pc = 0x223BF4u;
            goto label_223bf4;
        }
    }
    ctx->pc = 0x223A58u;
label_223a58:
    // 0x223a58: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x223a58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x223a5c: 0x325600ff  andi        $s6, $s2, 0xFF
    ctx->pc = 0x223a5cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x223a60: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x223a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x223a64: 0x323700ff  andi        $s7, $s1, 0xFF
    ctx->pc = 0x223a64u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x223a68: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x223a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x223a6c: 0x2a880  sll         $s5, $v0, 2
    ctx->pc = 0x223a6cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_223a70:
    // 0x223a70: 0xc08a010  jal         func_228040
    ctx->pc = 0x223A70u;
    SET_GPR_U32(ctx, 31, 0x223A78u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223A70u, 0x223A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223A78u;
label_223a78:
    // 0x223a78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223a7c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x223A7Cu;
    {
        const bool branch_taken_0x223a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223a7c) {
            ctx->pc = 0x223A90u;
            goto label_223a90;
        }
    }
    ctx->pc = 0x223A84u;
    // 0x223a84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223A84u;
    {
        const bool branch_taken_0x223a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223A84u;
        // 0x223a88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223a84) {
            ctx->pc = 0x223AA8u;
            goto label_223aa8;
        }
    }
    ctx->pc = 0x223A8Cu;
    // 0x223a8c: 0x0  nop
    ctx->pc = 0x223a8cu;
    // NOP
label_223a90:
    // 0x223a90: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x223a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x223a94: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x223A94u;
    {
        const bool branch_taken_0x223a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223a94) {
            ctx->pc = 0x223A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223A94u;
            // 0x223a98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223AA8u;
            goto label_223aa8;
        }
    }
    ctx->pc = 0x223A9Cu;
    // 0x223a9c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223a9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223aa0: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x223aa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x223aa4: 0x0  nop
    ctx->pc = 0x223aa4u;
    // NOP
label_223aa8:
    // 0x223aa8: 0xc08a010  jal         func_228040
    ctx->pc = 0x223AA8u;
    SET_GPR_U32(ctx, 31, 0x223AB0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223AA8u, 0x223AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223AB0u;
label_223ab0:
    // 0x223ab0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223ab4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x223AB4u;
    {
        const bool branch_taken_0x223ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223ab4) {
            ctx->pc = 0x223AE8u;
            goto label_223ae8;
        }
    }
    ctx->pc = 0x223ABCu;
    // 0x223abc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x223abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223ac0:
    // 0x223ac0: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x223AC0u;
    {
        const bool branch_taken_0x223ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ac0) {
            ctx->pc = 0x223BD8u;
            goto label_223bd8;
        }
    }
    ctx->pc = 0x223AC8u;
    // 0x223ac8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x223ac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x223acc: 0x14760042  bne         $v1, $s6, . + 4 + (0x42 << 2)
    ctx->pc = 0x223ACCu;
    {
        const bool branch_taken_0x223acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x223acc) {
            ctx->pc = 0x223BD8u;
            goto label_223bd8;
        }
    }
    ctx->pc = 0x223AD4u;
    // 0x223ad4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x223ad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x223ad8: 0x1477003f  bne         $v1, $s7, . + 4 + (0x3F << 2)
    ctx->pc = 0x223AD8u;
    {
        const bool branch_taken_0x223ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x223ad8) {
            ctx->pc = 0x223BD8u;
            goto label_223bd8;
        }
    }
    ctx->pc = 0x223AE0u;
    // 0x223ae0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x223AE0u;
    {
        const bool branch_taken_0x223ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223AE0u;
        // 0x223ae4: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223ae0) {
            ctx->pc = 0x223BF8u;
            goto label_223bf8;
        }
    }
    ctx->pc = 0x223AE8u;
label_223ae8:
    // 0x223ae8: 0xc08a010  jal         func_228040
    ctx->pc = 0x223AE8u;
    SET_GPR_U32(ctx, 31, 0x223AF0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223AE8u, 0x223AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223AF0u;
label_223af0:
    // 0x223af0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223af4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x223AF4u;
    {
        const bool branch_taken_0x223af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223af4) {
            ctx->pc = 0x223B08u;
            goto label_223b08;
        }
    }
    ctx->pc = 0x223AFCu;
    // 0x223afc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223AFCu;
    {
        const bool branch_taken_0x223afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223AFCu;
        // 0x223b00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223afc) {
            ctx->pc = 0x223B20u;
            goto label_223b20;
        }
    }
    ctx->pc = 0x223B04u;
    // 0x223b04: 0x0  nop
    ctx->pc = 0x223b04u;
    // NOP
label_223b08:
    // 0x223b08: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x223b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x223b0c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x223B0Cu;
    {
        const bool branch_taken_0x223b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b0c) {
            ctx->pc = 0x223BB0u;
            goto label_223bb0;
        }
    }
    ctx->pc = 0x223B14u;
    // 0x223b14: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223b14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223b18: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x223b18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x223b1c: 0x0  nop
    ctx->pc = 0x223b1cu;
    // NOP
label_223b20:
    // 0x223b20: 0xc08a010  jal         func_228040
    ctx->pc = 0x223B20u;
    SET_GPR_U32(ctx, 31, 0x223B28u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223B20u, 0x223B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223B28u;
label_223b28:
    // 0x223b28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223b2c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x223B2Cu;
    {
        const bool branch_taken_0x223b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223b2c) {
            ctx->pc = 0x223B40u;
            goto label_223b40;
        }
    }
    ctx->pc = 0x223B34u;
    // 0x223b34: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x223B34u;
    {
        const bool branch_taken_0x223b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223B34u;
        // 0x223b38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223b34) {
            ctx->pc = 0x223B68u;
            goto label_223b68;
        }
    }
    ctx->pc = 0x223B3Cu;
    // 0x223b3c: 0x0  nop
    ctx->pc = 0x223b3cu;
    // NOP
label_223b40:
    // 0x223b40: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x223b40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x223b44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x223B44u;
    {
        const bool branch_taken_0x223b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223b44) {
            ctx->pc = 0x223B58u;
            goto label_223b58;
        }
    }
    ctx->pc = 0x223B4Cu;
    // 0x223b4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223B4Cu;
    {
        const bool branch_taken_0x223b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223B4Cu;
        // 0x223b50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223b4c) {
            ctx->pc = 0x223B68u;
            goto label_223b68;
        }
    }
    ctx->pc = 0x223B54u;
    // 0x223b54: 0x0  nop
    ctx->pc = 0x223b54u;
    // NOP
label_223b58:
    // 0x223b58: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x223B58u;
    {
        const bool branch_taken_0x223b58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b58) {
            ctx->pc = 0x223BB8u;
            goto label_223bb8;
        }
    }
    ctx->pc = 0x223B60u;
    // 0x223b60: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x223b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x223b64: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x223b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_223b68:
    // 0x223b68: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x223B68u;
    {
        const bool branch_taken_0x223b68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b68) {
            ctx->pc = 0x223BC0u;
            goto label_223bc0;
        }
    }
    ctx->pc = 0x223B70u;
    // 0x223b70: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x223B70u;
    {
        const bool branch_taken_0x223b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b70) {
            ctx->pc = 0x223BC8u;
            goto label_223bc8;
        }
    }
    ctx->pc = 0x223B78u;
    // 0x223b78: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x223b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223b7c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x223b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x223b80: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x223b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x223b84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223b88: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x223b88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x223b8c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x223B8Cu;
    {
        const bool branch_taken_0x223b8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223b8c) {
            ctx->pc = 0x223BD0u;
            goto label_223bd0;
        }
    }
    ctx->pc = 0x223B94u;
    // 0x223b94: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x223b94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x223b98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223b9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x223b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x223ba0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x223ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x223ba4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x223BA4u;
    {
        const bool branch_taken_0x223ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223BA4u;
        // 0x223ba8: 0x24420126  addiu       $v0, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223ba4) {
            ctx->pc = 0x223AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223ac0;
        }
    }
    ctx->pc = 0x223BACu;
    // 0x223bac: 0x0  nop
    ctx->pc = 0x223bacu;
    // NOP
label_223bb0:
    // 0x223bb0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x223BB0u;
    {
        const bool branch_taken_0x223bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223BB0u;
        // 0x223bb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223bb0) {
            ctx->pc = 0x223B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223b20;
        }
    }
    ctx->pc = 0x223BB8u;
label_223bb8:
    // 0x223bb8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x223BB8u;
    {
        const bool branch_taken_0x223bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223BB8u;
        // 0x223bbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223bb8) {
            ctx->pc = 0x223B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223b68;
        }
    }
    ctx->pc = 0x223BC0u;
label_223bc0:
    // 0x223bc0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x223BC0u;
    {
        const bool branch_taken_0x223bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223BC0u;
        // 0x223bc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223bc0) {
            ctx->pc = 0x223AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223ac0;
        }
    }
    ctx->pc = 0x223BC8u;
label_223bc8:
    // 0x223bc8: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x223BC8u;
    {
        const bool branch_taken_0x223bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223BC8u;
        // 0x223bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223bc8) {
            ctx->pc = 0x223AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223ac0;
        }
    }
    ctx->pc = 0x223BD0u;
label_223bd0:
    // 0x223bd0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x223BD0u;
    {
        const bool branch_taken_0x223bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223BD0u;
        // 0x223bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223bd0) {
            ctx->pc = 0x223AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223ac0;
        }
    }
    ctx->pc = 0x223BD8u;
label_223bd8:
    // 0x223bd8: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x223bd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x223bdc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x223bdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x223be0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x223be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x223be4: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x223BE4u;
    {
        const bool branch_taken_0x223be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223be4) {
            ctx->pc = 0x223A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223a70;
        }
    }
    ctx->pc = 0x223BECu;
    // 0x223bec: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x223BECu;
    {
        const bool branch_taken_0x223bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223bec) {
            ctx->pc = 0x223A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223a50;
        }
    }
    ctx->pc = 0x223BF4u;
label_223bf4:
    // 0x223bf4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x223bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_223bf8:
    // 0x223bf8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x223bf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x223bfc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x223bfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x223c00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x223c00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x223c04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x223c04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x223c08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x223c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x223c0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x223c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223c10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223c14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x223c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223c18: 0x3e00008  jr          $ra
    ctx->pc = 0x223C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C18u;
        // 0x223c1c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223C20u;
}
