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

// Function: sub_001ED900
// Address: 0x1ed900 - 0x1edfe0
void sub_001ED900_0x1ed900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED900_0x1ed900");
#endif

    switch (ctx->pc) {
        case 0x1ed924u: goto label_1ed924;
        case 0x1ed92cu: goto label_1ed92c;
        case 0x1ed934u: goto label_1ed934;
        case 0x1ed974u: goto label_1ed974;
        case 0x1ed984u: goto label_1ed984;
        case 0x1ed990u: goto label_1ed990;
        case 0x1ed998u: goto label_1ed998;
        case 0x1ed9a0u: goto label_1ed9a0;
        case 0x1ed9f0u: goto label_1ed9f0;
        case 0x1edad0u: goto label_1edad0;
        case 0x1edbbcu: goto label_1edbbc;
        case 0x1edbe8u: goto label_1edbe8;
        case 0x1edc2cu: goto label_1edc2c;
        case 0x1edc58u: goto label_1edc58;
        case 0x1edc9cu: goto label_1edc9c;
        case 0x1edcd0u: goto label_1edcd0;
        case 0x1edcf8u: goto label_1edcf8;
        case 0x1edd14u: goto label_1edd14;
        case 0x1eddf8u: goto label_1eddf8;
        case 0x1ede14u: goto label_1ede14;
        case 0x1edef8u: goto label_1edef8;
        case 0x1edf14u: goto label_1edf14;
        default: break;
    }

    ctx->pc = 0x1ed900u;

    // 0x1ed900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ed904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ed908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ed908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ed90c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed910: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED910u;
    {
        const bool branch_taken_0x1ed910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed910) {
            ctx->pc = 0x1ED934u;
            goto label_1ed934;
        }
    }
    ctx->pc = 0x1ED918u;
    // 0x1ed918: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1ed918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1ed91c: 0xc07b7f8  jal         func_1EDFE0
    ctx->pc = 0x1ED91Cu;
    SET_GPR_U32(ctx, 31, 0x1ED924u);
    ctx->pc = 0x1ED920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED91Cu;
    // 0x1ed920: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDFE0u, 0x1ED91Cu, 0x1ED924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED924u;
label_1ed924:
    // 0x1ed924: 0xc07b9e4  jal         func_1EE790
    ctx->pc = 0x1ED924u;
    SET_GPR_U32(ctx, 31, 0x1ED92Cu);
    ctx->pc = 0x1ED928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED924u;
    // 0x1ed928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE790u, 0x1ED924u, 0x1ED92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED92Cu;
label_1ed92c:
    // 0x1ed92c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ED92Cu;
    SET_GPR_U32(ctx, 31, 0x1ED934u);
    ctx->pc = 0x1ED930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED92Cu;
    // 0x1ed930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ED92Cu, 0x1ED934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED934u;
label_1ed934:
    // 0x1ed934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ed934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ed938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed93c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED93Cu;
        // 0x1ed940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED944u;
    // 0x1ed944: 0x0  nop
    ctx->pc = 0x1ed944u;
    // NOP
    // 0x1ed948: 0x0  nop
    ctx->pc = 0x1ed948u;
    // NOP
    // 0x1ed94c: 0x0  nop
    ctx->pc = 0x1ed94cu;
    // NOP
    // 0x1ed950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ed950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ed954: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ed954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ed958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ed958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ed95c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ed95cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed960: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1ED960u;
    {
        const bool branch_taken_0x1ed960 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED960u;
        // 0x1ed964: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed960) {
            ctx->pc = 0x1ED998u;
            goto label_1ed998;
        }
    }
    ctx->pc = 0x1ED968u;
    // 0x1ed968: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ed968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed96c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1ED96Cu;
    SET_GPR_U32(ctx, 31, 0x1ED974u);
    ctx->pc = 0x1ED970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED96Cu;
    // 0x1ed970: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1ED96Cu, 0x1ED974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED974u;
label_1ed974:
    // 0x1ed974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed978: 0xac510018  sw          $s1, 0x18($v0)
    ctx->pc = 0x1ed978u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 17));
    // 0x1ed97c: 0xc07b9f4  jal         func_1EE7D0
    ctx->pc = 0x1ED97Cu;
    SET_GPR_U32(ctx, 31, 0x1ED984u);
    ctx->pc = 0x1ED980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED97Cu;
    // 0x1ed980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7D0u, 0x1ED97Cu, 0x1ED984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED984u;
