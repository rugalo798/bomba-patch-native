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

// Function: sub_0017D940
// Address: 0x17d940 - 0x17da20
void sub_0017D940_0x17d940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D940_0x17d940");
#endif

    switch (ctx->pc) {
        case 0x17d960u: goto label_17d960;
        case 0x17d978u: goto label_17d978;
        case 0x17d980u: goto label_17d980;
        case 0x17d988u: goto label_17d988;
        case 0x17d9acu: goto label_17d9ac;
        case 0x17d9b4u: goto label_17d9b4;
        case 0x17d9bcu: goto label_17d9bc;
        case 0x17d9c8u: goto label_17d9c8;
        case 0x17d9d0u: goto label_17d9d0;
        case 0x17d9e8u: goto label_17d9e8;
        case 0x17d9f0u: goto label_17d9f0;
        case 0x17d9f8u: goto label_17d9f8;
        case 0x17da00u: goto label_17da00;
        case 0x17da08u: goto label_17da08;
        default: break;
    }

    ctx->pc = 0x17d940u;

    // 0x17d940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17d940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17d944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17d944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17d948: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d94c: 0x90820050  lbu         $v0, 0x50($a0)
    ctx->pc = 0x17d94cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x17d950: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x17d950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17d954: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x17D954u;
    {
        const bool branch_taken_0x17d954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D954u;
        // 0x17d958: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d954) {
            ctx->pc = 0x17D9F8u;
            goto label_17d9f8;
        }
    }
    ctx->pc = 0x17D95Cu;
    // 0x17d95c: 0x92020050  lbu         $v0, 0x50($s0)
    ctx->pc = 0x17d95cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
label_17d960:
    // 0x17d960: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x17d960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x17d964: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x17D964u;
    {
        const bool branch_taken_0x17d964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d964) {
            ctx->pc = 0x17D968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17D964u;
            // 0x17d968: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17D980u;
            goto label_17d980;
        }
    }
    ctx->pc = 0x17D96Cu;
    // 0x17d96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d970: 0xc04f490  jal         func_13D240
    ctx->pc = 0x17D970u;
    SET_GPR_U32(ctx, 31, 0x17D978u);
    ctx->pc = 0x17D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D970u;
    // 0x17d974: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D240u, 0x17D970u, 0x17D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D978u;
label_17d978:
    // 0x17d978: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17D978u;
    {
        const bool branch_taken_0x17d978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D978u;
        // 0x17d97c: 0x92030052  lbu         $v1, 0x52($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d978) {
            ctx->pc = 0x17D98Cu;
            goto label_17d98c;
        }
    }
    ctx->pc = 0x17D980u;
label_17d980:
    // 0x17d980: 0xc04f490  jal         func_13D240
    ctx->pc = 0x17D980u;
    SET_GPR_U32(ctx, 31, 0x17D988u);
    ctx->pc = 0x17D984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D980u;
    // 0x17d984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D240u, 0x17D980u, 0x17D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D988u;
label_17d988:
    // 0x17d988: 0x92030052  lbu         $v1, 0x52($s0)
    ctx->pc = 0x17d988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 82)));
label_17d98c:
    // 0x17d98c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x17d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d990: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x17D990u;
    {
        const bool branch_taken_0x17d990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d990) {
            ctx->pc = 0x17D9C8u;
            goto label_17d9c8;
        }
    }
    ctx->pc = 0x17D998u;
    // 0x17d998: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x17d998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x17d99c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D99Cu;
    {
        const bool branch_taken_0x17d99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d99c) {
            ctx->pc = 0x17D9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17D99Cu;
            // 0x17d9a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17D9B4u;
            goto label_17d9b4;
        }
    }
    ctx->pc = 0x17D9A4u;
    // 0x17d9a4: 0xc04f8a0  jal         func_13E280
    ctx->pc = 0x17D9A4u;
    SET_GPR_U32(ctx, 31, 0x17D9ACu);
    ctx->pc = 0x17D9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D9A4u;
    // 0x17d9a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E280u, 0x17D9A4u, 0x17D9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D9ACu;
