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

// Function: sub_0019E440
// Address: 0x19e440 - 0x19e540
void sub_0019E440_0x19e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E440_0x19e440");
#endif

    switch (ctx->pc) {
        case 0x19e480u: goto label_19e480;
        case 0x19e488u: goto label_19e488;
        case 0x19e498u: goto label_19e498;
        case 0x19e4a8u: goto label_19e4a8;
        case 0x19e4b0u: goto label_19e4b0;
        case 0x19e4e4u: goto label_19e4e4;
        case 0x19e4f0u: goto label_19e4f0;
        case 0x19e4fcu: goto label_19e4fc;
        case 0x19e508u: goto label_19e508;
        case 0x19e51cu: goto label_19e51c;
        case 0x19e524u: goto label_19e524;
        default: break;
    }

    ctx->pc = 0x19e440u;

    // 0x19e440: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e444: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19e444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19e448: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e44c: 0x24a5fdf8  addiu       $a1, $a1, -0x208
    ctx->pc = 0x19e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966776));
    // 0x19e450: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19e450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19e454: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e45c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e460: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x19e460u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19e464: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x19e464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19e468: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x19e468u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x19e46c: 0xa68021  addu        $s0, $a1, $a2
    ctx->pc = 0x19e46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19e470: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x19e470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x19e474: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19e474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19e478: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E478u;
    {
        const bool branch_taken_0x19e478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e478) {
            ctx->pc = 0x19E47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E478u;
            // 0x19e47c: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E488u;
            goto label_19e488;
        }
    }
    ctx->pc = 0x19E480u;
label_19e480:
    // 0x19e480: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x19E480u;
    {
        const bool branch_taken_0x19e480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E480u;
        // 0x19e484: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e480) {
            ctx->pc = 0x19E524u;
            goto label_19e524;
        }
    }
    ctx->pc = 0x19E488u;
label_19e488:
    // 0x19e488: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e48c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x19e48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x19e490: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19E490u;
    SET_GPR_U32(ctx, 31, 0x19E498u);
    ctx->pc = 0x19E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E490u;
    // 0x19e494: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19E490u, 0x19E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E498u;
label_19e498:
    // 0x19e498: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e49c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19e49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4a0: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E4A0u;
    SET_GPR_U32(ctx, 31, 0x19E4A8u);
    ctx->pc = 0x19E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E4A0u;
    // 0x19e4a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E4A0u, 0x19E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4A8u;
label_19e4a8:
    // 0x19e4a8: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19E4A8u;
    SET_GPR_U32(ctx, 31, 0x19E4B0u);
    ctx->pc = 0x19E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E4A8u;
    // 0x19e4ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19E4A8u, 0x19E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4B0u;
label_19e4b0:
    // 0x19e4b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19e4b4: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x19E4B4u;
    {
        const bool branch_taken_0x19e4b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19e4b4) {
            ctx->pc = 0x19E508u;
            goto label_19e508;
        }
    }
    ctx->pc = 0x19E4BCu;
    // 0x19e4bc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19e4c0: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19E4C0u;
    {
        const bool branch_taken_0x19e4c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19e4c0) {
            ctx->pc = 0x19E4FCu;
            goto label_19e4fc;
        }
    }
    ctx->pc = 0x19E4C8u;
    // 0x19e4c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19e4cc: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19E4CCu;
    {
        const bool branch_taken_0x19e4cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19e4cc) {
            ctx->pc = 0x19E4F0u;
            goto label_19e4f0;
        }
    }
    ctx->pc = 0x19E4D4u;
    // 0x19e4d4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E4D4u;
    {
        const bool branch_taken_0x19e4d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e4d4) {
            ctx->pc = 0x19E4E4u;
            goto label_19e4e4;
        }
    }
    ctx->pc = 0x19E4DCu;
    // 0x19e4dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19E4DCu;
    {
        const bool branch_taken_0x19e4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4DCu;
        // 0x19e4e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e4dc) {
            ctx->pc = 0x19E514u;
            goto label_19e514;
        }
    }
    ctx->pc = 0x19E4E4u;
label_19e4e4:
    // 0x19e4e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e4e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19E4E8u;
    {
        const bool branch_taken_0x19e4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4E8u;
        // 0x19e4ec: 0xac52f9e4  sw          $s2, -0x61C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294965732), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e4e8) {
            ctx->pc = 0x19E510u;
            goto label_19e510;
        }
    }
    ctx->pc = 0x19E4F0u;
label_19e4f0:
    // 0x19e4f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e4f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19E4F4u;
    {
        const bool branch_taken_0x19e4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4F4u;
        // 0x19e4f8: 0xac52fa1c  sw          $s2, -0x5E4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294965788), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e4f4) {
            ctx->pc = 0x19E510u;
            goto label_19e510;
        }
    }
    ctx->pc = 0x19E4FCu;
label_19e4fc:
    // 0x19e4fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e500: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19E500u;
    {
        const bool branch_taken_0x19e500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E500u;
        // 0x19e504: 0xac52fa20  sw          $s2, -0x5E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294965792), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e500) {
            ctx->pc = 0x19E510u;
            goto label_19e510;
        }
    }
    ctx->pc = 0x19E508u;
label_19e508:
    // 0x19e508: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e50c: 0xac52fa24  sw          $s2, -0x5DC($v0)
    ctx->pc = 0x19e50cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FFA24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA24u, _value); } while (0);
label_19e510:
    // 0x19e510: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19e510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19e514:
    // 0x19e514: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E514u;
    SET_GPR_U32(ctx, 31, 0x19E51Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E514u, 0x19E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E51Cu;
label_19e51c:
    // 0x19e51c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x19E51Cu;
    {
        const bool branch_taken_0x19e51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E51Cu;
        // 0x19e520: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e51c) {
            ctx->pc = 0x19E480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e480;
        }
    }
    ctx->pc = 0x19E524u;
label_19e524:
    // 0x19e524: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19e524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e528: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e52c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e52cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e530: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e534: 0x3e00008  jr          $ra
    ctx->pc = 0x19E534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E534u;
        // 0x19e538: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E53Cu;
    // 0x19e53c: 0x0  nop
    ctx->pc = 0x19e53cu;
    // NOP
    ctx->pc = 0x19e540u;
}