label_1ed984:
    // 0x1ed984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed988: 0xc07b808  jal         func_1EE020
    ctx->pc = 0x1ED988u;
    SET_GPR_U32(ctx, 31, 0x1ED990u);
    ctx->pc = 0x1ED98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED988u;
    // 0x1ed98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE020u, 0x1ED988u, 0x1ED990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED990u;
label_1ed990:
    // 0x1ed990: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED990u;
    {
        const bool branch_taken_0x1ed990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED990u;
        // 0x1ed994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed990) {
            ctx->pc = 0x1ED9A0u;
            goto label_1ed9a0;
        }
    }
    ctx->pc = 0x1ED998u;
label_1ed998:
    // 0x1ed998: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1ED998u;
    {
        const bool branch_taken_0x1ed998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED998u;
        // 0x1ed99c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed998) {
            ctx->pc = 0x1ED990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed990;
        }
    }
    ctx->pc = 0x1ED9A0u;
label_1ed9a0:
    // 0x1ed9a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ed9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ed9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed9a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ed9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9ACu;
        // 0x1ed9b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED9B4u;
    // 0x1ed9b4: 0x0  nop
    ctx->pc = 0x1ed9b4u;
    // NOP
    // 0x1ed9b8: 0x0  nop
    ctx->pc = 0x1ed9b8u;
    // NOP
    // 0x1ed9bc: 0x0  nop
    ctx->pc = 0x1ed9bcu;
    // NOP
    // 0x1ed9c0: 0x10800034  beqz        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1ED9C0u;
    {
        const bool branch_taken_0x1ed9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed9c0) {
            ctx->pc = 0x1EDA94u;
            goto label_1eda94;
        }
    }
    ctx->pc = 0x1ED9C8u;
    // 0x1ed9c8: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1ED9C8u;
    {
        const bool branch_taken_0x1ed9c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed9c8) {
            ctx->pc = 0x1EDA94u;
            goto label_1eda94;
        }
    }
    ctx->pc = 0x1ED9D0u;
    // 0x1ed9d0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1ed9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1ed9d4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1ed9d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1ed9d8: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1ed9d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1ed9dc: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x1ed9dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed9e0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED9E0u;
    {
        const bool branch_taken_0x1ed9e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed9e0) {
            ctx->pc = 0x1ED9F0u;
            goto label_1ed9f0;
        }
    }
    ctx->pc = 0x1ED9E8u;
    // 0x1ed9e8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1ED9E8u;
    {
        const bool branch_taken_0x1ed9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed9e8) {
            ctx->pc = 0x1EDA94u;
            goto label_1eda94;
        }
    }
    ctx->pc = 0x1ED9F0u;