label_17d9ac:
    // 0x17d9ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17D9ACu;
    {
        const bool branch_taken_0x17d9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d9ac) {
            ctx->pc = 0x17D9C8u;
            goto label_17d9c8;
        }
    }
    ctx->pc = 0x17D9B4u;
label_17d9b4:
    // 0x17d9b4: 0xc04f8a0  jal         func_13E280
    ctx->pc = 0x17D9B4u;
    SET_GPR_U32(ctx, 31, 0x17D9BCu);
    ctx->pc = 0x13E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E280u, 0x17D9B4u, 0x17D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D9BCu;
label_17d9bc:
    // 0x17d9bc: 0x92020052  lbu         $v0, 0x52($s0)
    ctx->pc = 0x17d9bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x17d9c0: 0xc04f88c  jal         func_13E230
    ctx->pc = 0x17D9C0u;
    SET_GPR_U32(ctx, 31, 0x17D9C8u);
    ctx->pc = 0x17D9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D9C0u;
    // 0x17d9c4: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E230u, 0x17D9C0u, 0x17D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D9C8u;
label_17d9c8:
    // 0x17d9c8: 0xc049438  jal         func_1250E0
    ctx->pc = 0x17D9C8u;
    SET_GPR_U32(ctx, 31, 0x17D9D0u);
    ctx->pc = 0x1250E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250E0u, 0x17D9C8u, 0x17D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D9D0u;
label_17d9d0:
    // 0x17d9d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x17d9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17d9d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17d9d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d9d8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x17d9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17d9dc: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x17d9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x17d9e0: 0xc04f8d0  jal         func_13E340
    ctx->pc = 0x17D9E0u;
    SET_GPR_U32(ctx, 31, 0x17D9E8u);
    ctx->pc = 0x17D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D9E0u;
    // 0x17d9e4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E340u, 0x17D9E0u, 0x17D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D9E8u;
label_17d9e8:
    // 0x17d9e8: 0xc04f42c  jal         func_13D0B0
    ctx->pc = 0x17D9E8u;
    SET_GPR_U32(ctx, 31, 0x17D9F0u);
    ctx->pc = 0x13D0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0B0u, 0x17D9E8u, 0x17D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D9F0u;
label_17d9f0:
    // 0x17d9f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17D9F0u;
    {
        const bool branch_taken_0x17d9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D9F0u;
        // 0x17d9f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d9f0) {
            ctx->pc = 0x17DA08u;
            goto label_17da08;
        }
    }
    ctx->pc = 0x17D9F8u;
label_17d9f8:
    // 0x17d9f8: 0xc04f430  jal         func_13D0C0
    ctx->pc = 0x17D9F8u;
    SET_GPR_U32(ctx, 31, 0x17DA00u);
    ctx->pc = 0x13D0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0C0u, 0x17D9F8u, 0x17DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DA00u;
label_17da00:
    // 0x17da00: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x17DA00u;
    {
        const bool branch_taken_0x17da00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA00u;
        // 0x17da04: 0x92020050  lbu         $v0, 0x50($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17da00) {
            ctx->pc = 0x17D960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d960;
        }
    }
    ctx->pc = 0x17DA08u;
label_17da08:
    // 0x17da08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17da08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17da0c: 0x3e00008  jr          $ra
    ctx->pc = 0x17DA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA0Cu;
        // 0x17da10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DA14u;
    // 0x17da14: 0x0  nop
    ctx->pc = 0x17da14u;
    // NOP
    // 0x17da18: 0x0  nop
    ctx->pc = 0x17da18u;
    // NOP
    // 0x17da1c: 0x0  nop
    ctx->pc = 0x17da1cu;
    // NOP
    ctx->pc = 0x17da20u;
}