label_1ed9f0:
    // 0x1ed9f0: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1ed9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ed9f4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x1ed9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1ed9f8: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1ed9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ed9fc: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1ed9fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eda00: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1eda00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1eda04: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x1eda04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eda08: 0x9127000e  lbu         $a3, 0xE($t1)
    ctx->pc = 0x1eda08u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 14)));
    // 0x1eda0c: 0x9126000f  lbu         $a2, 0xF($t1)
    ctx->pc = 0x1eda0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 15)));
    // 0x1eda10: 0x91240010  lbu         $a0, 0x10($t1)
    ctx->pc = 0x1eda10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1eda14: 0x91230011  lbu         $v1, 0x11($t1)
    ctx->pc = 0x1eda14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 17)));
    // 0x1eda18: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1eda18u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1eda1c: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1eda1cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1eda20: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x1eda20u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eda24: 0xa1030003  sb          $v1, 0x3($t0)
    ctx->pc = 0x1eda24u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eda28: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1eda28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eda2c: 0x91270012  lbu         $a3, 0x12($t1)
    ctx->pc = 0x1eda2cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 18)));
    // 0x1eda30: 0x91260013  lbu         $a2, 0x13($t1)
    ctx->pc = 0x1eda30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 19)));
    // 0x1eda34: 0x91240014  lbu         $a0, 0x14($t1)
    ctx->pc = 0x1eda34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1eda38: 0x91230015  lbu         $v1, 0x15($t1)
    ctx->pc = 0x1eda38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 21)));
    // 0x1eda3c: 0xa1070004  sb          $a3, 0x4($t0)
    ctx->pc = 0x1eda3cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1eda40: 0xa1060005  sb          $a2, 0x5($t0)
    ctx->pc = 0x1eda40u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x1eda44: 0xa1040006  sb          $a0, 0x6($t0)
    ctx->pc = 0x1eda44u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eda48: 0xa1030007  sb          $v1, 0x7($t0)
    ctx->pc = 0x1eda48u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eda4c: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1eda4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eda50: 0x91270016  lbu         $a3, 0x16($t1)
    ctx->pc = 0x1eda50u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 22)));
    // 0x1eda54: 0x91260017  lbu         $a2, 0x17($t1)
    ctx->pc = 0x1eda54u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 23)));
    // 0x1eda58: 0x91240018  lbu         $a0, 0x18($t1)
    ctx->pc = 0x1eda58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1eda5c: 0x91230019  lbu         $v1, 0x19($t1)
    ctx->pc = 0x1eda5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 25)));
    // 0x1eda60: 0xa1070008  sb          $a3, 0x8($t0)
    ctx->pc = 0x1eda60u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x1eda64: 0xa1060009  sb          $a2, 0x9($t0)
    ctx->pc = 0x1eda64u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x1eda68: 0xa104000a  sb          $a0, 0xA($t0)
    ctx->pc = 0x1eda68u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eda6c: 0xa103000b  sb          $v1, 0xB($t0)
    ctx->pc = 0x1eda6cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eda70: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1eda70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eda74: 0x9126001a  lbu         $a2, 0x1A($t1)
    ctx->pc = 0x1eda74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 26)));
    // 0x1eda78: 0x9124001c  lbu         $a0, 0x1C($t1)
    ctx->pc = 0x1eda78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x1eda7c: 0x9123001d  lbu         $v1, 0x1D($t1)
    ctx->pc = 0x1eda7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 29)));
    // 0x1eda80: 0x9125001b  lbu         $a1, 0x1B($t1)
    ctx->pc = 0x1eda80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 27)));
    // 0x1eda84: 0xa0e6000c  sb          $a2, 0xC($a3)
    ctx->pc = 0x1eda84u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x1eda88: 0xa0e5000d  sb          $a1, 0xD($a3)
    ctx->pc = 0x1eda88u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 5));
    // 0x1eda8c: 0xa0e4000e  sb          $a0, 0xE($a3)
    ctx->pc = 0x1eda8cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eda90: 0xa0e3000f  sb          $v1, 0xF($a3)
    ctx->pc = 0x1eda90u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 15), (uint8_t)GPR_U32(ctx, 3));
label_1eda94:
    // 0x1eda94: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDA9Cu;
    // 0x1eda9c: 0x0  nop
    ctx->pc = 0x1eda9cu;
    // NOP
    // 0x1edaa0: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EDAA0u;
    {
        const bool branch_taken_0x1edaa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edaa0) {
            ctx->pc = 0x1EDB7Cu;
            goto label_1edb7c;
        }
    }
    ctx->pc = 0x1EDAA8u;
    // 0x1edaa8: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1EDAA8u;
    {
        const bool branch_taken_0x1edaa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edaa8) {
            ctx->pc = 0x1EDB7Cu;
            goto label_1edb7c;
        }
    }
    ctx->pc = 0x1EDAB0u;
    // 0x1edab0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1edab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1edab4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1edab4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1edab8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1edab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1edabc: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x1edabcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1edac0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDAC0u;
    {
        const bool branch_taken_0x1edac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edac0) {
            ctx->pc = 0x1EDAD0u;
            goto label_1edad0;
        }
    }
    ctx->pc = 0x1EDAC8u;
    // 0x1edac8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1EDAC8u;
    {
        const bool branch_taken_0x1edac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edac8) {
            ctx->pc = 0x1EDB7Cu;
            goto label_1edb7c;
        }
    }
    ctx->pc = 0x1EDAD0u;
label_1edad0:
    // 0x1edad0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1edad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1edad4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1edad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1edad8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1edad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1edadc: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1edadcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edae0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1edae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1edae4: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1edae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1edae8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1edae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1edaec: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x1edaecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1edaf0: 0x9127001e  lbu         $a3, 0x1E($t1)
    ctx->pc = 0x1edaf0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 30)));
    // 0x1edaf4: 0x9126001f  lbu         $a2, 0x1F($t1)
    ctx->pc = 0x1edaf4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 31)));
    // 0x1edaf8: 0x91240020  lbu         $a0, 0x20($t1)
    ctx->pc = 0x1edaf8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1edafc: 0x91230021  lbu         $v1, 0x21($t1)
    ctx->pc = 0x1edafcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 33)));
    // 0x1edb00: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1edb00u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1edb04: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1edb04u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1edb08: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x1edb08u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1edb0c: 0xa1030003  sb          $v1, 0x3($t0)
    ctx->pc = 0x1edb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1edb10: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1edb10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edb14: 0x91270022  lbu         $a3, 0x22($t1)
    ctx->pc = 0x1edb14u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 34)));
    // 0x1edb18: 0x91260023  lbu         $a2, 0x23($t1)
    ctx->pc = 0x1edb18u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 35)));
    // 0x1edb1c: 0x91240024  lbu         $a0, 0x24($t1)
    ctx->pc = 0x1edb1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x1edb20: 0x91230025  lbu         $v1, 0x25($t1)
    ctx->pc = 0x1edb20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 37)));
    // 0x1edb24: 0xa1070004  sb          $a3, 0x4($t0)
    ctx->pc = 0x1edb24u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1edb28: 0xa1060005  sb          $a2, 0x5($t0)
    ctx->pc = 0x1edb28u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x1edb2c: 0xa1040006  sb          $a0, 0x6($t0)
    ctx->pc = 0x1edb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x1edb30: 0xa1030007  sb          $v1, 0x7($t0)
    ctx->pc = 0x1edb30u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1edb34: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1edb34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edb38: 0x91270026  lbu         $a3, 0x26($t1)
    ctx->pc = 0x1edb38u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 38)));
    // 0x1edb3c: 0x91260027  lbu         $a2, 0x27($t1)
    ctx->pc = 0x1edb3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 39)));
    // 0x1edb40: 0x91240028  lbu         $a0, 0x28($t1)
    ctx->pc = 0x1edb40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x1edb44: 0x91230029  lbu         $v1, 0x29($t1)
    ctx->pc = 0x1edb44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 41)));
    // 0x1edb48: 0xa1070008  sb          $a3, 0x8($t0)
    ctx->pc = 0x1edb48u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x1edb4c: 0xa1060009  sb          $a2, 0x9($t0)
    ctx->pc = 0x1edb4cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x1edb50: 0xa104000a  sb          $a0, 0xA($t0)
    ctx->pc = 0x1edb50u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x1edb54: 0xa103000b  sb          $v1, 0xB($t0)
    ctx->pc = 0x1edb54u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x1edb58: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1edb58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edb5c: 0x9126002a  lbu         $a2, 0x2A($t1)
    ctx->pc = 0x1edb5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 42)));
    // 0x1edb60: 0x9124002c  lbu         $a0, 0x2C($t1)
    ctx->pc = 0x1edb60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 44)));
    // 0x1edb64: 0x9123002d  lbu         $v1, 0x2D($t1)
    ctx->pc = 0x1edb64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 45)));
    // 0x1edb68: 0x9125002b  lbu         $a1, 0x2B($t1)
    ctx->pc = 0x1edb68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 43)));
    // 0x1edb6c: 0xa0e6000c  sb          $a2, 0xC($a3)
    ctx->pc = 0x1edb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x1edb70: 0xa0e5000d  sb          $a1, 0xD($a3)
    ctx->pc = 0x1edb70u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 5));
    // 0x1edb74: 0xa0e4000e  sb          $a0, 0xE($a3)
    ctx->pc = 0x1edb74u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x1edb78: 0xa0e3000f  sb          $v1, 0xF($a3)
    ctx->pc = 0x1edb78u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 15), (uint8_t)GPR_U32(ctx, 3));
label_1edb7c:
    // 0x1edb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB84u;
    // 0x1edb84: 0x0  nop
    ctx->pc = 0x1edb84u;
    // NOP
    // 0x1edb88: 0x0  nop
    ctx->pc = 0x1edb88u;
    // NOP
    // 0x1edb8c: 0x0  nop
    ctx->pc = 0x1edb8cu;
    // NOP
    // 0x1edb90: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EDB90u;
    {
        const bool branch_taken_0x1edb90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edb90) {
            ctx->pc = 0x1EDBE8u;
            goto label_1edbe8;
        }
    }
    ctx->pc = 0x1EDB98u;
    // 0x1edb98: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1edb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1edb9c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1edb9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1edba0: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1edba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1edba4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1edba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edba8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDBA8u;
    {
        const bool branch_taken_0x1edba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edba8) {
            ctx->pc = 0x1EDBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBA8u;
            // 0x1edbac: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDBBCu;
            goto label_1edbbc;
        }
    }
    ctx->pc = 0x1EDBB0u;
    // 0x1edbb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1edbb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1edbb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EDBB4u;
    {
        const bool branch_taken_0x1edbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edbb4) {
            ctx->pc = 0x1EDBE0u;
            goto label_1edbe0;
        }
    }
    ctx->pc = 0x1EDBBCu;
label_1edbbc:
    // 0x1edbbc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1edbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1edbc0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1edbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1edbc4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1edbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1edbc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1edbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edbcc: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1edbccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1edbd0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1edbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1edbd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1edbd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1edbd8: 0x0  nop
    ctx->pc = 0x1edbd8u;
    // NOP
    // 0x1edbdc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1edbdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1edbe0:
    // 0x1edbe0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EDBE0u;
    {
        const bool branch_taken_0x1edbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edbe0) {
            ctx->pc = 0x1EDBECu;
            goto label_1edbec;
        }
    }
    ctx->pc = 0x1EDBE8u;
label_1edbe8:
    // 0x1edbe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1edbe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1edbec:
    // 0x1edbec: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDBF4u;
    // 0x1edbf4: 0x0  nop
    ctx->pc = 0x1edbf4u;
    // NOP
    // 0x1edbf8: 0x0  nop
    ctx->pc = 0x1edbf8u;
    // NOP
    // 0x1edbfc: 0x0  nop
    ctx->pc = 0x1edbfcu;
    // NOP
    // 0x1edc00: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EDC00u;
    {
        const bool branch_taken_0x1edc00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc00) {
            ctx->pc = 0x1EDC58u;
            goto label_1edc58;
        }
    }
    ctx->pc = 0x1EDC08u;
    // 0x1edc08: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1edc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1edc0c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1edc0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1edc10: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1edc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1edc14: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1edc14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edc18: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDC18u;
    {
        const bool branch_taken_0x1edc18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edc18) {
            ctx->pc = 0x1EDC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDC18u;
            // 0x1edc1c: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC2Cu;
            goto label_1edc2c;
        }
    }
    ctx->pc = 0x1EDC20u;
    // 0x1edc20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1edc20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1edc24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EDC24u;
    {
        const bool branch_taken_0x1edc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc24) {
            ctx->pc = 0x1EDC50u;
            goto label_1edc50;
        }
    }
    ctx->pc = 0x1EDC2Cu;
label_1edc2c:
    // 0x1edc2c: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1edc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1edc30: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1edc30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1edc34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1edc34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1edc38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1edc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edc3c: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1edc3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1edc40: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1edc40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1edc44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1edc44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1edc48: 0x0  nop
    ctx->pc = 0x1edc48u;
    // NOP
    // 0x1edc4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1edc4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1edc50:
    // 0x1edc50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EDC50u;
    {
        const bool branch_taken_0x1edc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc50) {
            ctx->pc = 0x1EDC5Cu;
            goto label_1edc5c;
        }
    }
    ctx->pc = 0x1EDC58u;
label_1edc58:
    // 0x1edc58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1edc58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1edc5c:
    // 0x1edc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDC64u;
    // 0x1edc64: 0x0  nop
    ctx->pc = 0x1edc64u;
    // NOP
    // 0x1edc68: 0x0  nop
    ctx->pc = 0x1edc68u;
    // NOP
    // 0x1edc6c: 0x0  nop
    ctx->pc = 0x1edc6cu;
    // NOP
    // 0x1edc70: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EDC70u;
    {
        const bool branch_taken_0x1edc70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc70) {
            ctx->pc = 0x1EDCD0u;
            goto label_1edcd0;
        }
    }
    ctx->pc = 0x1EDC78u;
    // 0x1edc78: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1edc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1edc7c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1edc7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1edc80: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1edc80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1edc84: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1edc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edc88: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDC88u;
    {
        const bool branch_taken_0x1edc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edc88) {
            ctx->pc = 0x1EDC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDC88u;
            // 0x1edc8c: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC9Cu;
            goto label_1edc9c;
        }
    }
    ctx->pc = 0x1EDC90u;
    // 0x1edc90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1edc90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1edc94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1EDC94u;
    {
        const bool branch_taken_0x1edc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc94) {
            ctx->pc = 0x1EDCC8u;
            goto label_1edcc8;
        }
    }
    ctx->pc = 0x1EDC9Cu;
label_1edc9c:
    // 0x1edc9c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1edc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1edca0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1edca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1edca4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1edca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1edca8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1edca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1edcac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1edcacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1edcb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1edcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edcb4: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1edcb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1edcb8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1edcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1edcbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1edcbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1edcc0: 0x0  nop
    ctx->pc = 0x1edcc0u;
    // NOP
    // 0x1edcc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1edcc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1edcc8:
    // 0x1edcc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EDCC8u;
    {
        const bool branch_taken_0x1edcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edcc8) {
            ctx->pc = 0x1EDCD4u;
            goto label_1edcd4;
        }
    }
    ctx->pc = 0x1EDCD0u;
label_1edcd0:
    // 0x1edcd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1edcd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1edcd4:
    // 0x1edcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDCDCu;
    // 0x1edcdc: 0x0  nop
    ctx->pc = 0x1edcdcu;
    // NOP
    // 0x1edce0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDCE0u;
    {
        const bool branch_taken_0x1edce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCE0u;
        // 0x1edce4: 0x27bdffd0  addiu       $sp, $sp, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edce0) {
            ctx->pc = 0x1EDCF0u;
            goto label_1edcf0;
        }
    }
    ctx->pc = 0x1EDCE8u;
    // 0x1edce8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDCE8u;
    {
        const bool branch_taken_0x1edce8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edce8) {
            ctx->pc = 0x1EDCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDCE8u;
            // 0x1edcec: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDCF8u;
            goto label_1edcf8;
        }
    }
    ctx->pc = 0x1EDCF0u;
label_1edcf0:
    // 0x1edcf0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1EDCF0u;
    {
        const bool branch_taken_0x1edcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCF0u;
        // 0x1edcf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edcf0) {
            ctx->pc = 0x1EDDCCu;
            goto label_1eddcc;
        }
    }
    ctx->pc = 0x1EDCF8u;
label_1edcf8:
    // 0x1edcf8: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1edcf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1edcfc: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x1edcfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1edd00: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1edd00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edd04: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDD04u;
    {
        const bool branch_taken_0x1edd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edd04) {
            ctx->pc = 0x1EDD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDD04u;
            // 0x1edd08: 0x8c89000c  lw          $t1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDD14u;
            goto label_1edd14;
        }
    }
    ctx->pc = 0x1EDD0Cu;
    // 0x1edd0c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1EDD0Cu;
    {
        const bool branch_taken_0x1edd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD0Cu;
        // 0x1edd10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edd0c) {
            ctx->pc = 0x1EDDCCu;
            goto label_1eddcc;
        }
    }
    ctx->pc = 0x1EDD14u;
label_1edd14:
    // 0x1edd14: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1edd14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1edd18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1edd18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edd1c: 0x27ac002a  addiu       $t4, $sp, 0x2A
    ctx->pc = 0x1edd1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x1edd20: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x1edd20u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1edd24: 0xa7a00028  sh          $zero, 0x28($sp)
    ctx->pc = 0x1edd24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1edd28: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1edd28u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1edd2c: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1edd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1edd30: 0x85860000  lh          $a2, 0x0($t4)
    ctx->pc = 0x1edd30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1edd34: 0x27a80000  addiu       $t0, $sp, 0x0
    ctx->pc = 0x1edd34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1edd38: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1edd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edd3c: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x1edd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1edd40: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x1edd40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1edd44: 0x84eb000a  lh          $t3, 0xA($a3)
    ctx->pc = 0x1edd44u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x1edd48: 0x84ea000c  lh          $t2, 0xC($a3)
    ctx->pc = 0x1edd48u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1edd4c: 0x84e90004  lh          $t1, 0x4($a3)
    ctx->pc = 0x1edd4cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1edd50: 0xa7ab002c  sh          $t3, 0x2C($sp)
    ctx->pc = 0x1edd50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 11));
    // 0x1edd54: 0xa7aa002e  sh          $t2, 0x2E($sp)
    ctx->pc = 0x1edd54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 10));
    // 0x1edd58: 0x84e70006  lh          $a3, 0x6($a3)
    ctx->pc = 0x1edd58u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1edd5c: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x1edd5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1edd60: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x1edd60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1edd64: 0xa7a90028  sh          $t1, 0x28($sp)
    ctx->pc = 0x1edd64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 9));
    // 0x1edd68: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1edd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1edd6c: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1edd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1edd70: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x1edd70u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1edd74: 0x84660002  lh          $a2, 0x2($v1)
    ctx->pc = 0x1edd74u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1edd78: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1edd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1edd7c: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1edd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1edd80: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x1edd80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1edd84: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x1edd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x1edd88: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x1edd88u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x1edd8c: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1edd8cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1edd90: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1edd90u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1edd94: 0xf8450000  sqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1edd94u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1edd98: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1edd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1edd9c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edda0: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x1edda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1edda4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1edda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1edda8: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1edda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eddac: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1eddacu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1eddb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1eddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eddb4: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1eddb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1eddb8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1eddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eddbc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1eddbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1eddc0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1eddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eddc4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1eddc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1eddc8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1eddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1eddcc:
    // 0x1eddcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDCCu;
        // 0x1eddd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDDD4u;
    // 0x1eddd4: 0x0  nop
    ctx->pc = 0x1eddd4u;
    // NOP
    // 0x1eddd8: 0x0  nop
    ctx->pc = 0x1eddd8u;
    // NOP
    // 0x1edddc: 0x0  nop
    ctx->pc = 0x1edddcu;
    // NOP
    // 0x1edde0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDDE0u;
    {
        const bool branch_taken_0x1edde0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDE0u;
        // 0x1edde4: 0x27bdffd0  addiu       $sp, $sp, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edde0) {
            ctx->pc = 0x1EDDF0u;
            goto label_1eddf0;
        }
    }
    ctx->pc = 0x1EDDE8u;
    // 0x1edde8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDDE8u;
    {
        const bool branch_taken_0x1edde8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edde8) {
            ctx->pc = 0x1EDDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDDE8u;
            // 0x1eddec: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDDF8u;
            goto label_1eddf8;
        }
    }
    ctx->pc = 0x1EDDF0u;
label_1eddf0:
    // 0x1eddf0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1EDDF0u;
    {
        const bool branch_taken_0x1eddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDF0u;
        // 0x1eddf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eddf0) {
            ctx->pc = 0x1EDECCu;
            goto label_1edecc;
        }
    }
    ctx->pc = 0x1EDDF8u;
label_1eddf8:
    // 0x1eddf8: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1eddf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1eddfc: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x1eddfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1ede00: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1ede00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ede04: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDE04u;
    {
        const bool branch_taken_0x1ede04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ede04) {
            ctx->pc = 0x1EDE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDE04u;
            // 0x1ede08: 0x8c890008  lw          $t1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDE14u;
            goto label_1ede14;
        }
    }
    ctx->pc = 0x1EDE0Cu;
    // 0x1ede0c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1EDE0Cu;
    {
        const bool branch_taken_0x1ede0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE0Cu;
        // 0x1ede10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede0c) {
            ctx->pc = 0x1EDECCu;
            goto label_1edecc;
        }
    }
    ctx->pc = 0x1EDE14u;
label_1ede14:
    // 0x1ede14: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1ede14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ede18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ede18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ede1c: 0x27ac002a  addiu       $t4, $sp, 0x2A
    ctx->pc = 0x1ede1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x1ede20: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x1ede20u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ede24: 0xa7a00028  sh          $zero, 0x28($sp)
    ctx->pc = 0x1ede24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ede28: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1ede28u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ede2c: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1ede2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ede30: 0x85860000  lh          $a2, 0x0($t4)
    ctx->pc = 0x1ede30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ede34: 0x27a80000  addiu       $t0, $sp, 0x0
    ctx->pc = 0x1ede34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1ede38: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1ede38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ede3c: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x1ede3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1ede40: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x1ede40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ede44: 0x84eb000a  lh          $t3, 0xA($a3)
    ctx->pc = 0x1ede44u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x1ede48: 0x84ea000c  lh          $t2, 0xC($a3)
    ctx->pc = 0x1ede48u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1ede4c: 0x84e90004  lh          $t1, 0x4($a3)
    ctx->pc = 0x1ede4cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ede50: 0xa7ab002c  sh          $t3, 0x2C($sp)
    ctx->pc = 0x1ede50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 11));
    // 0x1ede54: 0xa7aa002e  sh          $t2, 0x2E($sp)
    ctx->pc = 0x1ede54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 10));
    // 0x1ede58: 0x84e70006  lh          $a3, 0x6($a3)
    ctx->pc = 0x1ede58u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1ede5c: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x1ede5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1ede60: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x1ede60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ede64: 0xa7a90028  sh          $t1, 0x28($sp)
    ctx->pc = 0x1ede64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 9));
    // 0x1ede68: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1ede68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1ede6c: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1ede6cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ede70: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x1ede70u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ede74: 0x84660002  lh          $a2, 0x2($v1)
    ctx->pc = 0x1ede74u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1ede78: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1ede78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1ede7c: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1ede7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1ede80: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x1ede80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ede84: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x1ede84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x1ede88: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x1ede88u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x1ede8c: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1ede8cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ede90: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1ede90u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1ede94: 0xf8450000  sqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1ede94u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1ede98: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1ede98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ede9c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1ede9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edea0: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x1edea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1edea4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1edea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1edea8: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1edea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edeac: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1edeacu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1edeb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edeb4: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1edeb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1edeb8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edebc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1edebcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1edec0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edec4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1edec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1edec8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1edecc:
    // 0x1edecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDECCu;
        // 0x1eded0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDED4u;
    // 0x1eded4: 0x0  nop
    ctx->pc = 0x1eded4u;
    // NOP
    // 0x1eded8: 0x0  nop
    ctx->pc = 0x1eded8u;
    // NOP
    // 0x1ededc: 0x0  nop
    ctx->pc = 0x1ededcu;
    // NOP
    // 0x1edee0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDEE0u;
    {
        const bool branch_taken_0x1edee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDEE0u;
        // 0x1edee4: 0x27bdffd0  addiu       $sp, $sp, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edee0) {
            ctx->pc = 0x1EDEF0u;
            goto label_1edef0;
        }
    }
    ctx->pc = 0x1EDEE8u;
    // 0x1edee8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDEE8u;
    {
        const bool branch_taken_0x1edee8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edee8) {
            ctx->pc = 0x1EDEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDEE8u;
            // 0x1edeec: 0x8c830014  lw          $v1, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDEF8u;
            goto label_1edef8;
        }
    }
    ctx->pc = 0x1EDEF0u;
label_1edef0:
    // 0x1edef0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1EDEF0u;
    {
        const bool branch_taken_0x1edef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDEF0u;
        // 0x1edef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edef0) {
            ctx->pc = 0x1EDFD4u;
            goto label_1edfd4;
        }
    }
    ctx->pc = 0x1EDEF8u;
label_1edef8:
    // 0x1edef8: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1edef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1edefc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1edefcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1edf00: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1edf00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edf04: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDF04u;
    {
        const bool branch_taken_0x1edf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edf04) {
            ctx->pc = 0x1EDF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDF04u;
            // 0x1edf08: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDF14u;
            goto label_1edf14;
        }
    }
    ctx->pc = 0x1EDF0Cu;
    // 0x1edf0c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1EDF0Cu;
    {
        const bool branch_taken_0x1edf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF0Cu;
        // 0x1edf10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf0c) {
            ctx->pc = 0x1EDFD4u;
            goto label_1edfd4;
        }
    }
    ctx->pc = 0x1EDF14u;
label_1edf14:
    // 0x1edf14: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1edf14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1edf18: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1edf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1edf1c: 0x27ac002a  addiu       $t4, $sp, 0x2A
    ctx->pc = 0x1edf1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x1edf20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1edf20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1edf24: 0xa7a00028  sh          $zero, 0x28($sp)
    ctx->pc = 0x1edf24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1edf28: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1edf28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1edf2c: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1edf2cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1edf30: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1edf30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1edf34: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x1edf34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1edf38: 0x85860000  lh          $a2, 0x0($t4)
    ctx->pc = 0x1edf38u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1edf3c: 0x27a80000  addiu       $t0, $sp, 0x0
    ctx->pc = 0x1edf3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1edf40: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1edf40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edf44: 0x84eb000a  lh          $t3, 0xA($a3)
    ctx->pc = 0x1edf44u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x1edf48: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1edf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1edf4c: 0x84ea000c  lh          $t2, 0xC($a3)
    ctx->pc = 0x1edf4cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1edf50: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1edf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edf54: 0x84e90004  lh          $t1, 0x4($a3)
    ctx->pc = 0x1edf54u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1edf58: 0xa7ab002c  sh          $t3, 0x2C($sp)
    ctx->pc = 0x1edf58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 11));
    // 0x1edf5c: 0xa7aa002e  sh          $t2, 0x2E($sp)
    ctx->pc = 0x1edf5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 10));
    // 0x1edf60: 0x84e70006  lh          $a3, 0x6($a3)
    ctx->pc = 0x1edf60u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1edf64: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x1edf64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1edf68: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x1edf68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1edf6c: 0xa7a90028  sh          $t1, 0x28($sp)
    ctx->pc = 0x1edf6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 9));
    // 0x1edf70: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1edf70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1edf74: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1edf74u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1edf78: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x1edf78u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1edf7c: 0x84660002  lh          $a2, 0x2($v1)
    ctx->pc = 0x1edf7cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1edf80: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1edf80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1edf84: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1edf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1edf88: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x1edf88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1edf8c: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x1edf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x1edf90: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x1edf90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x1edf94: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1edf94u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1edf98: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1edf98u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1edf9c: 0xf8450000  sqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1edf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1edfa0: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1edfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1edfa4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edfa8: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x1edfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1edfac: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1edfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1edfb0: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1edfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edfb4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1edfb4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1edfb8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edfbc: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1edfbcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1edfc0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edfc4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1edfc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1edfc8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1edfcc: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1edfccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1edfd0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1edfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1edfd4:
    // 0x1edfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFD4u;
        // 0x1edfd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDFDCu;
    // 0x1edfdc: 0x0  nop
    ctx->pc = 0x1edfdcu;
    // NOP
    ctx->pc = 0x1edfe0u;
}
